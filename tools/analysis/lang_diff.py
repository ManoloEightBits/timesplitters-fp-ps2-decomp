#!/usr/bin/env python3
"""Compile sources as C and as C++ and say whether the two give the same code.

Usage:
  lang_diff.py [SOURCE...] [-j N] [--show N]

Each source (default: every .c and .cpp file of src/) is copied into build/lang_diff/ twice, as .c and as .cpp,
and compiled with the flags verify.py gives it; the driver picks cc1 for .c and cc1plus for .cpp. Functions are paired
by their C name (the demangled name without parameters) and compared word by word, with the symbol names of the
relocations (C++'s mangled names reduced to their C name). Prints per file whether it compiles as C, and in total how
many functions are identical, differ, or exist in only one language (an overload has no C twin). --show N prints the
first N differing functions with the first differing word.

It answers whether moving code from C++ to C (or back) can change what the compiler emits; the game's own sources
were C, except Fesl and the online glue (docs/BINARY.md).
"""
import argparse
import re
import shutil
import sys
from pathlib import Path

from tsfp_paths import SLUS  # noqa: F401  (also makes verify importable)

import verify  # noqa: E402

WORK = verify.BUILD / 'lang_diff'
MANGLED = re.compile(r'^_Z(\d+)')


def c_name(name):
    """func_X for _Z13func_Xii, the name itself for a C name."""
    m = MANGLED.match(name)
    return name[len(m.group(0)):len(m.group(0)) + int(m.group(1))] if m else name


def functions(obj):
    out = {}
    for name, _, words, notes in verify.object_functions(obj):
        rel = {i: (k, c_name(s)) for i, (k, s, _) in notes.items()}
        out.setdefault(c_name(name), []).append((words, rel))
    return out


def one(source, work):
    work.mkdir(parents=True, exist_ok=True)
    flags = verify.cflags_for(source)
    res = {}
    for ext in ('.c', '.cpp'):
        copy = work / (source.stem + ext)
        shutil.copyfile(source, copy)
        try:
            verify.compile_source(copy, copy.with_suffix(ext + '.o'), cflags=flags, cwd=verify.ROOT)
            res[ext] = functions(copy.with_suffix(ext + '.o'))
        except verify.VerifyError as e:
            # GCC 3.2 prints errors as `file:line: message` (warnings say `warning:`)
            first = [ln for ln in str(e).splitlines() if re.search(r':\d+: (?!warning)', ln)][:1]
            res[ext] = (re.split(r':\d+: ', first[0], maxsplit=1)[1] if first else str(e).splitlines()[-1])[:100]
    return source, res


def main():
    ap = argparse.ArgumentParser(description=__doc__.split('\n')[0])
    ap.add_argument('sources', nargs='*', type=Path)
    ap.add_argument('-j', type=int, default=verify.default_jobs())
    ap.add_argument('--show', type=int, default=5)
    args = ap.parse_args()
    sources = args.sources or verify.source_files()
    results = list(verify.run_parallel(one, [s.resolve() for s in sources], args.j, WORK))

    same = differ = only = 0
    c_errors, shown, reasons = [], 0, {}
    for source, res in sorted(results, key=lambda r: str(r[0])):
        c, cpp = res['.c'], res['.cpp']
        if isinstance(cpp, str):
            print('%s: does not compile as C++ (%s)' % (source.name, cpp))
            continue
        if isinstance(c, str):
            c_errors.append((source.name, c))
            key = re.sub(r"[`'‘][^`'’]*[`'’]", "'X'", c)
            reasons[key] = reasons.get(key, 0) + 1
            continue
        for name in sorted(set(c) | set(cpp)):
            if name not in c or name not in cpp or len(c[name]) != len(cpp[name]):
                only += 1
                continue
            for (wc, rc), (wp, rp) in zip(c[name], cpp[name]):
                if wc == wp and rc == rp:
                    same += 1
                    continue
                differ += 1
                if shown < args.show:
                    i = next((i for i in range(max(len(wc), len(wp)))
                              if i >= len(wc) or i >= len(wp) or wc[i] != wp[i] or rc.get(i) != rp.get(i)), 0)
                    print('differs: %s %s at +0x%X (%d/%d words)' % (source.name, name, 4 * i, len(wc), len(wp)))
                    shown += 1
    print('%d files: %d compile as C, %d do not' % (len(results), len(results) - len(c_errors), len(c_errors)))
    for key, n in sorted(reasons.items(), key=lambda kv: -kv[1])[:8]:
        print('  %4d  %s' % (n, key))
    print('functions in the files that compile both ways: %d identical, %d differ, %d in one language only'
          % (same, differ, only))
    return 0


if __name__ == '__main__':
    sys.exit(main())
