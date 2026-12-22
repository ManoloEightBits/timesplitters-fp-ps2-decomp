#!/usr/bin/env python3
"""Try the ways of writing a packet of the DMA chain (data_0076E90C) in the unmatched drafts that add one.

  packet_forms.py [--top 32] [--only ADDR ...]

Each run of stores to a packet, up to the increment of the pointer, is written again through one type: `struct`, `self`
(a struct whose address field has the type of the pointer) and `union`; with the 24 orders of tag, address and the two
VIF codes; with the increment last or before the last store; and, for two packets, with one increment or two. All the
forms of a draft go in one file per type, so the whole search takes about a minute. It prints how many match and the
closest form of the others; nothing is written: add a match with add_funcs.py. Findings in docs/MATCHING.md ("Packets
of the DMA chain"). Paths from tsfp_paths.py; the game is read at run time and nothing of it is stored.
"""
import argparse
import collections
import itertools
import multiprocessing
import re
import sys
from concurrent.futures import ProcessPoolExecutor
from pathlib import Path

sys.path[:0] = [str(Path(__file__).resolve().parent), str(Path(__file__).resolve().parents[1])]
import draft_lab  # noqa: E402
import synth_struct_batch as ssb  # noqa: E402
import verify  # noqa: E402

r = ssb.REPO
W = draft_lab.W

g='data_0076E90C'
C = []  # the drafts, inherited by the workers
FIELD=re.compile(r'^(\s*)\(\((?:struct )?\w+ \*\)(\w+)\)->mField([0-9A-F]+) = (.*);$')
def regroup(body,emit):
    """Rewrite each run of packet stores; emit(packets, count) gives the C of a run ([{offset: value}])."""
    lines=body.split('\n'); out=[]; i=0; runs=0
    while i<len(lines):
        # a run: consecutive lines of one indentation holding packet stores, up to the increment and what follows it
        base={g:0}; pk={}; other=[]; adv=0; j=i; used=False; last=None
        ind=re.match(r'\s*',lines[i])[0]
        while j<len(lines):
            l=lines[j]
            if re.match(r'\s*',l)[0]!=ind or not l.strip() or l.strip()[0] in '{}' or not l.rstrip().endswith(';'): break
            m=FIELD.match(l); t=re.match(rf'^\s*(\w+) = {g}(?: \+ (0x[0-9A-F]+))?;$',l); inc=re.match(rf'^\s*{g} \+= (0x[0-9A-F]+);$',l); inc2=re.match(rf'^\s*{g} = (\w+)(?: \+ (0x[0-9A-F]+))?;$',l)
            if m and m[2] in base and not (adv and m[2]==g):
                off=base[m[2]]+int(m[3],16)
                if off in pk: break
                pk[off]=m[4]; used=True; last=j
            elif t and not adv: base[t[1]]=int(t[2] or '0',16); used=True
            elif inc and not adv: adv=int(inc[1],16); last=j
            elif inc2 and inc2[1] in base and not adv: adv=base[inc2[1]]+int(inc2[2] or '0',16); last=j
            elif adv: break
            elif re.search(rf'\b{g}\b',l): return None,0
            elif used and re.search(r'\bfunc_\w+\(|\w+\(',re.sub(r'\((?:s32|u32|f32|void \*|u8 \*)\)','',l)) : return None,0
            else: other.append((j,l))
            j+=1
        if pk and adv and adv%16==0 and max(pk)<adv and last is not None:
            for k,l in other:
                if k<=last: out.append(l)
            out.append(ind+emit([{o%16:v for o,v in pk.items() if o//16==n} for n in range(adv//16)])); runs+=1; i=last+1
        else: out.append(lines[i]); i+=1
    b='\n'.join(out)
    return (b,runs) if runs else (None,0)
KIND={'union':('u32',),'struct':('u32',),'self':('struct Pk *',)}
def emitter(kind,order,pos,style):
    s='t.' if kind=='union' else ''; cast={'union':'(u32)','struct':'(u32)','self':'(Pk *)'}[kind]
    def one(k,p,b):
        seq=[]
        for x in order:
            if x=='tag':
                if 3 in p: seq.append(f'{b}{s}id = {p[3]};')
                if 0 in p: seq.append(f'{b}{s}qwc = {p[0]};' if 3 in p else (f'{b}w0 = {p[0]};' if kind=='union' else f'*(u32 *)&{b}qwc = {p[0]};'))
            else:
                o={'addr':4,'v0':8,'v1':12}[x]
                if o in p: seq.append(f'{b}{s}{x} = {cast if x=="addr" else ""}({p[o]});')
        return seq
    def emit(ps):
        if any(not p for p in ps) : return '#error'
        if style=='each':
            out=[]
            for p in ps:
                q=one(0,p,f'{g}->'); out+=q[:len(q)-pos]+[f'{g}++;']+[x.replace(f'{g}->',f'{g}[-1].') for x in q[len(q)-pos:]]
        else:
            q=[x for n,p in enumerate(ps) for x in one(n,p,f'{g}[{n}].')]
            out=q[:len(q)-pos]+[f'{g} += {len(ps)};']+[re.sub(rf'{g}\[(\d)\]',lambda m:f'{g}[{int(m[1])-len(ps)}]',x) for x in q[len(q)-pos:]]
        return ' '.join(out)
    return emit
def job(k):
    addr,size,sdef,body,decls,_=C[k]; res=(addr,size,None,None,'',0)
    name=f'func_{addr:08X}'; m=re.search(r'\b(\w+)\(',body); name=m[1]
    vs=[]
    for style in ('sum','each'):
        for order in itertools.permutations(['tag','addr','v0','v1']):
            for pos in (0,1): vs.append((style,order,pos))
    best=None; err=''
    for kind in KIND:
        first,runs=regroup(body,emitter(kind,vs[0][1],0,'sum'))
        if not first: return (addr,size,None,None,'no run',0)
        if '#error' in first: return (addr,size,None,None,'empty packet',0)
        use=vs if '+= 1;' not in first or f'{g} += 2;' in first else [v for v in vs if v[0]=='sum']
        at=KIND[kind][0]
        fl=f'{at}{"" if at[-1]=="*" else " "}addr; u32 v0; u32 v1;'
        h=ssb.block_externs(addr); h=re.sub(rf'(?m)^extern [^;\n]*\b{g};[^\n]*\n?','',h)
        names=set(re.findall(rf'\b({ssb.SYM_NAME})\b',h))|ssb.header_names(h)
        dd=[d for d in decls if g not in d and not set(re.findall(rf'\b({ssb.SYM_NAME})\b',d))&names]
        src='#include "common/types.h"\n'+h+'\n'+(f'typedef union Pk {{ struct {{ u16 qwc; u8 pad; u8 id; {fl} }} t; u32 w0; }} Pk;' if kind=='union' else f'typedef struct Pk {{ u16 qwc; u8 pad; u8 id; {fl} }} Pk;')+f'\nextern Pk *{g};\n{sdef}\n'+'\n'.join(dd)+'\n'
        for n,(style,order,pos) in enumerate(use):
            b,_r=regroup(body,emitter(kind,order,pos,style)); src+=re.sub(rf'\b{name}\(',f'v{n}_(',b,count=1)+'\n'
        s=verify.BUILD/f'_ba_{addr:X}_{kind}.c'; ob=s.with_suffix('.o'); s.write_text(src)
        try:
            verify.compile_source(s.relative_to(r),ob.relative_to(r),compiler=verify.pick_compiler(addr=addr),cflags=verify.cflags_for_addr(addr),cwd=r)
            for fn,_,w,notes in verify.object_functions(ob):
                mm=re.match(r'v(\d+)_$',fn)
                if not mm: continue
                d,_,th=verify.compare_function(W['game'],addr,w,notes,W['addresses']); q=(len(d)+abs(len(w)-len(th)),(kind,)+use[int(mm[1])])
                if best is None or q<best: best=q
        except verify.VerifyError as e: err=next((x for x in str(e).splitlines() if re.search(r':\d+: (?!warn)',x)),str(e))[-130:]
        finally:
            for q in (s,ob,s.with_suffix('.s')): q.unlink(missing_ok=True)
    return (addr,size,best[0] if best else None,best[1] if best else None,err,runs)


def main():
    ap = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    ap.add_argument('--top', type=int, default=32)
    ap.add_argument('--only', nargs='+', type=lambda x: int(x, 16))
    args = ap.parse_args()
    verify.enter_sandbox()
    W.update(game=verify.GameImage(ssb.SLUS), addresses=ssb.load_addresses())
    C.extend(c for c in draft_lab.load() if g in c[3] and (not args.only or c[0] in args.only))
    with ProcessPoolExecutor(verify.default_jobs(), multiprocessing.get_context('fork')) as pool:
        found = list(pool.map(job, range(len(C))))
    ok = [x for x in found if x[2] == 0]
    print(f'{len(found)} drafts, {len(ok)} match, {sum(x[1] for x in ok)} bytes')
    for x in sorted((x for x in found if x[2] is not None), key=lambda x: x[2])[:args.top]:
        print(f'{x[0]:08X} {x[1]} bytes, {x[2]} words apart: {x[3]}')
    print(collections.Counter(re.sub(r"`[^']*'|^.*?: ", 'X ', x[4])[:70] for x in found if x[2] is None).most_common(12))


if __name__ == '__main__':
    main()
