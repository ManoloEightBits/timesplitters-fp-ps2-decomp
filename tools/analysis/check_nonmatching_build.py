#!/usr/bin/env python3
"""Compile every C/C++ file under src/ with -DNON_MATCHING and report the ones that fail.

  check_nonmatching_build.py [--compilers DIR] [-v] [NAME ...]

The batch tools (diff_func.py -D NON_MATCHING, etc.) can only look at the parked functions of a file that
compiles in this mode. Parked bodies are often written against types or declarations that exist only in the
normal build, or duplicate the fallback definition. With NAME (a substring of the path) only those files are
built. Prints `ERR file` plus the compiler messages for each file that fails (`OK file` too with -v) and a
summary line; exit status 1 when some file fails. The files are built in parallel (verify.JOBS) into
build/NON_MATCHING/, so the normal objects are not touched and an unchanged file is not compiled again.
"""
import argparse
from concurrent.futures import ThreadPoolExecutor
import os
import sys
from pathlib import Path

sys.path.insert(0, str(Path(__file__).resolve().parents[1]))
sys.path.insert(0, str(Path(__file__).resolve().parent))
import tsfp_paths  # noqa: E402
import verify  # noqa: E402


def main():
    ap = argparse.ArgumentParser(description=__doc__.split('\n')[0])
    ap.add_argument('--compilers', default=str(tsfp_paths.COMPILERS))
    ap.add_argument('-v', '--verbose', action='store_true', help='also print the files that compile')
    ap.add_argument('names', nargs='*')
    args = ap.parse_args()
    if args.compilers:
        os.environ['TSFP_COMPILERS'] = str(Path(args.compilers).resolve())

    files = verify.source_files()
    if args.names:
        files = [f for f in files if any(n in f.as_posix() for n in args.names)]

    def one(f):
        try:
            verify.build(f, ['NON_MATCHING'])
            return 'OK  %s' % f.relative_to(verify.ROOT), 0
        except BaseException as e:
            return 'ERR %s %s' % (f.relative_to(verify.ROOT), str(e)[-1500:]), 1

    bad = 0
    with ThreadPoolExecutor(max_workers=verify.JOBS) as pool:
        for line, failed in pool.map(one, files):
            bad += failed
            if failed or args.verbose:
                print(line, flush=True)
    print('%d OK, %d ERR' % (len(files) - bad, bad), flush=True)
    return 1 if bad else 0


if __name__ == '__main__':
    sys.exit(main())
