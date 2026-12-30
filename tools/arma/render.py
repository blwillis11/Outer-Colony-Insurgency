"""Make a picture of a .p3d model with its textures, seen from four sides. No game or Blender needed.

    python render.py model.p3d picture.jpg --textures folder [folder ...]
    python render.py model.p3d picture.jpg --textures folder --swap old_co=new.png     try another paint on a part

Textures are found by file name, .paa or .png, anywhere in the folders; the first folder wins. Parts without one are
left grey and listed. Works on editable (MLOD) and binarised (ODOL) models.

A picture shows the paint and the shape, not Arma's lighting or materials, and it can't show mistakes in a .paa header.
From Python: mesh(path) and render(mesh, {texture name: array}, eye, look).
"""
import argparse,sys
from pathlib import Path
import numpy as np,numba as nb
from PIL import Image
import odol,p3d,paa

def short(t): return t.replace('/','\\').split('\\')[-1].lower().rsplit('.',1)[0]
def mesh(path):
    """(corners, uv, normals, texture names) per triangle of the finest LOD, without proxies"""
    with open(path,'rb') as f: kind=f.read(4)
    C=[];uv=[];nr=[];tx=[]
    if kind==b'MLOD':
        L=min(p3d.read(path),key=lambda l:l['res']);P=L['P'].astype('f8');n=len(P);prox=set()
        for k,b in L['tags']:
            if k.lower().startswith('proxy:'): prox|=set(np.flatnonzero(np.frombuffer(b,'u1',len(L['F']),n)))
        for i,(v,t,_,_) in enumerate(L['F']):
            if i in prox: continue
            for a in range(1,len(v)-1):
                k=(v[0],v[a],v[a+1]);C.append([P[x[0]] for x in k]);uv.append([x[2:] for x in k]);nr.append([L['N'][x[1]] for x in k]);tx.append(short(t))
    else:
        M=odol.read(path);names=[short(t) for t in M['tex']]
        for v,t in zip(M['F'],M['T']):
            if t<0: continue  # proxies and hidden faces have no texture
            for a in range(1,len(v)-1):
                k=[v[0],v[a],v[a+1]];C.append(M['V'][k]);uv.append(M['uv'][k]);nr.append(M['N'][k]);tx.append(names[t])
    if not C: raise ValueError(f'{path}: no faces to draw')
    return np.array(C),np.array(uv,'f8'),np.array(nr,'f8'),np.array(tx)
@nb.njit
def tri(S,A,tid,W,H,Z,O,depth,own):
    # S n,3,3 (x,y,z) ; A n,3,k
    for t in range(len(S)):
        x0,y0,z0=S[t,0];x1,y1,z1=S[t,1];x2,y2,z2=S[t,2]
        d=(x1-x0)*(y2-y0)-(x2-x0)*(y1-y0)
        if abs(d)<1e-12: continue
        xa=max(0,int(min(x0,x1,x2)));xb=min(W-1,int(max(x0,x1,x2))+1);ya=max(0,int(min(y0,y1,y2)));yb=min(H-1,int(max(y0,y1,y2))+1)
        for y in range(ya,yb+1):
            for x in range(xa,xb+1):
                b=((x+.5-x0)*(y2-y0)-(x2-x0)*(y+.5-y0))/d;c=((x1-x0)*(y+.5-y0)-(x+.5-x0)*(y1-y0))/d;a=1-b-c
                if a<-1e-6 or b<-1e-6 or c<-1e-6: continue
                z=a*z0+b*z1+c*z2
                if depth and z>=Z[y,x]: continue
                Z[y,x]=z;own[y,x]=t
                for k in range(A.shape[2]): O[y,x,k]=a*A[t,0,k]+b*A[t,1,k]+c*A[t,2,k]
def lin(c): return (c/255.)**2.2
def render(M,texs,eye,look,W=1200,H=700,fov=30,ss=2,bg=(150,156,160),up=(0,1,0)):
    T,uv,nr,tx=M;W*=ss;H*=ss
    eye=np.array(eye,'f8');f=np.array(look)-eye;f/=np.linalg.norm(f);r=np.cross(up,f);r/=np.linalg.norm(r);u=np.cross(f,r)
    q=T-eye;x=q@r;y=q@u;z=q@f;k=.5*W/np.tan(np.radians(fov/2))
    Z=np.full((H,W),1e9);G=np.zeros((H,W,5),'f4');own=-np.ones((H,W),'i4')
    keep=(z.min(1)>.1)&np.array([t in texs for t in tx]);al=np.array([texs.get(t) is not None and texs[t].shape[2]==4 for t in tx])
    A=np.concatenate([uv,nr],2);S=np.stack([W/2+k*x/z,H/2-k*y/z,z],2)
    L=np.array([.45,.8,-.35]) if eye[2]<0 else np.array([.45,.8,.45]);L/=np.linalg.norm(L)
    if eye[0]<0:L[0]*=-1
    img=np.ones((H,W,3))*lin(np.array(bg))
    for pas in (0,1):
        ids=np.where(keep&(al==bool(pas)))[0]
        if not len(ids): continue
        if pas: own[:]=-1;S=S-np.array([0,0,.004])
        tri(S[ids],A[ids],0,W,H,Z,G,True,own);
        for t in np.unique(tx[ids]):
            m=own>=0;m[m]=tx[ids][own[m]]==t
            if not m.any():continue
            im=texs[t];g=G[m];n=g[:,2:]/(np.linalg.norm(g[:,2:],axis=1)[:,None]+1e-9);p=im[(g[:,1]%1*im.shape[0]).astype(int)%im.shape[0],(g[:,0]%1*im.shape[1]).astype(int)%im.shape[1]]
            sh=np.maximum(-(n@L),0)*1.9+.75+.35*-n[:,1]
            c=np.minimum(lin(p[:,:3].astype('f4'))*sh[:,None],1)
            a=p[:,3:4]/255. if im.shape[2]==4 else 1
            img[m]=img[m]*(1-a)+c*a
    im=Image.fromarray((np.clip(img,0,1)**(1/2.2)*255).astype('u1'));return im.resize((W//ss,H//ss),Image.LANCZOS)
def picture(path):
    im=paa.decode(path,2048) if str(path).lower().endswith('.paa') else Image.open(path)
    im=im.convert('RGBA');return np.array(im if im.getextrema()[3][0]<250 else im.convert('RGB'))
def textures(names,folders,swap={}):
    F={}
    for d in folders:
        for f in sorted(Path(d).rglob('*')):
            if f.suffix.lower() in('.paa','.png'): F.setdefault(f.stem.lower(),f)
    F.update(swap);T={};missing=[]
    for n in names:
        try: T[n]=picture(F[n])
        except (KeyError,ValueError) as e: T[n]=np.full((4,4,3),140,'u1');missing.append(n or '(no texture)')
    return T,missing
def sheet(M,T,W=900,H=650,fov=30,ss=2):
    P=M[0].reshape(-1,3);c=(P.min(0)+P.max(0))/2;s=np.ptp(P,axis=0);long=(1,.05,0) if s[2]>=s[0] else (0,.05,1);Q=P-c
    S=Image.new('RGB',(W*2,H*2));t=np.tan(np.radians(fov/2))
    for i,(e,up) in enumerate([((.6,.35,.75),(0,1,0)),((-.6,.35,-.75),(0,1,0)),(long,(0,1,0)),((0,1,0),(1,0,0) if s[2]>s[0] else (0,0,1))]):
        e=np.array(e)/np.linalg.norm(e);x=np.cross(up,-e);x/=np.linalg.norm(x);y=np.cross(-e,x)
        d=(np.maximum(abs(Q@x)/t,abs(Q@y)/(t*H/W))*1.08+Q@e).max()  # near enough to fill the frame
        S.paste(render(M,T,c+e*d,c,W,H,fov,ss,up=up),(W*(i%2),H*(i//2)))
    return S
def main():
    a=argparse.ArgumentParser(description=__doc__,formatter_class=argparse.RawDescriptionHelpFormatter)
    a.add_argument('model');a.add_argument('out');a.add_argument('--textures',nargs='+',default=[]);a.add_argument('--swap',nargs='+',default=[],metavar='NAME=FILE');a=a.parse_args()
    M=mesh(a.model);swap={k.lower():v for k,v in (s.split('=',1) for s in a.swap)};names=set(np.unique(M[3]))
    if set(swap)-names: sys.exit(f'the model has no {", ".join(set(swap)-names)}; it has {", ".join(sorted(names))}')
    T,miss=textures(names,a.textures,swap);sheet(M,T).save(a.out)
    print(a.out,len(M[0]),'triangles');[print('  no picture for',m) for m in sorted(miss)]
if __name__=='__main__': sys.exit(main())
