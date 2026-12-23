#!/usr/bin/env python3
"""Values m2c keeps in a variable, or tests the other way round. A module of synth_struct_batch.py.

  reread_forms.py FILE    every form of the function in FILE, one after another

constants: a read-only float the draft declares as a global (`extern f32 data_0060ED40`) was a literal in the source.
direct_fields: a variable whose every assignment is the same field read was no variable: the source names the field in each
  condition, and the compiler decides where to load it again.
other_way: `if (c) { A } else { B }` was `if (!c) { B } else { A }`: the compiler turns some branches round, not all.

constants is one rewrite; the other two give one form for each variable or each if/else, to be tried one at a time.
"""
import re
import sys

IF_ELSE = re.compile(r'(?m)^( +)if \((.*)\)\n\1\{\n((?:\1 .*\n|\n)*?)\1\}\n\1else\n\1\{\n((?:\1 .*\n|\n)*?)\1\}\n')
OPERAND = r'(?:->|[^()&|<>=]|\([^&|]*\))+?'


def constants(body, decls, value_of):
    """(body, declarations) with each read-only float global as its number. value_of(address) gives the text, or None."""
    decls = list(decls)
    for decl in list(decls):
        m = re.fullmatch(r'extern f32 (data_([0-9A-F]{8}));', decl)
        text = m and not re.search(rf'&{m[1]}\b', body) and value_of(int(m[2], 16))
        if text:
            body = re.sub(rf'\b{m[1]}\b', lambda _: text, body)
            decls.remove(decl)
    return body, decls


def direct_fields(body):
    """One form for each variable that only ever holds the same field: the field in its place."""
    for kind, name in re.findall(r'(?m)^    ([us]\d+|f32|void \*|s32 \*) ?(\w+);$', body):
        line = rf'(?m)^ *{name} = (.*);\n'
        reads = set(re.findall(line, body))
        rest = re.sub(line, '', body)
        if len(reads) != 1 or re.search(rf'&{name}\b|\b{name} (?:[-+*/|&^]|<<|>>)?= (?!=)', rest):
            continue
        read = reads.pop()
        if '->' not in read or re.search(rf'func_|\(\*|\b{name}\b', read):
            continue
        read = re.sub(r'^\((?:[us]\d+|f32)\) (?=\(\()', '', read)
        rest = re.sub(rf'(?m)^    {re.escape(kind)} ?{name};\n', '', rest)
        yield re.sub(rf'(?<![\w.>]){name}\b', lambda _: read, rest)


def opposite(condition):
    m = re.fullmatch(r'!\(([^()]*)\)', condition)
    if m:
        return m[1]
    m = re.fullmatch(rf'({OPERAND}) (==|!=) ({OPERAND})', condition)
    if m:
        return f"{m[1]} {'!=' if m[2] == '==' else '=='} {m[3]}"
    return f'!({condition})'


def other_way(body):
    """One form for each if/else: the condition the other way round and the two halves swapped."""
    for start in re.finditer(r'(?m)^ +if \(', body):
        m = IF_ELSE.match(body, start.start())
        if m:
            pad, condition, yes, no = m.groups()
            yield (body[:m.start()] + f'{pad}if ({opposite(condition)})\n{pad}{{\n{no}{pad}}}\n{pad}else\n{pad}{{\n{yes}{pad}}}\n'
                   + body[m.end():])


def main():
    with open(sys.argv[1]) as f:
        body = f.read()
    for form in [*direct_fields(body), *other_way(body)]:
        print(form)


if __name__ == '__main__':
    main()
