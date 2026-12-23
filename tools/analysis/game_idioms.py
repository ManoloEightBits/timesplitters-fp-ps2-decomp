#!/usr/bin/env python3
"""Three things of this game that m2c writes wrong, put right in a draft. A module of synth_struct_batch.py.

  game_idioms.py FILE    the function in FILE with the three applied

prop_lookups: a prop is kept as a number, its place in the table of props above bit 22 and a count below. The inline function
propFromHandle64A4D4() (include/game/prop.h) gives the prop, or NULL after clearing a number that is out of date. m2c shows
its body in every caller, where the compiler does not give the same code.
table_calls: a method called through a global object loses the load of the object's table.
low_halves: `&data_00661CFC + 0x1CFC`, when two branches share the high half of an address, adds the low half twice.
"""
import re
import sys

import table_forms

LOOK = r'(?:data_0064A4D4 \+ \(\((?:\(u32\) )?(?P<a>[^\n]+?) >> 0x16\) \* 0x300\)|\(\((?:\(u32\) )?(?P<b>[^\n]+?) >> 0x16\) \* 0x300\) \+ data_0064A4D4)'
NULL = r'\(\(void \*\)0\)'
CORE = [
    re.compile(rf'''(?m)^(?P<i> *)if \((?:\(u32\) )?(?P<x>[^\n]+?) != 0\)\n(?P=i)\{{\n +(?P<t>\w+) = {LOOK};\n(?: +(?P<r>\w+) = (?P=t);\n)?(?P<k> +)if \([^\n]*mField2C != (?P<c>[^\n]+)\)\n(?P=k)\{{\n +(?P<w>[^\n]+?) = 0U?;\n +(?P<r2>\w+) = {NULL};\n(?P=k)\}}\n(?P=i)\}}\n'''),
    re.compile(rf'''(?m)^(?P<i> *)if \((?:\(u32\) )?(?P<x>[^\n]+?) != 0\)\n(?P=i)\{{\n +(?P<t>\w+) = {LOOK};\n(?P<k> +)if \([^\n]*mField2C == (?P<c>[^\n]+)\)\n(?P=k)\{{\n +(?P<r2>\w+) = (?P=t);\n(?P=k)\}}\n(?P=k)else\n(?P=k)\{{\n +(?P<w>[^\n]+?) = 0U?;\n(?P=k)\}}\n(?P=i)\}}\n''')]


def prop_lookups(body):
    """(body, True if it now calls the inline function, and so needs game/prop.h)."""
    out = body
    for rx in CORE:
        at = 0
        while m := rx.search(out, at):
            at, g = m.end(), m.groupdict()
            result, used = g['r2'], g.get('r')
            if used not in (None, result) or (used is None and rx is CORE[0] and g['t'] != result):
                continue
            before = out[:m.start()]
            empty = list(re.finditer(rf'(?m)^ *{result} = {NULL};\n', before))
            if not empty or before[empty[-1].end():].count('\n') > 9 or re.search(rf'\b{result}\b', before[empty[-1].end():]):
                continue
            before = before[:empty[-1].start()] + before[empty[-1].end():]
            place = g['w'][1:] if re.fullmatch(r'\*\w+', g['w']) else f"&{g['w']}"
            after, read = out[m.end():], g['x']
            if re.fullmatch(r'\w+', read) and not re.search(rf'\b{read}\b', after):
                sets = list(re.finditer(rf'(?m)^ *{read} = [^;\n]+;\n', before))
                if sets and not re.search(rf'\b{read}\b', before[sets[-1].end():]):
                    before = before[:sets[-1].start()] + before[sets[-1].end():]
            out = before + f"{g['i']}{result} = propFromHandle64A4D4((u32 *){place});\n" + after
            at = len(before)
    if out == body:
        return body, False
    for name in re.findall(r'(?m)^    (?!return)[\w ]+?\**(\w+);$', out):
        if len(re.findall(rf'\b{name}\b', out)) == 1:
            out = re.sub(rf'(?m)^    [\w ]+?\**{name};\n', '', out)
    return out, True


def table_calls(body):
    return re.sub(r'\(\(u8 \*\)(data_[0-9A-F]{8}) \+ (0x[0-9A-F]+|\d+)\)\)\(\1\b',
                  lambda m: f'((u8 *)*(void **){m[1]} + {m[2]}))({m[1]}', body)


def low_halves(body, sdef=''):
    """`&data_00661CFC + 0x1CFC` and `&data_0060D788 - 0x2878`: m2c adds the low half of the address, which the symbol already
    has, once more. The same in a field of a global object, `->mField1CFC`, when its struct has a field at 0."""
    def put(m):
        low, off = int(m[2], 16), int(m[4], 16)
        return m[1] if low and off == (low if m[3] == '+' else 0x10000 - low) and (low < 0x8000) == (m[3] == '+') else m[0]

    def field(m):
        low = int(m[3], 16)
        own = re.search(rf'typedef struct {m[2]}\n.*?^\}}', sdef, re.S | re.M)
        return f'{m[1]}->mField00' if 0 < low < 0x8000 and low == int(m[4], 16) and own and 'mField00;' in own[0] else m[0]
    body = re.sub(r'(&data_[0-9A-F]{4}([0-9A-F]{4})) ([-+]) 0x([0-9A-F]+)\b', put, body)
    return re.sub(r'(\(\((\w+) \*\)\(u8 \*\)\(&data_[0-9A-F]{4}([0-9A-F]{4})\)\))->mField([0-9A-F]+)\b', field, body)


def turned_choices(body):
    """`((x ^ 5) != 0) ? a : b`, how m2c shows a conditional move, as `(x == 5) ? b : a`."""
    return re.sub(r'\(\((\w+|\([^()]*\)) \^ (0x[0-9A-F]+|\d+)\) != 0\) \? ([\w.]+) : ([\w.]+)', r'(\1 == \2) ? \4 : \3', body)


def split_addresses(body, decls):
    """`p = (s32 *)0x620000;` on some paths and `p = &data_00628E9D;` on others, then `*p`: the compiler loaded the high half of
    the address once for several uses, and m2c takes it for a value. The global itself, wherever p is used."""
    types = {n: typ for d in decls for typ, n in re.findall(r'^extern ([\w ]+?\**) ?(data_[0-9A-F]{8});', d)}
    half = r'\(\w+ \*+\)0x[0-9A-F]{2}0000'
    for name in dict.fromkeys(re.findall(rf'\b(\w+) = {half}\b', body)):
        full = set(re.findall(rf'\b{name} = (?:\(u8 \*\))?&(data_[0-9A-F]{{8}})\b', body))
        own = re.search(rf'(?m)^    ([\w ]+?) \*{name};\n', body)
        if len(full) != 1 or not own:
            continue
        data = full.pop()
        value = rf'(?:{half}|(?:\(u8 \*\))?&{data})'
        new = re.sub(rf'(?m)^ +{name} = {value};\n', '', body)
        new = re.sub(rf', {name} = {value}, ', ', ', re.sub(rf'\({name} = {value}, ', '(', new))
        if re.search(rf'\b{name} (?:[-+*/|&^]|<<|>>)?= ', new):
            continue
        new = new.replace(own[0], '', 1)
        new = re.sub(rf'\*{name}\b', data if types.get(data, own[1]) == own[1] else f'*({own[1]} *)&{data}', new)
        body = re.sub(rf'\b{name}\b', f'&{data}', new)
    return body


def applied(body, decls, sdef=''):
    body, looks = prop_lookups(low_halves(table_calls(turned_choices(split_addresses(body, decls))), sdef))
    header = '#include "game/prop.h"'
    return table_forms.applied(body), ([header] + [d for d in decls if d != header] if looks else decls)


if __name__ == '__main__':
    if len(sys.argv) != 2:
        sys.exit(__doc__)
    with open(sys.argv[1], encoding='utf-8') as f:
        print(applied(f.read(), [])[0])
