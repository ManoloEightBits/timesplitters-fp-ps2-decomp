#!/usr/bin/env python3
"""The permission test of the game's characters, 64-bit flags and double precision, which m2c shows written out, back into C.

  flag_forms.py FILE.py [--near INSTRUCTIONS] [--only ADDRESS ...] [-w N]

- `if (data_00628E9D != 0xA) { v = 1; if (p->mField18 & k) { } else { goto L; } } else { ... L: v = 0; }` is one inline function that gives 1 or 0, and
  `if (p->state == 1) { test; if (v != 0) goto L; } else { L: A }` is `if (p->state != 1 || allowed(p, k)) { A }` (docs/MATCHING.md).
- `1 << 0x27` is an int and gives nothing: `(s64)1 << 0x27`; `(s64) ((x & bit) != 0) << 0x20 >> 0x20` is another inline function.
- `func_005D07C8(a, b)` and the others of the compiler's library are the operators of `double`; its constants are read from the game.
Tries them on the open drafts, from the converted form, the kept one and the one draft_permute.py saved. Prints what comes nearer, keeps it for
draft_permute.py, and writes the matches to FILE.py for `draft_lab.py try --apply`. The game is read at run time; nothing of it is stored.
"""
import argparse
import itertools
import multiprocessing
import re
import struct
import sys
from concurrent.futures import ProcessPoolExecutor
from pathlib import Path

import closest
import draft_lab
from inline_forms import without_copies

MODE = 'data_00628E9D'
P = r'(?:\(\(\w+ \*\)\(?\w+\)?\)|\w+)->mField'
GETTER = re.compile(r'if \(%s (?P<op>[!=]=) 0xA\)\s*\{\s*(?P<v>\w+) = (?:\(\w+\) ?)?(?P<a>%s1[08]);\s*\}\s*else\s*\{\s*(?P=v) = (?:\(\w+\) ?)?(?P<b>%s1[08]);\s*\}' % (MODE, P, P))
TEST = re.compile(r'if \(%s != 0xA\)\s*\{\s*(?P<v>\w+) = 1;\s*if \((?P<a>%s18) & (?P<k>[^\n]+)\)\s*\{\s*\}\s*else\s*\{\s*goto (?P<l>block_\w+);\s*\}\s*\}\s*else\s*\{\s*(?P=v) = 1;\s*'
                  r'if \(!\((?P<b>%s10) & (?P=k)\)\)\s*\{\s*(?P=l):\s*(?P=v) = 0;\s*\}\s*\}' % (MODE, P, P))
READ_TEST = re.compile(r'(?P<x>\w+) = (?P<g>\(%s [^;]*\));\s*(?P<v>\w+) = 0;\s*if \((?P=x) & (?P<k>[^\n]+)\)\s*\{\s*(?P=v) = 1;\s*\}' % MODE)
READ_TEST_1 = re.compile(r'(?P<x>\w+) = (?P<g>\(%s [^;]*\));\s*(?P<v>\w+) = 1;\s*if \(!\((?P=x) & (?P<k>[^\n]+)\)\)\s*\{\s*(?:block_\w+:\s*)?(?P=v) = 0;\s*\}' % MODE)
READ_TEST_2 = re.compile(r'(?P<x>\w+) = (?P<g>\(%s [^;]*\));\s*(?P<v>\w+) = 1;\s*if \((?P=x) & (?P<k>[^\n]+)\)\s*\{\s*\}\s*else\s*\{\s*goto block_\w+;\s*\}' % MODE)
TRUNCATED = re.compile(r'\(\(s64\) \(\((.+?)\) << 0x20\) >> 0x20\)')
SHIFT = re.compile(r'(?<![\w)])(-?)(0x[0-9A-Fa-f]+|\d+)U? << (0x[0-9A-F]+|\d+)\b')
OPERATORS = {'func_005D04B8': '+', 'func_005D0510': '-', 'func_005D0578': '*', 'func_005D07C8': '/'}
CASTS = {'func_005D0AE8': 'f32', 'func_005D0A18': 's32', 'func_005D0968': 'double', 'func_005D01B8': 'double'}
DOUBLES = re.compile(r'\b(%s|func_005D0918)\(' % '|'.join([*OPERATORS, *CASTS]))


def closing(text, at):
    """The index after the bracket that closes the one at `at`."""
    pair = {'(': ')', '{': '}'}[text[at]]
    depth = 0
    for i in range(at, len(text)):
        depth += (text[i] == text[at]) - (text[i] == pair)
        if not depth:
            return i + 1
    raise ValueError('brackets')


def laid_out(text):
    """The function with each line under its braces, which the rules of mutations.py go by."""
    out, depth = [], 0
    for line in (x.strip() for x in text.split('\n')):
        depth -= line.startswith('}')
        out.append('' if not line else line if re.match(r'\w+:$', line) else '    ' * depth + line)
        depth += line.count('{') - line.count('}') + line.startswith('}')
    return '\n'.join(out)


def pointer(field):
    return re.sub(r'->mField1[08]$', '', field)


def joined_state(text):
    """`if (S == 1) { v = test; if (v != 0) { goto L; } } else { L: A }` as `if (S != 1 || test) { A }`, and the same with a statement between."""
    pattern = re.compile(r'if \((?P<s>[^\n]+) == 1\)\s*\{\s*(?P<v>\w+) = (?P<t>[^;\n]+);\s*(?P<r>\w+ = [^;\n]+;\s*)?if \((?P=v) != 0\)\s*\{\s*goto (?P<l>block_\w+);\s*\}\s*\}\s*else\s*(?=\{)')
    at = 0
    while m := pattern.search(text, at):
        at = m.start() + 1
        try:
            end = closing(text, m.end())
        except ValueError:
            continue
        inside = text[m.end() + 1:end - 1]
        label = re.match(r'\s*%s:' % m['l'], inside)
        if label and len(re.findall(r'\b%s\b' % m['l'], text)) == 2:
            text = f"{text[:m.start()]}{m['r'] or ''}if ({m['s']} != 1 || {m['t']})\n{{{inside[label.end():]}}}{text[end:]}"
        elif re.match(r'\s*goto (block_\w+);\s*$', inside) and re.search(r'goto (block_\w+);', inside)[1] == m['l']:
            text = f"{text[:m.start()]}{m['r'] or ''}if ({m['s']} != 1 || {m['t']})\n{{\ngoto {m['l']};\n}}{text[end:]}"
    return text


def tests_in_place(text):
    """`v = allowed(...); if (v == 0)` with the call in the condition, when v is not used again before it is set."""
    return re.sub(r'(?m)^( *)(\w+) = (\w+_allowed\([^;\n]*\));\s*if \((\(?)\2 ([!=]=) 0\b', lambda m: f"{m[1]}if ({m[4]}{m[3]} {m[5]} 0", text)


def flags(addr, text):
    """[(text, inline functions)] with the test of the mode as functions or as expressions."""
    name = f'UnkObj{addr:X}'
    read = {True: f'static inline s64 {name}_flags(u8 *p) {{ if ({MODE} == 0xA) {{ return *(s64 *)(p + 0x10); }} return *(s64 *)(p + 0x18); }}\n', False: ''}
    for call, other, place in itertools.product((False, True), (0, 1, 2), (True, False)):
        def getter(m):
            first, second = (m['b'], m['a']) if m['op'] == '!=' else (m['a'], m['b'])
            if pointer(first) != pointer(second) or not first.endswith('10') or not second.endswith('18'):
                return m[0]
            return f"{m['v']} = " + (f"({MODE} == 0xA ? {name}_flags((u8 *){pointer(first)}) : {name}_flags((u8 *){pointer(first)}));" if call else f'({MODE} == 0xA ? {first} : {second});')

        def test(m):
            return f"{m['v']} = {name}_allowed((u8 *){pointer(m['a'])}, {m['k']});" if pointer(m['a']) == pointer(m['b']) else m[0]

        new = TEST.sub(lambda m: test(m) if len(re.findall(r'\b%s\b' % m['l'], text)) == 2 else m[0], text)
        new = GETTER.sub(getter, new)
        if not call:
            for pattern in (READ_TEST_2, READ_TEST, READ_TEST_1):
                new = pattern.sub(lambda m: f"{m['v']} = {name}_allowed((u8 *){pointer(re.search(P + '1[08]', m['g'])[0])}, {m['k']});" if re.search(P + '1[08]', m['g']) else m[0], new)
        if call:
            new = re.sub(r'\(%s == 0xA \? (%s_flags\([^;]*?\)) : \1\)' % (MODE, name), r'\1', new)
        if new == text:
            return
        new = joined_state(new)
        new = tests_in_place(new) if place else new
        first, second = f'*(s64 *)(p + 0x10) & bit', f'*(s64 *)(p + 0x18) & bit'
        body = [f'if (({MODE} == 0xA && ({first})) || ({MODE} != 0xA && ({second}))) {{ return 1; }} return 0;',
                f'if ({MODE} == 0xA) {{ if ({first}) {{ return 1; }} }} else if ({second}) {{ return 1; }} return 0;',
                f'return (({MODE} == 0xA ? *(s64 *)(p + 0x10) : *(s64 *)(p + 0x18)) & bit) ? 1 : 0;'][other]
        inline = (read[call] if f'{name}_flags(' in new else '') + (f'static inline s32 {name}_allowed(u8 *p, s64 bit) {{ {body} }}\n' if f'{name}_allowed(' in new else '')
        yield new, f'extern u8 {MODE};\n{inline}'


def wide(addr, text):
    """[(text, inline function)] with the shifts past 31 bits made of 64, and the truncated tests as a function."""
    new = SHIFT.sub(lambda m: f'{m[1]}(s64){m[2]} << {m[3]}' if int(m[2], 0) << int(m[3], 0) >= 1 << 31 else m[0], text)
    if new != text:
        yield new, ''
    name = f'UnkObj{addr:X}_bit'

    def call(m):
        inside = re.match(r'\(?(.+) & (\(.+\)|\w+)\)? != 0\)?$', m[1].strip())
        return f'{name}({inside[1].lstrip("(")}, {inside[2]})' if inside and inside[1].lstrip('(').count('(') == inside[1].lstrip('(').count(')') else m[0]
    with_call = TRUNCATED.sub(call, new)
    if with_call != new:
        yield with_call, f'static inline s32 {name}(s64 a, s64 b) {{ return (a & b) != 0; }}\n'


def arguments(text):
    out, depth, start = [], 0, 0
    for i, c in enumerate(text):
        depth += (c in '([') - (c in ')]')
        if c == ',' and not depth:
            out.append(text[start:i].strip())
            start = i + 1
    return [*out, text[start:].strip()]


def constant(text, game):
    """A 64-bit constant of the code or of the data as a number of C, or the text itself."""
    m = re.fullmatch(r'data_([0-9A-F]{8})', text)
    if m:
        return repr(struct.unpack('<d', game.read(int(m[1], 16), 8))[0])
    if re.fullmatch(r'[\s0-9A-Fa-fxU<()|]+', text) and re.search(r'\d', text):
        try:
            return repr(struct.unpack('<d', struct.pack('<Q', eval(text.replace('U', '').replace('u', '')) & (1 << 64) - 1))[0])
        except (SyntaxError, struct.error):
            pass
    return text


def doubles(addr, text, decls, game):
    """[(text, declarations)] with the compiler's library calls as operators. The functions that take or give a double are declared so."""
    if not DOUBLES.search(text):
        return
    new = text
    while m := list(DOUBLES.finditer(new))[-1:]:
        m = m[0]
        end = closing(new, m.end() - 1)
        args = arguments(new[m.end():end - 1])
        if m[1] in CASTS and len(args) == 1 and args[0] not in ('', '()'):
            value = f'(({CASTS[m[1]]})({args[0]}))'
        elif m[1] in OPERATORS and len(args) == 2:
            value = f'(({constant(args[0], game)}) {OPERATORS[m[1]]} ({constant(args[1], game)}))'
        elif m[1] == 'func_005D0918' and len(args) == 2 and (c := re.match(r' ([<>=!]=?) 0\b', new[end:])):
            value, end = f'(({constant(args[0], game)}) {c[1]} ({constant(args[1], game)}))', end + c.end()
        else:
            return
        new = new[:m.start()] + value + new[end:]
    taken = {n for n in re.findall(r'\b(func_005C[0-9A-F]{4})\(\(*double\)', new)} | set(re.findall(r'\b(func_005C[0-9A-F]{4})\(\(\(double\)', new))
    out = [d for d in decls if not DOUBLES.search(d) and not any(t in d for t in taken)] + [f'double {t}(double);' for t in sorted(taken)]
    yield new, out
    yield re.sub(r'\bfunc_005CACC0\b', 'floor', new), [d.replace('func_005CACC0', 'floor') for d in out]


def forms(addr, text, decls, game):
    """Every combination that changes something: (text with its inline functions in front, declarations)."""
    for body, types in [(text, decls), *doubles(addr, text, decls, game)]:
        for shifted, bit in [(body, ''), *wide(addr, body)]:
            for new, inline in [(shifted, ''), *flags(addr, shifted)]:
                if new != text:
                    yield f'{inline}{bit}{laid_out(new.strip())}', types


def measure(job):
    cand, starts = job
    tried, best = set(), None
    first = min((closest.distance(cand, b, d)[0] for b, d in starts), default=9999)
    for text, decls in starts:
        for whole, types in forms(cand[0], without_copies(text), decls, draft_lab.W['game']):
            if whole in tried:
                continue
            tried.add(whole)
            try:
                count, lines, _ = closest.distance(cand, whole, types)
            except Exception:  # a form that does not build is only a form less
                continue
            if best is None or (count, len(lines)) < best[:2]:
                best = (count, len(lines), whole, types)
    return cand, first, best, len(tried)


def main():
    ap = argparse.ArgumentParser(description=__doc__.split('\n')[0])
    ap.add_argument('file', type=Path)
    ap.add_argument('--near', type=float, default=9999)
    ap.add_argument('--only', nargs='+', type=lambda x: int(x, 16))
    ap.add_argument('-w', '--workers', type=int, default=10)
    args = ap.parse_args()
    closest.start()
    cands = [c for c in draft_lab.load(0, 100000, set(args.only) if args.only else None)
             if MODE in c[3] or DOUBLES.search(c[3]) or any(int(m[2], 0) << int(m[3], 0) >= 1 << 31 for m in SHIFT.finditer(c[3])) or TRUNCATED.search(c[3])]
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
    print(f'{len(results)} drafts, {sum(bool(r[2]) for r in results)} with a form, {nearer} nearer, {out.count("FORMS[")} match')


if __name__ == '__main__':
    sys.exit(main())
