#!/usr/bin/env python3
"""The neighbours of a function body by the order of its parts: every one of them, not a sample as in mutations.py.

  order_forms.py FILE    how many neighbours the body in FILE has, by kind

neighbours(body) gives each body one step away:
  move     a statement to each other place of its run of statements (lines of one block with nothing but statements between)
  chain    `a = b = 0;` as two statements in both orders, and two stores of one constant in a row as a chain
  declare  a local's declaration to each other place of the declarations: it decides stack slots and some registers
  operands `a + b`, `a * b`, `a | b`, `a & b`, `a ^ b` and `==`, `!=` with the sides changed
  init     the first value of a local (`x = 0;`) into its declaration, and out of it
  cache    a repeated constant argument or address through a local set just before the call
draft_permute.py order climbs through them. A step can change what the C does: only a match proves a form.
"""
import re
import sys
from collections import Counter

DECL = re.compile(r'^\s+(?:const |unsigned |struct )?\w+ \**\w+(?:\[\w+\])?;$')
STATEMENT = re.compile(r'^\s+(?!return\b|goto\b|break\b|continue\b|case\b|default\b|else\b|do\b|while\b|if\b|for\b|switch\b).*;$')
ATOM = r'(?:\(\(\w+ \*\)\w+\)->\w+|\w+->\w+|[\w.]+|\([^()]*\))'
SWAP = re.compile(rf'(?<![\w)\]>*&.] )(?<![\w.>*&-])({ATOM}) (\+|\*|\||&|\^|==|!=) ({ATOM})(?![\w(\[]|->|\.)')


def indent(line):
    return len(line) - len(line.lstrip())


def runs(lines):
    """[(first, past the last)] of the runs of two or more statements at one level."""
    out, start = [], None
    for i, line in enumerate(lines + ['']):
        ok = bool(STATEMENT.match(line)) and not DECL.match(line)
        if start is not None and (not ok or indent(line) != indent(lines[start])):
            if i - start > 1:
                out.append((start, i))
            start = None
        if ok and start is None:
            start = i
    return out


def moves(lines, longest=26):
    for a, b in runs(lines):
        if b - a > longest:
            continue
        for i in range(a, b):
            rest = lines[a:i] + lines[i + 1:b]
            for j in range(len(rest) + 1):
                if j != i - a:
                    yield lines[:a] + rest[:j] + [lines[i]] + rest[j:] + lines[b:]


def chains(lines):
    for i, line in enumerate(lines):
        m = re.match(r'^(\s+)([^=;"]+?) = ([^=;"]+?) = ([^=;]+);$', line)
        if m:
            one, two = f'{m[1]}{m[2]} = {m[4]};', f'{m[1]}{m[3]} = {m[4]};'
            through = f'{m[1]}{m[2]} = {m[3]};'
            for pair in ([one, two], [two, one], [two, through], [f'{m[1]}{m[3]} = {m[2]} = {m[4]};']):
                yield lines[:i] + pair + lines[i + 1:]
        n = re.match(r'^(\s+)([^=;"]+?) = ([^=;"]+);$', line)
        o = i + 1 < len(lines) and re.match(r'^(\s+)([^=;"]+?) = ([^=;"]+);$', lines[i + 1])
        if n and o and n[1] == o[1] and n[3] == o[3] and not DECL.match(line):
            for x, y in ((n[2], o[2]), (o[2], n[2])):
                yield lines[:i] + [f'{n[1]}{x} = {y} = {n[3]};'] + lines[i + 2:]


def declarations(lines):
    at = [i for i, x in enumerate(lines) if DECL.match(x) and indent(x) == 4]
    at = [i for k, i in enumerate(at) if i == at[0] + k]
    if 1 < len(at) <= 14:
        a, b = at[0], at[-1] + 1
        for i in range(a, b):
            rest = lines[a:i] + lines[i + 1:b]
            for j in range(len(rest) + 1):
                if j != i - a:
                    yield lines[:a] + rest[:j] + [lines[i]] + rest[j:] + lines[b:]


def operands(lines):
    for i, line in enumerate(lines):
        if DECL.match(line):
            continue
        for m in SWAP.finditer(line):
            if '"' not in line[:m.start()]:
                yield lines[:i] + [f'{line[:m.start()]}{m[3]} {m[2]} {m[1]}{line[m.end():]}'] + lines[i + 1:]


def initial_values(lines):
    where = {m[1]: i for i, x in enumerate(lines) if DECL.match(x) and (m := re.search(r'(\w+);$', x))}
    for i, line in enumerate(lines):
        m = re.match(r'^    (\w+) = ([^=;]+);$', line)
        if m and m[1] in where and '(' not in m[2]:
            k = where[m[1]]
            yield [*lines[:k], f'{lines[k][:-1]} = {m[2]};', *lines[k + 1:i], *lines[i + 1:]]
        m = re.match(r'^    (\w+ \**)(\w+) = ([^=;]+);$', line)
        if m:
            yield [*lines[:i], f'    {m[1]}{m[2]};', f'    {m[2]} = {m[3]};', *lines[i + 1:]]


def cached(lines):
    names = set(re.findall(r'\b\w+\b', '\n'.join(lines)))
    name = next(n for n in (f'value{k}' if k else 'value' for k in range(99)) if n not in names)
    for i, line in enumerate(lines):
        m = re.match(r'^(\s+)(?:[^=;]+ = |return )?func_\w+\((.*)\);$', line)
        if not m:
            continue
        for a in re.finditer(r'(?:(?<=\()|(?<=, ))(-?(?:0x[0-9A-F]+|\d+)|&\w+)(?=,|\))', line):
            typ = 'void *' if a[1].startswith('&') else 's32 '
            yield [*lines[:i], f'{m[1]}{typ}{name} = {a[1]};', line[:a.start()] + name + line[a.end():], *lines[i + 1:]]


KINDS = dict(move=moves, chain=chains, declare=declarations, operands=operands, init=initial_values, cache=cached)


def neighbours(body):
    """[(kind, body)] without repeats."""
    lines, seen = body.split('\n'), {body}
    for kind, make in KINDS.items():
        for new in make(lines):
            text = '\n'.join(new)
            if text not in seen:
                seen.add(text)
                yield kind, text


if __name__ == '__main__':
    if len(sys.argv) != 2:
        sys.exit(__doc__)
    with open(sys.argv[1], encoding='utf-8') as f:
        print(dict(Counter(k for k, _ in neighbours(f.read()))))
