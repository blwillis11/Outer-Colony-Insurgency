"""Read Arma animations (.rtm), plain or binarised, and write plain ones.

    python rtm.py animation.rtm ...       bones, frames and length

read_plain(path)      step, frame times, bone names, matrices [frame, bone, 4, 3] (x, y, z axes, then position: v' = v @ R + p)
write(path, ...)      the same four back into a plain .rtm
read_binarised(path)  step, times, bones, turns (quaternions), positions, bytes left over, revision
clip(path, frame)     one frame of a binarised soldier animation as {bone: (R, p)}, joined up along the skeleton

For pictures of soldiers, pose them with Arma's own animations through clip() and skin.py, never by hand.
"""
import struct,sys,numpy as np,odol
from scipy.spatial.transform import Rotation as Ro
def read_plain(p):
    d=open(p,'rb').read()
    if d[:8]==b'RTM_MDAT':
        d=d[max(d.find(b'RTM_0101'),0):]  # skip the block of sound and movement marks
    if d[:8]!=b'RTM_0101': raise ValueError(f'{p} is not a plain animation')
    step=struct.unpack('<3f',d[8:20]);nf,nb=struct.unpack('<II',d[20:28]);o=28
    B=[d[o+32*i:o+32*i+32].split(b'\0')[0].decode() for i in range(nb)];o+=32*nb;T=[];M=np.zeros((nf,nb,4,3))
    for f in range(nf):
        T.append(struct.unpack('<f',d[o:o+4])[0]);o+=4
        for b in range(nb): assert d[o:o+32].split(b'\0')[0].decode()==B[b];M[f,b]=np.frombuffer(d,'<f4',12,o+32).reshape(4,3);o+=80
    return step,np.array(T),B,M     # rows: x,y,z axes then position (v' = v @ R + p)
def write(p,step,T,B,M):
    o=[b'RTM_0101',struct.pack('<3f',*step),struct.pack('<II',len(T),len(B))]+[b.encode().ljust(32,b'\0') for b in B]
    for f in range(len(T)):
        o.append(struct.pack('<f',T[f]))
        for i,b in enumerate(B): o.append(b.encode().ljust(32,b'\0')+M[f,i].astype('<f4').tobytes())
    open(p,'wb').write(b''.join(o))
def read_binarised(p):
    d=open(p,'rb').read()
    if d[:4]!=b'BMTR': raise ValueError(f'{p} is not a binarised animation')
    v,rev=struct.unpack('<IB',d[4:9]);step=struct.unpack('<3f',d[9:21]);nf,x,n1,n2=struct.unpack('<4I',d[21:37]);o=37;B=[]
    for _ in range(n1): e=d.index(b'\0',o);B.append(d[o:e].decode().lower());o=e+1
    assert v==5 and d[o:o+8]==bytes(8);o+=8;n=struct.unpack('<I',d[o:o+4])[0];assert n==nf;o+=4
    odol.D[0]=np.frombuffer(d,np.uint8);t,o=odol.carr(d,o,nf,4);T=np.frombuffer(t,'<f4');q=[]
    for f in range(nf):
        n=struct.unpack('<I',d[o:o+4])[0];o+=4;assert n==n1,(n,n1);b,o=odol.carr(d,o,n,14);q.append(b)
    a=np.frombuffer(b''.join(q),np.dtype([('q','<i2',4),('p','<f2',3)])).reshape(nf,n1)
    return step,T,B,a['q']/16384.,a['p'].astype('f8'),len(d)-o,rev
# Arma's man skeleton: which bone hangs on which
PAR={'pelvis':None,'spine':'pelvis','spine1':'spine','spine2':'spine1','spine3':'spine2','camera':'pelvis','weapon':'spine1','launcher':'spine1','neck':'spine3','neck1':'neck','head':'neck1'}
for s in ('left','right'):
    c='spine3'
    for b in ('shoulder','arm','armroll','forearm','forearmroll','hand'): PAR[s+b]=c;c=s+b
    PAR[s+'handring']=s+'hand'
    for f in ('index','middle','ring','pinky','thumb'):
        c=s+('handring' if f in('ring','pinky') else 'hand')
        for i in '123': PAR[f'{s}hand{f}{i}']=c;c=f'{s}hand{f}{i}'
    c='pelvis'
    for b in ('upleg','uplegroll','leg','legroll','foot','toebase'): PAR[s+b]=c;c=s+b
def clip(path,frame=0):
    s,T,B,q,p,l,rev=read_binarised(path);R=Ro.from_quat(q[frame]).as_matrix();F=np.array([-1.,1,-1]);loc={b:(R[i]*F*F[:,None],p[frame,i]*F) for i,b in enumerate(B)};A={}  # stored turned half round
    def get(b):
        if b in A: return A[b]
        R,p=loc[b];q=PAR[b]
        if q: Rp,pp=get(q);R,p=R@Rp,p@Rp+pp
        A[b]=(R,p);return A[b]
    for b in PAR: get(b)
    return A
if __name__=='__main__':
    if len(sys.argv)<2: sys.exit(__doc__)
    for f in sys.argv[1:]:
        k=open(f,'rb').read(4);T,B=(read_plain if k==b'RTM_' else read_binarised)(f)[1:3]
        print(f,'plain' if k==b'RTM_' else 'binarised',len(T),'frames',len(B),'bones:',*B)
