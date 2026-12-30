#!/usr/bin/env python3
"""Tries by hand-written forms of many functions at once, and puts the ones that match into their blocks.

  hand_batch.py try FILE.py ... [--only ADDR ...]     compile every form with the compiler of its address; the closest four of each function
  hand_batch.py show FILE.py ... [--only ADDR ...]    the same, and the closest form beside the game (game | ours)
  hand_batch.py add FILE.py ... [--only ADDR ...]     write the first form that matches into its block (add_funcs.py)

FILE.py defines V = {'0057E510': (declarations, [form, ...])}: C text, with F as the name of the function, and any short names for types and
fields. `add` gives them the names of the project: UnkObj<address> for the types, mField<offset> for the fields, and the name in
config/symbols.txt for a func_<address> that has one. A declaration that the block already has is left out; what does not match any more
inside its block is reported and not added.
"""
import argparse
import re
import subprocess
import sys
from concurrent.futures import ThreadPoolExecutor
from pathlib import Path

from tsfp_paths import REPO, SWEEP

sys.path.insert(0, str(REPO / 'tools'))
import verify

HAND, BLOCKS = REPO / 'build' / 'hand', REPO / 'src' / 'game' / 'blocks'
WIDTH = {'u8': 1, 's8': 1, 'char': 1, 'u16': 2, 's16': 2, 'u32': 4, 's32': 4, 'f32': 4, 'u64': 8, 's64': 8}
STRUCT = re.compile(r'typedef struct(?: \w+)? \{((?:[^{}])*)\} (\w+);')


def load(files, only):
    out = {}
    for name in files:
        space = {}
        exec(Path(name).read_text(), space)
        out.update(space['V'])
    return {a: v for a, v in out.items() if not only or a in only}


def matches(game, addresses, addr, words, notes, size, text):
    """How many words of a compiled function differ from the game, with the length and what could not be checked."""
    known = {**{n: int(n[-8:], 16) for n in re.findall(r'\b(?:func|data)_[0-9A-F]{8}\b', text)}, **addresses}
    while words and not words[-1] and len(words) > size:
        words = words[:-1]
    diffs, unchecked, _ = verify.compare_function(game, addr, words, notes, known)
    rest = game.read(addr + 4 * len(words), 4 * (size - len(words))) if len(words) < size else b''
    return len(diffs) + (len(rest) // 4 if any(rest) else 0), len(words), unchecked


def compile_text(path, text, addr):
    path.parent.mkdir(parents=True, exist_ok=True)
    path.write_text(text)
    verify.compile_source(path.relative_to(REPO), path.with_suffix('.o').relative_to(REPO), verify.pick_compiler(addr=addr), verify.cflags_for_addr(addr))
    return verify.object_functions(path.with_suffix('.o'))


def attempt(job):
    """(address, [(words that differ, form, length, unchecked), ...]) or (address, the compiler's message)."""
    game, addresses, sizes, key, (decls, forms) = job
    addr = int(key, 16)
    text = '#include "common/types.h"\n' + decls + '\n' + '\n'.join(re.sub(r'\bF\b', f'form_{i}', f) for i, f in enumerate(forms))
    try:
        made = compile_text(HAND / f'n_{key}.c', text, addr)
    except verify.VerifyError as e:
        return key, str(e)[-400:]
    found = []
    for name, _, words, notes in made:
        if name.startswith('form_'):
            off, length, unchecked = matches(game, addresses, addr, words, notes, sizes[key], text)
            found.append((off, int(name[5:]), length, unchecked))
    return key, sorted(found)


def side_by_side(game, key, size, form):
    """Prints a compiled form beside the game, lined up."""
    import rabbitizer
    from difflib import SequenceMatcher
    addr = int(key, 16)
    ours = next(w for n, _, w, _ in verify.object_functions(HAND / f'n_{key}.o') if n == f'form_{form}')
    theirs = [int.from_bytes(game.read(addr + 4 * i, 4), 'little') for i in range(size)]

    def text(words):
        out = [rabbitizer.Instruction(w, addr, category=rabbitizer.InstrCategory.R5900).disassemble() for w in words]
        return [re.sub(' +', ' ', re.sub(r'^(jal?) .*', r'\1', line)) for line in out]
    a, b = text(theirs), text(ours)
    for op, i, j, k, l in SequenceMatcher(None, a, b, autojunk=False).get_opcodes():
        for n in range(max(j - i, l - k)):
            left, right = a[i + n] if i + n < j else '', b[k + n] if k + n < l else ''
            print(f"  {'' if op == 'equal' else '*':2}{left:34}{'' if op == 'equal' else right}")


def by_shape(game, key, size, found):
    """The forms with the closest instructions first when registers do not count: (instructions that differ so, form, length, words off)."""
    import rabbitizer
    from difflib import SequenceMatcher
    addr = int(key, 16)

    def shape(words):
        lines = [rabbitizer.Instruction(w, 0, category=rabbitizer.InstrCategory.R5900).disassemble() for w in words]
        lines = [re.sub(r'(%hi|%lo)?\(?\$(?!sp|zero|at)\w+\)?', '$', re.sub(' +', ' ', line)) for line in lines]
        return [re.sub(r'^(jal?) .*', r'\1', re.sub(r'^(lui|lw|lwc1) (\$), .*(?<!\$sp\))$', r'\1 \2', line)) for line in lines]
    theirs = shape([int.from_bytes(game.read(addr + 4 * i, 4), 'little') for i in range(size)])
    words = {n: w for n, _, w, _ in verify.object_functions(HAND / f'n_{key}.o')}
    out = []
    for off, form, length, _ in found:
        blocks = SequenceMatcher(None, theirs, shape(words[f'form_{form}']), autojunk=False).get_matching_blocks()
        out.append((max(size, length) - sum(b.size for b in blocks), form, length, off))
    return sorted(out, key=lambda r: (r[0], r[3], r[1]))


def allocation(key, decls, form):
    """What GCC 2.9x writes about the global registers of a form (-dg): the order they were given in, preferences and results."""
    folder = HAND / 'dump'
    folder.mkdir(parents=True, exist_ok=True)
    if not (folder / 'include').exists():
        (folder / 'include').symlink_to(REPO / 'include')
    (folder / 'form.c').write_text('#include "common/types.h"\n' + decls + '\n' + re.sub(r'\bF\b', 'form', form))
    addr = int(key, 16)
    verify.compile_source('form.c', 'form.o', verify.pick_compiler(addr=addr), list(verify.cflags_for_addr(addr)) + ['-dg'], cwd=folder)
    text = (folder / 'form.c.greg').read_text()
    out = re.findall(r'(?m)^;; (?:\d+ regs to allocate|\d+ preferences).*$', text)
    return '\n'.join(out) + '\n' + text[text.index(';; Register dispositions'):text.index(';; Hard regs used')].rstrip()


def rename_types(decls, body, key):
    """The declarations and the function with UnkObj<address> for each structure and mField<offset> for its fields."""
    types, fields, renamed = {}, {}, {}
    for number, m in enumerate(STRUCT.finditer(decls)):
        new = f"UnkObj{key.lstrip('0')}" + (f'_{number + 1}' if number else '')
        types[m[2]], offset, lines = new, 0, []
        for part in re.findall(r'\s*([^;]+);', m[1]):
            kind, rest = re.match(r'((?:const |struct )*\w+)\s*(.*)', part, re.S).groups()
            for one in rest.split(','):
                name = re.search(r'\w+', re.sub(r'\(\*?', '', one, count=1) if '(' in one else one)[0]
                pointer = '*' in one
                width = 4 if pointer else WIDTH.get(kind.split()[-1]) or renamed[kind.split()[-1]]
                offset = (offset + min(width, 8 if width in WIDTH.values() else 4) - 1) // min(width, 8 if width in WIDTH.values() else 4) * min(width, 8 if width in WIDTH.values() else 4)
                field = f'mField{offset:02X}'
                if fields.setdefault(name, field) != field:
                    raise ValueError(f'{key}: the field {name} has two offsets; give it another name')
                lines.append((offset, f"{kind} {re.sub(rf'{name}', field, one.strip(), count=1)};"))
                for count in re.findall(r'\[(\w+)\]', one):
                    width *= int(count, 0)
                offset += width
        renamed[m[2]] = offset
        lines = '\n'.join(f'    /* 0x{o:02X} */ {t}' for o, t in lines)
        decls = decls.replace(m[0], f'\0typedef struct {new}\n{{\n{lines}\n}} {new};\0')
    for old, new in types.items():
        decls, body = (re.sub(rf'\b(?:struct )?{old}\b(?!\s*\[?\]?\s*:)', new, t) for t in (decls, body))
    for new in types.values():  # a structure that points to itself
        decls = re.sub(rf'(typedef struct {new}\n\{{)(.*?)(\n\}} {new};)',
                       lambda m: m[1] + re.sub(rf'\b{new}\b', f'struct {new}', m[2]) + m[3], decls, flags=re.S)
    def access(text):
        return re.sub(r'(?<=\.|>)([A-Za-z]\w*)\b', lambda m: fields.get(m[1], m[1]), text)
    body = access(body)
    decls = re.sub(r'static inline .*?\n\}', lambda m: access(m[0]), decls, flags=re.S)
    return decls.replace('\0', '\n'), body


def pieces(decls):
    """The declarations of a text, one by one: structures and inline functions whole."""
    if '#' in decls:
        raise ValueError('a preprocessor line in the declarations: write the expression in the function')
    out, depth, start = [], 0, 0
    for i, c in enumerate(decls):
        depth += {'{': 1, '}': -1}.get(c, 0)
        if not depth and (c == ';' or c == '}' and re.match(r'\s*static', decls[start:])):
            out.append(decls[start:i + 1].strip())
            start = i + 1
    return [p for p in out if p]


def fit(decls, body, block):
    """What to add to a block: the declarations it lacks and the function."""
    out = []
    for piece in pieces(decls):
        if piece.startswith(('typedef', 'static')):
            if piece not in block:
                out.append(piece + '\n')
            continue
        kind, rest = re.match(r'((?:extern )?(?:const |volatile |struct )*\w+)\s*(.*)', piece, re.S).groups()
        if rest == ';':
            out.append(piece)
            continue
        names = rest.rstrip(';').split(',') if '(' not in rest else [rest.rstrip(';')]
        for one in names:
            pointed = re.search(r'\(\s*\*\s*(\w+)\s*\)', one)  # a pointer to a function
            name = pointed[1] if pointed else re.findall(r'\w+', one)[0]
            if not re.search(rf'(?m)^[^\n]*\b{name}\b', block):
                out.append(('' if kind.startswith('extern') else 'extern ') + f'{kind} {one.strip()};')
    return '\n'.join(out) + '\n\n' + body.strip() + '\n'


def add_block(job):
    """The functions of one block, one after another. Returns ([text added], [what failed])."""
    game, addresses, sizes, file, items = job
    path = BLOCKS / file
    text, good, bad = path.read_text() if path.is_file() else '#include "common/types.h"\n', [], []
    aliases = {a: n for n, a in addresses.items() if not re.match(r'func_|data_|_Z', n)}
    for key, decls, body in items:
        try:
            decls, body = rename_types(decls, body, key)
            new = re.sub(r'\bF\b', f'func_{key}', body)
            decls, new = (re.sub(r'\bfunc_([0-9A-F]{8})\b', lambda m: aliases.get(int(m[1], 16), m[0]), t) for t in (decls, new))
            piece = fit(decls, new, text)
            made = compile_text(HAND / f'add_{file}', text + '\n' + piece, int(key, 16))
            own = aliases.get(int(key, 16), f'func_{key}')
            words, notes = next((w, n) for name, _, w, n in made if name == own)
            off = matches(game, addresses, int(key, 16), words, notes, sizes[key], text + piece)[0]
            if off:
                bad.append(f'{key}: {off} words differ inside {file}')
                continue
        except (ValueError, StopIteration, KeyError, verify.VerifyError) as e:
            bad.append(f'{key}: {' | '.join([l for l in str(e).splitlines() if not re.search(r'warning:|In function|top level', l)] or [str(e)])[-600:]}')
            continue
        text += '\n' + piece
        good.append(piece)
    return file, good, bad


def main():
    ap = argparse.ArgumentParser(description=__doc__.split('\n')[0])
    ap.add_argument('cmd', choices=('try', 'show', 'add', 'regs'))
    ap.add_argument('files', nargs='+')
    ap.add_argument('--only', nargs='+')
    ap.add_argument('--form', type=int, default=0, help='the form whose registers `regs` prints')
    ap.add_argument('--shape', action='store_true', help='order the forms by their instructions, registers aside')
    ap.add_argument('-w', '--workers', type=int, default=6)
    args = ap.parse_args()
    verify.enter_sandbox()
    game = verify.GameImage(verify.slus_path())
    addresses = verify.addresses_for(game)
    rows = [line.split('\t') for line in (SWEEP / 'results.tsv').read_text().splitlines()[1:]]
    sizes = {r[0]: int(r[1]) // 4 for r in rows}
    batch = load(args.files, args.only)
    if args.cmd == 'regs':
        for key, (decls, forms) in batch.items():
            print(key, f'form {args.form}')
            print(allocation(key, decls, forms[args.form]))
        return
    blocks, missing = {}, 0
    with ThreadPoolExecutor(args.workers) as pool:
        for key, found in pool.map(attempt, [(game, addresses, sizes, k, v) for k, v in batch.items()]):
            if args.cmd != 'add' or isinstance(found, str):
                if args.shape and not isinstance(found, str) and found and found[0][0]:
                    ranked = by_shape(game, key, sizes[key], found)
                    print(key, sizes[key], ' '.join(f'form {i}: {d} by shape, {off} off, {n} words;' for d, i, n, off in ranked[:6]))
                    if args.cmd == 'show':
                        side_by_side(game, key, sizes[key], ranked[0][1])
                    continue
                print(key, sizes[key], found if isinstance(found, str) else ' '.join(f'form {i}: {off} off, {n} words;' for off, i, n, _ in found[:4]))
                if args.cmd == 'show' and not isinstance(found, str) and found and found[0][0]:
                    side_by_side(game, key, sizes[key], found[0][1])
            elif found and not found[0][0]:
                decls, forms = batch[key]
                file = f'Block_{verify.block_start(int(key, 16)):08X}.c'
                blocks.setdefault(file, []).append((key, decls, forms[found[0][1]]))
            else:
                missing += 1
        if args.cmd != 'add':
            return
        spec, count = '', 0
        for file, good, bad in pool.map(add_block, [(game, addresses, sizes, f, sorted(items)) for f, items in blocks.items()]):
            count += len(good)
            if good:
                spec += f'=== file {file}\n' + '\n'.join(good) + '\n'
            for line in bad:
                print('not added', line)
    print(f'{count} functions to add, {missing} without a form that matches')
    if spec:
        subprocess.run([sys.executable, str(REPO / 'tools' / 'analysis' / 'add_funcs.py')], input=spec, text=True, check=True, cwd=REPO)


if __name__ == '__main__':
    main()
