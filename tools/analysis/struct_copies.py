#!/usr/bin/env python3
"""The copies m2c leaves as M2C_COPY16 and M2C_UNALIGNED32, as assignments of structures; and its divisions by powers of two.

  struct_copies.py FILE.py [--only ADDRESS ...] [-w N]

- `do { M2C_COPY16(a, b); b += 0x10; a += 0x10; } while (b != end); M2C_COPY12(a, b);` is `*a = *b;` of a structure of words, whose size the end gives;
- `M2C_UNALIGNED32(x)` is a member of a packed structure;
- `((x >= 0) ? x : (x + 0x1F)) >> 5` is `x / 32`, and x less that, shifted back, is `x % 32`.
Tries them on the open drafts with words, doublewords or bytes as members. Prints the distances, keeps the forms that come nearer for draft_permute.py
(the compiler takes M2C_COPY16 for a call, so no search could match them), and writes the matches to FILE.py for `draft_lab.py try --apply`.
The game is read at run time; nothing of it is stored.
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
from flag_forms import arguments, closing, flags, laid_out

COPY = re.compile(r'\bM2C_COPY(4|8|12|16)\(')
LOOP = re.compile(r'\bdo\s*\{\s*(?P<body>M2C_COPY16\([^{}]*?)\}\s*while \((?P<x>[^;]*?) != (?P<e>[^;]*)\);')
STEP = re.compile(r'(\w+) \+= \(?(0x10|16|4|2|8)\)?;')
MEMBERS = {'word': ('s32', 4), 'double': ('s64', 8), 'byte': ('u8', 1)}


def place(text):
    """(base, offset) of an address written as a sum with constants."""
    text = re.sub(r'\((?:u8|s8|char|void|s32|u32|f32)(?: \*+)?\) ?', '', text).replace('(', '').replace(')', '').strip()
    parts = [x.strip() for x in text.split(' + ')]
    numbers = [int(x, 0) for x in parts if re.fullmatch(r'0x[0-9A-Fa-f]+|\d+', x)]
    return ' + '.join(sorted(x for x in parts if not re.fullmatch(r'0x[0-9A-Fa-f]+|\d+', x))), sum(numbers)


def value_before(text, name, at):
    """What a local was last given before a place of the text."""
    found = list(re.finditer(r'(?m)^ *%s = ([^;]+);' % re.escape(name), text[:at]))
    return found[-1][1] if found else None


def length(text, m):
    """How many bytes the loop copies, or None."""
    cursor, end = m['x'].strip('() '), m['e']
    cursor = re.sub(r'^\(\w+ \*?\) ?', '', cursor)
    if re.fullmatch(r'\w+', end) and (value := value_before(text, end, m.start())):
        end = value
    base, far = place(end)
    if base == cursor:
        return far
    start = value_before(text, cursor, m.start())
    if start:
        where, near = place(start)
        if where == base:
            return far - near
    return None


def assignment(name, size, to, source, types):
    types.add(size)
    return f'*({name}_s{size} *)({to}) = *({name}_s{size} *)({source});'


def without_loops(addr, text, types):
    name = f'UnkObj{addr:X}'
    at = 0
    while m := LOOP.search(text, at):
        at = m.start() + 1
        size = length(text, m)
        open_at = m.start('body') + m['body'].index('(')
        to, source = arguments(text[open_at + 1:closing(text, open_at) - 1])
        rest = text[closing(text, open_at):m.end('body')].lstrip('; \n')
        left = STEP.sub('', rest).strip()
        if not size or size < 16 or size % 16 or size > 0x4000:
            continue
        end, a, b = m.end(), re.escape(to), re.escape(source)
        tail = text[end:]
        for pattern, more in ((r'\s*M2C_COPY12\(%s, %s\);' % (a, b), 12), (r'\s*M2C_COPY8\(%s, %s\);' % (a, b), 8), (r'\s*M2C_COPY4\(%s, %s\);' % (a, b), 4),
                              (r'\s*[^;\n]*%s\)?->mField00 = [^;\n]*%s\)?->mField00;\s*[^;\n]*%s\)?->mField08 = [^;\n]*%s\)?->mField08;' % (a, b, a, b), 12),
                              (r'\s*[^;\n]*%s\)?->mField00 = [^;\n]*%s\)?->mField00;\s*[^;\n]*%s\)?->mField04 = [^;\n]*%s\)?->mField04;' % (a, b, a, b), 8),
                              (r'\s*\*%s = (?:\(\w+ \*?\) ?)?\*%s;' % (a, b), 4), (r'\s*[^;\n]*%s\)?->mField00 = [^;\n]*%s\)?->mField00;' % (a, b), 4)):
            if t := re.match(pattern, tail):
                size, end = size + more, end + t.end()
                break
        text = f'{text[:m.start()]}{assignment(name, size, to, source, types)}\n{left}{text[end:]}'
    return text


def joined(addr, text, types):
    """The copies that are left, one structure each, with the ones in a row through the same two pointers made one."""
    name = f'UnkObj{addr:X}'
    while m := COPY.search(text):
        open_at = m.end() - 1
        end = closing(text, open_at)
        to, source = arguments(text[open_at + 1:end - 1])
        size = int(m[1])
        first, second = place(to), place(source)
        while True:
            n = re.match(r';\s*M2C_COPY(4|8|12|16)\(', text[end:])
            if not n:
                break
            far = closing(text, end + n.end() - 1)
            pair = arguments(text[end + n.end():far - 1])
            if place(pair[0]) != (first[0], first[1] + size) or place(pair[1]) != (second[0], second[1] + size):
                break
            size, end = size + int(n[1]), far
        text = f'{text[:m.start()]}{assignment(name, size, to, source, types)[:-1]}{text[end:]}'
    return text


def packed(addr, text):
    """M2C_UNALIGNED32(x) and the like through a packed structure."""
    used = set()
    while m := re.search(r'\bM2C_UNALIGNED(16|32|64)\(', text):
        end = closing(text, m.end() - 1)
        used.add(m[1])
        text = f'{text[:m.start()]}((UnkObj{addr:X}_p{m[1]} *)&({text[m.end():end - 1]}))->at{text[end:]}'
    return text, ''.join(f'typedef struct {{ s{n} at; }} __attribute__((packed)) UnkObj{addr:X}_p{n};\n' for n in sorted(used))


def divisions(text):
    operand = r'(?P<x>\w+|\((?:[^()]|\([^()]*\))*\))'
    half = r'(?:\(s32\) )?\(\((?:%s) >= 0\) \? (?P=x) : \((?P=x) \+ (?P<m>0x\w+|\d+)\)\) >> (?P<k>\d+)' % operand

    def rest(m):
        return f"({m['x']} % {1 << int(m['k'])})" if int(m['m'], 0) == (1 << int(m['k'])) - 1 and m['k'] == m['j'] else m[0]

    def quotient(m):
        return f"({m['x']} / {1 << int(m['k'])})" if int(m['m'], 0) == (1 << int(m['k'])) - 1 else m[0]
    text = re.sub(r'\(?(?P<y>\w+) - \(\(\(?%s\)?\)? << (?P<j>\d+)\)\)?' % half, lambda m: rest(m) if m['y'] == m['x'] else m[0], text)
    return re.sub(r'\(%s\)' % half, quotient, text)


def forms(addr, text, decls):
    """[(text with its types in front, declarations)]"""
    types = set()
    try:
        new, packs = packed(addr, joined(addr, without_loops(addr, text, types), types))
    except ValueError:
        return
    new = divisions(new)
    if new == text:
        return
    for kind in ('word', 'double', 'byte') if types else ('word',):
        member, size = MEMBERS[kind]
        if any(n % size for n in types):
            continue
        head = ''.join(f'typedef struct {{ {member} v[{n // size}]; }} UnkObj{addr:X}_s{n};\n' for n in sorted(types))
        for flagged, inline in itertools.chain([(new, '')], flags(addr, new)):
            yield f'{head}{packs}{inline}{laid_out(flagged.strip())}', decls


def measure(job):
    cand, starts = job
    best, first = None, min((closest.distance(cand, b, d)[0] for b, d in starts), default=9999)
    for text, decls in starts:
        for whole, types in forms(cand[0], text, decls):
            try:
                count, lines, _ = closest.distance(cand, whole, types)
            except Exception:  # a form that does not build is only a form less
                continue
            if best is None or (count, len(lines)) < best[:2]:
                best = (count, len(lines), whole, types)
    return cand, first, best


def main():
    ap = argparse.ArgumentParser(description=__doc__.split('\n')[0])
    ap.add_argument('file', type=Path)
    ap.add_argument('--only', nargs='+', type=lambda x: int(x, 16))
    ap.add_argument('-w', '--workers', type=int, default=10)
    args = ap.parse_args()
    closest.start()
    cands = [c for c in draft_lab.load(0, 100000, set(args.only) if args.only else None) if 'M2C_' in c[3] or re.search(r'>= 0\) \? [^;]*\)\) >> ', c[3])]
    jobs = [(c, [(b, list(d)) for b, d in {(x[3], tuple(x[4])) for x in (c, closest.with_kept(c))}]) for c in cands]
    with ProcessPoolExecutor(args.workers, multiprocessing.get_context('fork')) as pool:
        results = list(pool.map(measure, jobs))
    out, nearer, build, broken = 'FORMS = {}\n', 0, 0, []
    for cand, first, best in sorted(results, key=lambda r: r[2][0] if r[2] else 99999):
        if best and best[0] >= 9999:
            broken.append(f'{cand[0]:08X}')
        if not best or best[0] >= first:
            continue
        nearer += 1
        build += first >= 9999
        print(f"{cand[0]:08X} {'MATCH' if not best[0] else 'nearer'}  {first:g} -> {best[0]:g} of {cand[1] // 4}")
        if best[0]:
            closest.keep(cand, list(best[:2]), best[2], best[3])
        else:
            out += f'FORMS[0x{cand[0]:08X}] = lambda _: [({best[2]!r}, {best[3]!r})]\n'
    args.file.write_text(out)
    print(f'{len(results)} drafts, {nearer} nearer, {build} of them build for the first time, {out.count("FORMS[")} match; still do not build: {len(broken)} {" ".join(broken[:12])}')


if __name__ == '__main__':
    sys.exit(main())
