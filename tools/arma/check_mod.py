"""Check a mod's configs without starting the game. Works on any mod folder with addons/ and a .hemtt/project.toml.

    python check_mod.py path/to/mod                    problems only
    python check_mod.py path/to/mod -v                 also list the class names that come from the game or other mods
    python check_mod.py path/to/mod --own OCI_ --skip "^TCP_|_Backpack_"

Finds: #include files that don't exist, braces that don't match, a missing ; after a class, units and crews that
no config defines, gaps in the numbering of group members, group files that nothing includes, and units, vehicles
and groups that a Zeus can't see (no scopeCurator = 2, or not in units[]).

--own   what your class names start with (default: the mod's prefix and an underscore). A crew or group member that starts
        like this and isn't defined is a problem; other unknown names are only counted, as they may belong to another mod.
--skip  classes, as a regular expression, to leave out of the Zeus check, such as uniforms and backpacks.

Needs the C preprocessor cpp (on Linux: apt install cpp). It is no replacement for a HEMTT build.
Ends with code 1 if there are problems.
"""
import argparse, re, subprocess, sys, tomllib
from concurrent.futures import ThreadPoolExecutor
from pathlib import Path

# Arma expands a macro before turning it into text, cpp doesn't, so these replace the mod's own
MACROS='''#define DOUBLES_(a,b) a##_##b
#define DOUBLES(a,b) DOUBLES_(a,b)
#define TRIPLES_(a,b,c) a##_##b##_##c
#define TRIPLES(a,b,c) TRIPLES_(a,b,c)
#define QUOTE_(a) #a
#define QUOTE(a) QUOTE_(a)
#define Q(a) QUOTE_(a)
'''
TOKEN=re.compile(r'"(?:[^"]|"")*"|[{}();:=,\[\]]|[^\s{}();:=,\[\]"]+')

class Mod:
    def __init__(self,root):
        self.root=Path(root).resolve();self.addons=self.root/'addons';self.problems=[];self.used=set();self.cache={}
        if not self.addons.is_dir(): sys.exit(f'{root} has no addons folder')
        try: self.prefix=tomllib.loads((self.root/'.hemtt/project.toml').read_text(encoding='utf-8'))
        except FileNotFoundError: sys.exit(f'{root} has no .hemtt/project.toml')
        self.main=self.prefix.get('mainprefix','z').lower();self.prefix=self.prefix['prefix']
        self.files={str(p.relative_to(self.root)).replace('\\','/').lower():p for d in('addons','include') for p in (self.root/d).rglob('*') if p.suffix.lower() in('.hpp','.cpp','.h','.inc','.ext')}
        self.configs=sorted(p for p in self.addons.rglob('config.cpp'))
        src={self.rel(p):MACROS+re.sub(r'(?m)^[ \t]*#[ \t]*(?:define|undef)[ \t]+(DOUBLES|TRIPLES|QUOTE|Q)\b(?:.*\\\n)*.*$','',self.inline(p)) for p in self.configs}
        with ThreadPoolExecutor(4) as ex: self.text=dict(zip(src,ex.map(self.expand,src,src.values())))
    def say(self,*a): self.problems.append(' '.join(map(str,a)))
    def rel(self,p): return str(p.relative_to(self.root)).replace('\\','/')
    def find(self,p,x):
        x=x.replace('\\','/').lower()
        if x[0]!='/':
            q=(p.parent/x).resolve()
            try: return self.files.get(str(q.relative_to(self.root)).replace('\\','/').lower()),True
            except ValueError: return None,True
        own=f'/{self.main}/{self.prefix.lower()}/addons/'
        return (self.files.get('addons/'+x[len(own):]),True) if x.startswith(own) else (self.files.get('include'+x),False)
    def inline(self,p,stack=()):
        if p in self.cache: return self.cache[p]
        out=[]
        # comments first: an #include or a lone quote in one must not count
        t=re.sub(r'"(?:[^"\n]|"")*"|//[^\n]*|/\*.*?\*/',lambda m:m[0] if m[0][0]=='"' else '\n'*m[0].count('\n'),p.read_text(encoding='utf-8',errors='replace').lstrip('\ufeff'),flags=re.S)
        t=re.sub(r'(?m)^([ \t]*#define[ \t]+\w+(?:\([^)]*\))?[ \t]*)##|##([ \t]*)$',r'\1\2',t)  # Arma allows ## at the ends of a macro, cpp doesn't
        for l in t.split('\n'):
            m=re.match(r'\s*#\s*include\s+["<]([^">]+)[">]',l)
            if not m: out.append(l);continue
            q,own=self.find(p,m[1])
            if q: self.used.add(q)
            if q and q not in stack: out.append(self.inline(q,stack+(p,)))
            elif not q and own and self.addons in p.parents: self.say('MISSING INCLUDE',self.rel(p),m[1])
        t='\n'.join(out);self.cache[p]=t;return t
    def expand(self,f,s):
        r=subprocess.run(['cpp','-P','-w','-undef'],input=s,capture_output=True,text=True)
        for l in r.stderr.split('\n'):  # Arma allows a lone # and any ## in a macro
            if 'error:' in l and 'not followed by a macro parameter' not in l and 'valid preprocessing token' not in l: self.say('PREPROCESSOR',f,l.split('error:')[1].strip());break
        return r.stdout

def parse(t):
    """[('class', name, parent, body) | ('forward', name) | ('value', name, tokens)]"""
    k=TOKEN.findall(t);i=0
    def body():
        nonlocal i
        L=[]
        while i<len(k) and k[i]!='}':
            if k[i]==';': i+=1;continue
            if k[i]=='class':
                n=k[i+1];i+=2;p=None
                if k[i]==':': p=k[i+1];i+=2
                if k[i]=='{': i+=1;b=body();i+=1;L.append(('class',n,p,b))
                else: L.append(('forward',n))
                continue
            n=k[i];i+=1
            if n in('delete','enum'):
                while i<len(k) and k[i]!=';': i+=1
                continue
            while i<len(k) and k[i] in('[',']','+'): i+=1
            if i>=len(k) or k[i]!='=':
                while i<len(k) and k[i] not in(';','}'): i+=1
                continue
            i+=1;v=[];d=0
            while i<len(k) and not(d==0 and k[i] in(';','}')): d+=(k[i]=='{')-(k[i]=='}');v.append(k[i]);i+=1
            L.append(('value',n.lower(),v))
        return L
    out=[]
    while i<len(k): out+=body();i+=1
    return out
text=lambda v:''.join(v).strip('"')
classes=lambda b:[x for x in b if x[0]=='class']
values=lambda b:{x[1]:text(x[2]) for x in b if x[0]=='value'}

def check(mod,own,skip):
    say=mod.say;known=set();vehicles={};listed={};groups=[];other=set();shown=0;count=0
    for f,t in mod.text.items():
        s=re.sub(r'"(?:[^"]|"")*"','""',t);d=s.count('{')-s.count('}')
        if d: say('BRACES',f,f'{abs(d)} {"not closed" if d>0 else "too many closed"}')
        for m in re.finditer(r'\}\s*(?=class\s|\w+\s*(?:\[\])?\s*=)',s): say('MISSING ;',f,'before',s[m.end():m.end()+40].split('\n')[0])
        known|={c.lower() for c in re.findall(r'class\s+(\w+)\s*(?::\s*\w+\s*)?\{',s)}
        try: tree=parse(t)
        except (IndexError,RecursionError): say('UNREADABLE',f);continue
        for _,n,_,b in classes(tree):
            if n.lower()=='cfgpatches':
                for _,a,_,c in classes(b):
                    for x in c:
                        if x[:2]==('value','units'):
                            for u in x[2]:
                                if u[0]=='"': listed.setdefault(u.strip('"').lower(),(a,f))
            elif n.lower()=='cfgvehicles':
                for _,a,p,c in classes(b): vehicles[a.lower()]=(a,p,f,values(c))
            elif n.lower()=='cfggroups': groups.append((f,b))
    def get(c,k):
        seen=set()
        while c and c.lower() not in seen:
            seen.add(c.lower());r=vehicles.get(c.lower())
            if not r: return None
            if k in r[3]: return r[3][k]
            c=r[1]
    def root(c):
        seen=set()
        while c and c.lower() in vehicles and c.lower() not in seen: seen.add(c.lower());c=vehicles[c.lower()][1]
        return c or ''
    def exists(c,where):
        if c.lower() in known: return
        if c.lower().startswith(own.lower()): say('UNDEFINED',where,c)
        else: other.add(c)
    for c,(n,p,f,v) in sorted(vehicles.items()):
        if v.get('crew'): exists(v['crew'],f'{f} {n} crew')
        if skip and re.search(skip,n) or re.match('module_|logic$',root(n).lower()): continue
        if '2' not in(get(n,'scope'),get(n,'scopecurator')): continue
        shown+=1
        if get(n,'scopecurator')!='2': say('ZEUS scopeCurator = 2 not set',f,n)
        if c not in listed: say('ZEUS not in units[]',f,n)
        crew=get(n,'crew')
        if crew and crew.lower() in vehicles and (get(crew,'scopecurator')!='2' or crew.lower() not in listed): say('ZEUS crew is hidden',f,n,crew)
    for u,(a,f) in listed.items():
        if u.startswith(own.lower()) and u not in vehicles: say('UNDEFINED in units[]',f,a,u)
    def walk(f,b,name):
        nonlocal count
        U=[x for x in classes(b) if re.fullmatch(r'(unit|object)\d+',x[1].lower())]
        if not U:
            for x in classes(b): walk(f,x[3],x[1])
            return
        count+=1
        N=[int(re.sub(r'\D','',x[1])) for x in U]
        if sorted(N)!=list(range(len(N))): say('GROUP NUMBERING',f,name,N)
        for x in U:
            c=values(x[3]).get('vehicle','');exists(c,f'{f} {name}')
            if c.lower() in vehicles and (c.lower() not in listed or get(c,'scopecurator')!='2'): say('ZEUS group has a hidden member',f,name,c)
    for f,b in groups: walk(f,b,'CfgGroups')
    for p in mod.addons.rglob('*.hpp'):
        if p.name.lower()=='cfggroups.hpp' and p not in mod.used: say('NOT INCLUDED, never loads',mod.rel(p))
    return shown,count,other

def main():
    a=argparse.ArgumentParser(description=__doc__,formatter_class=argparse.RawDescriptionHelpFormatter)
    a.add_argument('mod');a.add_argument('--own');a.add_argument('--skip');a.add_argument('-v',action='store_true');a=a.parse_args()
    m=Mod(a.mod);n,g,other=check(m,a.own or m.prefix+'_',a.skip)
    for p in dict.fromkeys(m.problems): print(p)
    print(f'{len(m.text)} configs, {n} units, vehicles and objects, {g} groups, {len(other)} names from other mods or the game, {len(dict.fromkeys(m.problems))} problems')
    if a.v: print(*sorted(other),sep='\n')
    return bool(m.problems)
if __name__=='__main__': sys.exit(main())
