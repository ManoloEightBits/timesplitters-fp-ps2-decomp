#!/usr/bin/env python3
"""Put a struct of include/game/ in the place of the per-function types of the converter.

  tools/py tools/analysis/use_struct.py HEADER.h STRUCT TYPE [TYPE ...]      (TYPE: UnkObj204398, UnkObj187BC0_temp_t2, ...)

Each TYPE disappears from its block, its fields take the names STRUCT has at those offsets (the offset is the comment after each
field of the header) and the block includes the header. A type with a field that STRUCT lacks is left alone. Each block is then
verified, one type at a time: where a function stops matching, that type is put back and listed.
"""
import re
import subprocess
import sys
from pathlib import Path

REPO = Path(__file__).resolve().parents[2]
sys.path[:0] = [str(REPO / 'tools'), str(REPO / 'tools' / 'analysis')]


def header_fields(text, struct):
    """{offset: (type, name)} of a struct of a header; each element of a small array counts."""
    body = re.search(rf'typedef struct {struct}\n\{{\n(.*?)\n\}} {struct};', text, re.S)[1]
    out = {}
    for typ, name, count, off in re.findall(r'(?m)^ +([\w ]+?[ *]+)(\w+)(?:\[(\w+)\])?; +/\* 0x([0-9A-F]+)', body):
        for k in range(int(count, 0) if count else 1):
            out[int(off, 16) + 4 * k] = (typ.strip(), name + (f'[{k}]' if count else ''))
    return out


def replace_type(text, old, struct, header, fields):
    """The block with `old` replaced, or (None, reason)."""
    m = re.search(rf'typedef struct {old}\n\{{\n(.*?)\n\}} {old};\n', text, re.S)
    if not m:
        return None, 'not in the block'
    used = {int(o, 16): t.strip() for t, o in re.findall(r'(?m)^ +([\w ]+?[ *]+)mField([0-9A-F]+);', m[1])}
    if set(used) - set(fields):
        return None, 'fields the struct lacks: ' + ' '.join(f'{o:X}' for o in sorted(set(used) - set(fields)))
    text = text[:m.start()] + text[m.end():]

    def named(expr, off):
        typ, name = fields[int(off, 16)]
        return f'{expr}->{name}', typ

    out, pos = [], 0
    for c in re.finditer(rf'(\*\((\w+) \*\)&)?\(\({old} \*\)', text):  # ((T *)x)->mField08, with the cast of a wrong kind
        k, depth = c.end(), 1
        while depth:
            depth += {'(': 1, ')': -1}.get(text[k], 0)
            k += 1
        f = re.match(r'->mField([0-9A-F]+)', text[k:])
        if not f or c.start() < pos:
            return None, 'a use that is not a field'
        done, typ = named(f'(({struct} *)' + text[c.end():k], f[1])
        out.append(text[pos:c.start()] + (done if not c[1] or c[2] == typ else c[1] + done))
        pos = k + f.end()
    text = ''.join(out) + text[pos:]
    parts = re.split(r'(?m)(?<=^\}\n)', text)
    for i, part in enumerate(parts):
        for name in re.findall(rf'\b{old} \*(\w+)', part):
            part = re.sub(rf'\b{name}->mField([0-9A-F]+)', lambda q, name=name: named(name, q[1])[0], part)
        parts[i] = re.sub(rf'\b{old} \*', f'{struct} *', part)
    text = ''.join(parts)
    if re.search(rf'\b{old}\b', text):
        return None, 'a use that is not a pointer'
    if f'"game/{header}"' not in text:
        at = text.rindex('#include "')
        at = text.index('\n', at) + 1
        text = text[:at] + f'#include "game/{header}"\n' + text[at:]
    return text, None


def main():
    header, struct, olds = sys.argv[1], sys.argv[2], sys.argv[3:]
    fields = header_fields((REPO / 'include' / 'game' / header).read_text(), struct)
    blocks = {p: p.read_text() for p in sorted((REPO / 'src' / 'game' / 'blocks').glob('*.c'))}
    for old in olds:
        path = next((p for p, t in blocks.items() if f'typedef struct {old}\n' in t), None)
        text, why = replace_type(blocks[path], old, struct, header, fields) if path else (None, 'in no block')
        if text is not None:
            path.write_text(text)
            if subprocess.run([sys.executable, str(REPO / 'tools' / 'verify.py'), '-q', str(path)], capture_output=True).returncode:
                path.write_text(blocks[path])
                why = 'stops matching'
            else:
                blocks[path] = text
        print(f'{old:28} {why or "done"}')


if __name__ == '__main__':
    main()
