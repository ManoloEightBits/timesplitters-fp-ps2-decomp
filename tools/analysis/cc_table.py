#!/usr/bin/env python3
"""Compile a file of probe functions with several compilers and flag sets, and tabulate which match the game.

Usage:
  cc_table.py probes.cpp [--compilers 040921,030926,beta2] [--flags "-O2 -G0 ..."]... [--show N:SUBSTR]

This is the table of constructions against builds of docs/MATCHING.md. Every function of the probe file that
has an address is compared with the game: functions named like a .gnu.linkonce.t section of the game get its
address (and size), others need a line of config/symbols.txt or a line in the probe file itself:

  // sym: 0x006FDE38 data_006FDE38

(those lines also give addresses to the globals and functions the probes use, so that their relocations are
checked). The output has one row per function and one column per combination (compiler x flags): `ok`, the
number of differing words, `+N`/`-N` when ours is N words longer/shorter than the game's function, or `err`.

  --compilers LIST  comma-separated aliases or directory names (default: all three)
  --flags F         a flag set, repeatable (default: the provisional CFLAGS of tools/verify.py)
  --show N:SUBSTR   disassembly of combination N next to the game's, for the functions whose name contains
                    SUBSTR (needs rabbitizer: run with tools/py)
  -j N              compilations at once (default: half the cores)

The probe file is copied to build/cc_table/ and compiled from the repository root, so it can include
"common/types.h". Nothing of the game is stored; the output goes to the terminal.
"""
import argparse
import re
import shlex
import shutil
import subprocess
import sys
from concurrent.futures import ThreadPoolExecutor
from pathlib import Path

from tsfp_paths import REPO, SLUS  # noqa: F401  (also makes verify importable)

import verify  # noqa: E402

OUT = verify.BUILD / 'cc_table'
SYM_LINE = re.compile(r'^\s*//\s*sym:\s*(0x[0-9A-Fa-f]+)\s+(\S+)', re.M)


def demangle(names):
    names = list(names)
    if not names:
        return {}
    p = subprocess.run(['c++filt'], input='\n'.join(names) + '\n', capture_output=True, text=True, check=True)
    return dict(zip(names, p.stdout.splitlines()))


def short_name(demangled):
    """`Class::Method` without the parameter list."""
    return demangled.split('(')[0]


def run_combo(index, compiler, flags, source_text):
    """Compile the probes with one combination. Returns (functions or None, error text)."""
    folder = OUT / ('c%d' % index)
    shutil.rmtree(folder, ignore_errors=True)
    folder.mkdir(parents=True)
    src = folder / 'probes.cpp'
    src.write_text(source_text)
    obj = folder / 'probes.o'
    try:
        verify.compile_source(src.relative_to(REPO), obj.relative_to(REPO), compiler, flags)
    except verify.VerifyError as e:
        return None, str(e)
    return verify.object_functions(obj), ''


def first_error(text):
    """The first line of a compiler's error output that says what is wrong."""
    lines = text.splitlines()
    for line in lines:
        if 'error' in line.lower() and 'failed (exit' not in line:
            return line.strip()
    return lines[-1].strip() if lines else ''


def cell(game, sizes, addresses, name, words, notes):
    address = addresses.get(name)
    if address is None:
        return None
    size = sizes.get(name)
    if size is not None:
        game_words = size // 4
        # the linkonce section may end in alignment nops that our object does not have
        while game_words > len(words) and game.word(address + 4 * (game_words - 1)) == 0:
            game_words -= 1
        if game_words != len(words):
            return '%+d' % (len(words) - game_words)
    try:
        diffs, _, _ = verify.compare_function(game, address, words, notes, addresses)
    except verify.VerifyError:
        return 'out'
    return 'ok' if not diffs else str(len(diffs))


def show(game, addresses, name, words, notes):
    import rabbitizer
    rabbitizer.config.regNames_gprAbiNames = rabbitizer.Abi.N32
    address = addresses[name]
    diffs, _, theirs = verify.compare_function(game, address, words, notes, addresses)
    dis = lambda w, pc: rabbitizer.Instruction(w, vram=pc, category=rabbitizer.InstrCategory.R5900).disassemble()
    print('%s at 0x%08X: %d of %d words differ' % (name, address, len(diffs), len(words)))
    for i, (ours, game_word) in enumerate(zip(words, theirs)):
        pc = address + 4 * i
        mark = '*' if i in diffs else ' '
        reloc = ' [%s]' % notes[i][1] if i in notes else ''
        print('%s %08X  %-34s %-34s%s' % (mark, pc, dis(ours, pc)[:34], dis(game_word, pc)[:34], reloc))


def main():
    ap = argparse.ArgumentParser(description=__doc__.split('\n')[0])
    ap.add_argument('probes', type=Path)
    ap.add_argument('--compilers', default='040921,030926,beta2')
    ap.add_argument('--flags', action='append', help='a flag set (repeatable)')
    ap.add_argument('--show', metavar='N:SUBSTR')
    ap.add_argument('-j', type=int, default=max(1, (verify.os.cpu_count() or 2) // 2))
    ap.add_argument('--slus', default=str(SLUS))
    args = ap.parse_args()
    try:
        source_text = args.probes.read_text()  # before the sandbox re-executes the script
        verify.enter_sandbox()
        game = verify.GameImage(args.slus)
        addresses = verify.addresses_for(game)
        addresses.update({name: int(addr, 16) for addr, name in SYM_LINE.findall(source_text)})
        sizes = {name: size for name, (_, size) in game.linkonce('t').items()}
        compilers = [verify.compiler_name(c.strip()) for c in args.compilers.split(',') if c.strip()]
        flag_sets = [shlex.split(f) for f in (args.flags or [' '.join(verify.CFLAGS)])]
    except (OSError, verify.VerifyError) as e:
        print('cc_table: %s' % e, file=sys.stderr)
        return 2
    combos = [(c, f) for f in flag_sets for c in compilers]
    with ThreadPoolExecutor(max_workers=args.j) as pool:
        results = list(pool.map(lambda ic: run_combo(ic[0], *ic[1], source_text), enumerate(combos, 1)))

    for i, (c, f) in enumerate(combos, 1):
        err = results[i - 1][1]
        print('[%d] %s %s%s' % (i, c.replace('ee-gcc3.2-', ''), ' '.join(f), ('   ERROR: ' + first_error(err)) if err else ''))
    names = []
    for funcs, _ in results:
        for name, _, _, _ in funcs or []:
            if name not in names:
                names.append(name)
    pretty = demangle(names)
    rows, skipped = [], []
    for name in names:
        if name not in addresses:
            skipped.append(short_name(pretty[name]))
            continue
        cells = []
        for funcs, _ in results:
            found = [f for f in funcs or [] if f[0] == name]
            cells.append(cell(game, sizes, addresses, name, found[0][2], found[0][3]) if found else 'err')
        if all(c is None for c in cells):
            skipped.append(short_name(pretty[name]))
            continue
        rows.append((short_name(pretty[name]), ['-' if c is None else c for c in cells]))
    width = max([len(r[0]) for r in rows] + [8])
    print('%-*s %s' % (width, 'function', ' '.join('%5s' % ('[%d]' % i) for i in range(1, len(combos) + 1))))
    for label, cells in rows:
        print('%-*s %s' % (width, label, ' '.join('%5s' % c for c in cells)))
    totals = [sum(1 for _, cells in rows if cells[k] == 'ok') for k in range(len(combos))]
    print('%-*s %s' % (width, 'matched (of %d)' % len(rows), ' '.join('%5d' % t for t in totals)))
    if skipped:
        print('no address, not compared: %s' % ', '.join(skipped))

    if args.show:
        n, _, substr = args.show.partition(':')
        funcs = results[int(n) - 1][0] or []
        for name, _, words, notes in funcs:
            if substr in pretty.get(name, name) and name in addresses:
                show(game, addresses, name, words, notes)
    return 0


if __name__ == '__main__':
    sys.exit(main())
