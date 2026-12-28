#!/usr/bin/env python3
"""Takes out of matching functions what a random search left behind, keeping only what their block still matches with.

  tidy_matches.py [ADDR...] [--uncommitted] [-w N]    (no address: every function with one of the marks below)

One step at a time, in this order:
- `*(T *)&p->mField04 = (T)(v);`: the plain store; else the field takes the type T in its structure; else the field and its value do.
- `(__typeof__(x))(v)`: the value alone. `__typeof__(data_X) *p`: the declared type of data_X.
- a `tmpN` used once: its value in its place.
- an unreachable or final `return;`.
What is left needs a person. Run check_all.py afterwards: this compares the instructions, not the data they point to.
"""
import argparse
import multiprocessing
import re
import subprocess
from concurrent.futures import ProcessPoolExecutor

from tsfp_paths import REPO, SLUS
import synth_struct_batch as ssb
import verify

FUNCTION = re.compile(r'(?ms)^[a-z][^;{}\n]*?\b(\w+)\([^;{}]*\)\n\{\n.*?^\}')
PUNNED = re.compile(r'(?m)^( *)\*\(([\w ]+?\*+)\)&(.+?) = (.*);$')
MARKS = re.compile(r'__typeof__|\btmp\d|(?m:^ *\*\([\w ]+\*+\)&.+ = )|return;\n\}')


def closed(text, at):
    """The index after the parenthesis that closes the one at `at`."""
    depth = 0
    for i in range(at, len(text)):
        depth += {'(': 1, ')': -1}.get(text[i], 0)
        if not depth:
            return i + 1
    return len(text)


def bare(value):
    """A value without a cast around all of it and without the parentheses left."""
    m = re.match(r'\([\w ]+?\**\)(?=[\w(*&])', value)
    if m and (value[m.end()] != '(' or closed(value, m.end()) == len(value)) and re.fullmatch(r'[\w>.()*&-]+|\(.*\)', value[m.end():]):
        value = value[m.end():]
    while value.startswith('(') and closed(value, 0) == len(value):
        value = value[1:-1]
    return value


def retyped(text, function, target, typ):
    """The block with the field `target` ends in given another type of the same size in the structures of `function`."""
    m = re.search(r'(?:->|\.)(mField\w+)$', target)
    if not m:
        return
    casts = re.findall(r'\((\w+) \*\)', target)
    root = re.match(r'\(*(\w+)', target)[1]
    local = re.findall(r'(\w+) \**%s\b(?= *[;,=)])' % root, function)
    for name in dict.fromkeys(casts[:1] + local):
        body = re.search(rf'(?s)typedef struct {name}\n\{{\n.*?\}} {name};', text)
        if body and re.search(rf'\b{m[1]};', body[0]):
            sep = '' if typ.endswith('*') else ' '
            yield text.replace(body[0], re.sub(rf'(?m)^    [\w ]+?[ *]+{m[1]};', f'    {typ}{sep}{m[1]};', body[0]))


def steps(text, m):
    """Blocks one step cleaner in the function matched by `m`."""
    f = m[0]

    def put(new, base=text):
        return base.replace(f, new)

    for p in PUNNED.finditer(f):
        typ = p[2][:-1].strip()
        value = bare(p[4])
        for v in dict.fromkeys((value, p[4])):
            new = f[:p.start()] + f'{p[1]}{p[3]} = {v};' + f[p.end():]
            yield put(new)
            for t in retyped(text, f, p[3], typ):
                yield put(new, t)
    for p in re.finditer(r'\(__typeof__\(\w+\)\)', f):
        end = closed(f, p.end()) if f[p.end()] == '(' else p.end()
        inner = f[p.end():end]
        yield put(f[:p.start()] + (bare(inner) if f[end:end + 1] == ';' and f[p.start() - 2:p.start()] == '= ' else inner) + f[end:])
    for p in re.finditer(r'__typeof__\((data_\w+|\w+)\) (\**)(?=\w)', f):
        d = re.search(rf'(?m)^extern ([\w ]+?)( ?\**){p[1]};', text)
        if d:
            yield put(f[:p.start()] + f'{d[1]} {d[2].strip()}{p[2]}' + f[p.end():])
        d = re.search(rf'[(,] ?([\w ]+?)( ?\**)\b{p[1]}\b', f[:f.index("{")]) or re.search(rf'(?m)^    ([\w ]+?)( ?\**)\b{p[1]}\b(?: =.*)?;', f)
        if d:
            yield put(f[:p.start()] + f'{d[1]} {d[2].strip()}{p[2]}' + f[p.end():])
    for p in re.finditer(r'(?m)^ +[\w ]+?[ *]+(tmp\d+) = (.*);\n', f):
        rest = f[p.end():]
        if len(re.findall(rf'\b{p[1]}\b', rest)) == 1:
            value = p[2] if re.fullmatch(r'\w+|\w+\([^()]*\)', p[2]) else f'({p[2]})'
            yield put(f[:p.start()] + re.sub(rf'\b{p[1]}\b', lambda _: value, rest))
    if f.endswith('\n    return;\n}'):
        yield put(f[:-len('    return;\n}')] + '}')


def tidy(job):
    """(block, steps taken, functions of `names` that still have a mark), after rewriting the block."""
    path, names = job
    game, addresses = verify.GameImage(SLUS), ssb.load_addresses()
    text, taken = ssb.address_names(path.read_text()), 0
    for name in names:
        seen, moved = set(), True
        while moved:
            moved = False
            m = next(x for x in FUNCTION.finditer(text) if x[1] == name)
            for trial in steps(text, m):
                if trial == text or trial in seen:
                    continue
                seen.add(trial)
                if not ssb.broken_in_block(trial, addresses[name], name, game, addresses):
                    text, moved, taken = trial, True, taken + 1
                    break
    if taken:
        path.write_text(ssb.real_names(text).rstrip('\n') + '\n')
    return path.name, taken, [x[1] for x in FUNCTION.finditer(text) if x[1] in names and MARKS.search(x[0])]


def main():
    ap = argparse.ArgumentParser(description=__doc__.split('\n')[0])
    ap.add_argument('addr', nargs='*', type=lambda s: int(s, 16))
    ap.add_argument('--uncommitted', action='store_true', help='only functions that the last commit does not have')
    ap.add_argument('-w', '--workers', type=int, default=12)
    args = ap.parse_args()
    verify.enter_sandbox()
    addresses, jobs = ssb.load_addresses(), []
    for path in sorted(ssb.BLOCKS.glob('*.c')):
        text = ssb.address_names(path.read_text())
        old = ''
        if args.uncommitted:
            old = ssb.address_names(subprocess.run(['git', '-C', str(REPO), 'show', f'HEAD:{path.relative_to(REPO)}'], capture_output=True, text=True).stdout)
        had = {m[1] for m in FUNCTION.finditer(old)}
        names = [m[1] for m in FUNCTION.finditer(text) if MARKS.search(m[0]) and m[1] in addresses and m[1] not in had
                 and (not args.addr or addresses[m[1]] in args.addr)]
        if names:
            jobs.append((path, names))
    total, left = 0, []
    with ProcessPoolExecutor(args.workers, multiprocessing.get_context('fork')) as pool:
        for name, taken, marked in pool.map(tidy, jobs):
            total += taken
            left += marked
    print(f'{sum(len(n) for _, n in jobs)} functions in {len(jobs)} blocks, {total} steps; {len(left)} still have a mark:', ' '.join(left))


if __name__ == '__main__':
    main()
