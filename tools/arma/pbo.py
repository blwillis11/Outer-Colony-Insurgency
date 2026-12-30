"""List or copy files out of a .pbo. The archive is only read.

    python pbo.py archive.pbo                              list everything
    python pbo.py archive.pbo "*pelican*" "*.rvmat"        list what matches
    python pbo.py archive.pbo "*pelican*" --out folder     copy what matches, never overwriting

Files taken out of the game or other mods are for looking at. Don't commit them.
"""
import argparse, fnmatch, struct, sys
from pathlib import Path

VERSION,PLAIN=0x56657273,(0,)
def _text(f):
    b=bytearray()
    while (c:=f.read(1))!=b'\0':
        if not c or len(b)>4096: raise ValueError('not a readable .pbo header')
        b+=c
    return b.decode('utf-8','replace')
def entries(path):
    """[(name, method, size, offset)]; method 0 is a plain file"""
    with open(path,'rb') as f:
        E=[];first=True
        while 1:
            n=_text(f);h=f.read(20)
            if len(h)<20: raise ValueError('not a readable .pbo header')
            m,_,_,_,s=struct.unpack('<5I',h)
            if first and not n and m==VERSION:
                while _text(f): _text(f)
            elif not n: break
            else: E.append((n.replace('/','\\'),m,s))
            first=False
        o=f.tell();R=[]
        for n,m,s in E: R.append((n,m,s,o));o+=s
        return R
def read(path,entry):
    with open(path,'rb') as f:
        f.seek(entry[3]);b=f.read(entry[2])
    if len(b)!=entry[2]: raise ValueError('archive is cut short')
    return b
def main():
    a=argparse.ArgumentParser(description=__doc__,formatter_class=argparse.RawDescriptionHelpFormatter)
    a.add_argument('pbo');a.add_argument('match',nargs='*');a.add_argument('--out',type=Path);a=a.parse_args();bad=0
    for e in entries(a.pbo):
        n,m,s,_=e
        if a.match and not any(fnmatch.fnmatch(n.lower(),p.lower().replace('/','\\')) for p in a.match): continue
        if not a.out: print(f'{s:>12} {n}');continue
        p=n.split('\\')
        if '..' in p or '' in p or ':' in n: print('SKIPPED, unsafe name',n);bad=1;continue
        if m not in PLAIN: print('SKIPPED, packed',n);bad=1;continue
        q=a.out.joinpath(*p)
        if q.exists(): print('have',n);continue
        q.parent.mkdir(parents=True,exist_ok=True)
        with open(q,'xb') as o: o.write(read(a.pbo,e))
        print(f'{s:>12} {n}')
    return bad
if __name__=='__main__': sys.exit(main())
