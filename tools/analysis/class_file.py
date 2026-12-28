#!/usr/bin/env python3
"""Move the functions a new class file defines out of the blocks, and register its symbols.

Usage:
  class_file.py [--at ADDRESS ...] [--dry] FILE.cpp [NAME=ADDRESS ...]

For a file of src/fesl/ that rewrites as a real class functions the blocks (src/game/blocks/) already had one by one.
Compiles FILE and works out the address of each function it defines: from config/symbols.txt, from `func_XXXXXXXX` in its
name, from the named linkonce sections of the game (thunks), or from NAME=ADDRESS (NAME is a part of the mangled name;
the first that fits is used). Then, for the functions that match the game:

- adds their symbols to config/symbols.txt, and those of the `func_XXXXXXXX` they refer to that have none;
- deletes from the blocks the C functions at the same addresses, with their `Synthesized` types and the declarations
  that nothing in that file uses any more.

Functions that do not match are only listed: fix them or put them under `#ifdef NON_MATCHING` first. Run verify.py and
rebuild/rebuild.py afterwards.
"""
import argparse
import re
import subprocess
import sys
import tempfile
from pathlib import Path

ROOT = Path(__file__).resolve().parents[2]
sys.path[:0] = [str(ROOT / 'tools'), str(ROOT / 'tools' / 'analysis')]
import verify  # noqa: E402

SYMBOLS = ROOT / 'config' / 'symbols.txt'
BLOCKS = ROOT / 'src' / 'game' / 'blocks'
FUNC = re.compile(r'func_([0-9A-F]{8})')


def address_in_name(name):
    m = FUNC.search(name or '')
    return int(m[1], 16) if m else None


def first_defined(text):
    """The address of the first `func_XXXXXXXX` the source defines: one it only calls may be of another library."""
    m = re.search(r'(?m)^[A-Za-z_][^\n;]*\bfunc_([0-9A-F]{8})\([^;{]*\)(?: const)?\n\{', text)
    return int(m[1], 16) if m else None


def linkonce_names():
    out = subprocess.run([sys.executable, str(ROOT / 'tools/analysis/linkonce.py'), '--symbols'],
                         capture_output=True, text=True, check=True, stdin=subprocess.DEVNULL).stdout
    return {n: int(a, 16) for a, n in (l.split()[:2] for l in out.splitlines() if l.startswith('0x'))}


def drop_from_block(text, addr):
    """The text without the function func_<addr>, or None when it does not define it."""
    m = re.search(r'(?m)^[A-Za-z_][^\n;]*\bfunc_%08X\([^;{]*\)\n\{\n(?:.*\n)*?\}\n' % addr, text)
    if not m:
        return None
    text = text[:m.start()] + text[m.end():]
    text = re.sub(r'/\* Synthesized from m2c \(0x%08X\) \*/\n(?:typedef struct \w+\n\{\n(?:.*\n)*?\} \w+;\n)*' % addr,
                  '', text)
    return re.sub(r'(?m)^struct UnkObj%X\w*;\n' % addr, '', text)


def drop_unused_declarations(text):
    while True:
        for m in re.finditer(r'(?m)^(?!return|typedef)(?:extern )?(?:struct )?[A-Za-z_][\w ]*?[ *]+(\w+)'
                             r'(?:\([^;{]*\)|\[\w*\])?;[^\n]*\n', text):
            if len(re.findall(r'\b%s\b' % m[1], text)) == 1:
                text = text[:m.start()] + text[m.end():]
                break
        else:
            return re.sub(r'\n{3,}', '\n\n', text)


def add_symbols(new):
    lines = SYMBOLS.read_text().splitlines()
    first = next(i for i, l in enumerate(lines) if l.startswith('0x'))
    entries = [l for l in lines[first:] if l.startswith('0x')]
    have = set(entries)
    added = sorted(set('0x%08X %s' % (a, n) for a, n in new) - have)
    entries = sorted(entries + added, key=lambda l: (int(l.split()[0], 16), l.split()[1].startswith('func_')))
    SYMBOLS.write_text('\n'.join(lines[:first] + entries) + '\n')
    return added


def main():
    ap = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    ap.add_argument('--dry', action='store_true', help='only say what would change')
    ap.add_argument('file')
    ap.add_argument('names', nargs='*', metavar='NAME=ADDRESS')
    a = ap.parse_args()
    verify.enter_sandbox()
    src = Path(a.file).resolve()
    hints = [(n, int(v, 16)) for n, v in (x.rsplit('=', 1) for x in a.names)]
    known = verify.load_symbols()
    named = linkonce_names()
    game = verify.GameImage(verify.slus_path())

    def address(name):
        for table in (known, named):
            if name in table:
                return table[name]
        return address_in_name(name) or next((v for n, v in hints if n in name), None)

    with tempfile.TemporaryDirectory(dir=ROOT / 'build') as tmp:
        obj = Path(tmp) / 'class.o'
        # any address of the file chooses its compiler and flags; the first function with an address will do
        text = src.read_text()
        first = first_defined(text) or (hints[0][1] if hints else address_in_name(text)) or 0
        verify.compile_source(src, obj, compiler=verify.pick_compiler(addr=first), cflags=verify.cflags_for_addr(first),
                              cwd=ROOT)
        funcs = verify.object_functions(obj)
    symbols, matched, bad = [], [], 0
    addresses = dict(known)
    for name, _, words, notes in funcs:
        for _, target, _ in notes.values():
            if target and target not in addresses and address(target) is not None:
                addresses[target] = address(target)
    for name, _, words, notes in funcs:
        at = address(name)
        if at is None:
            print('no address: %s (%d words)' % (name, len(words)))
            continue
        if verify.compare_function(game, at, words, notes, addresses)[0]:
            print('differs:    0x%08X %s' % (at, name))
            bad += 1
            continue
        matched.append(at)
        symbols.append((at, name))
        symbols += [(address(t), t) for _, t, _ in notes.values()
                    if t and t not in known and FUNC.search(t) and address(t) is not None]
    print('%d functions match, %d differ' % (len(matched), bad))
    for path in sorted(BLOCKS.glob('*.c*')):
        text = path.read_text()
        done = []
        for at in matched:
            left = drop_from_block(text, at)
            if left is not None:
                text = left
                done.append(at)
        if done:
            print('%s: %d functions moved out' % (path.name, len(done)))
            if not a.dry:
                path.write_text(drop_unused_declarations(text))
    if not a.dry:
        print('%d symbols added' % len(add_symbols(symbols)))


if __name__ == '__main__':
    main()
