#!/usr/bin/env python3
"""Make the blocks use the globals that a game header declares with a type.

  use_types.py [--rename OLD=NEW ...] [--dry-run] [FILE.c ...]
  use_types.py --draft ADDRESS SIZE [--array OFFSET:STRIDE:COUNT:TYPE ...]

For each pointer global of include/game/*.h (`extern player_s *currentplayer;`) and each src/game file that names it:
includes the header, drops the file's own `extern`, writes `((UnkObj1234_x *)currentplayer)->mField94` as
`currentplayer->eyeheight` when the struct has a field of that kind at that offset, keeps byte arithmetic on the pointer
in bytes, and drops the per-function types nothing uses any more. Each file is then verified; one that stops matching
is put back as it was and listed. --rename first gives an address-named global its real name in src/ and
config/symbols.txt. Run it after each batch of the converter, which knows nothing of the fields.

--draft prints a struct for the block of memory a global points to, from the fields the sweep's drafts read through it
(the commonest type of each offset; mField<offset> names), as a start for a header.
"""
import argparse
import re
import subprocess
import sys
from concurrent.futures import ThreadPoolExecutor
from pathlib import Path

REPO = Path(__file__).resolve().parents[2]
sys.path[:0] = [str(REPO / 'tools'), str(REPO / 'tools' / 'analysis')]
import struct_fields  # noqa: E402
import verify  # noqa: E402

HEADERS = REPO / 'include' / 'game'
TYPEDEF = re.compile(r'typedef struct (\w+)\n\{\n(?:(?!\}).*\n)*\} \1;\n')


def typed_globals():
    """{global: (struct, header)} for the pointers to a struct that the headers declare."""
    out = {}
    for h in sorted(HEADERS.glob('*.h')):
        for typ, name in re.findall(r'(?m)^extern (\w+) \*(\w+);', h.read_text()):
            out[name] = (typ, h.name)
    return out


def kind(typ):
    """What decides the instruction of an access: float, or the integer type itself."""
    typ = typ.strip()
    return 's32' if typ.endswith('*') else {'int': 's32', 'float': 'f32'}.get(typ, typ)  # a pointer loads like an s32


def convert(text, structs, globs):
    """The text of a file with its accesses to `globs` written with the header's fields."""
    local = {m[2]: struct_fields._try_layout(m[1], structs) for m in struct_fields.TYPEDEF_STRUCT_RE.finditer(text)}
    for name, (sname, header) in globs.items():
        if not re.search(rf'\b{name}\b', text):
            continue
        fields = structs[sname]['fields']
        own = re.search(rf'(?m)^extern ([\w ]+?) ?(\**) ?{name}(\[\])?;[^\n]*\n', text)
        text = re.sub(rf'(?m)^extern [^;\n]*\b{name}(?:\[\])?;[^\n]*\n', '', text)
        if f'#include "game/{header}"' not in text:
            text = re.sub(r'(#include "common/types.h"\n)', rf'\1#include "game/{header}"\n', text, count=1)

        def access(m):
            mine = local.get(m[1]) or structs.get(m[1]) or {'fields': {}}
            off = next((o for o, (_t, f) in mine['fields'].items() if f == m[2]), None)
            hit = fields.get(off)
            same = hit and kind(hit[0]) == kind(mine['fields'][off][0])
            return f'{name}->{hit[1]}' if same else m[0]

        text = re.sub(rf'\(\((\w+) \*\){name}\)->(\w+)\b', access, text)
        if own and own[2] and own[1] != 'void' and 0 in fields and kind(fields[0][0]) == own[1]:
            text = re.sub(rf'(?<![\w)] )\*{name}\b', f'{name}->{fields[0][1]}', text)
        # Arithmetic on it was in bytes when it was an integer or a pointer to bytes.
        cast = 's32' if own and not own[2] else 'u8 *' if own and own[1] in ('void', 'char', 'u8') else None
        if cast:
            text = re.sub(rf'(?<![\w>.*)]){name} ([+-]) ', rf'({cast}){name} \1 ', text)
            text = re.sub(rf' ([+-]) {name}\b(?!->)', rf' \1 ({cast}){name}', text)
    while True:
        unused = [m for m in TYPEDEF.finditer(text) if m[1].startswith('UnkObj')
                  and len(re.findall(rf'\b{m[1]}\b', text)) == 2]
        if not unused:
            return text
        for m in reversed(unused):
            text = text[:m.start()] + text[m.end():]


def check(path):
    """None if the file still matches, else the first lines of what verify.py says."""
    r = subprocess.run([sys.executable, str(REPO / 'tools' / 'verify.py'), '-q', str(path.relative_to(REPO))],
                       cwd=REPO, capture_output=True, text=True)
    return None if r.returncode == 0 else '\n'.join((r.stdout + r.stderr).splitlines()[:4])


def draft_struct(address, size, arrays):
    """The fields of the struct at a pointer global, from the drafts' `M2C_FIELD(D_<address>, T *, OFFSET)`."""
    import m2c_sweep
    from collections import Counter, defaultdict
    seen = defaultdict(Counter)
    pat = re.compile(rf'M2C_FIELD\((?:D|data)_{address:08X}, (\w+ \**), (0x[0-9A-F]+|\d+)\)')
    for f in (m2c_sweep.OUT / 'drafts').glob('*.c'):
        for typ, off in pat.findall(f.read_text(errors='replace')):
            typ = typ.strip()[:-1].strip()
            seen[int(off, 0)]['void *' if typ.endswith('*') else 's32' if typ.startswith('M2C_UNK') else typ] += 1
    items = {}
    for off, types in seen.items():
        typ = types.most_common(1)[0][0]
        if typ in struct_fields.BASE_SIZES or typ == 'void *':
            items[off] = (4 if typ == 'void *' else struct_fields.BASE_SIZES[typ][0], typ, '')
    for a in arrays:
        off, stride, count = (int(x, 0) for x in a.split(':')[:3])
        items = {o: v for o, v in items.items() if not off <= o < off + stride * count}
        items[off] = (stride * count, a.split(':')[3], f'[{count}]')
    lines, at = [], 0
    for off in sorted(items):
        length, typ, dim = items[off]
        if off < at or off % min(length, 4):
            continue
        if off > at:
            lines.append(f'    u8 pad{at:X}[0x{off - at:X}];')
        lines.append(f"    {typ}{'' if typ.endswith('*') else ' '}mField{off:X}{dim};")
        at = off + length
    if at < size:
        lines.append(f'    u8 pad{at:X}[0x{size - at:X}];')
    return '\n'.join(lines)


def rename(pairs):
    """Give globals and functions their real names in src/ and config/symbols.txt. `OLD=NEW:SOURCE` puts the citation
    `// name: SOURCE` above the definition of a function."""
    cites = {}
    for i, (a, b) in enumerate(pairs):
        b, _, cite = b.partition(':')
        pairs[i] = (a, b)
        cites[b] = cite.strip()
    for path in [*(REPO / 'src').rglob('*.c'), *(REPO / 'src').rglob('*.cpp'), verify.SYMBOLS]:
        old = text = path.read_text()
        for a, b in pairs:
            text = re.sub(rf'\b{a}\b', b, text)
            text = re.sub(rf'(\bUnkObj\w*_){a}\b', rf'\g<1>{b}', text)
            if cites[b]:
                text = re.sub(rf'(?m)^(?=(?!//)[\w ]+?[ *]+{b}\([^;{{]*\)\n\{{)', f'// name: {cites[b]}\n', text, count=1)
        if text != old:
            path.write_text(text)


def main():
    ap = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    ap.add_argument('files', nargs='*', type=Path)
    ap.add_argument('--rename', action='append', default=[], metavar='OLD=NEW')
    ap.add_argument('--dry-run', action='store_true', help='only say which files would change')
    ap.add_argument('--draft', nargs=2, metavar=('ADDRESS', 'SIZE'))
    ap.add_argument('--array', action='append', default=[], metavar='OFFSET:STRIDE:COUNT:TYPE')
    args = ap.parse_args()
    if args.draft:
        print(draft_struct(int(args.draft[0], 16), int(args.draft[1], 0), args.array))
        return
    if args.rename and not args.dry_run:
        rename([r.split('=', 1) for r in args.rename])
    globs = typed_globals()
    files = [f.resolve() for f in args.files] or sorted((REPO / 'src' / 'game').rglob('*.c'))
    before = {}
    shared, _ = struct_fields.parse_all_structs()
    for path in files:
        old = path.read_text()
        new = convert(old, shared, {g: v for g, v in globs.items() if v[0] in shared})
        if new != old:
            before[path] = old
            if not args.dry_run:
                path.write_text(new)
    kept = 0
    if not args.dry_run:
        with ThreadPoolExecutor(max_workers=verify.JOBS) as pool:
            for path, problem in zip(before, pool.map(check, before)):
                if problem:
                    path.write_text(before[path])
                    kept += 1
                    print(f'{path.relative_to(REPO)}: put back\n{problem}')
    print(f'{len(before) - kept} files changed, {kept} put back')


if __name__ == '__main__':
    main()
