#!/usr/bin/env python3
"""The mistakes of the original game: marked in the source, listed in docs/BUGS.md, and candidates to look at.

usage: original_bugs.py [list]    print the marks of src/ and include/
       original_bugs.py write     write docs/BUGS.md from them
       original_bugs.py check     exit 1 if a mark is badly written or docs/BUGS.md is out of date (check_all.py runs it)
       original_bugs.py scan      places that may be a mistake and have no mark yet

A mark is a comment inside the function, right before the line it talks about (docs/STANDARDS.md, "Original bugs"):

    /* BUG(overflow): reads up to 0x100 bytes into mGroup, which has 0x80. */      sure: the code shows it
    /* BUG?(wrong-field): empties mGroup; mAttribute seems meant. */               suspected
    /* NOT A BUG: the text has 8 characters at most. */                            looked at and discarded; scan skips it

The same text in several functions is one entry. scan looks for variables that may be read before they are set (the
compiler's warning, with -Wall), sizes larger than the array they fill, and an if and its else that do the same."""
import argparse
import re
import sys
from collections import OrderedDict
from concurrent.futures import ThreadPoolExecutor
from pathlib import Path

ROOT = Path(__file__).resolve().parents[2]
sys.path[:0] = [str(ROOT / 'tools'), str(ROOT / 'tools' / 'analysis')]
import verify  # noqa: E402

DOC = ROOT / 'docs' / 'BUGS.md'
KINDS = OrderedDict([
    ('overflow', 'writes or reads outside an array'),
    ('uninitialized', 'uses a value nobody set'),
    ('wrong-field', 'reads or writes another field, variable or function than the one meant'),
    ('logic', 'a condition or a computation that cannot do what it is for'),
    ('leak', 'something taken and never given back'),
    ('null', 'uses a pointer that can be null'),
])
MARK = re.compile(r'/\*\s*(BUG\??|NOT A BUG)(?:\(([^)]*)\))?:\s*(.*?)\s*\*/|//\s*(BUG\??|NOT A BUG)(?:\(([^)]*)\))?:\s*([^\n]*)', re.S)
LOOSE = re.compile(r'(?:/\*|//)[^\n]*\bBUG\b')
HEAD = re.compile(r'(?m)^(?!typedef|struct|enum|class|extern "C" \{|namespace|#|//|/\*)(?:\w[^;{}\n]*?[ *&])?([\w:~]+)\([^;{}\n]*\)(?: const)?(?: : [^\n]*)?\n?\s*\{')
# Functions that fill an array: which argument it is, and which one the size.
FILLERS = {'func_00598988': (2, 3), 'func_005DA918': (0, 2), 'strncpy': (0, 2), 'memcpy': (0, 2), 'func_005D7D54': (0, 2),
           'memset': (0, 2), 'func_005D7F08': (0, 2)}
WIDTHS = {'char': 1, 'u8': 1, 's8': 1, 's16': 2, 'u16': 2, 's32': 4, 'u32': 4, 'f32': 4, 'int': 4, 's64': 8, 'u64': 8, 'long': 8}


def sources():
    return sorted(p for d in ('src', 'include') for p in (ROOT / d).rglob('*') if p.suffix in ('.c', '.cpp', '.h'))


def function_at(text, pos):
    """The name of the function a position is in: the last one that starts before it, if it has not ended."""
    last = None
    for m in HEAD.finditer(text, 0, pos):
        last = m
    return last[1] if last and '\n}\n' not in text[last.end():pos] else None


def address_of(name, symbols):
    """The address of a function from its name in the source; a method, by its class and name in the mangled symbol."""
    m = re.search(r'func_([0-9A-F]{8})$', name)
    if m:
        return int(m[1], 16)
    if '::' not in name:
        return symbols.get(name)
    cls, method = name.split('::')[-2:]
    if method.lstrip('~') == cls:
        tail = 'D' if method[0] == '~' else 'C'
    else:
        tail = f'{len(method)}{method}E'
    return min((a for s, a in symbols.items() if f'{len(cls)}{cls}{tail}' in s and s.startswith('_ZN')), default=None)


def marks(text):
    """[(state, kind, text, position)] of the marks in a source."""
    out = []
    for m in MARK.finditer(text):
        state, kind, note = m.group(1, 2, 3) if m[1] else m.group(4, 5, 6)
        out.append((state, kind, re.sub(r'\s*\n\s*(?:\* )?', ' ', note).strip(), m.start()))
    return out


def collect(texts, symbols):
    """(entries, problems). An entry: (state, kind, note, [(address, function, path)])."""
    entries, problems = OrderedDict(), []
    for path, text in texts:
        found = marks(text)
        starts = {text.count('\n', 0, p) for *_, p in found}
        for m in LOOSE.finditer(text):
            if text.count('\n', 0, m.start()) not in starts:
                problems.append(f"{path}:{text.count(chr(10), 0, m.start()) + 1}: write it as /* BUG(kind): text */")
        for state, kind, note, pos in found:
            where = f"{path}:{text.count(chr(10), 0, pos) + 1}"
            if state != 'NOT A BUG' and kind not in KINDS:
                problems.append(f'{where}: kind {kind!r}: use one of {", ".join(KINDS)}')
            name = function_at(text, pos)
            address = address_of(name, symbols) if name else None
            if not note:
                problems.append(f'{where}: no text')
            if address is None:
                problems.append(f'{where}: the mark is not inside a function with a known address')
                continue
            entries.setdefault((state, kind, note), []).append((address, name, path))
    return sorted(((*k, sorted(v)) for k, v in entries.items()), key=lambda e: e[3][0][0]), problems


def document(entries):
    bugs = [e for e in entries if e[0] != 'NOT A BUG']
    out = ['# Mistakes of the original game', '',
           'Written by `tools/analysis/original_bugs.py write` from the `BUG` marks in the source: do not edit it by hand. The code keeps',
           'every one of them, byte for byte. How to find and mark them: `docs/STANDARDS.md`, "Original bugs".', '',
           f'{sum(e[0] == "BUG" for e in bugs)} sure, {sum(e[0] == "BUG?" for e in bugs)} suspected.', '',
           '| Address | Kind | State | What happens | Function |', '|---|---|---|---|---|']
    for state, kind, note, places in bugs:
        out.append('| %s | %s | %s | %s | %s |' % (
            '<br>'.join(f'`0x{a:08X}`' for a, *_ in places), kind, 'sure' if state == 'BUG' else 'suspected', note.replace('|', '\\|'),
            '<br>'.join(f'`{n}` (`{p}`)' for _, n, p in places)))
    return '\n'.join([*out, '', '## Kinds', '', *(f'- **{k}:** {v}.' for k, v in KINDS.items()), ''])


def arguments(text):
    out, depth, word = [], 0, ''
    for ch in text:
        depth += {'(': 1, '[': 1, ')': -1, ']': -1}.get(ch, 0)
        if ch == ',' and not depth:
            out.append(word.strip())
            word = ''
        else:
            word += ch
    return [*out, word.strip()]


def arrays(text):
    """{name: bytes} of the arrays a stretch of declarations has."""
    return {n: int(k, 0) * WIDTHS[t] for t, n, k in re.findall(r'(?m)^ +(\w+) (\w+)\[(0x[0-9A-Fa-f]+|\d+)\];', text) if t in WIDTHS}


def types_with_arrays(text):
    return {n: arrays(b) for n, b in re.findall(r'(?ms)^(?:typedef )?(?:struct|class) (\w+)[^\n;]*\n?\{\n(.*?)^\}', text)}


def larger_sizes(text, types):
    """(position, call) where a function fills more than its array has."""
    for m in HEAD.finditer(text):
        end = text.find('\n}\n', m.end())
        body = text[m.end():end]
        own = {**types.get(m[1].split('::')[0] if '::' in m[1] else '', {}), **arrays(body)}
        objects = {v: types[t] for t, v in re.findall(r'\b(\w+) \*(\w+)\b', text[m.start():end]) if t in types}
        for call in re.finditer(rf'\b({"|".join(FILLERS)})\(', body):
            stop, depth = call.end(), 1
            while depth and stop < len(body):
                depth += {'(': 1, ')': -1}.get(body[stop], 0)
                stop += 1
            args, (to, size) = arguments(body[call.end():stop - 1]), FILLERS[call[1]]
            if len(args) <= size or not re.fullmatch(r'0x[0-9A-Fa-f]+|\d+', args[size]):
                continue
            target = re.fullmatch(r'(?:(\w+)->)?(\w+)', args[to])
            room = target and (objects.get(target[1], {}) if target[1] else own).get(target[2])
            if room and int(args[size], 0) > room:
                yield m.end() + call.start(), f'{body[call.start():stop]} fills {int(args[size], 0):#x} of {room:#x} bytes'


def equal_branches(text):
    for m in re.finditer(r'(?ms)^( *)if \([^\n]*\)\n\1\{\n(.*?)\n\1\}\n\1else\n\1\{\n(.*?)\n\1\}', text):
        if m[2] == m[3]:
            yield m.start(), 'the if and its else do the same'


def unset(path):
    """(line, text) of the variables the compiler says may be read before they are set."""
    flags, obj = [*verify.cflags_for(path), '-Wall'], verify.BUILD / f'_bugs_{path.stem}.o'
    try:
        said = verify.compile_source(path.relative_to(ROOT), obj.relative_to(ROOT), cflags=flags, cwd=ROOT,
                                     compiler=verify.pick_compiler(source=path))
    except verify.VerifyError as error:
        said = str(error)
    finally:
        for end in ('.o', '.s'):
            obj.with_suffix(end).unlink(missing_ok=True)
    return [(int(n), f'{v} may be read before it is set') for n, v in re.findall(r":(\d+): warning: `([^']*)' might be used", said or '')]


def cmd_scan():
    verify.enter_sandbox()
    paths = [p for p in sources() if p.suffix != '.h']
    types = {}
    for p in sources():
        if p.suffix == '.h':
            types.update(types_with_arrays(p.read_text()))
    with ThreadPoolExecutor(verify.JOBS) as pool:
        warned = dict(zip(paths, pool.map(unset, paths)))
    count = 0
    for p in paths:
        text = p.read_text()
        here = {**types, **types_with_arrays(text)}
        found = [(text.count('\n', 0, at) + 1, what) for at, what in [*larger_sizes(text, here), *equal_branches(text)]] + warned[p]
        marked = {function_at(text, pos) for *_, pos in marks(text)}
        for line, what in sorted(found):
            name = function_at(text, sum(len(x) + 1 for x in text.split('\n')[:line]))
            if name is None or name not in marked:
                print(f'{p.relative_to(ROOT)}:{line}: {name}: {what}')
                count += 1
    print(f'{count} to look at')


def main():
    ap = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    ap.add_argument('what', nargs='?', choices=('list', 'write', 'check', 'scan'), default='list')
    what = ap.parse_args().what
    if what == 'scan':
        return cmd_scan()
    entries, problems = collect([(str(p.relative_to(ROOT)), p.read_text()) for p in sources()],
                                verify.addresses_for(verify.GameImage(verify.slus_path())))
    for problem in problems:
        print(problem)
    if what == 'write' and not problems:
        DOC.write_text(document(entries))
        print(f'wrote {DOC.relative_to(ROOT)}')
    elif what == 'check' and not problems and (not DOC.exists() or DOC.read_text() != document(entries)):
        problems.append('stale')
        print('docs/BUGS.md is out of date: run tools/analysis/original_bugs.py write')
    elif what == 'list':
        for state, kind, note, places in entries:
            print(f'{places[0][0]:08X} {state}{f"({kind})" if kind else ""} {places[0][1]}: {note}')
    return 1 if problems else 0


if __name__ == '__main__':
    sys.exit(main())
