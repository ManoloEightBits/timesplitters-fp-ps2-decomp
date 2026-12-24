#!/usr/bin/env python3
"""Loads and stores of the wrong type: we use `lw` where the game uses `lbu`, or convert an integer (`cvt.s.w`) where the game
has a float. The differences say which types the game uses (`wanted()`); `forms()` gives one load, struct field, global or
local at a time that type. A struct that changes gets a name of its own (`..._f`), so that the result can be placed on its
own. `settle()` keeps the changes that come closer.

  type_forms.py ADDRESS     prints what changes in a function's draft

`closest.py --climb` starts with it.
"""
import re
import sys

OPS = {'lw': 's32', 'sw': 's32', 'lwc1': 'f32', 'swc1': 'f32', 'lbu': 'u8', 'lb': 's8', 'sb': 'u8', 'lhu': 'u16', 'lh': 's16', 'sh': 's16',
       'ld': 's64', 'sd': 's64'}
SIZES = {'s32': 4, 'u32': 4, 'f32': 4, 'u8': 1, 's8': 1, 'u16': 2, 's16': 2, 's64': 8, 'u64': 8}
KINDS = '|'.join(SIZES)


def wanted(lines):
    """The types the game loads or stores where we use another one, from the differences `closest.distance()` gives."""
    out = set()
    for line in lines:
        ours, _, game = line.partition('| GAME')
        ours, game = (re.findall(r'(?:^|;|OURS|GAME)\s*(l[wbhd]u?|lwc1|s[wbhd]|swc1|cvt\.s\.w)\b', side) for side in (ours, game))
        if ('cvt.s.w' in ours) != ('cvt.s.w' in game):
            out.add('f32' if 'cvt.s.w' in ours else 's32')
        ours, game = ({OPS[op] for op in side if op in OPS} for side in (ours, game))
        if ours and game:
            out |= game - ours
    return out


def structs(types):
    """(name, text) of each struct defined in the types of a draft."""
    return [(m[2], m[0]) for m in re.finditer(r'(?ms)^typedef struct (\w+)\n\{.*?^\} (\w+);\n?', types)]


def with_field(text, m, kind):
    """The struct with field `m` (type, name) of another type and the rest where it was, or None if it does not fit."""
    more = SIZES[kind] - SIZES[m[1]]
    end = text.index('\n', m.end()) + 1
    head, tail = text[:m.start(1)] + kind + text[m.end(1):end], text[end:]
    if more < 0:
        return f'{head}    char fill{m[2][6:]}[0x{-more:X}];\n{tail}'
    if more:
        pad = re.match(r'    char (pad\w+)\[0x([0-9A-F]+)\];\n', tail)
        if not pad or int(pad[2], 16) < more or int(m[2][6:], 16) % SIZES[kind]:
            return None
        left = int(pad[2], 16) - more
        return head + (f'    char {pad[1]}[0x{left:X}];\n' if left else '') + tail[pad.end():]
    return head + tail


def forms(types, own, body, decls, kinds):
    """(own types, body, declarations) with one thing given one of `kinds`. `own` holds the structs that already changed."""
    changed = {name[:-2] for name, _ in structs(own)}
    known = [*structs(own), *(s for s in structs(types) if s[0] not in changed)]
    for kind in sorted(kinds):
        for m in re.finditer(rf'\*\(({KINDS}) \*\)', body):
            if m[1] != kind:
                yield own, f'{body[:m.start()]}*({kind} *){body[m.end():]}', decls
        for m in re.finditer(rf'(?m)^    ({KINDS}) (sp\w+);$', body):
            if m[1] != kind:
                yield own, f'{body[:m.start(1)]}{kind}{body[m.end(1):]}', decls
        for name, text in known:
            if not re.search(rf'\b{name}\b', body):
                continue
            for m in re.finditer(rf'(?m)^    ({KINDS}) (mField[0-9A-F]+);', text):
                new = with_field(text, m, kind) if m[1] != kind else None
                if not new:
                    continue
                if name.endswith('_f'):
                    yield own.replace(text, new), body, decls
                else:
                    new = re.sub(rf'\b{name}\b', f'{name}_f', new).rstrip()
                    yield f'{own}{new}\n\n', re.sub(rf'\b{name}\b', f'{name}_f', body), decls
        for name in dict.fromkeys(re.findall(r'(?<![&\w])data_[0-9A-F]{8}\b(?!->|\)->)', body)):  # its block declares it another way
            yield own, re.sub(rf'(?<![&\w]){name}\b', f'*({kind} *)&{name}', body), decls
        for i, line in enumerate(decls):
            m = re.match(rf'extern ({KINDS}) (data_\w+);', line)
            if m and m[1] != kind:
                yield own, body, [*decls[:i], f'extern {kind} {m[2]};', *decls[i + 1:]]


def settle(types, body, decls, measure, late=lambda: False):
    """(own types, body, declarations) after keeping, one by one, the change that comes closest. `measure(types, body, decls)`
    gives (score, lines that differ)."""
    now = '', body, decls
    best, lines = measure(types, body, decls)
    while best[0] and wanted(lines):
        closer = None
        for form in forms(types, *now, wanted(lines)):
            if late():
                return closer or now
            score, left = measure(f'{types}\n\n{form[0]}', *form[1:])
            if score < best:
                best, lines, closer = score, left, form
        if closer is None:
            break
        now = closer
    return now


def main():
    import closest
    import draft_lab
    addr = int(sys.argv[1], 16)
    closest.start()
    for cand in draft_lab.load(0, 1 << 20):
        if cand[0] == addr:
            own, body, decls = closest.settled(cand)
            print(own + body, *decls, sep='\n')


if __name__ == '__main__':
    main()
