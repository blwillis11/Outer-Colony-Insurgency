"""Bone weights of a binarised soldier, uniform, vest or hat, so Arma's own animations can move it.

skin(path, drop=()) gives P points, B weights per bone (order: BO), ix triangles, uv, nr normals, tx texture names.
posed(m, A) moves its points: A comes from rtm.clip(animation).
"""
import struct,numpy as np,odol,rtm
from odol import u32,carr
BO=list(rtm.PAR)
def bones(d):
    p=d.index(b'\0',d.lower().index(b'ofp2_manskeleton'))+1
    for q in range(p,p+8):
        n=u32(d,q)
        if 20<n<400:
            o=q+4;B=[]
            try:
                for _ in range(n):
                    e=d.index(b'\0',o);B.append(d[o:e].decode('ascii').lower());o=d.index(b'\0',e+1)+1
            except Exception: continue
            if 'pelvis' in B: return B
    raise ValueError('skeleton')
def sub(d,N,S,nb):                                  # LOD bone number -> skeleton bone
    k=d.index(S[0].encode()+b'\0'+S[1].encode() if len(S)>1 else S[0].encode());out=[]
    j=0
    while 1:
        j=d.find(struct.pack('<I',len(S))+S[0].encode()+b'\0'+(S[1].encode()+b'\0' if len(S)>1 else b''),j)
        if j<0: raise ValueError('sub')
        if u32(d,j-56)==N: end=j-56;break
        j+=1
    for p in range(end-8,max(0,end-9000),-1):
        n=u32(d,p)
        if not 0<n<=nb: continue
        it=np.frombuffer(d,'<u4',n,p+4) if p+4+4*n<=end else None
        if it is None or it.max()>=nb or p+8+4*n>end or u32(d,p+4+4*n)!=nb: continue
        q=p+8+4*n
        for _ in range(nb):
            if q+4>end: q=-1;break
            q+=4+4*u32(d,q)
        if q==end: return it
    raise ValueError('bone list')
def skin(f,drop=(),pick=None):
    d=open(f,'rb').read();odol.PICK=pick;M=odol.lods(d)[0];N=len(M['V']);B=bones(d);it=sub(d,N,M['tex'],len(B));o=M['end']
    n=u32(d,o);o+=4
    if n: _,o=carr(d,o,n,8)                         # tangents
    n=u32(d,o);assert n==N,(n,N);w,o=carr(d,o+4,n,12);w=np.frombuffer(w,'u1').reshape(N,12);cnt=w[:,:4].copy().view('<u4')[:,0]
    W=np.zeros((N,len(BO)))
    for i in range(4):
        b=w[:,4+2*i].astype(int);v=np.where(cnt>i,w[:,5+2*i]/255.,0)
        for x in np.unique(b[v>0]):
            k=B[it[x]];s=(b==x)&(v>0)
            if k in rtm.PAR: W[s,BO.index(k)]+=v[s]
    t=W.sum(1);W[t==0,BO.index('spine3')]=1;W/=W.sum(1)[:,None]
    names=[t.split('\\')[-1].lower().rsplit('.',1)[0] for t in M['tex']];ix=[];tx=[]
    for q,t in zip(M['F'],M['T']):
        for a in range(1,len(q)-1):
            nme=names[t] if t>=0 else ''
            if nme and nme not in drop: ix.append((q[0],q[a],q[a+1]));tx.append(nme)
    ix=np.array(ix);return dict(P=M['V'],B=W,ix=ix,uv=M['uv'][ix],nr=M['N'][ix].astype('f8'),tx=np.array(tx,dtype='U64'))
def posed(m,A):
    """(corners, uv, normals, texture names) per triangle, ready for render.render"""
    R=np.array([A[b][0] for b in BO]);p=np.array([A[b][1] for b in BO]);P=m['P'];W=m['B'];i=m['ix']
    Rv=np.einsum('nb,bij->nij',W,R);Q=np.einsum('ni,nij->nj',P,Rv)+W@p
    n=np.einsum('fki,fkij->fkj',m['nr'],Rv[i]);n/=np.linalg.norm(n,axis=2)[...,None]+1e-9
    return Q[i],m['uv'],n,m['tx']
