#!/usr/bin/env python3
"""Gives functions the names accepted from *TimeSplitters 2*: in config/symbols.txt, src/, include/, TODO.md and docs/, with the
citation above each definition.

  apply_names.py [--dry-run] [--symbols-only] NAME=ADDRESS ...
  apply_names.py --variables NAME=ADDRESS ...        the same for variables (data_ names), which take no citation in the code
  apply_names.py --own "EVIDENCE" NAME=ADDRESS ...   names the game itself gives (a message, a kernel call), cited as EVIDENCE
  apply_names.py --duplicates     drops the func_ names of config/symbols.txt whose address has a real one that nothing uses

--symbols-only adds the name beside the func_ one and leaves the code alone: for functions the compiler knows (strlen), whose name
in the code could change what it emits. It stops if the name is taken, if its file in TS2 is not known or if the address has another real name. It proves nothing: see
ts2_calls.py and ts2_match.py for the evidence, and run tools/check_all.py afterwards. docs/MAP.md is generated, not edited.
"""
import argparse
import re
import sys
from pathlib import Path

ROOT = Path(__file__).resolve().parents[2]
sys.path[:0] = [str(ROOT / 'tools' / 'analysis'), str(ROOT / 'tools')]
SYMBOLS = ROOT / 'config' / 'symbols.txt'


def renamed_symbols(text, names):
    """config/symbols.txt with {address: name} in place of their func_ or data_ lines, or added in order of address."""
    lines, left = text.rstrip('\n').split('\n'), dict(names)
    for i, line in enumerate(lines):
        m = re.match(r'0x([0-9A-Fa-f]{8}) (\S+)', line)
        if m and int(m[1], 16) in left:
            addr = int(m[1], 16)
            if not re.fullmatch(r'(func|data)_[0-9A-F]{8}', m[2]):
                raise SystemExit(f'{addr:08X} is already {m[2]}')
            lines[i] = f'0x{addr:08X} {left.pop(addr)}{line[m.end():]}'
    for addr, name in sorted(left.items()):
        at = next((i for i, line in enumerate(lines) if line.startswith('0x') and int(line[2:10], 16) > addr), len(lines))
        lines.insert(at, f'0x{addr:08X} {name}')
    return '\n'.join(lines) + '\n'


def renamed_code(text, names, files, own=None):
    """C code with the names, and a citation above each definition that has none."""
    for addr, name in names.items():
        text = re.sub(rf'\b(?:func|data)_{addr:08X}\b', name, text)
        if files.get(name) is None and own is None:  # a variable
            continue
        define = re.compile(rf'(?m)^(?=[A-Za-z_][^;\n(]*\b{name}\([^;\n]*\)\s*\n\{{)')
        m = define.search(text)
        if m and '// name: ' not in text[text.rfind('\n', 0, max(m.start() - 1, 0)) + 1:m.start()]:
            source = own or f'TS2 OPM53 SCUS-97176 symtab {name} ({files[name]})'
            text = f'{text[:m.start()]}// name: {source}\n{text[m.start():]}'
    return text


def without_duplicates(text, used):
    """config/symbols.txt without the func_ and data_ lines whose address has a real name, unless `used` has them."""
    lines = text.split('\n')
    real = {line[:10] for line in lines if line.startswith('0x') and not re.match(r'0x\w{8} (?:func|data)_[0-9A-F]{8}\b', line)}
    return '\n'.join(line for line in lines if not (line[:10] in real and re.match(r'0x\w{8} func_[0-9A-F]{8}\b', line)
                                                    and line.split()[1] not in used))


def sources():
    for top in ('src', 'include'):
        yield from (p for p in sorted((ROOT / top).rglob('*')) if p.suffix in ('.c', '.cpp', '.h'))


def main():
    ap = argparse.ArgumentParser(description=__doc__.split('\n')[0])
    ap.add_argument('names', nargs='*', metavar='NAME=ADDRESS')
    ap.add_argument('--duplicates', action='store_true')
    ap.add_argument('--own', metavar='EVIDENCE')
    ap.add_argument('--symbols-only', action='store_true')
    ap.add_argument('--variables', action='store_true')
    ap.add_argument('--dry-run', action='store_true')
    args = ap.parse_args()
    symbols, out = SYMBOLS.read_text(), {}
    if args.duplicates:
        used = set(re.findall(r'\bfunc_[0-9A-F]{8}\b', ' '.join(p.read_text() for p in sources())))
        out[SYMBOLS] = without_duplicates(symbols, used)
    else:
        import ts2_match
        files = {} if args.own else {name: file for name, file in ts2_match.load()[2].values()}
        if args.variables:
            import ts2_symbols
            import tsfp_paths
            files = dict.fromkeys(o['name'] for o in ts2_symbols.load_ts2_demo(getattr(tsfp_paths, 'TS2_DEMO', None))[-1])
        names = {int(a, 16): n for n, a in (p.split('=') for p in args.names)}
        taken = {line.split()[1] for line in symbols.split('\n') if line.startswith('0x')}
        for addr, name in names.items():
            if name in taken or not args.own and name not in files:
                raise SystemExit(f'{name}: ' + ('already used' if name in taken else f'TS2 has no such {"variable" if args.variables else "function"}'))
        if args.symbols_only:
            lines = symbols.rstrip('\n').split('\n') + [f'0x{addr:08X} {name}' for addr, name in names.items()]
            head = [line for line in lines if not line.startswith('0x')]
            out[SYMBOLS] = '\n'.join(head + sorted((x for x in lines if x.startswith('0x')), key=lambda x: int(x[2:10], 16))) + '\n'
        else:
            out[SYMBOLS] = renamed_symbols(symbols, names)
        for p in sources() if not args.symbols_only else ():
            out[p] = renamed_code(p.read_text(), names, files, args.own)
        for p in (ROOT / 'TODO.md', *sorted((ROOT / 'docs').glob('*.md'))) if not args.symbols_only else ():
            if p.name != 'MAP.md':
                out[p] = re.sub(r'\b(?:func|data)_([0-9A-F]{8})\b', lambda m: names.get(int(m[1], 16), m[0]), p.read_text())
    changed = [p for p, text in out.items() if text != p.read_text()]
    for p in changed:
        print(p.relative_to(ROOT))
        if not args.dry_run:
            p.write_text(out[p])
    print(f'{len(changed)} files' + (' would change' if args.dry_run else ' changed'))


if __name__ == '__main__':
    main()
