#!/usr/bin/env python3
"""Write every combination of a set of rewrites of a function's body, for diff_func.py --bodies.

Usage:
  body_variants.py FILE FUNC [--sub 'REGEX=>REPLACEMENT']... [--alt 'TEXT=>ALT1||ALT2']...
                   [--per-match] [--max N] [-o OUT]
                   [--diff SYMBOL [--apply] [-j N]]
"""
import argparse
import itertools
import re
import subprocess
import sys
from pathlib import Path

sys.path.insert(0, str(Path(__file__).resolve().parent))
import tsfp_paths  # noqa: F401
import verify


def function_body(src, func):
    m = re.search(r'(?m)^[^\n;]*(?<![\w:])%s\s*\([^;{]*\)[^\n;{]*\n\{\n' % re.escape(func), src)
    if not m:
        raise SystemExit('no definition of %s' % func)
    end = src.index('\n}\n', m.end() - 2)
    return src[m.end():end + 1]


def choices(body, args):
    """A list of choice groups; each transform maps body -> body."""
    groups = []
    subs = [(s.split('=>', 1)[0], s.split('=>', 1)[1], 'sub%d' % k) for k, s in enumerate(args.sub)]
    for pat, rep, name in subs:
        hits = list(re.finditer(pat, body))
        if not hits:
            continue
        if args.per_match:
            for k, h in enumerate(hits):
                start, end = h.span()
                groups.append([('', None), ('%s#%d' % (name, k),
                                            (lambda b, s=start, e=end, h=h, r=rep:
                                             b[:s] + h.expand(r) + b[e:]), start)])
        else:
            groups.append([('', None), (name, lambda b, p=pat, r=rep: re.sub(p, r, b))])
    for k, a in enumerate(args.alt):
        text, alts = a.split('=>', 1)
        if text not in body:
            raise SystemExit('--alt: "%s" is not in the body' % text)
        groups.append([('', None)] + [('alt%d.%d' % (k, j), lambda b, t=text, x=x: b.replace(t, x))
                                      for j, x in enumerate(alts.split('||'))])
    return groups


def main():
    ap = argparse.ArgumentParser(description=__doc__.split('\n')[0],
                                 formatter_class=argparse.RawDescriptionHelpFormatter, epilog=__doc__)
    ap.add_argument('file')
    ap.add_argument('func')
    ap.add_argument('--sub', action='append', default=[], metavar="'REGEX=>REPLACEMENT'")
    ap.add_argument('--alt', action='append', default=[], metavar="'TEXT=>ALT1||ALT2'")
    ap.add_argument('--per-match', action='store_true', help='each match of a --sub is its own choice')
    ap.add_argument('--max', type=int, default=256)
    ap.add_argument('-o', '--out')
    ap.add_argument('--diff', metavar='SYMBOL', help='run the variants through diff_func.py for this symbol')
    ap.add_argument('--apply', action='store_true', help='with --diff: keep the best variant in FILE')
    ap.add_argument('-j', '--jobs', type=int, default=verify.default_jobs(),
                    help='with --diff: variants built in parallel (default: half the cores)')
    args = ap.parse_args()
    body = function_body(open(args.file).read(), args.func)
    groups = choices(body, args)
    outs, names = [], []
    for combo in itertools.product(*groups):
        b = body
        positional = sorted((c for c in combo if len(c) == 3), key=lambda c: -c[2])
        for c in positional + [c for c in combo if len(c) == 2]:
            if c[1]:
                b = c[1](b)
        outs.append(b)
        names.append(' '.join(c[0] for c in combo if c[1]) or 'unchanged')
        if len(outs) >= args.max:
            print('stopped at --max %d variants' % args.max, file=sys.stderr)
            break
    text = '\n---\n'.join(o.rstrip('\n') for o in outs) + '\n'
    if args.out:
        open(args.out, 'w').write(text)
        open(args.out + '.names', 'w').write('\n'.join(names) + '\n')
        print('%d variants from %d choices -> %s' % (len(outs), len(groups), args.out))
    elif not args.diff:
        sys.stdout.write(text)
    if args.diff:
        cmd = [sys.executable, str(Path(__file__).with_name('diff_func.py')), args.file, args.diff,
               '--bodies', '-', '-j', str(args.jobs)] + (['--apply'] if args.apply else [])
        return subprocess.run(cmd, input=text, text=True).returncode
    return 0


if __name__ == '__main__':
    sys.exit(main())
