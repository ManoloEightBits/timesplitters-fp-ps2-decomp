#!/usr/bin/env python3
"""Two inline functions of the game that m2c shows written out, back into calls: a sound started at a position and a packet of the DMA chain.

  inline_forms.py FILE.py [--near INSTRUCTIONS] [--only ADDRESS ...] [-w N]

Sounds: `func_00111B00(&block); block.field = value; ...; func_00111A00(&block);` becomes `play(id, pos, ...)`. Packets: the stores of a tag
through `gfxtag` (data_0076E90C) and its advance become `ref(count, at, vif0, vif1)`, and a second tag of 0x10000000 `cnt(...)`. Patterns in
docs/MATCHING.md. Tries them on the open drafts within so many instructions (30), from the converted form, the kept one and the one
draft_permute.py saved, with the fields in several orders. Prints what comes nearer, saves it for draft_permute.py, and writes the matches to
FILE.py for `draft_lab.py try --apply`. The game is read at run time; nothing of it is stored.
"""
import argparse
import itertools
import multiprocessing
import re
import sys
from concurrent.futures import ProcessPoolExecutor
from pathlib import Path

import closest
import draft_lab

INIT, START, CHAIN = 'func_00111B00', 'func_00111A00', 'data_0076E90C'
COPY = re.compile(r'(?m)^ *__typeof__\((?P<v>[^;\n]*)\) (?P<n>tmp\d+) = (?P=v);\n')
FIELD = re.compile(r'(\*\((?:f32|s32|u32|void \*) ?\*\)&)?%s\.mField([0-9A-F]{2}) (\|?=) (.*);$')
POSITION = ('1C', '20', '24')


def without_copies(text):
    """The search's `__typeof__(x) tmp1 = x;` put back as x."""
    while m := COPY.search(text):
        text = text[:m.start()] + re.sub(r'\b%s\b' % m['n'], lambda _: m['v'], text[m.end():])
    return text


def blocks(text):
    """[(start, end, block, {field: (operator, value)}, statements between that are not fields, result)] of each sound."""
    out = []
    for m in re.finditer(r'(?m)^( *)%s\(&(\w+)\);\n' % INIT, text):
        fields, rest, at = {}, [], m.end()
        while True:
            end = text.index('\n', at) + 1 if '\n' in text[at:] else len(text)
            line = text[at:end].strip()
            if START + ')(&' + m[2] in line or f'{START}(&{m[2]})' in line:
                call = re.match(r'(.*?)(?:\(\([^;]*\)%s\)|%s)\(&\w+\);$' % (START, START), line)
                if call:
                    out.append((m.start(), end, m[2], fields, rest, call[1]))
                break
            f = re.match(FIELD.pattern % m[2], line)
            if f and f[2] not in fields:
                fields[f[2]] = (f[3], f[4])
            elif re.match(r'[\w*(][^{}]*;$', line) and m[2] not in line and not re.match(r'(return|goto|break|if|for|while)\b', line):
                rest.append(line)
            else:
                break
            at = end
    return out


def pointer_of(values):
    """The one pointer the three coordinates are read through, or None."""
    m = [re.match(r'\(?(?:\(f32\) )?(.*)->mField([0-9A-F]+)\)?$', v) for v in values]
    if all(m) and len({x[1] for x in m}) == 1 and [int(x[2], 16) - int(m[0][2], 16) for x in m] == [0, 4, 8]:
        return f'(f32 *)&{m[0][1]}->mField{m[0][2]}'
    m = [re.match(r'(\w+)\[(\d+)\]$', v) for v in values]
    if all(m) and len({x[1] for x in m}) == 1 and [int(x[2]) - int(m[0][2]) for x in m] == [0, 1, 2]:
        return f'(f32 *)&{m[0][1]}[{m[0][2]}]'
    return None


def split_pointer(text, fields):
    """Coordinates read partly through `t = p + 0x64;`: written all through p."""
    values = [fields[f][1] for f in POSITION]
    out = []
    for v in values:
        m = re.match(r'\(\(\w+ \*\)(\w+)\)->mField([0-9A-F]+)$', v)
        if not m:
            return values
        name, offset = m[1], int(m[2], 16)
        s = re.search(r'\b%s = \(*(?:\(u8 \*\))?(\w+)\)? \+ (0x[0-9A-Fa-f]+|\d+);' % name, text)
        s = s or re.search(r'\b%s = (?=0x)()(0x[0-9A-Fa-f]+) \+ \(*(?:\(u8 \*\))?(\w+)\)*;' % name, text)
        if s:
            name, offset = s[1] or s[3], offset + int(s[2], 0)
        out.append((name, offset))
    if len({n for n, _ in out}) == 1 and [o - out[0][1] for _, o in out] == [0, 4, 8]:
        return f'(f32 *)((u8 *){out[0][0]} + 0x{out[0][1]:X})'
    return values


def packets(text):
    """[(start, end, [(count or word, at, vif0, vif1)], other statements)] of each run of stores through gfxtag. Lines, not expressions."""
    lines, out, i = text.split('\n'), [], 0
    while i < len(lines):
        if CHAIN not in lines[i] or '=' not in lines[i] or '{' in lines[i]:
            i += 1
            continue
        first, alias, base, fields, rest, moved = i, {CHAIN: 0}, 0, {}, [], None
        while i < len(lines) and moved is None:
            line = lines[i].strip()
            store = re.match(r'(?:\*\([\w ]+ ?\*+\)&)?\(\(\w+ \*\)\(?(\w+)\)?\)->(?:mField([0-9A-F]+)|(\w+)) = (.*);$', line)
            store = store or re.match(r'(?:\*\([\w ]+ ?\*+\)&)?(\w+)->(?:mField([0-9A-F]+)|(\w+)) = (.*);$', line)
            copy = re.match(r'(?:void \*)?(\w+) = (?:(0x[0-9A-F]+) \+ )?\(?(?:\(\w+ \*\))?(\w+)\)?(?: \+ \(*(0x[0-9A-F]+)\)*)?;$', line)
            step = re.match(CHAIN + r' \+= \(*(0x[0-9A-F]+)\)*;$', line)
            if store and store[1] in alias and store[2]:
                fields[alias[store[1]] + int(store[2], 16)] = store[4]
            elif step:
                moved = base + int(step[1], 16)
            elif copy and copy[3] in alias:
                at = alias[copy[3]] + int(copy[2] or copy[4] or '0', 16)
                if copy[1] == CHAIN:
                    moved = at
                else:
                    alias[copy[1]] = at
            elif re.match(r'[\w*(][^{}]*;$', line) and CHAIN not in line and not re.match(r'(return|goto|break|if|for|while)\b', line):
                rest.append(line)
            else:
                break
            i += 1
        while moved and i < len(lines):  # stores after the advance
            m = re.match(r'\(\(\w+ \*\)(\w+)\)->mField([0-9A-F]+) = (.*);$', lines[i].strip())
            if not m or m[1] not in alias or m[1] == CHAIN:
                break
            fields[alias[m[1]] + int(m[2], 16)] = m[3]
            i += 1
        if moved and moved % 16 == 0:
            tags = []
            for n in range(0, moved, 16):
                value = [fields.get(n + k) for k in (0, 4, 8, 12)]
                op = fields.get(n + 3)
                if None in value or n and op or not n and op not in (None, '0x30', '(0x30)'):
                    break
                tags.append(('ref' if op else 'cnt', *value))
            if len(tags) == moved // 16:
                out.append((first, i, tags, rest))
        i = max(i, first + 1)
    return lines, out


def packet_forms(addr, text):
    """[(text, inline functions)]: the packets of the draft as calls, or written out in order through a tag structure."""
    lines, found = packets(text)
    if not found:
        return
    kind = f'UnkObj{addr:X}_tag'
    head = (f'typedef struct {kind}\n{{\n    union {{ struct {{ u16 count; u8 pad02; u8 op; }}; u32 word; void *next; }};\n    void *at;\n'
            f'    s32 vif0;\n    s32 vif1;\n}} {kind};\n')
    tag = f'(({kind} *){CHAIN})->'
    for order in (('at', 'vif0', 'vif1', 'first'), ('first', 'at', 'vif0', 'vif1'), ('at', 'first', 'vif0', 'vif1'), ('first', 'vif0', 'at', 'vif1')):
        for style in ('call', 'written'):
            for rest_first in (True, False):
                new, used = list(lines), set()
                for start, end, tags, rest in reversed(found):
                    pad, code = re.match(r' *', lines[start])[0], []
                    for what, first, at, vif0, vif1 in tags:
                        used.add(what)
                        at = at if at.startswith('&') else f'(void *)({at})'
                        if style == 'call':
                            code.append(f'UnkObj{addr:X}_{what}({first}, {at}, {vif0}, {vif1});')
                        else:
                            values = dict(first=('count' if what == 'ref' else 'word', first), at=('at', at), vif0=('vif0', vif0), vif1=('vif1', vif1))
                            code += [f'{tag}op = 0x30;'] * (what == 'ref') + [f'{tag}{values[k][0]} = {values[k][1]};' for k in order] + [f'{CHAIN} += 0x10;']
                    new[start:end] = [pad + x for x in (rest + code if rest_first else code + rest)]
                inline = head
                for what in sorted(used) if style == 'call' else ():
                    values = dict(first='count' if what == 'ref' else 'word', at='at', vif0='vif0', vif1='vif1')
                    body = [f'{tag}op = 0x30;'] * (what == 'ref') + [f"{tag}{values[k]} = {'first' if k == 'first' else k};" for k in order]
                    inline += (f'\nstatic inline void UnkObj{addr:X}_{what}(u32 first, void *at, s32 vif0, s32 vif1)\n{{\n    ' + '\n    '.join(body)
                               + f'\n    {CHAIN} += 0x10;\n}}\n')
                yield '\n'.join(new), inline


def sound_forms(addr, text, result):
    """[(text, inline functions)]: every sound of the draft as a call. `result`: whether func_00111A00 is declared to return something."""
    found = blocks(text)
    if not found or any('00' not in b[3] for b in found):
        return
    for order in range(6):
        for by_value in (False, True):
            new, inlines, ok = text, {}, True
            for start, end, name, fields, rest, left in reversed(found):
                pos = [f for f in POSITION if f in fields]
                params, args, lines = ['s32 id'], [fields['00'][1]], {'00': 'block.mField00 = id;'}
                if len(pos) == 3:
                    values = split_pointer(text, fields)
                    pointer = values if isinstance(values, str) else pointer_of([v for v in values])
                    if pointer and not by_value:
                        params.append('f32 *pos')
                        args.append(pointer)
                        lines['pos'] = '\n    '.join(f'block.mField{f} = pos[{i}];' for i, f in enumerate(POSITION))
                    else:
                        params += ['f32 x', 'f32 y', 'f32 z']
                        args += [fields[f][1] for f in POSITION]
                        lines['pos'] = '\n    '.join(f'block.mField{f} = {v};' for f, v in zip(POSITION, 'xyz'))
                elif pos or by_value:
                    ok = False
                    break
                for f, (op, value) in fields.items():
                    if f in ('00', *POSITION):
                        continue
                    if op == '|=' or f in ('10', '28'):
                        if re.search(r'[a-z]\w*', re.sub(r'0x[0-9A-Fa-f]+|\d[\w.+-]*', '', value)):
                            params.append(f's32 v{f}')
                            args.append(value)
                            value = f'v{f}'
                        lines[f] = f'block.mField{f} {op} {value};'
                    else:
                        params.append(f"{'s32' if f in ('04', '0C') else 'f32'} v{f}")
                        args.append(value)
                        lines[f] = f'block.mField{f} = v{f};'
                keys = [k for k in lines if k not in ('00', '28', 'pos')]
                here = [k for k in ([['00', '28', *keys, 'pos'], ['28', '00', 'pos', *keys], ['00', '28', 'pos', *keys], ['00', *keys, '28', 'pos'],
                                     ['28', *keys, '00', 'pos'], ['pos', '00', '28', *keys]][order]) if k in lines]
                body = '\n    '.join(lines[k] for k in here)
                kind = re.search(r'(?m)^ *(\w+) %s;$' % name, text)
                if not kind:
                    ok = False
                    break
                code = (f"static inline {'s32' if result else 'void'} {{name}}({', '.join(params)})\n{{{{\n    {kind[1]} block;\n\n    {INIT}(&block);\n    {body}\n"
                        f"    {'return ' if result else ''}{START}(&block);\n}}}}\n")
                used = inlines.setdefault(code, f'UnkObj{addr:X}_play{len(inlines) or ""}')
                pad = re.match(r' *', text[start:])[0]
                call = ''.join(f'{pad}{r}\n' for r in rest) + f"{pad}{left}{used}({', '.join(args)});\n"
                new = new[:start] + call + new[end:]
            if not ok:
                continue
            for _, _, name, *_ in found:
                if len(re.findall(r'\b%s\b' % name, new)) == 1:
                    new = re.sub(r'(?m)^ *\w+ %s;\n' % name, '', new)
            yield new, '\n'.join(code.format(name=used) for code, used in inlines.items())


def measure(job):
    cand, starts = job
    tried, best = set(), None
    first = min((closest.distance(cand, b, d)[0] for b, d in starts), default=999)
    for text, decls in starts:
        text = without_copies(text)
        result = f'void {START}(' not in '\n'.join(decls)
        for new, inline in itertools.chain(sound_forms(cand[0], text, result), packet_forms(cand[0], text)):
            whole = f'{inline}\n{new.lstrip()}'
            if whole in tried:
                continue
            tried.add(whole)
            try:
                count, lines, _ = closest.distance(cand, whole, decls)
            except Exception:  # a form that does not build is only a form less
                continue
            if best is None or (count, len(lines)) < best[:2]:
                best = (count, len(lines), whole, decls)
    return cand, first, best, len(tried)


def main():
    ap = argparse.ArgumentParser(description=__doc__.split('\n')[0])
    ap.add_argument('file', type=Path)
    ap.add_argument('--near', type=float, default=30)
    ap.add_argument('--only', nargs='+', type=lambda x: int(x, 16))
    ap.add_argument('-w', '--workers', type=int, default=10)
    args = ap.parse_args()
    closest.start()
    cands = [c for c in draft_lab.load(0, 100000, set(args.only) if args.only else None) if INIT in c[3] or CHAIN in c[3]]
    saved = {c[0]: c for c in closest.from_saved(99999, {c[0] for c in cands})}
    jobs = []
    for c in cands:
        starts = {(x[3], tuple(x[4])) for x in (c, closest.with_kept(c), saved.get(c[0])) if x}
        jobs.append((c, [(b, list(d)) for b, d in sorted(starts)]))
    with ProcessPoolExecutor(args.workers, multiprocessing.get_context('fork')) as pool:
        results = list(pool.map(measure, jobs))
    out, nearer = 'FORMS = {}\n', 0
    for cand, first, best, tried in sorted(results, key=lambda r: r[1]):
        if not best or first > args.near:
            continue
        if best[0] < first:
            nearer += 1
            print(f"{cand[0]:08X} {'MATCH' if not best[0] else 'nearer'}  {first:g} -> {best[0]:g}  ({tried} forms)")
            if best[0]:
                closest.keep(cand, list(best[:2]), best[2], best[3])
        if not best[0]:
            out += f'FORMS[0x{cand[0]:08X}] = lambda _: [({best[2]!r}, {best[3]!r})]\n'
    args.file.write_text(out)
    print(f'{len(results)} drafts with sounds or packets, {sum(bool(r[2]) for r in results)} with a form, {nearer} nearer, {out.count("FORMS[")} match')


if __name__ == '__main__':
    sys.exit(main())
