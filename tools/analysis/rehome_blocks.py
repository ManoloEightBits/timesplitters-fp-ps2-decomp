#!/usr/bin/env python3
"""Move the functions of src/game/blocks/ that are in the wrong Block_<address>.c file to the right one.

A function belongs in the file verify.block_start() gives for its address. That changes when a region boundary is added
(a compiler range, say). Each function takes along the declarations and types it uses; a function that is now in
another file gets a prototype where it is still called. Without --apply it only lists the moves. Run verify.py after it.
"""
import argparse
import re
import sys
from pathlib import Path

sys.path.insert(0, str(Path(__file__).resolve().parent.parent))
import verify  # noqa: E402

sys.path.insert(0, str(Path(__file__).resolve().parent))
from draft_to_c import block_end  # noqa: E402

BLOCKS = verify.SRC / 'game' / 'blocks'
WORD = re.compile(r'\b[A-Za-z_]\w*\b')


def items(text):
    """The top-level items of a C file, each with the comments before it: a list of (kind, name, text), kind being
    'function', 'preprocessor' or 'declaration'. An #if block is one item."""
    out, held, lines, i = [], [], text.split('\n'), 0
    while i < len(lines):
        line = lines[i]
        if not line.strip():
            if held:
                held.append(line)
            i += 1
            continue
        if line.startswith(('/*', '//')):
            j = i
            while line.startswith('/*') and '*/' not in lines[j]:
                j += 1
            held += lines[i:j + 1]
            i = j + 1
            continue
        j = i
        if re.match(r'#\s*if', line):
            depth = 0
            while True:
                depth += bool(re.match(r'#\s*if', lines[j])) - bool(re.match(r'#\s*endif', lines[j]))
                if not depth:
                    break
                j += 1
            kind = 'preprocessor'
        elif line.startswith('#'):
            kind = 'preprocessor'
        else:
            depth = 0
            while True:
                code = re.sub(r'"(?:\\.|[^"\\])*"|\'(?:\\.|[^\'\\])*\'|/\*.*?\*/|//.*', '', lines[j])
                depth += code.count('{') - code.count('}')
                if not depth and (code.rstrip().endswith(';') or code.rstrip().endswith('}')):
                    break
                j += 1
            body = '\n'.join(lines[i:j + 1])
            kind = 'function' if re.search(r'^\{', body, re.M) and not re.match(r'typedef|struct|union|enum|extern', body) \
                or re.match(r'\w[^;={]*\([^;{]*\)\s*\{', body) else 'declaration'
        body = '\n'.join(lines[i:j + 1])
        name = None
        if kind == 'function':
            name = re.search(r'(\w+)\s*\(', body).group(1)
        out.append((kind, name, '\n'.join(held), body))
        held, i = [], j + 1
    return out


def declares(body):
    """The name a declaration introduces."""
    m = re.search(r'\}\s*\**(\w+)(?:\[[^;]*\])?;\s*$', body) or re.search(r'(\w+)\s*\(', body) \
        or re.search(r'(\w+)\s*(?:\[[^;]*\])?\s*;', body)
    return m.group(1) if m else None


def render(chosen, everything, note):
    """Text of a file with the functions `chosen` and what they need out of `everything` (the items of the old file)."""
    signature = {n: b[:b.index('{')].strip() + ';' for k, n, _, b in everything if k == 'function'}
    words = set(WORD.findall('\n'.join(b for _, _, _, b in chosen)))
    names = {n for _, n, _, _ in chosen}
    keep = {id(x) for x in chosen}
    changed = True
    while changed:  # the types a declaration uses, and theirs
        changed = False
        for item in everything:
            kind, _, _, body = item
            if kind == 'declaration' and id(item) not in keep and declares(body) in words:
                keep.add(id(item))
                words |= set(WORD.findall(body))
                changed = True
    declared = {declares(b) for x in everything if id(x) in keep and x[0] == 'declaration' for b in [x[3]]}
    protos = [s for n, s in signature.items() if n in words and n not in names and n not in declared]
    out = [b for k, _, _, b in everything if k == 'preprocessor' and b.startswith('#include')]
    parts = ['\n'.join(out), note] + (['\n'.join(protos)] if protos else [])
    for item in everything:
        if id(item) in keep:
            parts.append((item[2].strip('\n') + '\n' if item[0] == 'function' and item[2].strip() else '') + item[3])
    return '\n\n'.join(parts) + '\n'


NOTE = ('// Functions of 0x%08X..0x%08X whose class and translation unit are not known yet.\n'
        '// Names are address based; move each function to its file once its TU is identified.')


def main():
    ap = argparse.ArgumentParser(description=__doc__.split('\n')[0])
    ap.add_argument('--apply', action='store_true', help='rewrite the files (default: only list the moves)')
    args = ap.parse_args()
    symbols = verify.load_symbols()
    moved = 0
    for path in sorted(BLOCKS.glob('Block_*.c')):
        here, everything = verify.block_addr(path), items(path.read_text())
        homes = {}
        for item in everything:
            if item[0] == 'function':
                home = verify.block_start(symbols[item[1]]) if item[1] in symbols else here
                homes.setdefault(home, []).append(item)
        if set(homes) <= {here}:
            continue
        guarded = [b for k, _, _, b in everything if k == 'preprocessor' and not b.startswith('#include')]
        if guarded:
            print('%s: has preprocessor blocks, move it by hand' % path.name)
            continue
        # Before anything is written: a file left half moved loses the functions of the target that exists.
        taken = [h for h in homes if h != here and (BLOCKS / ('Block_%08X.c' % h)).exists()]
        if taken:
            print('%s: %s already exists, move by hand: %s' % (
                path.name, ', '.join('Block_%08X.c' % h for h in taken), ', '.join(f[1] for h in taken for f in homes[h])))
            continue
        for home, funcs in sorted(homes.items()):
            target = BLOCKS / ('Block_%08X.c' % home)
            if home != here:
                moved += len(funcs)
                print('%s -> %s: %d functions' % (path.name, target.name, len(funcs)))
            if args.apply:
                target.write_text(render(funcs, everything, NOTE % (home, block_end(home))))
        if args.apply and here not in homes:
            path.unlink()
    print('%d functions %s' % (moved, 'moved' if args.apply else 'to move'))


if __name__ == '__main__':
    main()
