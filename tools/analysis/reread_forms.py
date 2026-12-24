#!/usr/bin/env python3
"""Values m2c keeps in a variable, or tests the other way round. A module of synth_struct_batch.py.

  reread_forms.py FILE    every form of the function in FILE, one after another

constants: a read-only float the draft declares as a global (`extern f32 data_0060ED40`) was a literal in the source.
direct_fields: a variable whose every assignment is the same field read was no variable: the source names the field in each
  condition, and the compiler decides where to load it again.
other_way: `if (c) { A } else { B }` was `if (!c) { B } else { A }`: the compiler turns some branches round, not all.
split_calls: `v = 1; if ((a) || (v = 2, (b))) { f(v); }` was two ifs with a call each, that the compiler joined.
one_variable: `var_x` and `var_x_2`, which m2c separates, were one variable.
returning: a call through a pointer whose result is dropped may still return one, which moves the pointer to $v0.
reordered: three assignments in a row in every order, for the same case.
moved: each statement some lines further down or up, or two changed over, for a function where only the order or the registers differ.

constants is one rewrite; the others give one form for each place they fit, to be tried one at a time (forms: all of them).
"""
import itertools
import re
import sys

IF_ELSE = re.compile(r'(?m)^( +)if \((.*)\)\n\1\{\n((?:\1 .*\n|\n)*?)\1\}\n\1else\n\1\{\n((?:\1 .*\n|\n)*?)\1\}\n')
OPERAND = r'(?:->|[^()&|<>=]|\([^&|]*\))+?'

SIZES = {'s32': 4, 'u32': 4, 'f32': 4, 'u8': 1, 's8': 1, 'u16': 2, 's16': 2, 's64': 8, 'u64': 8}
TABLE = re.compile(r'\*\((\w+ \*?)\*\)\(\(u8 \*\)\(\(\(([^;\n?&]{1,80}?) \* (0x[0-9A-F]+)\) \+ (?:\(s32\)|\(u8 \*\))?'
                   r'&(data_[0-9A-F]{8})\)\) \+ (0x[0-9A-F]+|\d+)\)')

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
        if re.search(r' [-+*/%&|^<>]+ ', read):
            read = f'({read})'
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


JOINED = re.compile(r'(?m)^( +)(\w+) = ([^;\n]+);\n\1if \((.*)\)\n\1\{\n((?:\1    [^\n]*\n){1,3})\1\}\n')


def split_calls(body):
    for m in JOINED.finditer(body):
        pad, var, first, condition, calls = m.groups()
        parts = re.split(rf'\) \|\| \({var} = ([^,()]+|\([^()]*\)[^,()]*), \(', condition)
        if len(parts) < 3 or not parts[0].startswith('(') or not parts[-1].endswith('))') or not re.search(rf'\b{var}\b', calls):
            continue
        tests = [parts[0][1:], *parts[2:-1:2], parts[-1][:-2]]
        if any(t.count('(') != t.count(')') for t in tests):
            continue
        each = [(t, re.sub(rf'\b{var}\b', lambda _: value, calls)) for t, value in zip(tests, [first, *parts[1::2]])]
        chain = ''.join(f"{pad}{'else ' if i else ''}if ({t})\n{pad}{{\n{c}{pad}}}\n" for i, (t, c) in enumerate(each))
        yield body[:m.start()] + chain + body[m.end():]


def one_variable(body):
    kinds = dict((name, kind) for kind, name in re.findall(r'(?m)^    ([us]\d+ |f32 |void \*|s32 \*)(\w+);$', body))
    for name in kinds:
        base = re.sub(r'_\d+$', '', name)
        if base != name and kinds.get(base) == kinds[name]:
            yield re.sub(rf'\b{name}\b', base, body.replace(f'    {kinds[name]}{name};\n', '', 1))


def returning(body):
    for m in re.finditer(r'\(void (?=\(\*+\)\()', body):
        yield body[:m.start()] + '(s32 ' + body[m.end():]


def moved(body, reach=16):
    """Each statement or declaration some lines further down or up among those of its block, or changed with another: for
    when only the order differs."""
    lines = body.split('\n')
    plain = re.compile(r'( +)(?!return|goto|break)[^{}\n]*;$')
    for i, line in enumerate(lines):
        m = plain.match(line)
        for j in range(i + 1, min(i + reach, len(lines))) if m else ():
            other = plain.match(lines[j])
            if not other or other[1] != m[1]:
                break
            yield '\n'.join([*lines[:i], *lines[i + 1:j + 1], line, *lines[j + 1:]])
            if j > i + 1:
                yield '\n'.join([*lines[:i], lines[j], *lines[i:j], *lines[j + 1:]])
                yield '\n'.join([*lines[:i], lines[j], *lines[i + 1:j], line, *lines[j + 1:]])


def reordered(body):
    """Three assignments in a row in each other order, such as the members of a vector."""
    lines = body.split('\n')
    plain = re.compile(r'( +)[^{}\n]* = [^{}\n]*;$')
    for i in range(len(lines) - 2):
        found = [plain.match(line) for line in lines[i:i + 3]]
        if all(found) and len({m[1] for m in found}) == 1:
            for order in list(itertools.permutations(lines[i:i + 3]))[1:]:
                yield '\n'.join([*lines[:i], *order, *lines[i + 3:]])


def integer_sums(body):
    """`number + pointer` written as a sum of integers, all at once and one by one: with two integers the compiler keeps the
    operands of `addu` in the order of the source, and with a pointer it always puts the pointer first."""
    pointers = set(re.findall(r'^\s+\w+ \*+(\w+);', body, re.M)) | set(re.findall(r'\*(arg\d+)\b', body.split('{')[0]))
    spots = [m for m in re.finditer(r'\+ (\(u8 \*\) ?)?(&?\w+)(?=\)|;)', body) if m[1] or m[2][0] == '&' or m[2].startswith('data_') or m[2] in pointers]

    def cast(chosen):
        out = body
        for m in reversed(chosen):
            out = f'{out[:m.start()]}+ (s32){m[2]}{out[m.end():]}'
        return out
    if spots:
        yield cast(spots)
    if len(spots) > 1:
        yield from (cast([m]) for m in spots[:8])


def conditionals(body):
    """(start of the condition, its end, first half, colon, end of the second half) of each `(a) ? b : c`."""
    out = []
    for m in re.finditer(r'\) \? ', body):
        level = 0
        for start in range(m.start(), -1, -1):
            level += {')': 1, '(': -1}.get(body[start], 0)
            if not level:
                break
        level, colon, end = 0, None, m.end()
        while end < len(body) and level >= 0 and (level or body[end] not in ';,'):
            level += {'(': 1, ')': -1}.get(body[end], 0)
            if not level and body[end] == ':':
                colon = end
            end += level >= 0
        if colon and body[start - 1] in ' (':
            out.append((start, m.start() + 1, m.end(), colon, end))
    return out


def flipped(body):
    """`a ? b : c` as `!a ? c : b`: which half is the default decides between `movz` and `movn`."""
    for start, stop, first, colon, end in conditionals(body)[:12]:
        yield (f'{body[:start]}({opposite(body[start + 1:stop - 1])}) ? {body[colon + 2:end]} : '
               f'{body[first:colon - 1]}{body[end:]}')


def tables(body):
    """`*(s32 *)((u8 *)((i * 0x3C) + &table) + 0x10)` as `table[i].f`: the compiler adds the offset in the load, not to the address."""
    def field(m):
        kind, step, at = m[1].strip(), int(m[3], 16), int(m[5], 0)
        size = 4 if '*' in kind else SIZES.get(kind)
        if not size or at + size > step or m[2].count('(') != m[2].count(')'):
            return m[0]
        pad = f'char pad00[0x{at:X}]; ' if at else ''
        end = f'char end[0x{step - at - size:X}]; ' if step - at - size else ''
        return f'((struct {{ {pad}{kind} f; {end}}} *)&{m[4]})[{m[2]}].f'
    out = TABLE.sub(field, body)
    if out != body:
        yield out


def unset(body):
    """Variables read before anything sets them: m2c lost their first value. Each is one of the parameters of its type, or
    starts at 0 before the statement or the loops around the first use."""
    params = re.findall(r'\bf?p?arg\d+\b', body.split('{')[0])
    lines = body.split('\n')
    for kind, name in re.findall(r'(?m)^    ([^\n(;=]*?\**)\b(var_\w+);\n', body):
        used = [i for i, line in enumerate(lines) if re.search(rf'\b{name}\b', line)][1:]
        if not used or re.match(rf' *{name} = (?!.*\b{name}\b)', lines[used[0]]):
            continue
        real = kind.strip() == 'f32'
        for param in params:
            if param.startswith('fp') == real:
                yield re.sub(rf'\b{name}\b', param, re.sub(rf'(?m)^    [^\n(;=]*?\b{name};\n', '', body, count=1))
        depth = 99
        for i in range(used[0], 0, -1):
            indent = len(lines[i]) - len(lines[i].lstrip())
            if lines[i].strip() in ('', '{', '}') or indent >= depth:
                continue
            depth = indent
            if indent and not re.match(r' +(else|case|default)', lines[i]):
                yield '\n'.join([*lines[:i], f'{" " * indent}{name} = {"0.0f" if real else "0"};', *lines[i:]])


def forms(body):
    for rule in (unset, tables, flipped, other_way, direct_fields, split_calls, one_variable, returning):
        yield from rule(body)


def main():
    with open(sys.argv[1]) as f:
        body = f.read()
    for form in forms(body):
        print(form)


if __name__ == '__main__':
    main()
