#!/usr/bin/env python3
"""Compare one compiled function with the game's, side by side, and test variants of its source in batches.

Usage:
  diff_func.py <source> <symbol> [--all] [-D DEFINE] [--addr HEX]
  diff_func.py <source> <symbol> --align [--ignore-saved] [-D DEFINE] [--addr HEX]
  diff_func.py <source> <symbol> --variants <variants.json> [--apply]
  diff_func.py <source> <symbol> --bodies <bodies.txt | -> [--apply] [-j N]

<symbol> is the mangled name (GCC 3, `_ZN...`); its address comes from config/symbols.txt, a linkonce section of the
game with that name, or --addr.

1. Side by side: compiles <source> like verify.py and compares <symbol> with SLUS_211.48, decoding both with
   rabbitizer (R5900) and showing relocations. Only differing lines (+/- 2 of context) unless --all.
   --align lines both streams up first, for a function whose length or order differs from the game's: `~` marks
   the same instruction with other operands, `!` one that only one side has, `= N` N equal ones. --ignore-saved
   takes $s0-$s7 and $fp as equal.
2. `--variants file.json` with {"target": "old snippet", "candidates": ["new1", ...]}: builds each replacement
   and reports its count of differing instructions.
3. `--bodies file` (or `-` for stdin): finds the definition of <symbol> in <source> by its demangled name
   (Class::Method, or Method alone when it is defined inside its class) and replaces only its body. Candidates are
   separated by lines that hold only `---`; a line `@@` in a candidate splits it: the text above goes before the
   function (inline helpers), the text below is the body.

Candidates are built -j N at a time (default half the cores), each worker in its own workspace under build/work/
(verify.build_text), so the source file is not rewritten between candidates. With --apply, the best candidate
(fewest differences, first on ties) is written into the source, but only when it beats the body the file has now.
"""
import argparse
import difflib
import json
import os
import re
import sys
import time
from pathlib import Path

import rabbitizer

from tsfp_paths import COMPILERS, SLUS  # noqa: E402,F401

import verify  # noqa: E402


def dis_word(w, pc):
    return rabbitizer.Instruction(w, vram=pc, category=rabbitizer.InstrCategory.R5900).disassemble()


def eval_function(obj_path, sym_name, game, addresses):
    """(address, our words, the game's words, {index: relocation symbol}, differing indexes) for sym_name."""
    funcs = verify.object_functions(obj_path)
    entry = next((f for f in funcs if f[0] == sym_name), None)
    if entry is None:
        raise verify.VerifyError('symbol %s not found in %s (available: %s)'
                                 % (sym_name, Path(obj_path).name, ', '.join(f[0] for f in funcs)))
    _, _, words, notes = entry
    address = addresses.get(sym_name)
    if address is None:
        raise verify.VerifyError('%s has no address: add it to config/symbols.txt or pass --addr' % sym_name)
    diffs, _, theirs = verify.compare_function(game, address, words, notes, addresses)
    return address, words, theirs, {i: sym for i, (_, sym, _) in notes.items()}, diffs


def print_side_by_side(address, sym_name, ours_words, game_words, reloc_notes, diff_indices, show_all):
    n = len(ours_words)
    if not diff_indices:
        print('MATCH: %s at 0x%08X (%d instructions, %d bytes) matches 100%%!' % (sym_name, address, n, n * 4))
        if not show_all:
            return
    else:
        print('DIFF: %s at 0x%08X: %d of %d instructions differ' % (sym_name, address, len(diff_indices), n))
    show_set = set(range(n)) if show_all else {i for d in diff_indices for i in range(max(0, d - 2), min(n, d + 3))}
    last_i = -1
    for i in sorted(show_set):
        if last_i != -1 and i > last_i + 1:
            print('  ...')
        last_i = i
        pc = address + i * 4
        ow, gw = ours_words[i], game_words[i]
        mark = '!=' if i in diff_indices else '  '
        rnote = (' [' + reloc_notes[i] + ']') if i in reloc_notes else ''
        print('  +0x%03X (%08X) %s  OURS: %08X %-30s | GAME: %08X %-30s%s'
              % (i * 4, pc, mark, ow, dis_word(ow, pc), gw, dis_word(gw, pc), rnote))


def game_function_words(address, game):
    """The game's function at `address`, without the padding after it (function starts as inspect_tu.py finds
    them)."""
    import inspect_tu
    code = inspect_tu.Code(game.elf.data)
    if not code.piece(address):
        raise verify.VerifyError('0x%08X is not in the code the split holds as assembly' % address)
    starts = inspect_tu.parse_func_boundaries(code, verify.addresses_for(game).values())
    end = min((a for a in starts if a > address), default=code.piece(address)[1])
    words = code.words(address, min(end, code.piece(address)[1]))
    while len(words) > 2 and words[-1] == 0 and words[-2] != inspect_tu.JR_RA:  # keep the last delay slot
        words.pop()
    return words


def print_aligned(address, sym_name, ours_words, reloc_notes, game, ignore_saved):
    """Print the differences after lining both instruction streams up; return how many there are."""
    theirs = game_function_words(address, game)

    def text(word, index):
        # Branch targets are distances, so an instruction more or less inside a loop must not mark its branch.
        line = ' '.join(dis_word(word, address + index * 4).split())
        op = line.split(' ', 1)[0]
        return re.sub(r'[^ ,]+$', 'L', line) if op.startswith('b') and op != 'break' else line

    ours = [text(w, i) for i, w in enumerate(ours_words)]
    game_lines = [text(w, i) for i, w in enumerate(theirs)]

    def shape(line):  # what two instructions need in common to be put side by side
        return re.sub(r'\$\w+|func_\w+|-?0x[0-9A-Fa-f]+', 'x', line)

    def same(i, j):
        a, b = ours[i], game_lines[j]
        if i in reloc_notes:  # the value of a relocation is not known here: compare the registers
            a, b = (re.sub(r'(func_\w+|-?0x[0-9A-Fa-f]+|\([^$]*\))(?=$|\()', 'R', t) for t in (a, b))
            if a.startswith('lui ') or a.startswith('addiu '):
                a, b = (t.rsplit(', ', 1)[0] for t in (a, b))
        if ignore_saved:
            a, b = (re.sub(r'\$(s[0-7]|fp)\b', 'S', t) for t in (a, b))
        return a == b

    changed = extra = run = 0
    lines = []

    def flush():
        nonlocal run
        if run:
            lines.append('    = %d' % run)
        run = 0

    matcher = difflib.SequenceMatcher(None, [shape(t) for t in ours], [shape(t) for t in game_lines], autojunk=False)
    for tag, a, b, c, d in matcher.get_opcodes():
        for k in range(max(b - a, d - c)):
            i, j = a + k, c + k
            if tag == 'equal' and same(i, j):
                run += 1
                continue
            flush()
            note = ' [' + reloc_notes[i] + ']' if i < b and i in reloc_notes else ''
            left = '+0x%03X %s' % (i * 4, ours[i]) if i < b else ''
            right = '+0x%03X %s' % (j * 4, game_lines[j]) if j < d else ''
            lines.append('  %s %-44s | %s%s' % ('~' if tag == 'equal' else '!', left, right, note))
            if tag == 'equal':
                changed += 1
            else:
                extra += 1
    flush()
    print('ALIGNED: %s at 0x%08X: ours %d instructions, game %d; %d with other operands, %d of one side only'
          % (sym_name, address, len(ours), len(theirs), changed, extra))
    if changed or extra:
        print('\n'.join(lines))
    return changed + extra


def _skip_literal(text, i):
    """If text[i] starts a comment or a string/char literal, return the index just past it."""
    if text.startswith('//', i):
        end = text.find('\n', i)
        return len(text) if end < 0 else end
    if text.startswith('/*', i):
        end = text.find('*/', i + 2)
        return len(text) if end < 0 else end + 2
    if text[i] in '"\'':
        quote, j = text[i], i + 1
        while j < len(text) and text[j] != quote:
            j += 2 if text[j] == '\\' else 1
        return j + 1
    return i


def qualified_name(symbol):
    """C++ name of a mangled symbol without its parameters (Fesl::Foo::Bar), or the symbol for a C name."""
    if not symbol.startswith('_Z'):
        return symbol
    import linkonce
    full = linkonce.demangle([symbol])[symbol]
    depth = 0
    for i, ch in enumerate(full):
        depth += {'<': 1, '>': -1}.get(ch, 0)
        if ch == '(' and depth == 0:
            return full[:i]
    return full


def _parameter_count(parameters):
    """How many parameters a parameter list has: its commas outside brackets."""
    depth, commas = 0, 0
    for ch in parameters:
        depth += {'(': 1, '<': 1, ')': -1, '>': -1}.get(ch, 0)
        commas += ch == ',' and depth == 0
    return commas + 1 if parameters.strip() not in ('', 'void') else 0


def function_span(text, symbol):
    """(line_start, open_brace, close_brace) of the definition of `symbol` in `text`: by its qualified name, or by
    its last part when it is defined inside its class."""
    qual = qualified_name(symbol)
    wanted = None
    if symbol.startswith('_Z'):
        import linkonce
        wanted = _parameter_count(linkonce.demangle([symbol])[symbol][len(qual) + 1:].rsplit(')', 1)[0])
    parts = re.sub(r'<.*>(?=::)', '<T>', qual).split('::')  # a member of a class template, by its generic definition
    for name in ('::'.join(parts[i:]) for i in range(len(parts))):  # sources write it inside namespaces
        found, counts = [], []
        for m in re.finditer(r'(?<![\w:~])%s\s*\(' % re.escape(name), text):
            i, depth = m.end(), 1
            while i < len(text) and depth:  # skip the parameter list
                j = _skip_literal(text, i)
                if j != i:
                    i = j
                    continue
                depth += {'(': 1, ')': -1}.get(text[i], 0)
                i += 1
            while i < len(text) and text[i] not in '{;':
                i += 1
            if i >= len(text) or text[i] == ';':
                continue  # a declaration or a call
            open_brace, depth = i, 0
            while i < len(text):
                j = _skip_literal(text, i)
                if j != i:
                    i = j
                    continue
                depth += {'{': 1, '}': -1}.get(text[i], 0)
                if depth == 0:
                    break
                i += 1
            found.append((text.rfind('\n', 0, m.start()) + 1, open_brace, i))
            counts.append(_parameter_count(text[m.end():open_brace].rsplit(')', 1)[0]))
        if len(found) > 1 and wanted is not None:  # overloads: the one with as many parameters as the symbol
            found = [f for f, n in zip(found, counts) if n == wanted] or found
        if len(found) == 1:
            return found[0]
        if found:
            break
    raise verify.VerifyError('%d definitions of %s found; use --variants with an explicit target'
                             % (len(found), qual))


def body_candidates(text, symbol, spec):
    """Full source texts for each body candidate in `spec` (the --bodies file contents)."""
    line_start, open_brace, close_brace = function_span(text, symbol)
    out = []
    for cand in re.split(r'^---[ \t]*$\n?', spec, flags=re.M):
        if not cand.strip():
            continue
        prelude, sep, body = cand.partition('\n@@\n')
        if not sep:
            prelude, body = '', cand
        body = body.strip('\n')
        stripped = body.strip()
        if stripped.startswith('{') and stripped.endswith('}'):
            # A candidate with its own braces: drop the pair, but only when the first `{` closes at the last `}`.
            depth = 0
            for k, ch in enumerate(stripped):
                depth += {'{': 1, '}': -1}.get(ch, 0)
                if depth == 0:
                    break
            if k == len(stripped) - 1:
                body = stripped[1:-1].strip('\n')
        out.append(text[:line_start] + (prelude.rstrip('\n') + '\n\n' if prelude.strip() else '')
                   + text[line_start:open_brace] + '{\n' + body + '\n' + text[close_brace:])
    return out


def run_candidates(args, src_path, texts, labels, game, addresses):
    """Build each full source text, print one line per candidate, and return the best index (1-based)."""
    best, best_diffs, current = None, None, None
    if args.apply:
        # What the file does now, so that --apply never replaces a better body with a worse candidate.
        try:
            obj = verify.build(src_path, args.defines)
            current = len(eval_function(obj, args.symbol, game, addresses)[4])
        except Exception:
            current = None
    times, results = {}, {}

    def evaluate(text, work):
        try:
            obj = verify.build_text(src_path, text, args.defines, work, times)
            _, ours, _, _, diffs = eval_function(obj, args.symbol, game, addresses)
            return len(ours), diffs, None
        except Exception as exc:
            lines = [l.strip() for l in str(exc).splitlines() if l.strip()] or ['?']
            return 0, None, 'BUILD ERROR (%s)' % next((l for l in lines if re.search(r'\berror\b', l)), lines[0])[:100]

    unique = list(dict.fromkeys(texts))
    started = time.perf_counter()
    jobs = max(1, min(args.jobs, len(unique)))
    for text, res in zip(unique, verify.run_parallel(evaluate, unique, jobs,
                                                     verify.BUILD / 'work' / ('p%d' % os.getpid()))):
        results[text] = res
    for idx, (cand_text, label) in enumerate(zip(texts, labels), 1):
        n, diffs, error = results[cand_text]
        if error:
            status = error
        else:
            status = '%d/%d diffs, first at +0x%03X' % (len(diffs), n, diffs[0] * 4) if diffs else 'MATCH (0 diffs)'
            if best is None or len(diffs) < best_diffs:
                best, best_diffs = idx, len(diffs)
        print('Variant #%d: %s%s' % (idx, status, ('  -->  ' + label) if label else ''))
    if args.timings:
        print('timings: %d builds, %d jobs, %.2f s wall; summed over workers: %s'
              % (len(unique), jobs, time.perf_counter() - started,
                 ', '.join('%s %.2f s' % kv for kv in sorted(times.items()))), file=sys.stderr)
    if args.apply and best is not None and (current is None or best_diffs < current):
        src_path.write_text(texts[best - 1])
        print('Applied variant #%d (%d diffs) to %s' % (best, best_diffs, src_path.name))
    elif args.apply and best is not None:
        print('Kept the current body (%d diffs): no candidate is better (best %d)' % (current, best_diffs))
    if args.apply:
        verify.build(src_path, args.defines)  # leave build/ in step with the file
    return best


def main():
    ap = argparse.ArgumentParser(description=__doc__.split('\n')[0])
    ap.add_argument('source', type=Path, help='path to the source file (.c or .cpp)')
    ap.add_argument('symbol', help='mangled symbol name to compare')
    ap.add_argument('--compilers', help='folder holding the compilers (default: TSFP_COMPILERS or the work folder)')
    ap.add_argument('--slus', default=str(SLUS))
    ap.add_argument('-D', dest='defines', action='append', default=[])
    ap.add_argument('--addr', help='hex address when the symbol has none yet')
    ap.add_argument('--all', action='store_true', help='show all instructions, not just differing lines')
    ap.add_argument('--align', action='store_true', help='line both streams up before comparing')
    ap.add_argument('--ignore-saved', action='store_true', help='with --align, take $s0-$s7 and $fp as equal')
    ap.add_argument('--variants', type=Path, help='JSON file with {"target": "...", "candidates": ["..."]}')
    ap.add_argument('--bodies', help='file (or - for stdin) with function bodies separated by --- lines')
    ap.add_argument('--apply', action='store_true', help='write the best candidate into the source')
    ap.add_argument('-j', '--jobs', type=int, default=verify.default_jobs(),
                    help='candidates built in parallel (default: half the cores, %d here)' % verify.default_jobs())
    ap.add_argument('--timings', action='store_true', help='with --bodies/--variants: print the time spent to stderr')
    args = ap.parse_args()
    try:
        if args.compilers:
            os.environ['TSFP_COMPILERS'] = str(Path(args.compilers).resolve())
        verify.enter_sandbox()
        game = verify.GameImage(args.slus)
        addresses = verify.addresses_for(game)
        if args.addr:
            addresses[args.symbol] = int(args.addr, 16)
        src_path = args.source.resolve()
        if not src_path.is_relative_to(verify.ROOT) or not src_path.is_file():
            raise verify.VerifyError('%s: not a file in the repository' % args.source)

        if args.variants or args.bodies:
            orig_text = src_path.read_text()
            if args.bodies:
                spec = sys.stdin.read() if args.bodies == '-' else Path(args.bodies).read_text()
                texts = body_candidates(orig_text, args.symbol, spec)
                labels = [''] * len(texts)
            else:
                spec = json.loads(args.variants.read_text())
                if spec['target'] not in orig_text:
                    raise verify.VerifyError('target snippet not found in %s' % src_path.name)
                texts = [orig_text.replace(spec['target'], c, 1) for c in spec['candidates']]
                labels = [' '.join(c.split())[:60] for c in spec['candidates']]
            return 0 if run_candidates(args, src_path, texts, labels, game, addresses) is not None else 1

        obj = verify.build(src_path, args.defines)
        addr, ours, theirs, notes, diffs = eval_function(obj, args.symbol, game, addresses)
        if args.align:
            return 1 if print_aligned(addr, args.symbol, ours, notes, game, args.ignore_saved) else 0
        print_side_by_side(addr, args.symbol, ours, theirs, notes, diffs, args.all)
        return 1 if diffs else 0
    except verify.VerifyError as e:
        print('diff_func: ' + str(e), file=sys.stderr)
        return 2


if __name__ == '__main__':
    sys.exit(main())
