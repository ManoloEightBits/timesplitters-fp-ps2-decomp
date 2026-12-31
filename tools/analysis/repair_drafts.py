#!/usr/bin/env python3
"""Drafts that the converter makes but that do not compile, repaired from the compiler's own messages.

    tools/py tools/analysis/repair_drafts.py [--only ADDRESS ...] [--seconds S] [-w N] [--dry-run]

Each message names a line and what is wrong with it: a call with fewer or more arguments than its prototype, a sum of a pointer and
something that is not a number, a `*` on an integer, an extern that the block declares otherwise... One small change for each, compile
again, and so on. A form that compiles is no better C than the draft was: it only gives the searches (closest.py, inline_forms.py,
draft_permute.py) something to start from, so it is kept like the forms of closest.py, in <work>/closer. Prints how many it repaired and
the messages that are left. Reads the game at run time and stores none of it.
"""
import argparse
import collections
import multiprocessing
import re
import sys
import time
from concurrent.futures import ProcessPoolExecutor
from pathlib import Path

sys.path[:0] = [str(Path(__file__).resolve().parent), str(Path(__file__).resolve().parents[1])]
import closest  # noqa: E402
import draft_lab  # noqa: E402
import synth_struct_batch as ssb  # noqa: E402
import verify  # noqa: E402

ROUNDS = 14
CANDS, ERRORS = [], []
_compile = verify.compile_source


def _telling(source, *args, **kwargs):
    """verify.compile_source, keeping what the compiler says and the lines it speaks of."""
    try:
        return _compile(source, *args, **kwargs)
    except verify.VerifyError as e:
        lines = (ssb.REPO / source).read_text().splitlines()
        ERRORS[:] = [(m[2], lines[int(m[1]) - 1]) for m in re.finditer(r'\.c:(\d+): (?!warning)(.*)', str(e)) if int(m[1]) <= len(lines)]
        raise


def split_arguments(text, at):
    """(arguments, index after the closing parenthesis) of the call whose `(` is at `at`."""
    depth, start, out = 0, at + 1, []
    for i in range(at, len(text)):
        c = text[i]
        depth += (c in '([{') - (c in ')]}')
        if not depth or depth == 1 and c == ',':
            out.append(text[start:i].strip())
            start = i + 1
        if not depth:
            return [a for a in out if a], i + 1
    return None, None


def parameters(name, text):
    """The parameter types of the last prototype of `name`, or None when it says nothing."""
    found = re.findall(r'\b%s\(([^;{}]*)\)\s*;' % name, text)
    return None if not found or not found[-1].strip() else [] if found[-1].strip() == 'void' else [p.strip() for p in found[-1].split(',')]


def with_calls(line, name, change):
    """The line with the arguments of every call of `name` changed by `change(arguments)`."""
    at = 0
    while (m := re.compile(r'\b%s\(' % name).search(line, at)):
        args, end = split_arguments(line, m.end() - 1)
        if args is None:
            return line
        new = f"{name}({', '.join(change(args))})"
        line = line[:m.start()] + new + line[end:]
        at = m.start() + len(name) + 1
    return line


def repaired_line(message, line, body, known):
    """The line after one change for one message of the compiler; the same line if no rule knows it."""
    name = (re.search(r"`(\w+)'", message) or [None, ''])[1]
    if 'arguments to function' in message:
        want = parameters(name, known)
        if want is None:
            return line
        def fit(args):
            more = [('0.0f' if re.match(r'f32\b(?!.*\*)', want[n]) else f'arg{n}' if re.search(r'\barg%d\b' % n, body.split('{')[0]) else '0')
                    for n in range(len(args), len(want))]
            return args[:len(want)] + more
        return with_calls(line, name, fit)
    if m := re.match(r"incompatible type for argument (\d+) of `(\w+)'", message):
        n, want = int(m[1]) - 1, parameters(m[2], known)
        if want is None or n >= len(want):
            return line
        def convert(args):
            if n < len(args):
                a, real = args[n], re.match(r'f32\b(?!.*\*)', want[n])
                place = re.fullmatch(r'[A-Za-z_]\w*(?:(?:->|\.)\w+)*', a)
                args[n] = (f'*(f32 *)&{a}' if place else f'(f32)(s32)({a})') if real else f'*(s32 *)&{a}' if place else f'(s32)({a})'
            return args
        return with_calls(line, m[2], convert)
    if 'type argument of' in message and 'unary *' in message or 'invalid use of void expression' in message or 'dereferencing' in message:
        return re.sub(r'(?<![\w)\]*])\*(?=\((?!\w[\w ]*\*+ ?\))|[A-Za-z_])', '*(s32 *)', line)
    if 'subscripted value' in message:
        return re.sub(r'(?<![\w.>])(\w+)\[', r'((s32 *)\1)[', line)
    if 'invalid operands to binary' in message:
        new = re.sub(r'\((?:u8|s8|char|void|s32|u32) \*+\)(?=[\w&(])', '(s32)', line.replace('(s32 *)((u8 *)', '(s32 *)((s32)'))
        new = re.sub(r'(?<![\w&)])&(?=[A-Za-z_])', '(s32)&', new)
        ptrs = re.findall(r'(?m)^\s*[\w ]+\*+\s?(\w+)(?: = [^;]*)?;$', body)
        ptrs += re.findall(r'(?m)^extern [^;\n]*\*\s*(\w+)\s*;', known)
        for pointer in dict.fromkeys(ptrs):
            new = re.sub(r'(?<![\w.>)&*])%s\b(?!->|\.|\[|\s*=[^=])' % pointer, f'(s32){pointer}', new)
        if new != line:
            return new
        new = re.sub(r'(?<=[-+] )(sp\w*|data_[0-9A-F]{8})\b(?!\.|->|\[)', r'(s32)&\1', line)
        return new
    if 'unsupported wide integer operation' in message:
        return re.sub(r'\b([su])128\b', r'\g<1>32', line)
    if 'incompatible types in assignment' in message:
        kind = 'f32' if re.search(r'f32|\d\.\d*f', line.split('=', 1)[-1]) else 's32'
        return re.sub(r'^(\s*)\*(\w+) = ', rf'\1*({kind} *)\2 = ', line)
    if name == 'nanf':
        return line.replace('nanf', '(0.0f / 0.0f)')
    return line


def repaired(cand):
    """(count, words, body, declarations, []) of the first form that compiles, or (9999, 0, None, None, messages left)."""
    body, decls = cand[3], list(cand[4])
    for _ in range(ROUNDS):
        ERRORS.clear()
        count, _, res = closest.distance(cand, body, decls)
        if count < 9999:
            return count, len(res['diffs']) if res and count else 0, body, decls, []
        known = '\n'.join([ssb.block_externs(cand[0]), *decls])
        before = body, list(decls)
        for message, line in dict.fromkeys(ERRORS):
            name = (re.search(r"`(\w+)'", message) or [None, ''])[1]
            own = [d for d in decls if line.strip() and line.strip() in d]
            if own and 'parse error' in message and any('?' in d for d in own):
                decls = [re.sub(r'\?', 's32', re.sub(r'\?\s*\*', 'void *', d)) if d in own and '?' in d else d for d in decls]
            elif 'conflicting types' in message and name:
                matching = [i for i, d in enumerate(decls) if re.search(r'\b%s\b' % name, d) and not d.startswith('#')]
                if len(matching) >= 2:
                    keep = max(matching, key=lambda i: ('struct ' in decls[i], i))
                    decls = [d for i, d in enumerate(decls) if i not in matching or i == keep]
                else:
                    decls = [d for i, d in enumerate(decls) if i not in matching]
            elif own and 'parse error' in message:
                decls = [d for d in decls if not (name and re.search(r'\b%s\b' % name, d) and not d.startswith('#')) and d not in own]
            elif 'void value not ignored' in message:
                for called in re.findall(r'\b(func_\w+)\(', line):
                    decls = [re.sub(r'^void (?=%s\()' % called, 's32 ', d) for d in decls]
            elif 'unsupported wide integer operation' in message:
                body = re.sub(r'\b([su])128\b', r'\g<1>32', body)
            elif line.strip() and line in body:
                body = body.replace(line, repaired_line(message, line, body, known))
        if (body, decls) == before:
            break
    return 9999, 0, None, None, [m for m, _ in ERRORS]


def work(job):
    k, end = job
    if time.time() > end:
        return k, None
    try:
        return k, repaired(CANDS[k])
    except (SystemExit, Exception) as e:  # one draft must not end the run
        return k, (9999, 0, None, None, [type(e).__name__])


def main():
    ap = argparse.ArgumentParser(description=__doc__.split('\n')[0])
    ap.add_argument('--only', nargs='+', type=lambda x: int(x, 16))
    ap.add_argument('--seconds', type=float, default=90)
    ap.add_argument('-w', '--workers', type=int, default=verify.default_jobs())
    ap.add_argument('--dry-run', action='store_true')
    args = ap.parse_args()
    closest.start()
    verify.compile_source = _telling
    # A draft with a kept form or a search behind it compiles already.
    searched = {int(p.stem, 16) for p in (closest.tsfp_paths.WORK / 'draft_permute').glob('*.json')}
    CANDS.extend(c for c in draft_lab.load(0, 100000, set(args.only) if args.only else None)
                 if args.only or c[0] not in searched and closest.with_kept(c) is c)
    end = time.time() + args.seconds
    with ProcessPoolExecutor(args.workers, multiprocessing.get_context('fork')) as pool:
        done = list(pool.map(work, [(k, end) for k in range(len(CANDS))], chunksize=2))
    count, left, fixed = collections.Counter(), collections.Counter(), []
    for k, r in done:
        if not r:
            count['out of time'] += 1
        elif r[2] is None:
            count['not repaired'] += 1
            left.update({re.sub(r"`[^']*'|\d+", 'N', m) for m in r[4]})
        elif r[2] == CANDS[k][3] and r[3] == list(CANDS[k][4]):
            count['compiled already'] += 1
        else:
            count['repaired'] += 1
            fixed.append((r[0], f'{CANDS[k][0]:08X}'))
            if r[0] and not args.dry_run:
                closest.keep(CANDS[k], [r[0], r[1]], r[2], r[3])
    print(f'{len(CANDS)} drafts never searched: ' + ', '.join(f'{n} {w}' for w, n in count.most_common()))
    print('nearest repaired: ' + ' '.join(f'{a}:{n:g}' for n, a in sorted(fixed)[:12]))
    for m, n in left.most_common(8):
        print(f'{n:5} {m}')


if __name__ == '__main__':
    main()
