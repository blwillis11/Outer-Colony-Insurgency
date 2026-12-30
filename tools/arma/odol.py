"""Read the finest visual LOD of a binarised (ODOL) .p3d: shape, texture placement and texture names. Reading only.

    python odol.py model.p3d ...

From Python: read(path) gives V points, F faces, T texture number per face, uv, N normals, tex texture names.
It finds the data by searching for it (format notes: community.bistudio.com/wiki/P3D_File_Format_-_ODOLV4x), so a rare
model may fail to read. Pass points=<number> to pick another LOD by its point count.
Only for looking at models and making pictures. Don't rebuild or publish other people's models with it.
"""
import struct,re,sys,numpy as np
from lzallright import LZOCompressor
import numba as nb
D=[None]
@nb.njit
def lzo(s,i,o): # LZO1X decompress; returns input position after the end marker, or -1
    n=len(s);L=len(o);k=0;st=0
    if i>=n: return -1
    t=int(s[i])
    if t>17:
        i+=1;t-=17
        if k+t>L or i+t>n: return -1
        for _ in range(t): o[k]=s[i];k+=1;i+=1
        st=t if t<4 else 4
    while i+3<=n:
        t=int(s[i]);i+=1
        if t<16:
            if st==0:
                if t==0:
                    while i<n and s[i]==0: t+=255;i+=1
                    if i>=n: return -1
                    t+=15+int(s[i]);i+=1
                t+=3
                if k+t>L or i+t>n: return -1
                for _ in range(t): o[k]=s[i];k+=1;i+=1
                st=4;continue
            if st==4: dist=2049+(t>>2)+(int(s[i])<<2);i+=1;ln=3
            else: dist=1+(t>>2)+(int(s[i])<<2);i+=1;ln=2
            tr=t&3
        elif t>=64:
            dist=1+((t>>2)&7)+(int(s[i])<<3);i+=1;ln=(t>>5)+1;tr=t&3
        else:
            if t>=32: ln=t&31;m=31;base=1
            else: ln=t&7;m=7;base=16384+((t&8)<<11)
            if ln==0:
                while i<n and s[i]==0: ln+=255;i+=1
                if i+2>=n: return -1
                ln+=m+int(s[i]);i+=1
            ln+=2
            if i+2>n: return -1
            w=int(s[i])|(int(s[i+1])<<8);i+=2;dist=base+(w>>2);tr=w&3
            if t<32 and dist==16384: return i if k==L else -1
        if dist>k or k+ln>L: return -1
        for _ in range(ln): o[k]=o[k-dist];k+=1
        if k+tr>L or i+tr>n: return -1
        for _ in range(tr): o[k]=s[i];k+=1;i+=1
        st=tr
    return -1
u32=lambda d,o:struct.unpack_from('<I',d,o)[0]
def carr(d,o,n,sz): # flag byte + payload -> bytes, new offset
    f=d[o];o+=1;L=n*sz
    if f==0: return d[o:o+L],o+L
    if f!=2 and f!=1: raise ValueError
    out=np.zeros(L,np.uint8);r=lzo(D[0],o,out)
    if r<0: raise ValueError
    return out.tobytes(),r
def lods(d,maxn=1): # finest exterior detail level
    D[0]=np.frombuffer(d,np.uint8);best=None;done=0
    for m in re.finditer(rb'\.paa\0',d):
        j=m.start()
        if j<done: continue
        for o in range(max(60,j-600),j-3):
            c=u32(d,o)
            if not 1<=c<=96: continue
            bb=struct.unpack_from('<10f',d,o-40)
            if not (all(abs(x)<200 for x in bb) and bb[0]<bb[3] and bb[1]<bb[4] and bb[2]<bb[5] and bb[9]>.01): continue
            q=o+4;S=[]
            for _ in range(c):
                e=d.find(b'\0',q,q+200)
                if e<0 or any(x<32 or x>126 for x in d[q:e]): break
                S.append(d[q:e].decode());q=e+1
            else:
                if any('.paa' in x for x in S):
                    N=u32(d,o-56);done=q;alpha=sum('glass' in x or 'alpha' in x for x in S)
                    if 50<N<400000 and (best is None or N>best[0]): best=(N,q,S)
                    if PICK and N==PICK: best=(10**9,q,S);NN=N
                    break
    if best is None: raise ValueError('no visual LOD found')
    N,q,S=best;N=PICK or N;return [lod(d,q,N,S)]
PICK=None
def lod(d,q,N,S):
    pat=struct.pack('<I',N)
    for o in range(q,q+3000000): # the polygon block: count, size, 0, then faces with valid vertex numbers
        if d[o+10] not in (3,4) or d[o+8] or d[o+9]: continue
        nf,al=struct.unpack_from('<II',d,o)
        if not 20<nf<600000: continue
        o+=10;F=[];ok=True
        for _ in range(nf):
            k=d[o]
            if k not in (3,4): ok=False;break
            f=struct.unpack_from(f'<{k}I',d,o+1)
            if max(f)>=N: ok=False;break
            F.append(f);o+=1+4*k
        if ok: break
    else: return None
    ns=u32(d,o);so=o+4;sec=[]
    for _ in range(ns):
        a,b2,mb,bc,cp=struct.unpack_from('<5I',d,so);t,sp,mi=struct.unpack_from('<hIi',d,so+20);so+=30
        if mi==-1: so=d.index(b'\0',so)+1
        st=u32(d,so);so+=4+4*st
        fl=u32(d,so);so+=4
        if fl>=1: so+=44
        sec.append((a,b2,t))
    T=np.full(nf,-1);off=np.cumsum([0]+[4+4*len(f) for f in F])
    for a,b2,t in sec: T[(off[:-1]>=a)&(off[:-1]<b2)]=t
    p=so
    while 1:
        p=d.find(pat,p,so+20000000)
        if p<0: return None
        try:
            r=struct.unpack_from('<4f',d,p-16)
            if d[p+4]==0 and all(abs(x)<1000 for x in r) and r[2]>r[0] and r[3]>r[1]:
                uvb,o=carr(d,p+5,N,4);break
        except (ValueError,IndexError,struct.error): pass
        p+=1
    uv=np.frombuffer(uvb,'<i2').reshape(-1,2).astype('f8');uv=(uv+32767)/65535*np.array([r[2]-r[0],r[3]-r[1]])+np.array(r[:2])
    nu=u32(d,o);o+=4
    for _ in range(nu-1):
        o+=16;n=u32(d,o);df=d[o+4];o+=5
        if df: o+=4
        else: _,o=carr(d,o,n,4)
    n=u32(d,o);assert n==N,(n,N);vb,o=carr(d,o+4,N,12);V=np.frombuffer(vb,'<f4').reshape(-1,3).astype('f8')
    n=u32(d,o);df=d[o+4];assert n==N
    if df: nb_=d[o+5:o+9]*N;o+=9
    else: nb_,o=carr(d,o+5,N,4)
    x=np.frombuffer(nb_,'<u4');Nn=np.stack([((x>>s)&1023).astype('i4') for s in (0,10,20)],1);Nn=np.where(Nn>511,Nn-1024,Nn)/-511.
    return dict(tex=S,F=F,T=T,uv=uv,V=V,N=Nn,end=o)
def read(path,points=None):
    global PICK
    d=open(path,'rb').read()
    if d[:4]!=b'ODOL': raise ValueError(f'{path} is not a binarised (ODOL) model')
    PICK=points
    try: M=lods(d)[0]
    except (AssertionError,IndexError,struct.error) as e: raise ValueError(f'{path}: layout not understood') from e
    finally: PICK=None
    if M is None: raise ValueError(f'{path}: layout not understood')
    return M
if __name__=='__main__':
    if len(sys.argv)<2: sys.exit(__doc__)
    bad=0
    for f in sys.argv[1:]:
        try: M=read(f)
        except ValueError as e: bad=1;print('FAILED',e);continue
        print(f,len(M['V']),'points',len(M['F']),'faces',M['V'].min(0).round(3),M['V'].max(0).round(3));print('   ',*M['tex'],sep='\n    ')
    sys.exit(bad)
