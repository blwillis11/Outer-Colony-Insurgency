"""Read a binarised config.bin (or a binarised .rvmat) as text.

    python derap.py config.bin [ClassName ...]      whole file, or only the classes named

From Python: derap(path) gives {name: value}, where a class is a (parent, {...}) pair.
"""
import struct,sys
def derap(p):
    d=open(p,'rb').read()
    if d[:4]!=b'\0raP': raise ValueError(f'{p} is not a binarised config')
    def z(o): e=d.index(b'\0',o);return d[o:e].decode('latin1'),e+1
    def ci(o):
        v=s=0
        while 1:
            b=d[o];o+=1;v|=(b&127)<<s;s+=7
            if b<128: return v,o
    def arr(o):
        n,o=ci(o);r=[]
        for _ in range(n):
            t=d[o];o+=1
            if t==0: v,o=z(o)
            elif t==1: v=struct.unpack_from('<f',d,o)[0];o+=4
            elif t==2: v=struct.unpack_from('<i',d,o)[0];o+=4
            elif t==3: v,o=arr(o)
            else: v,o=z(o)
            r.append(v)
        return r,o
    def body(o):
        par,o=z(o);n,o=ci(o);E={}
        for _ in range(n):
            t=d[o];o+=1
            if t==0:
                k,o=z(o);p=struct.unpack_from('<I',d,o)[0];o+=4;E[k]=body(p)
            elif t==1:
                s=d[o];o+=1;k,o=z(o)
                if s==0: v,o=z(o)
                elif s==1: v=struct.unpack_from('<f',d,o)[0];o+=4
                elif s==2: v=struct.unpack_from('<i',d,o)[0];o+=4
                else: v,o=z(o)
                E[k]=v
            elif t==2: k,o=z(o);v,o=arr(o);E[k]=v
            elif t in(3,4): k,o=z(o);E[k]=None
            elif t==5: o+=4;k,o=z(o);v,o=arr(o);E[k]=v
        return par,E
    return body(16)[1]
def text(E,ind=0,only=None):
    P='    '*ind
    def val(v): return '{'+', '.join(map(val,v))+'}' if isinstance(v,list) else '"'+v.replace('"','""')+'"' if isinstance(v,str) else f'{v:.7g}' if isinstance(v,float) else str(v)
    for k,v in E.items():
        if isinstance(v,tuple):
            if only is None or k.lower() in only: yield f'{P}class {k}{": "+v[0] if v[0] else ""} {{';yield from text(v[1],ind+1);yield P+'};'
            else: yield from text(v[1],ind,only)
        elif only is None: yield f'{P}class {k};' if v is None else f'{P}{k}{"[]" if isinstance(v,list) else ""} = {val(v)};'
if __name__=='__main__':
    if len(sys.argv)<2: sys.exit(__doc__)
    print('\n'.join(text(derap(sys.argv[1]),only={x.lower() for x in sys.argv[2:]} or None)))
