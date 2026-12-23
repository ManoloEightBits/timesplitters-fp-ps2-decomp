#!/usr/bin/env python3
"""Drafts whose stack frame is not the game's size. A module of closest.py --climb.

  frame_forms.py FILE    every form of the function in FILE, one after another

small_objects: `UnkObj_sp0 sp0; s32 sp4;` with 4 bytes between the two: sp0 is a word of its own, not a struct (each struct
  takes 16 bytes of the stack, and four words share them).
matrices: an object the function only gives by its address, to a callee that fills it, is 64 bytes: a matrix.
copies: a value read once through a pointer was a memcpy of its bytes to a local variable, which keeps its room.
counted: a loop that takes one from its count at the top, not at the end.
defaults: `var_v0 = 0;` before a condition with calls keeps the 0 in a saved register. The source gave it later: in the
  else, by a `return 0;` at the end, or never, when every path sets the variable.

Each gives one form for each place it fits, to be tried one at a time.
"""
import re
import sys

STACK = re.compile(r'(?m)^    (\w+ \*?)(sp([0-9A-F]+))(?:\[(\d+)\])?;$')


def small_objects(body):
    objects = sorted((int(m[3], 16), m[2], m[1], m[0]) for m in STACK.finditer(body) if not m[4])
    for (at, name, kind, decl), (after, *_) in zip(objects, objects[1:]):
        if kind.startswith('UnkObj') and after - at <= 8 and not re.search(rf'\b{name}\.', body):
            yield body.replace(decl, f"    {'s32' if after - at == 4 else 's64'} {name};", 1)
    if objects:     # the last one: nothing says how big it is
        at, name, kind, decl = objects[-1]
        if kind.startswith('UnkObj') and not re.search(rf'\b{name}\.', body):
            yield body.replace(decl, f'    s32 {name};', 1)


def matrices(body):
    for at, name, kind, decl in ((int(m[3], 16), m[2], m[1], m[0]) for m in STACK.finditer(body) if not m[4]):
        if kind.startswith('UnkObj') and not re.search(rf'\b{name}\.', body):
            yield body.replace(decl, f'    char {name}[0x40];', 1)


READ = re.compile(r'(?m)^( +)(\w+) = (\*\w+|\(\(\w+ \*\)\w+\)->mField[0-9A-F]+|\w+->mField[0-9A-F]+);$')
SIZES = {'u8': 1, 's8': 1, 'u16': 2, 's16': 2, 's32': 4, 'u32': 4, 'f32': 4}


def copies(body):
    """Each value read once, and all of them, with __builtin_memcpy."""
    def copy(text, m, kind):
        source = m[3][1:] if m[3][0] == '*' else '&' + m[3]
        return text.replace(m[0], f'{m[1]}__builtin_memcpy(&{m[2]}, {source}, {SIZES[kind]});', 1)
    head = re.match(r'[^\n]*\(([^\n]*)\)\n\{\n', body)
    for kind, name in re.findall(r'\b([us]8) \*(\w+)', head[1]) if head else ():
        if len(re.findall(rf'(?<![\w)\]] )\*{name}\b', body[head.end():])) == 1 and not re.search(rf'(?m)^ +\w+ = \*{name};$', body):
            count = max((m.end() for m in re.finditer(r'(?m)^    (?!return)[\w ]+[ *]\w+;\n', body)), default=head.end())
            text = body[:count] + f'    __builtin_memcpy(&byte0, {name}, 1);\n' + re.sub(rf'(?<![\w)\]] )\*{name}\b', 'byte0', body[count:])
            yield text[:head.end()] + f'    {kind} byte0;\n' + text[head.end():]
    found = []
    for m in READ.finditer(body):
        kind = re.search(rf'(?m)^    (\w+) {m[2]};$', body)
        if kind and kind[1] in SIZES and len(re.findall(rf'(?m)^ +{m[2]} [-+*/|&^]?= |&{m[2]}\b', body)) == 1:
            found.append((m, kind[1]))
    for m, kind in found:
        yield copy(body, m, kind)
    for group in ([f for f in found if SIZES[f[1]] == 1], found):
        if len(group) > 1:
            text = body
            for m, kind in group:
                text = copy(text, m, kind)
            yield text


def counted(body):
    """`n = x - 1; do { ...; n -= 1; } while (n != 0);` with the count at the top of the loop: `n = x; do { n -= 1; ... }`."""
    for m in re.finditer(r'(?m)^( +)(\w+) = (.+) - 1;\n((?:\1\S.*;\n)*)\1do\n\1\{\n((?:\1 .*\n|block_\w+:\n)*?)\1    \2 -= 1;\n(\1\} while \(.*\);\n)', body):
        pad, var, start, between, inner, end = m.groups()
        top = f'{pad}    {var} -= 1;\n'
        if not re.search(rf'\b{var}\b', between + inner):
            yield body[:m.start()] + f'{pad}{var} = {start};\n{between}{pad}do\n{pad}{{\n{top}{inner}{end}' + body[m.end():]


def defaults(body):
    for m in re.finditer(r'(?m)^( +)(var_\w+) = (-?\w+);\n', body):
        pad, var, value = m.groups()
        rest = body[m.end():]
        yield body[:m.start()] + rest
        block = re.match(rf'{pad}(?:if|switch) \([^\n]*\n{pad}\{{\n(?:{pad} [^\n]*\n|\n)*{pad}\}}\n', rest)
        if block and not rest[block.end():].startswith(f'{pad}else'):
            yield (body[:m.start()] + block[0] + (f'{pad}else\n{pad}{{\n{pad}    {var} = {value};\n{pad}}}\n' if block[0].lstrip().startswith('if') else '')
                   + rest[block.end():])
            tail = f'    return {var};\n}}'
            if pad == '    ' and rest[block.end():].rstrip() == tail:
                inner = re.sub(rf'(?m)^( +){var} = ([^;\n]+);$', rf'\1return \2;', block[0])
                yield body[:m.start()] + inner + f'    return {value};\n}}\n'


def forms(body):
    for rule in (small_objects, matrices, copies, counted, defaults):
        yield from rule(body)


def main():
    with open(sys.argv[1]) as f:
        for form in forms(f.read()):
            print(form)


if __name__ == '__main__':
    main()
