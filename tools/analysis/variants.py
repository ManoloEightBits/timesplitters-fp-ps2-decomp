#!/usr/bin/env python3
"""Compile many forms of one function in one file and rank them by how close they are to the game's.

  variants.py ADDR [--top N] [--show N] [--limit N] < template.c

The template is the C of the function (with its types and inline functions before it); a choice is written
[[first ## second ## third]], and choices with the same label, [[k: a ## b]], are taken together. [[* a ## b ## c]]
is every order of its parts, a line each. Choices can be nested. The function itself is the last definition of the template; `@` in the name of a type or an inline function is
replaced by the number of the form, for the names that change with a choice. Text before a line `=====` is shared by
all the forms and has no choices. Each line of the report has: words apart, words apart once aligned, words more or less than
the game's, and the choices taken. Nothing is written: add a match with add_funcs.py. Paths from tsfp_paths.py; the
game is read at run time.
"""
import argparse
import difflib
import itertools
import multiprocessing
import re
import sys
from concurrent.futures import ProcessPoolExecutor
from pathlib import Path

sys.path[:0] = [str(Path(__file__).resolve().parent), str(Path(__file__).resolve().parents[1])]
import synth_struct_batch as ssb  # noqa: E402
import verify  # noqa: E402

W = {}
CHOICE = re.compile(r'\[\[((?:(?!\[\[|\]\]).)*)\]\]', re.S)


def expand(text):
    """Every form of the template, as (choices, text)."""
    todo, out = [({}, (), text)], []
    while todo:
        labels, taken, t = todo.pop()
        m = CHOICE.search(t)
        if not m:
            out.append((taken, t))
            continue
        lab = re.match(r'\s*(\w+):(?!:)', m[1])
        body = m[1][lab.end():] if lab else m[1]
        parts = [x.strip(' ') for x in body.split('##')]
        if body.startswith('*'):
            parts[0] = parts[0][1:]
            parts = ['\n'.join(x) for x in itertools.permutations(parts)]
        name = lab[1] if lab else None
        picks = [labels[name]] if name in labels else range(len(parts))
        for n in reversed(picks):
            new = dict(labels, **{name: n}) if name else labels
            more = taken if name in labels else taken + ((f'{name}={n}' if name else str(n)),)
            todo.append((new, more, t[:m.start()] + parts[n] + t[m.end():]))
    return out


def norm(words):
    return [w >> 26 if w >> 26 not in (0, 17) else (w >> 26, w & 63) for w in words]


def job(chunk):
    """Compile some forms together; a form that does not compile is reported and the rest are tried one by one."""
    head, forms, addr, tag = chunk
    r = ssb.REPO
    src = r_src = verify.BUILD / f'_va_{addr:X}_{tag}.c'
    obj = src.with_suffix('.o')
    text = head + '\n'
    for n, (_, t) in forms:
        t = t.replace('@', str(n))
        last = [m for m in re.finditer(r'(?m)^(?!static|typedef|extern|struct)[\w *]*?\b(\w+)\([^;{}]*\)\s*\{', t)][-1]
        text += t[:last.start(1)] + f'vv{n}_' + t[last.end(1):] + '\n'
    src.write_text(text)
    res = []
    try:
        verify.compile_source(src.relative_to(r), obj.relative_to(r), compiler=verify.pick_compiler(addr=addr),
                              cflags=verify.cflags_for_addr(addr), cwd=r)
        for name, _, w, notes in verify.object_functions(obj):
            m = re.match(r'vv(\d+)_$', name)
            if not m:
                continue
            d, _, th = verify.compare_function(W['game'], addr, w, notes, W['addresses'])
            sm = difflib.SequenceMatcher(None, norm(w), norm(th), autojunk=False)
            far = max(len(w), len(th)) - sum(b.size for b in sm.get_matching_blocks())
            res.append((len(d) + abs(len(w) - len(th)), far, len(w) - len(th), int(m[1]), ''))
            if W.get('keep') == int(m[1]):
                W['pair'] = (w, th)
    except verify.VerifyError as e:
        if len(forms) > 1:
            for f in forms:
                res += job((head, [f], addr, f'{tag}_{f[0]}'))
        else:
            err = next((x for x in str(e).splitlines() if re.search(r':\d+: (?!warn)', x)), str(e))
            res.append((99999, 99999, 0, forms[0][0], err[-150:]))
    finally:
        for q in (r_src, obj, src.with_suffix('.s')):
            q.unlink(missing_ok=True)
    return res


def difference(addr, ours, game, most):
    import rabbitizer

    def dis(words):
        cat = rabbitizer.InstrCategory.R5900
        return [rabbitizer.Instruction(x, vram=addr + 4 * n, category=cat).disassemble() for n, x in enumerate(words)]

    a, b, lines = dis(ours), dis(game), []
    for op, i, i2, j, j2 in difflib.SequenceMatcher(None, norm(ours), norm(game), autojunk=False).get_opcodes():
        for k in range(max(i2 - i, j2 - j)):
            x, y = (a[i + k] if i + k < i2 else ''), (b[j + k] if j + k < j2 else '')
            if op != 'equal' or (x != y and ours[i + k] != game[j + k]):
                lines.append(f'  {4 * (j + k):4X} {" " if op == "equal" else "*"} {x:40} {y}')
    print('offset, * out of place, ours, game (relocated words show as different)')
    print('\n'.join(lines[:most]))


def main():
    ap = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    ap.add_argument('addr', type=lambda x: int(x, 16))
    ap.add_argument('--top', type=int, default=4)
    ap.add_argument('--show', type=int, default=0, help='print the C of the N closest forms')
    ap.add_argument('--limit', type=int, default=20000, help='refuse a template with more forms than this')
    ap.add_argument('--diff', type=int, default=0, metavar='N', help='print N lines of the aligned difference of the closest form')
    args = ap.parse_args()
    verify.enter_sandbox()
    text = sys.stdin.read()
    head, _, body = text.partition('\n=====\n') if '\n=====\n' in text else ('', '', text)
    count = expand(body) if len(CHOICE.findall(body)) < 40 else []
    if not count or len(count) > args.limit:
        sys.exit(f'{len(count)} forms: too many, or none')
    W.update(game=verify.GameImage(ssb.SLUS), addresses=ssb.load_addresses())
    forms = list(enumerate(count))
    step = max(1, min(40, len(forms) // verify.default_jobs() + 1))
    chunks = [(head, forms[i:i + step], args.addr, i) for i in range(0, len(forms), step)]
    with ProcessPoolExecutor(verify.default_jobs(), multiprocessing.get_context('fork')) as pool:
        res = sorted(itertools.chain.from_iterable(pool.map(job, chunks)))
    bad = [x for x in res if x[4]]
    good = [x for x in res if not x[4]]
    print(f'{len(forms)} forms, {sum(not x[0] for x in good)} match, {len(bad)} do not compile')
    if bad:
        print('  ', bad[0][4])
    near = sorted(good, key=lambda x: (x[1], x[0]))
    for title, rows in (('fewest words apart', good), ('closest once aligned', near)):
        print(title)
        for a, b, c, n, _ in rows[:args.top]:
            print(f'  {a:5} {b:4} {c:+4}  {" ".join(forms[n][1][0])}')
    for x in near[:args.show]:
        print(f'--- {x[:3]}\n{forms[x[3]][1][1]}')
    if args.diff and near:
        W['keep'] = near[0][3]
        job((head, [forms[near[0][3]]], args.addr, 'diff'))
        difference(args.addr, *W['pair'], args.diff)


if __name__ == '__main__':
    main()
