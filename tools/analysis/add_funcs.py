#!/usr/bin/env python3
"""Add new functions to source files, register their symbols and verify them, in one step.

Usage:
  add_funcs.py [--drop-failed] [--dry] <<'SPEC'
  === file Block_00104000.cpp
  <C++ to append to src/game/blocks/Block_00104000.cpp>
  === file game/Other.cpp
  <C++ for another file>
  SPEC

A `=== file NAME` section names a file in src/game/blocks (a bare name, `Block_<address>.cpp`: the code of the
16 KB block of the binary that starts there, or of the part of it from a region's start, such as
Block_005701C8.cpp for the libraries) or a path under src/ (with a `/`). The text is appended; a file that does not
exist is created with the usual include. Then the tool:

1. compiles every touched file with the game's compiler (through verify.py); on a compile error it puts the files
   back as they were and prints only the error lines, so nothing is left half done;
2. reads the objects and adds to config/symbols.txt each function the new code defines and each function or
   variable it only declares, when the symbol is not there yet. The address of a symbol is the hex number its
   name ends with (the last part of the demangled name, without parameters): `func_0020AAE8`, `data_006FDE38`,
   `UnkObj::Update1B64D0` (6 to 8 hex digits, after the last `_` or letter). A new symbol without that suffix is
   reported and skipped: rename it, or add its address by hand (the linkonce functions need none: verify.py finds
   them by their section);
3. runs verify.py on the files again and prints one line per new function: `ok` or `FAIL` with how many words
   differ. Fix the failures with `diff_func.py FILE <mangled> --bodies - --apply`.

--drop-failed removes the definitions that do not match (keeping their symbols), so the tree passes check_all.py.
--dry only compiles and lists the symbols it would add, writing nothing. Only the names that the NEW text introduces
are listed and added; symbols that already exist are never touched.
"""
import argparse
import re
import subprocess
import sys

from tsfp_paths import REPO

import diff_func  # noqa: E402
import edit_funcs  # noqa: E402
import linkonce  # noqa: E402
import verify  # noqa: E402

BLOCKS = REPO / 'src' / 'game' / 'blocks'
HEADER = '#include "common/types.h"\n'
ADDRESS = re.compile(r'(?:^|[_A-Za-z])([0-9A-F]{6,8})$')
COMPILER_MADE = re.compile(r'^(_GLOBAL_|_Z41__static_initialization_and_destruction)|^__gnu|^[.$]|\.$')


def parse_spec(text):
    parts = re.split(r'(?m)^=== file (\S+)\n', text)
    if parts[0].strip():
        raise SystemExit('the spec must start with a "=== file NAME" line')
    return [(parts[i], parts[i + 1]) for i in range(1, len(parts), 2)]


def target_path(name):
    return (REPO / 'src' / name) if '/' in name else (BLOCKS / name)


def object_of(path):
    return verify.BUILD / path.relative_to(REPO / 'src').with_suffix('.o')


def run_verify(paths, flags=()):
    p = subprocess.run([sys.executable, str(REPO / 'tools' / 'verify.py'), *flags] + [str(x) for x in paths],
                       cwd=REPO, capture_output=True, text=True)
    return p.stdout + p.stderr


def compile_errors(out):
    """The lines that say why the build failed (empty when it compiled)."""
    if not re.search(r'^verify: |failed \(exit', out, re.M):
        return []
    return [l for l in out.splitlines() if l.strip()][:12]


def last_part(demangled):
    """`Class::Method` of `Class::Method(int) const`, without the class: `Method`."""
    depth, cut = 0, len(demangled)
    for i, ch in enumerate(demangled):
        depth += {'<': 1, '>': -1}.get(ch, 0)
        if ch == '(' and depth == 0:
            cut = i
            break
    return demangled[:cut].rsplit('::', 1)[-1]


def symbol_address(name, demangled):
    """The address a symbol's name ends with, or None."""
    m = ADDRESS.search(last_part(demangled.get(name, name)))
    return int(m.group(1), 16) if m else None


def new_symbols(paths, known):
    """({symbol: address} for what the objects define or reference and symbols.txt lacks, [names without one])."""
    names = []
    for path in paths:
        for name, _, _, kind, _ in verify.Elf32(object_of(path)).symbols():
            if name and name not in known and name not in names and not COMPILER_MADE.search(name) \
                    and kind in (0, 1, verify.STT_FUNC):  # NOTYPE (undefined), OBJECT, FUNC
                names.append(name)
    demangled = linkonce.demangle([n for n in names if n.startswith('_Z')]) if names else {}
    found, skipped = {}, []
    for name in names:
        address = symbol_address(name, demangled)
        if address is None:
            skipped.append(name)
        else:
            found[name] = address
    return found, skipped


def main():
    ap = argparse.ArgumentParser(description=__doc__.split('\n')[0])
    ap.add_argument('--drop-failed', action='store_true', help='remove the new functions that do not match')
    ap.add_argument('--dry', action='store_true', help='compile and list; write nothing')
    args = ap.parse_args()
    sections = parse_spec(sys.stdin.read())

    original, paths, made = {}, [], []
    for name, text in sections:
        path = target_path(name)
        original.setdefault(path, path.read_text() if path.exists() else None)
        if path not in paths:
            paths.append(path)
        for folder in reversed(path.parents):
            if folder.is_relative_to(REPO) and not folder.exists():
                folder.mkdir()
                made.append(folder)
        old = path.read_text() if path.exists() else HEADER
        path.write_text(old.rstrip('\n') + '\n\n' + text.strip('\n') + '\n')

    def restore():
        for path, text in original.items():
            if text is None:
                path.unlink(missing_ok=True)
            else:
                path.write_text(text)
        for folder in reversed(made):
            if folder.is_dir() and not any(folder.iterdir()):
                folder.rmdir()

    known = set(verify.load_symbols())
    out = run_verify(paths, ['-q'])
    errors = compile_errors(out)
    if errors:
        restore()
        print('add_funcs: compile error, files restored:\n' + '\n'.join(errors))
        return 1
    # names verify.py finds by themselves (linkonce sections) need no line
    known |= {n for n, _ in linkonce_names().items()}
    new, skipped = new_symbols(paths, known)
    if skipped:
        print('add_funcs: no address in the name, not added (rename them): ' + ' '.join(skipped))
    if args.dry:
        restore()
        print('add_funcs: would add %d symbols:' % len(new))
        for n, a in sorted(new.items(), key=lambda kv: kv[1]):
            print('  0x%08X %s' % (a, n))
        return 0
    if new:
        verify.add_symbols(new)
    out = run_verify(paths, ['-v'])
    fails = {m.group(1): m.group(2) for m in re.finditer(r'(?m)^\s*FAIL (\S+?): (.*)$', out)}
    matched = set(re.findall(r'(?m)^\s*match 0x[0-9A-Fa-f]+\s+\d+ bytes\s+(\S+)', out))
    for n, a in sorted(new.items(), key=lambda kv: kv[1]):
        if n in fails:
            print('FAIL 0x%08X %s: %s' % (a, n, fails[n]))
        elif n in matched:
            print('ok   0x%08X %s' % (a, n))
        else:
            print('--   0x%08X %s (declared only: callee or variable)' % (a, n))
    if args.drop_failed and fails:
        for path in paths:
            src = path.read_text()
            for n in fails:
                qual = diff_func.qualified_name(n)
                for name in dict.fromkeys((qual, qual.rsplit('::', 1)[-1])):
                    try:
                        a, b = edit_funcs.find_func(src, name, path)
                    except SystemExit:
                        continue
                    src = src[:a] + src[b:]
                    break
            path.write_text(src)
        print('add_funcs: dropped %d failing definitions' % len(fails))
        out = run_verify(paths, ['-q'])
    summary = [l for l in out.splitlines() if 'functions match' in l]
    print(summary[-1] if summary else 'add_funcs: done')
    return 1 if fails and not args.drop_failed else 0


def linkonce_names():
    from tsfp_paths import SLUS
    return verify.GameImage(SLUS).linkonce()


if __name__ == '__main__':
    sys.exit(main())
