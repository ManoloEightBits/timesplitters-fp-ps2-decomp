#!/usr/bin/env python3
"""Compile a corpus of C++ files with two compilers and report the functions whose code differs.

Usage:
  cc_diff.py FILE.cpp... [--a 040921] [--b 030926] [--flags "-O2 ..."] [-I DIR]... [--show SUBSTR] [-j N]

Finds out where two compiler builds disagree, so that probes can target those constructions
(docs/MATCHING.md, "How to choose the build"). Any C++ will do as a corpus, for example the sources of
another decompilation. Relocated fields are ignored. Files that fail to compile with either compiler are
counted and skipped. Only the Linux builds (030926, 040921) are supported: the corpus may be anywhere.

  --show SUBSTR  print the assembly of both compilers for the differing functions whose name contains SUBSTR
"""
import argparse
import shlex
import subprocess
import sys
import tempfile
from concurrent.futures import ThreadPoolExecutor
from pathlib import Path

from tsfp_paths import WORK  # noqa: F401  (also makes verify importable)

import verify  # noqa: E402


def compile_one(compiler, flags, includes, source, out_dir):
    spec = verify.COMPILERS[compiler]
    root = verify.compilers_dir().resolve() / compiler
    asm = out_dir / (source.stem + '.s')
    obj = out_dir / (source.stem + '.o')
    cmd = [str(root / spec['driver']), '-B%s/' % (root / spec['tool']), '-nostdinc'] + \
          ['-I' + str(i) for i in includes] + flags + ['-S', '-o', str(asm), str(source)]
    p = subprocess.run(cmd, capture_output=True, text=True, errors='replace', timeout=verify.TOOL_TIMEOUT)
    if p.returncode != 0:
        return None, None
    p = subprocess.run([str(root / spec['as'])] + verify.ASFLAGS + ['-o', str(obj), str(asm)],
                       capture_output=True, text=True, errors='replace')
    if p.returncode != 0:
        return None, None
    funcs = {}
    for name, _, words, notes in verify.object_functions(obj):
        masked = [w & ~(verify.RELOC_MASK.get(notes[i][0], verify.RELOC_MASK_DEFAULT) if i in notes else 0)
                  for i, w in enumerate(words)]
        funcs[name] = masked
    return funcs, asm


def asm_of(asm_path, name):
    text = asm_path.read_text(errors='replace').splitlines()
    out, inside = [], False
    for line in text:
        if line.strip() == '.ent\t%s' % name or line.strip() == '.ent %s' % name:
            inside = True
        if inside:
            out.append(line)
        if inside and line.strip().startswith('.end') and name in line:
            break
    return out


def main():
    ap = argparse.ArgumentParser(description=__doc__.split('\n')[0])
    ap.add_argument('files', nargs='+', type=Path)
    ap.add_argument('--a', default='040921')
    ap.add_argument('--b', default='030926')
    ap.add_argument('--flags', default=' '.join(verify.CFLAGS + ['-fno-omit-frame-pointer']))
    ap.add_argument('-I', dest='includes', action='append', default=[], type=Path)
    ap.add_argument('--show', metavar='SUBSTR')
    ap.add_argument('-j', type=int, default=max(1, (verify.os.cpu_count() or 2) // 2))
    args = ap.parse_args()
    try:
        a, b = verify.compiler_name(args.a), verify.compiler_name(args.b)
        if 'dll' in verify.COMPILERS[a] or 'dll' in verify.COMPILERS[b]:
            raise verify.VerifyError('cc_diff.py runs the Linux builds only (030926, 040921)')
        files = [f.resolve() for f in args.files]
        includes = [i.resolve() for i in args.includes]
        verify.enter_sandbox()
    except verify.VerifyError as e:
        print('cc_diff: %s' % e, file=sys.stderr)
        return 2
    flags = shlex.split(args.flags)
    with tempfile.TemporaryDirectory(dir=WORK) as tmp:
        tmp = Path(tmp)

        def both(item):
            k, source = item
            outs = []
            for tag, comp in (('a', a), ('b', b)):
                d = tmp / ('%s%d' % (tag, k))
                d.mkdir()
                outs.append(compile_one(comp, flags, includes, source, d))
            return source, outs

        with ThreadPoolExecutor(max_workers=args.j) as pool:
            results = list(pool.map(both, enumerate(files)))
        failed, same, differ, sizes = 0, 0, [], 0
        for source, ((fa, sa), (fb, sb)) in results:
            if fa is None or fb is None:
                failed += 1
                continue
            for name in fa:
                if name not in fb:
                    continue
                if fa[name] == fb[name]:
                    same += 1
                    sizes += 4 * len(fa[name])
                else:
                    n = sum(1 for x, y in zip(fa[name], fb[name]) if x != y) + abs(len(fa[name]) - len(fb[name]))
                    differ.append((source.name, name, len(fa[name]), len(fb[name]), n, sa, sb))
        print('%s vs %s, flags %s' % (a, b, args.flags))
        print('files: %d compiled, %d failed with either; functions: %d identical (%d bytes), %d differ'
              % (len(files) - failed, failed, same, sizes, len(differ)))
        for src, name, la, lb, n, sa, sb in differ[:40]:
            print('  %-28s %-50s %4d/%-4d words, %d differ' % (src, name[:50], la, lb, n))
        if len(differ) > 40:
            print('  ... %d more' % (len(differ) - 40))
        if args.show:
            for src, name, la, lb, n, sa, sb in differ:
                if args.show in name:
                    for tag, path in ((a, sa), (b, sb)):
                        print('--- %s' % tag)
                        print('\n'.join(asm_of(path, name)))
    return 0


if __name__ == '__main__':
    sys.exit(main())
