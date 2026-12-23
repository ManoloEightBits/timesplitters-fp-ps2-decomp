#!/usr/bin/env python3
"""Drafts whose stack frame is not the game's size. A module of closest.py --climb.

  frame_forms.py FILE    every form of the function in FILE, one after another

small_objects: `UnkObj_sp0 sp0; s32 sp4;` with 4 bytes between the two: sp0 is a word of its own, not a struct (each struct
  takes 16 bytes of the stack, and four words share them).
matrices: an object the function only gives by its address, to a callee that fills it, is 64 bytes: a matrix.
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
    for rule in (small_objects, matrices, defaults):
        yield from rule(body)


def main():
    with open(sys.argv[1]) as f:
        for form in forms(f.read()):
            print(form)


if __name__ == '__main__':
    main()
