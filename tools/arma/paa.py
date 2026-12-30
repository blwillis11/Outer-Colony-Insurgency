"""Read and write Arma .paa textures.

    python paa.py info    texture.paa ...
    python paa.py to-png  texture.paa ... [--out folder]     (default: next to the .paa)
    python paa.py to-paa  picture.png ... [--out folder]     (width and height must be powers of two)

From Python: decode(path) gives a PIL picture, encode(picture_or_array, path) writes a .paa.

to-paa writes DXT1 for pictures without transparency and DXT5 with it, with all the smaller copies.
Transparent colors are blended by coverage, so edges don't get dark rims.
Normal maps need the special channel order of Arma's own ImageToPAA; use that for _nohq files.
"""
import argparse, io, struct, sys
from pathlib import Path
import numpy as np, numba as nb
from PIL import Image
from lzallright import LZOCompressor

DXT={0xff01:b'DXT1',0xff03:b'DXT3',0xff05:b'DXT5'}
def _tags(d):
    o=2;T=[]
    while d[o:o+4]==b'GGAT':
        n=struct.unpack('<I',d[o+8:o+12])[0];T.append((d[o+4:o+8][::-1].decode(),d[o+12:o+12+n]));o+=12+n
    return T,o+2+3*struct.unpack('<H',d[o:o+2])[0]
def _mips(d,o):
    while 1:
        w,h=struct.unpack('<HH',d[o:o+4])
        if not w: return
        n=int.from_bytes(d[o+4:o+7],'little');o+=7;yield w&0x7fff,h,bool(w&0x8000),d[o:o+n];o+=n
def info(path):
    d=open(path,'rb').read();t=struct.unpack('<H',d[:2])[0];T,o=_tags(d)
    return dict(format=DXT.get(t,hex(t).encode()).decode(),tags={k:v.hex() for k,v in T if k!='OFFS'},sizes=[(w,h) for w,h,_,_ in _mips(d,o)])
def decode(path,maxw=1<<15):
    """The largest copy no wider than maxw, as an RGBA picture."""
    d=open(path,'rb').read();t=struct.unpack('<H',d[:2])[0];fcc=DXT.get(t)
    if fcc is None: raise ValueError(f'{path}: format {t:#x} is not supported, only DXT1, DXT3 and DXT5')
    for w,h,lz,b in _mips(d,_tags(d)[1]):
        if w<=maxw: break
    else: raise ValueError(f'{path}: no copy that small')
    size=((w+3)//4)*((h+3)//4)*(8 if fcc==b'DXT1' else 16)
    if lz: b=bytes(LZOCompressor.decompress(b,output_size_hint=size))
    hd=b'DDS '+struct.pack('<7I',124,0x81007,h,w,len(b),0,1)+b'\0'*44+struct.pack('<2I4s5I',32,4,fcc,0,0,0,0,0)+struct.pack('<5I',0x1000,0,0,0,0)
    return Image.open(io.BytesIO(hd+b)).convert('RGBA')
@nb.njit(parallel=True,fastmath=True)
def bc1(img):
    H,W=img.shape[:2];bh,bw=H//4,W//4;out=np.zeros((bh,bw,4),np.uint16)
    for by in nb.prange(bh):
        p=np.zeros((16,3),np.float32);idx=np.zeros(16,np.int64);wt=np.array([1.,0.,2/3,1/3],np.float32)
        for bx in range(bw):
            m=np.zeros(3,np.float32)
            for i in range(16):
                for k in range(3): p[i,k]=img[by*4+i//4,bx*4+i%4,k];m[k]+=p[i,k]/16
            c=np.zeros((3,3),np.float32)
            for i in range(16):
                for a in range(3):
                    for b in range(3): c[a,b]+=(p[i,a]-m[a])*(p[i,b]-m[b])
            v=np.array([.577,.577,.577],np.float32)
            for _ in range(6):
                u=np.zeros(3,np.float32)
                for a in range(3): u[a]=c[a,0]*v[0]+c[a,1]*v[1]+c[a,2]*v[2]
                n=np.sqrt(u[0]**2+u[1]**2+u[2]**2)
                if n<1e-6: break
                for a in range(3): v[a]=u[a]/n
            lo=1e9;hi=-1e9
            for i in range(16):
                t=0.
                for a in range(3): t+=(p[i,a]-m[a])*v[a]
                lo=min(lo,t);hi=max(hi,t)
            e0=m+hi*v;e1=m+lo*v;best=1e18
            for it in range(3):
                q=np.zeros((2,3),np.int64)
                for a in range(3):
                    s=63 if a==1 else 31
                    q[0,a]=int(min(max(e0[a],0),255)*s/255+.5);q[1,a]=int(min(max(e1[a],0),255)*s/255+.5)
                c0=(q[0,0]<<11)|(q[0,1]<<5)|q[0,2];c1=(q[1,0]<<11)|(q[1,1]<<5)|q[1,2]
                if c0<c1:
                    c0,c1=c1,c0
                    for a in range(3): z=q[0,a];q[0,a]=q[1,a];q[1,a]=z
                f=np.zeros((2,3),np.float32)
                for j in range(2):
                    for a in range(3):
                        s=6 if a==1 else 5;f[j,a]=(q[j,a]<<(8-s))|(q[j,a]>>(2*s-8))
                err=0.;bits=0
                for i in range(16):
                    be=1e18;bj=0
                    for j in range(4 if c0!=c1 else 1):
                        d=0.
                        for a in range(3): d+=(p[i,a]-(f[0,a]*wt[j]+f[1,a]*(1-wt[j])))**2
                        if d<be: be=d;bj=j
                    err+=be;idx[i]=bj;bits|=bj<<(2*i)
                if err<best: best=err;out[by,bx,0]=c0;out[by,bx,1]=c1;out[by,bx,2]=bits&0xffff;out[by,bx,3]=bits>>16
                if it<2:
                    A=B=C=0.;X=np.zeros(3,np.float32);Y=np.zeros(3,np.float32)
                    for i in range(16):
                        w=wt[idx[i]];A+=w*w;B+=w*(1-w);C+=(1-w)**2
                        for a in range(3): X[a]+=w*p[i,a];Y[a]+=(1-w)*p[i,a]
                    D=A*C-B*B
                    if abs(D)<1e-4: break
                    for a in range(3): e0[a]=(X[a]*C-Y[a]*B)/D;e1[a]=(Y[a]*A-X[a]*B)/D
    return out
@nb.njit(parallel=True)
def bc4(al):
    H,W=al.shape;bh,bw=H//4,W//4;out=np.zeros((bh,bw,8),np.uint8)
    for by in nb.prange(bh):
        for bx in range(bw):
            b=al[by*4:by*4+4,bx*4:bx*4+4];a0=int(b.max());a1=int(b.min());out[by,bx,0]=a0;out[by,bx,1]=a1;bits=0
            if a0>a1:
                for i in range(16):
                    t=int((a0-b[i//4,i%4])*7/(a0-a1)+.5);c=0 if t==0 else (1 if t==7 else t+1);bits|=c<<(3*i)
            for k in range(6): out[by,bx,2+k]=(bits>>(8*k))&255
    return out
@nb.njit(parallel=True)
def grey(img,c):
    # near-neutral blocks: end colours with green on the same step as red and blue, so greys keep no tint
    bh,bw=c.shape[:2]
    for by in nb.prange(bh):
        y=np.zeros(16,np.float32);bi=np.zeros(16,np.int64);tr=np.zeros(16,np.int64)
        for bx in range(bw):
            sp=0.
            for i in range(16):
                p=img[by*4+i//4,bx*4+i%4];y[i]=(p[0]+p[1]+p[2])/3
                sp=max(sp,abs(p[0]-y[i]),abs(p[1]-y[i]),abs(p[2]-y[i]))
            if sp>4.5: continue
            lo=y.min();hi=y.max();a0=int(lo*31/255);b0=min(31,int(hi*31/255)+1);best=1e18;ba=bb=0
            for a in range(max(a0-1,0),a0+2):
                for b in range(max(b0-1,a+1),min(b0+2,32)):
                    ga=((a<<3|a>>2)*2+((2*a)<<2|(2*a)>>4))/3.;gb=((b<<3|b>>2)*2+((2*b)<<2|(2*b)>>4))/3.;e=0.
                    for i in range(16):
                        m=1e18
                        for j in range(4):
                            v=(gb,ga,(2*gb+ga)/3,(gb+2*ga)/3)[j];d=(y[i]-v)**2
                            if d<m: m=d;tr[i]=j
                        e+=m
                    if e<best: best=e;ba=a;bb=b;bi[:]=tr
            bits=0
            for i in range(16): bits|=bi[i]<<(2*i)
            c[by,bx,0]=(bb<<11)|((2*bb)<<5)|bb;c[by,bx,1]=(ba<<11)|((2*ba)<<5)|ba;c[by,bx,2]=bits&0xffff;c[by,bx,3]=bits>>16
    return c
def encode(img,path,swiz=None,flag=True,neutral=False,av=None):
    # neutral=True keeps greys free of a color tint; av overrides the average color; flag=False marks alpha as data, not transparency
    a=np.asarray(img);alpha=a.shape[2]==4;H,W=a.shape[:2]
    if min(H,W)<4 or H&(H-1) or W&(W-1): raise ValueError(f'{W}x{H}: width and height must be powers of two, at least 4')
    o=struct.pack('<H',0xff05 if alpha else 0xff01)
    av=a.reshape(-1,a.shape[2]).mean(0)+.5 if av is None else av
    bg=lambda c:bytes([int(c[2]),int(c[1]),int(c[0]),int(c[3]) if alpha else 255])
    o+=b'GGATCGVA'+struct.pack('<I',4)+bg(av)+b'GGATCXAM'+struct.pack('<I',4)+b'\xff'*4  # Arma multiplies the texture by this color, so it must be white
    if alpha and flag: o+=b'GGATGALF'+struct.pack('<I',4)+struct.pack('<I',1)
    if swiz: o+=b'GGATZIWS'+struct.pack('<I',4)+bytes(swiz)
    o+=b'GGATSFFO'+struct.pack('<I',64);off=len(o);o=bytearray(o+b'\0'*64+b'\0\0');offs=[]
    f=a.astype(np.float32)
    pm=alpha and flag
    if pm: F=f.copy();F[...,:3]*=F[...,3:]/255
    else: F=f
    while min(F.shape[:2])>=4:
        q=F.copy()
        if pm: q[...,:3]=np.where(F[...,3:]>.5,F[...,:3]*255/np.maximum(F[...,3:],.5),f0 if len(offs) else f[...,:3])
        q=np.clip(q,0,255);c=bc1(q[...,:3].copy());c=(grey(q[...,:3].copy(),c) if neutral else c).astype('<u2')
        if alpha: b=np.concatenate([bc4((q[...,3]+.5).astype('u1')),c.view('u1').reshape(c.shape[0],c.shape[1],8)],2).tobytes()
        else: b=c.tobytes()
        h,w=F.shape[:2];offs.append(len(o));lz=w>=256
        if lz: b=bytes(LZOCompressor().compress(b))
        o+=struct.pack('<HH',w|(0x8000 if lz else 0),h)+len(b).to_bytes(3,'little')+b
        F=F.reshape(h//2,2,w//2,2,-1).mean((1,3))
        if pm: f0=(q[...,:3]).reshape(h//2,2,w//2,2,-1).mean((1,3))
    o+=b'\0'*6;o[off:off+4*len(offs)]=struct.pack(f'<{len(offs)}I',*offs);open(path,'wb').write(o)
def main():
    a=argparse.ArgumentParser(description=__doc__,formatter_class=argparse.RawDescriptionHelpFormatter)
    a.add_argument('do',choices=['info','to-png','to-paa']);a.add_argument('files',nargs='+',type=Path);a.add_argument('--out',type=Path);a=a.parse_args();bad=0
    if a.out: a.out.mkdir(parents=True,exist_ok=True)
    for f in a.files:
        try:
            if a.do=='info': print(f,info(f));continue
            q=(a.out or f.parent)/(f.stem+('.png' if a.do=='to-png' else '.paa'))
            if a.do=='to-png': decode(f).save(q)
            else:
                im=Image.open(f);im=im.convert('RGBA' if im.has_transparency_data else 'RGB');encode(im,q)
            print(q)
        except (ValueError,OSError,struct.error) as e: bad=1;print('FAILED',f,e,file=sys.stderr)
    return bad
if __name__=='__main__': sys.exit(main())
