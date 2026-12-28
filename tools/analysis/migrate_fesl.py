#!/usr/bin/env python3
"""Migrate matched Fesl C block functions into C++ classes under src/fesl/.

Usage:
  migrate_fesl.py [--from-sweep [--status match,regs,diff]] [--verbose] [--apply]

Reads the matched functions in src/game/blocks/Block_005FA000..Block_0060C000.c whose address
matches a .gnu.linkonce.t section in SLUS_211.48, groups them by Fesl class, emits C++ method
definitions (keeping the verified field layouts), compiles and compares each function against
SLUS_211.48, and with --apply writes src/fesl/*.cpp, removes the migrated functions from the
Block_*.c files (deleting empty blocks), and removes their redundant func_<addr> entries from
config/symbols.txt.
"""
import argparse
from collections import defaultdict
import re
import sys
from pathlib import Path

sys.path.insert(0, str(Path(__file__).resolve().parent))
sys.path.insert(0, str(Path(__file__).resolve().parent.parent))

import draft_to_c as dtc  # noqa: E402
import linkonce  # noqa: E402
import m2c_sweep  # noqa: E402
import synth_struct_batch as ssb  # noqa: E402
import tsfp_paths  # noqa: E402
import verify  # noqa: E402

BLOCKS_GLOB = 'Block_00[56]*.c'
FESL_DIR = verify.SRC / 'fesl'
FUNC_DEF_RE = re.compile(
    r'^(?:[A-Za-z_]\w*(?:\s+\*+|\s+))\*?(func_([0-9A-Fa-f]{8}))\(([^)]*)\)\n\{\n(.*?)\n\}',
    re.M | re.S,
)


def group_file(cls_name):
    """Map a demangled Fesl class name to a src/fesl/<group>.cpp filename."""
    short = cls_name.split('::')[-1]
    for prefix, fname in (
        ('Blob', 'blob.cpp'),
        ('Account', 'account.cpp'),
        ('Theater', 'theaterresults.cpp'),
        ('Ranking', 'ranking.cpp'),
        ('Club', 'club.cpp'),
        ('Messenger', 'messengerresults.cpp'),
        ('HTTPFile', 'http_file.cpp'),
        ('Service', 'service.cpp'),
        ('GameBrowser', 'game_browser.cpp'),
        ('Player', 'player.cpp'),
        ('Record', 'record.cpp'),
        ('Connect', 'connect.cpp'),
    ):
        if short.startswith(prefix):
            return fname
    return 'misc.cpp'


def parse_block_funcs(path):
    """Return list of dicts for all func_<ADDR> definitions in a Block_*.c file."""
    text = path.read_text()
    # Collect typedef structs and externs/prototypes
    structs = {}
    for sm in re.finditer(r'typedef struct (UnkObj\w+)\n\{(.*?)\n\}\s*\1;', text, re.S):
        structs[sm.group(1)] = sm.group(0)
    decls = []
    for line in text.splitlines():
        if line.startswith('extern ') or (re.match(r'^(?:void|s32|u32|s64|u64|f32|f64|s16|u16|s8|u8|char)\b', line)
                                          and line.endswith(';') and '(' in line):
            decls.append(line)
    out = []
    for m in FUNC_DEF_RE.finditer(text):
        ret_line = text[text.rfind('\n', 0, m.start()) + 1:m.start()]
        full_sig = text[m.start():text.index('\n{', m.start())]
        ret = full_sig[:full_sig.index(m.group(1))].strip()
        out.append({
            'path': path,
            'name': m.group(1),
            'addr': int(m.group(2), 16),
            'params': m.group(3),
            'body': m.group(4),
            'ret': ret,
            'full': m.group(0),
            'structs': structs,
            'decls': decls,
        })
    return out


def parse_demangled_method(demangled, mangled):
    """Parse 'Fesl::Foo::Bar(int, Fesl::Baz*) const' -> (ns_list, cls, method, params, is_const, kind)."""
    is_const = demangled.endswith(' const')
    sig = demangled[:-6] if is_const else demangled
    if '(' not in sig or not sig.endswith(')'):
        return None
    head, params = sig.split('(', 1)
    params = params[:-1].strip()
    if '::' not in head:
        return None
    parts = head.split('::')
    method = parts[-1]
    cls = parts[-2]
    ns = parts[:-2]
    if '<' in cls or '<' in method or 'operator' in method:
        return None
    if method == cls:
        kind = 'ctor1' if 'C1E' in mangled else ('ctor2' if 'C2E' in mangled else 'ctor')
        if kind != 'ctor1':
            return None  # keep C1 constructor only so C++ emits the main entry cleanly
    elif method == '~' + cls:
        kind = 'dtor1' if 'D1E' in mangled else ('dtor2' if 'D2E' in mangled else 'dtor')
        if kind != 'dtor1':
            return None
    else:
        kind = 'method'
    return ns, cls, method, params, is_const, kind


def translate_param_list(c_params, cpp_params):
    """Build C++ parameter list `(Type1 arg1, Type2 arg2, ...)` and forward-declared Fesl types."""
    if not cpp_params:
        return '', set(), []
    c_parts = [p.strip() for p in c_params.split(',') if p.strip()]
    # First c_param is arg0 (this)
    arg_types = [p.strip() for p in cpp_params.split(',')]
    fwd_classes = set()
    out_params = []
    casts = []
    for idx, ptype in enumerate(arg_types, start=1):
        pname = f'arg{idx}'
        for fm in re.finditer(r'\bFesl::([A-Za-z_]\w*)', ptype):
            fwd_classes.add(fm.group(1))
        # Map primitive types cleanly; pointer/ref Fesl types stay as Fesl::T* / const Fesl::T&
        out_params.append(f'{ptype} {pname}')
        if idx < len(c_parts):
            c_t, c_name = re.match(r'(.*?)\s*(\w+)$', c_parts[idx]).groups()
            c_t, c_name = c_t.strip(), c_name.strip()
            if c_name.startswith('fparg'):
                out_params[-1] = f'{ptype} {c_name}'
                pname = c_name
            if ptype != c_t and ('*' in ptype or '&' in ptype or ptype == 'bool'):
                if c_t in ('s32', 'u32') and ('*' in ptype or '&' in ptype):
                    casts.append((pname, f'((s32){pname})'))
                elif c_t.startswith('UnkObj'):
                    casts.append((pname, f'(({c_t}){pname})'))
    return ', '.join(out_params), fwd_classes, casts


def build_group_cpp(group_items, all_decls):
    """Build C++ source for one src/fesl/<group>.cpp file."""
    fwd_fesl = set()
    used_structs = {}
    used_decls = set()
    classes = defaultdict(list)

    for item in group_items:
        ns, cls, method, cpp_params, is_const, kind = item['parsed']
        if ns != ['Fesl']:
            return None  # restrict to Fesl:: namespace for clean grouping
        pstr, fwds, casts = translate_param_list(item['params'], cpp_params)
        fwd_fesl.update(fwds)
        body = item['body']
        # Cast `this` through the C parameter's type so UnkObj, s64*, and s32 pointer arithmetic all work.
        p0 = item['params'].split(',')[0].strip()
        m_a0 = re.match(r'^(.*?\*?)\s*\barg0\b$', p0)
        if m_a0 and m_a0.group(1).strip():
            t0 = m_a0.group(1).strip()
            this_expr = f'(({t0})this)' if t0 != 'void *' else 'this'
            body = re.sub(r'\barg0\b', this_expr, body)
        for pname, pexpr in casts:
            body = re.sub(rf'\b{pname}\b', pexpr, body)
        # Collect UnkObj structs referenced in body or signature
        for sm in re.finditer(r'\b(UnkObj\w+)\b', item['params'] + '\n' + body):
            sname = sm.group(1)
            if sname in item['structs']:
                used_structs[sname] = item['structs'][sname]
        # Collect func_ and data_ decls referenced in body
        for dm in re.finditer(r'\b((?:func|data)_[0-9A-Fa-f]{8})\b', body):
            sym = dm.group(1)
            for d in item['decls']:
                if re.search(rf'\b{sym}\b', d):
                    # C++ does not convert a string literal to `void *`: the callee takes `const void *` here.
                    used_decls.add(re.sub(r'(?<!const )\bvoid \*(?=[,)])', 'const void *', d) if '(' in d else d)
        ret = '' if kind in ('ctor1', 'dtor1') else item['ret'] + ' '
        cqual = ' const' if is_const else ''
        classes[cls].append((method, pstr, cqual, ret, body, item))

    lines = ['#include "common/types.h"', '']
    for sdef in sorted(used_structs.values()):
        lines.append(sdef)
        lines.append('')
    if used_decls:
        lines.append('extern "C" {')
        for d in sorted(used_decls):
            lines.append('    ' + d)
        lines.append('}')
        lines.append('')
    lines.append('namespace Fesl {')
    for fc in sorted(fwd_fesl - set(classes)):
        lines.append(f'class {fc};')
    if fwd_fesl - set(classes):
        lines.append('')
    for cls in sorted(classes):
        lines.append(f'class {cls} {{')
        lines.append('public:')
        for method, pstr, cqual, ret, _body, _item in classes[cls]:
            lines.append(f'    {ret}{method}({pstr}){cqual};')
        lines.append('};')
        lines.append('')
        for method, pstr, cqual, ret, body, _item in classes[cls]:
            lines.append(f'{ret}{cls}::{method}({pstr}){cqual}')
            lines.append('{')
            lines.append(body)
            lines.append('}')
            lines.append('')
    lines.append('} // namespace Fesl')
    lines.append('')
    return '\n'.join(lines)


def twin(mangled):
    """The complete-object constructor or destructor (C1, D1) whose definition also emits this base one (C2, D2)."""
    return re.sub(r'(?<=[a-z0-9A-Z_])([CD])2E', r'\g<1>1E', mangled, count=1) if re.search(r'[CD]2E', mangled) else None


def resolved(words, notes, addresses):
    """True if every relocation that names a symbol has an address (a literal's section symbol has no name; its
    word is masked, as in synth_struct_batch.py)."""
    return all(not s or s in addresses for _k, s, _a in notes.values())


def probe_group(cpp_text, group_items, game, addresses, linkonce_syms=None, found=None):
    """Compile cpp_text in verify.BUILD and return set of matched addresses."""
    work = verify.BUILD
    work.mkdir(parents=True, exist_ok=True)
    src = work / '_fesl_probe.cpp'
    obj = work / '_fesl_probe.o'
    asm = work / '_fesl_probe.s'
    src.write_text(cpp_text)
    by_mangled = {it['mangled']: it['addr'] for it in group_items}
    matched_addrs = set()
    try:
        verify.compile_source(src.relative_to(verify.ROOT), obj.relative_to(verify.ROOT),
                              compiler=verify.COMPILER, cflags=verify.FESL_CFLAGS, cwd=verify.ROOT)
        for sym, _sec, words, notes in verify.object_functions(obj):
            if found is not None and sym in linkonce_syms and sym not in by_mangled:
                diffs, _, _ = verify.compare_function(game, linkonce_syms[sym], words, notes, addresses)
                if not diffs and resolved(words, notes, addresses):
                    found.add(sym)
            if sym not in by_mangled:
                continue
            addr = by_mangled[sym]
            diffs, _, _ = verify.compare_function(game, addr, words, notes, addresses)
            if not diffs and resolved(words, notes, addresses):
                matched_addrs.add(addr)
        return matched_addrs
    except verify.VerifyError:
        return set()
    finally:
        for p in (src, obj, asm):
            p.unlink(missing_ok=True)


def load_sweep_candidates(by_addr, matched_set, status=('match',)):
    """Build candidate dicts from unmatched Fesl match drafts in $TSFP_SWEEP/drafts/."""
    conv = dtc.Converter()
    rows = m2c_sweep.load_results()
    out = []
    for addr in sorted(rows):
        if not (0x005FA000 <= addr < 0x0060CCE0) or addr in matched_set or addr not in by_addr:
            continue
        if rows[addr]['status'] not in status:
            continue
        dp = tsfp_paths.SWEEP / 'drafts' / f'{addr:08X}.c'
        if not dp.exists():
            continue
        raw = dp.read_text()
        if 'M2C_FIELD' in raw:
            sdef, func_txt, decls, datasyms = ssb.infer_arg0_struct(addr, raw, conv=conv)
            if sdef is None:
                continue
        else:
            if 'M2C_ERROR' in raw:
                continue
            func_txt, decls, datasyms, err = ssb._strip_draft_header(raw, addr, conv=conv)
            if err is not None or re.search(r'\bD_[0-9A-Fa-f]{6,8}\b', func_txt):
                continue
            sdef = ''
        func_txt = re.sub(r'\bNULL\b', '((void *)0)', func_txt)
        m = FUNC_DEF_RE.search(func_txt)
        if not m:
            continue
        full_sig = func_txt[m.start():func_txt.index('\n{', m.start())]
        ret = full_sig[:full_sig.index(m.group(1))].strip()
        structs = {}
        for sm in re.finditer(r'typedef struct (UnkObj\w+)\n\{(.*?)\n\}\s*\1;', sdef, re.S):
            structs[sm.group(1)] = sm.group(0)
        out.append({
            'path': None,
            'name': m.group(1),
            'addr': addr,
            'params': m.group(3),
            'body': m.group(4),
            'ret': ret,
            'full': m.group(0),
            'structs': structs,
            'decls': decls or [],
            'datasyms': datasyms or {},
            'mangled': by_addr[addr],
        })
    return out


def main():
    ap = argparse.ArgumentParser(description=__doc__.split('\n')[0])
    ap.add_argument('--from-sweep', action='store_true', help='also try unmatched Fesl match drafts from $TSFP_SWEEP')
    ap.add_argument('--status', default='match', help='with --from-sweep: sweep statuses to try, e.g. match,regs,diff')
    ap.add_argument('--verbose', action='store_true', help='list the methods that do not match as C++')
    ap.add_argument('--apply', action='store_true', help='write src/fesl/*.cpp and update Block_*.c and symbols.txt')
    args = ap.parse_args()

    verify.enter_sandbox()
    verify.check_target(tsfp_paths.SLUS)
    game = verify.GameImage(tsfp_paths.SLUS)
    addresses = verify.load_symbols()
    by_addr = {a: n for n, (a, _) in game.linkonce('t').items()}
    matched_set = tsfp_paths.matched_addresses({a: s for s, a in addresses.items()})

    if args.from_sweep:
        candidates = load_sweep_candidates(by_addr, matched_set, args.status.split(','))
    else:
        block_files = sorted(p for p in (verify.SRC / 'game' / 'blocks').glob(BLOCKS_GLOB)
                             if int(p.stem[6:], 16) >= 0x005FA000)
        candidates = []
        for bp in block_files:
            for fn in parse_block_funcs(bp):
                a = fn['addr']
                if a in matched_set and a in by_addr:
                    fn['mangled'] = by_addr[a]
                    candidates.append(fn)

    demangled = linkonce.demangle([c['mangled'] for c in candidates]) if candidates else {}
    groups = defaultdict(list)
    for c in candidates:
        d = demangled.get(c['mangled'], '')
        parsed = parse_demangled_method(d, c['mangled'])
        if parsed and parsed[0] == ['Fesl']:
            c['demangled'] = d
            c['parsed'] = parsed
            groups[group_file(parsed[1])].append(c)

    # C2/D2 candidates: the C++ definition of their C1/D1 emits them too, so they leave their block with it.
    companions = defaultdict(list)
    for c in candidates:
        if 'parsed' not in c and twin(c['mangled']):
            companions[twin(c['mangled'])].append(c)
    linkonce_syms = {n: a for a, n in by_addr.items()}

    total_matched = 0
    migrated_items = []
    if args.apply:
        FESL_DIR.mkdir(parents=True, exist_ok=True)

    for gname, items in sorted(groups.items()):
        # Test each class individually first so one failing class doesn't break the whole group file
        by_cls = defaultdict(list)
        for it in items:
            by_cls[it['parsed'][1]].append(it)
        ok_items = []
        for cls, citems in sorted(by_cls.items()):
            cpp = build_group_cpp(citems, {})
            if cpp:
                m = probe_group(cpp, citems, game, addresses)
                if len(m) == len(citems):
                    ok_items.extend(citems)
                    continue
            for it in citems:
                scpp = build_group_cpp([it], {})
                if scpp and it['addr'] in probe_group(scpp, [it], game, addresses):
                    ok_items.append(it)
        if not ok_items:
            continue
        full_cpp = build_group_cpp(ok_items, {})
        found = set()
        m = probe_group(full_cpp, ok_items, game, addresses, linkonce_syms, found)
        ok_items = [it for it in ok_items if it['addr'] in m]
        if not ok_items:
            continue
        total_matched += len(ok_items)
        migrated_items.extend(ok_items)
        pairs = [c for it in ok_items for c in companions.get(it['mangled'], ()) if c['mangled'] in found]
        total_matched += len(pairs)
        migrated_items.extend(pairs)
        print(f'{gname}: {len(ok_items)}/{len(items)} methods matched C++, and {len(pairs)} C2/D2 twins')
        if args.verbose:
            for it in items:
                if it not in ok_items:
                    print('  left:', it['demangled'])
        if args.apply:
            out_path = FESL_DIR / gname
            base, n = out_path.stem, 2
            while out_path.exists():
                out_path = FESL_DIR / f'{base}_{n}.cpp'
                n += 1
            out_path.write_text(build_group_cpp(ok_items, {}))

    print(f'Total migrated: {total_matched}/{len(candidates)} linkonce candidates')
    if args.apply and migrated_items:
        new_syms = {}
        for it in migrated_items:
            new_syms.update(it.get('datasyms', {}))
            for d in it.get('decls', []):
                for sm in re.finditer(r'\b((?:func|data)_([0-9A-Fa-f]{8}))\b', d):
                    if sm.group(1) not in addresses:
                        new_syms[sm.group(1)] = int(sm.group(2), 16)
        if new_syms:
            verify.add_symbols(new_syms)
        by_path = defaultdict(list)
        rm_syms = set()
        for it in migrated_items:
            if it['path'] is not None:
                by_path[it['path']].append(it)
                rm_syms.add(it['name'])
        for bp, items in sorted(by_path.items()):
            text = bp.read_text()
            for it in items:
                text = text.replace(f'/* Synthesized from m2c (0x{it["addr"]:08X}) */\n', '')
                text = text.replace(it['full'], '')
            text = re.sub(r'\n{3,}', '\n\n', text).strip() + '\n'
            # If no function definitions remain in the Block file, remove it
            if not FUNC_DEF_RE.search(text):
                bp.unlink()
                print(f'removed empty {bp.name}')
            else:
                bp.write_text(text)
        if rm_syms:
            sym_path = verify.ROOT / 'config' / 'symbols.txt'
            sym_path.write_text(''.join(
                l for l in sym_path.read_text().splitlines(True)
                if l.split()[1] not in rm_syms
            ))
            print(f'removed {len(rm_syms)} func_ entries from config/symbols.txt')
    return 0


if __name__ == '__main__':
    sys.exit(main())
