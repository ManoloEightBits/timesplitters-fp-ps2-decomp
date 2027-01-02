#!/usr/bin/env python3
"""Quick unit and command-line smoke tests for the repository's tools.

Usage:
  tools/py tools/test_tools.py

Needs neither the game nor a compiler, except find_pattern's import of rabbitizer (the analysis venv).
"""
import random
import re
import struct
import subprocess
import sys
import unittest
import unittest.mock
from unittest import mock
from pathlib import Path

ROOT = Path(__file__).resolve().parent.parent
sys.path.insert(0, str(ROOT / 'tools'))
sys.path.insert(0, str(ROOT / 'tools' / 'analysis'))
sys.path.insert(0, str(ROOT / 'rebuild'))

import verify  # noqa: E402
import find_pattern  # noqa: E402
import linkonce  # noqa: E402
import rebuild  # noqa: E402
import split_symbols  # noqa: E402
import class_file  # noqa: E402
import drop_class  # noqa: E402
import drop_new_unused  # noqa: E402
import format_bodies  # noqa: E402
import var_proof  # noqa: E402
import inspect_tu  # noqa: E402
import diff_func  # noqa: E402
import add_funcs  # noqa: E402
import m2c_sweep  # noqa: E402
import m2c_ee  # noqa: E402
import data_refs  # noqa: E402
import draft_to_c  # noqa: E402
import lang_diff  # noqa: E402
import pnach  # noqa: E402
import struct_fields  # noqa: E402
import closest  # noqa: E402
import cast_forms  # noqa: E402
import draft_edits  # noqa: E402
import flag_forms  # noqa: E402
import goto_forms  # noqa: E402
import struct_copies  # noqa: E402
import draft_permute  # noqa: E402
import mutations  # noqa: E402
import family_forms  # noqa: E402
import spellings  # noqa: E402
import draft_lab  # noqa: E402
import branch_forms  # noqa: E402
import extra_arguments  # noqa: E402
import float_params  # noqa: E402
import game_idioms  # noqa: E402
import normalize_forms  # noqa: E402
import loop_forms  # noqa: E402
import one_prototype  # noqa: E402
import original_bugs  # noqa: E402
import result_types  # noqa: E402
import synth_struct_batch  # noqa: E402
import argument_forms  # noqa: E402
import exit_forms  # noqa: E402
import frame_forms  # noqa: E402
import hand_forms  # noqa: E402
import apply_names  # noqa: E402
import condition_forms  # noqa: E402
import copy_forms  # noqa: E402
import type_forms  # noqa: E402
import reread_forms  # noqa: E402
import return_forms  # noqa: E402
import table_forms  # noqa: E402
import step_forms  # noqa: E402
import switch_forms  # noqa: E402
import vector_forms  # noqa: E402
import ts2_calls  # noqa: E402
import ts2_match  # noqa: E402
import use_struct  # noqa: E402
import use_types  # noqa: E402
import ts2_symbols  # noqa: E402
import annotate  # noqa: E402
import body_variants  # noqa: E402
import source_combos  # noqa: E402
import store_perms  # noqa: E402
import variant_sweep  # noqa: E402


class ToolsUnitTests(unittest.TestCase):
    def test_resolve_jal(self):
        self.assertEqual(verify.resolve(0x0C000000, verify.R_MIPS_26, 0x0055BE48), 0x0C156F92)

    def test_resolve_hi_lo(self):
        # lui $t3, %hi(0x006FDE38); sw $t2, %lo(0x006FDE38)($t3): 0x0070 and -0x21C8
        self.assertEqual(verify.resolve(0x3C0F0000, verify.R_MIPS_HI16, 0x006FDE38), 0x3C0F0070)
        self.assertEqual(verify.resolve(0xADEE0000, verify.R_MIPS_LO16, 0x006FDE38), 0xADEEDE38)
        self.assertIsNone(verify.resolve(0x3C0F0004, verify.R_MIPS_HI16, 0x006FDE38))  # an addend: not checked

    def test_resolve_gprel16(self):
        target = verify.GP + 0x10
        self.assertEqual(verify.resolve(0x8F820000, verify.R_MIPS_GPREL16, target), 0x8F820010)
        self.assertEqual(verify.resolve(0x8F820004, verify.R_MIPS_GPREL16, verify.GP - 8), 0x8F82FFFC)

    def test_name_global_constructors(self):
        made = b'_Z41__static_initialization_and_destruction_0ii'
        asm = b'\t.ent\t' + made + b'\n' + made + b':\n\tj\t$31\n_GLOBAL__I_gA:\n\tj\t' + made + b'\n'
        out = verify.name_global_constructors(asm)
        self.assertEqual(out.count(made + b'_gA'), 4)  # .ent, label, call and .globl
        self.assertIn(b'\t.globl\t_GLOBAL__I_gA\n', out)
        self.assertEqual(verify.name_global_constructors(out.replace(b'.globl', b'.x')).count(b'_gA_gA'), 0)
        self.assertEqual(verify.name_global_constructors(b'func:\n\tj\t$31\n'), b'func:\n\tj\t$31\n')

    def test_cflags_by_address(self):
        self.assertIn('-fno-omit-frame-pointer', verify.cflags_for_addr(0x00100000))
        self.assertIn('-fno-omit-frame-pointer', verify.cflags_for_addr(0x005F8C50))  # a game listener
        self.assertNotIn('-fno-omit-frame-pointer', verify.cflags_for_addr(0x005701C8))
        self.assertNotIn('-fno-omit-frame-pointer', verify.cflags_for_addr(0x005FB018))  # Fesl
        self.assertNotIn('-fno-exceptions', verify.cflags_for('src/game/online/listeners.cpp'))
        self.assertIn('-fno-omit-frame-pointer', verify.cflags_for('src/game/online/listeners.cpp'))
        self.assertIn('-fno-exceptions', verify.cflags_for('src/game/online/shared_online.c'))
        for source, small in (('src/game/online/listeners.cpp', '-G0'), ('src/game/blocks/Block_00104000.c', '-G0'),
                              ('src/fesl/misc.cpp', '-G8')):
            self.assertIn(small, verify.cflags_for(source))
        self.assertEqual(verify.block_addr('src/game/blocks/Block_00570000.c'), 0x00570000)
        self.assertIsNone(verify.block_addr('src/game/Player.cpp'))

    def test_block_start(self):
        self.assertEqual(verify.block_start(0x00105000), 0x00104000)
        self.assertEqual(verify.block_start(0x00570100), 0x00570000)  # game code before the libraries
        self.assertEqual(verify.block_start(0x005701D0), 0x005701C8)  # the libraries' first block
        self.assertEqual(verify.block_start(0x0058F300), 0x0058F2C8)  # Fesl after Sony's first stretch
        self.assertEqual(verify.block_start(0x005E13D0), 0x005E13C8)  # .obInstGfx, after .init/.fini
        self.assertEqual(verify.block_start(0x005F8100), 0x005F8050)  # the linkonce segment
        self.assertEqual(verify.block_start(0x005FAC60), 0x005FAC50)  # Fesl's linkonce functions
        self.assertEqual(draft_to_c.block_end(0x005701C8), 0x00573FFF)
        self.assertEqual(draft_to_c.block_end(0x00570000), 0x005701C7)

    def test_rebuild_cut_assembly(self):
        import io
        import tempfile
        lines = ['.section .text, "ax"\n', '.align 3\n']
        for name, start, words in (('func_A', 0x100, ['27BDFFF0', '03E00008']), ('func_B', 0x108, ['00000000', '03E00008', '00000000']),
                                   ('func_C', 0x114, ['03E00008'])):
            lines.append('glabel %s\n' % name)
            for k, w in enumerate(words):
                lines.append('    /* %06X %08X %s */  nop\n' % (start + 4 * k, start + 4 * k, w))
            lines.append('endlabel %s\n' % name)
        with tempfile.TemporaryDirectory() as tmp:
            src = Path(tmp) / 'text.s'
            src.write_text(''.join(lines))
            out = io.StringIO()
            chunks = rebuild.cut_assembly(src, out, 0x100, [(0x108, 0x110)])
            text = out.getvalue()
        # func_B is cut; its padding nop at 0x110 goes with it; the code after it is a new piece
        self.assertEqual(chunks, [('.text.asm_00000100', 0x100), ('.text.asm_00000114', 0x114)])
        self.assertNotIn('func_B', text)
        self.assertEqual(text.count('endlabel func_A'), 1)

    def test_rebuild_symbols_for_linked_functions(self):
        lines = rebuild.provided_symbols(Path('/nonexistent'), {'_Z13func_00100AB0v': 0x00100AB0,
                                                                'data_006FDE38': 0x006FDE38},
                                         {'_Z13func_00100AB0v': ('a.o', '.text.')})
        self.assertIn('PROVIDE(data_006FDE38 = 0x006FDE38);', lines)
        self.assertIn('func_00100AB0 = _Z13func_00100AB0v;', lines)  # the split's label for the C++ function
        self.assertFalse(any(l.startswith('PROVIDE(_Z13func_00100AB0v') for l in lines))
        # a C function has the split's own name: nothing to define
        lines = rebuild.provided_symbols(Path('/nonexistent'), {'func_00100AB0': 0x00100AB0},
                                         {'func_00100AB0': ('a.o', '.text.')})
        self.assertFalse(any('func_00100AB0' in l for l in lines))

    def test_draft_to_c_literals(self):
        self.assertEqual(draft_to_c.f32_literal(0x3FE00000), '1.75f')
        self.assertEqual(draft_to_c.f32_literal(0x3F800000), '1.0f')
        self.assertEqual(draft_to_c.f32_literal(0x7F7FFFFF), '3.4028235e+38f')  # rounds up past FLT_MAX first
        self.assertIsNone(draft_to_c.f32_literal(0x7F800000))  # infinity
        self.assertEqual(draft_to_c.c_string(b'a "b"\n\x01'), '"a \\"b\\"\\n\\001"')
        self.assertEqual(draft_to_c.call_args('f', 'f(1, g(2, 3)); x = f();'), [['1', 'g(2, 3)'], []])
        self.assertFalse(draft_to_c.own_name('_Z13func_00100AB0Pvi', 0x00100AB0))
        self.assertTrue(draft_to_c.own_name('_ZN4Fesl3FooEv', 0x00100AB0))

    def test_draft_to_c_resolve(self):
        def res(name, ret, ptypes, decls):
            return {'name': name, 'ret': ret, 'ptypes': ptypes, 'decls': decls}
        callee = lambda ret, ptypes, counts, uses: {'ret': ret, 'ptypes': ptypes, 'addr': 0, 'counts': counts,
                                                     'uses_value': uses}
        results = {
            1: res('func_00000001', 'void', ['s32'], {}),
            2: res('func_00000002', 's32', [], {'func_00000001': callee('void', ['s32'], [1], False),
                                                 'func_00000009': callee('void', ['s32'], [1], False)}),
            3: res('func_00000003', 's32', [], {'func_00000001': callee('void', [], [0], False)}),  # wrong arity
            4: res('func_00000004', 's32', [], {'func_00000009': callee('s32', ['s32'], [1], True)}),
        }
        dropped = draft_to_c.resolve(results)
        self.assertEqual(list(dropped), [3])
        # a converted callee is declared with its own signature; another one gets one return type for all callers
        self.assertEqual(results[2]['decls']['func_00000001']['line'], 'void func_00000001(s32);')
        self.assertEqual(results[2]['decls']['func_00000009']['line'], 's32 func_00000009(s32);')
        self.assertEqual(results[4]['decls']['func_00000009']['line'], 's32 func_00000009(s32);')

    def test_draft_to_c_unused_declarations(self):
        src = ('s32 func_00000009(s32);\ns32 func_00000009(s32, s32);\nextern s32 data_00000010;\n\n'
               'void func_00000001()\n{\n    data_00000010 = 1;\n}\n')
        info = {'decls': {'s32 func_00000009(s32);': 'func_00000009', 's32 func_00000009(s32, s32);': 'func_00000009'},
                'externs': {'data_00000010': 'extern s32 data_00000010;'}}
        out = draft_to_c.remove_unused_decls(src, info)
        self.assertNotIn('func_00000009', out)  # every declaration of it goes
        self.assertIn('extern s32 data_00000010;', out)

    def test_draft_to_c_declarations(self):
        self.assertEqual(draft_to_c.merged_return({'void', 's32'}), 's32')
        self.assertEqual(draft_to_c.merged_return({'s32', 'char *'}), 'char *')
        self.assertIsNone(draft_to_c.merged_return({'s32', 'f32'}))
        # two parameter lists of 32-bit integers and pointers: one declaration without a prototype, the file's
        # old line replaced
        src = 'void func_00000009(s32); // 0x00000009\nvoid func_00000001()\n{\n}\n'
        out, add = draft_to_c.c_declarations(src, {'s32 func_00000009(s32, char *);': ('func_00000009', 9),
                                                   's32 func_00000008(f32);': ('func_00000008', 8)})
        self.assertNotIn('func_00000009(s32)', out)
        self.assertEqual(add, {'s32 func_00000009();': ('func_00000009', 9),
                               's32 func_00000008(f32);': ('func_00000008', 8)})
        # a float parameter would be promoted to double without a prototype: keep both lines
        out, add = draft_to_c.c_declarations('void func_00000008(f32);\n', {'void func_00000008(s32);':
                                                                           ('func_00000008', 8)})
        self.assertIn('void func_00000008(f32);', out)
        self.assertEqual(list(add), ['void func_00000008(s32);'])
        # the same line again adds nothing
        out, add = draft_to_c.c_declarations('void func_00000008(f32);\n', {'void func_00000008(f32);':
                                                                           ('func_00000008', 8)})
        self.assertEqual(add, {})

    def test_lang_diff_names(self):
        self.assertEqual(lang_diff.c_name('_Z13func_002C7610ii'), 'func_002C7610')
        self.assertEqual(lang_diff.c_name('func_002C7610'), 'func_002C7610')

    def test_compiler_aliases(self):
        self.assertEqual(verify.compiler_name('beta2'), 'ee-gcc3.2-030210-beta2')
        self.assertEqual(verify.compiler_name('ee-gcc3.2-040921'), 'ee-gcc3.2-040921')
        with self.assertRaises(verify.VerifyError):
            verify.compiler_name('ee-gcc2.95.3-107')

    def test_find_pattern_backreference(self):
        pattern, length = find_pattern.compile_pattern(r'andi (\$a[0-7]), \1, 0xFF; sb \1,')
        self.assertEqual(length, 2)
        self.assertTrue(pattern.match('andi $a1, $a1, 0xFF ; sb $a1, 0x13C($a0)'))
        self.assertFalse(pattern.match('andi $a1, $a2, 0xFF ; sb $a1, 0x13C($a0)'))
        self.assertFalse(pattern.match('andi $a1, $a1, 0xFF ; sb $a2, 0x13C($a0)'))
        wild, _ = find_pattern.compile_pattern(r'sw; *; jr \$ra')
        self.assertTrue(wild.match('sw $v0, 0x4($a0) ; nop ; jr $ra'))
        self.assertFalse(wild.match('swc1 $f0, 0x4($a0) ; nop ; jr $ra'))

    def test_pnach_decode(self):
        lines = [(0x0062AE11, 1), (0x2062AE40, 0xFFFFFFFF), (0x4062A6E8, 0x00150006), (4, 0),
                 (0xD066EE82, 0xFBFE), (0x20622068, 0), (0xF1FFA575, 0x147FEF1D)]
        out = pnach.writes(lines)
        self.assertEqual(out[0], ('write', 0x0062AE11, 1, 1, None))
        self.assertEqual(out[1], ('write', 0x0062AE40, 4, 0xFFFFFFFF, None))
        serial = [w for w in out if w[0] == 'write' and 0x0062A6E8 <= w[1] < 0x0062AB68]
        self.assertEqual(len(serial), 21)
        self.assertEqual((serial[1][1], serial[-1][1], serial[0][3]), (0x0062A700, 0x0062A6E8 + 20 * 0x18, 4))
        self.assertEqual(out[-2], ('write', 0x00622068, 4, 0, 'if [0066EE82] == FBFE'))
        self.assertEqual(out[-1][0], 'skip')

    def test_linkonce_owner(self):
        self.assertEqual(linkonce.owner('Fesl::Transaction::SetMode(bool)'), 'Fesl')
        self.assertEqual(linkonce.owner('void Fesl::Foo<int>(int)'), 'Fesl')
        self.assertEqual(linkonce.owner('non-virtual thunk to Fesl::A::~A()'), 'Fesl')
        self.assertEqual(linkonce.owner('ClanAmIAnApprovedMember'), '(free)')

    def test_rebuild_layout_from_yaml(self):
        layout = rebuild.load_layout()
        offsets = [offset for _, offset, _, _, _ in layout]
        self.assertEqual(offsets[0], 0)
        self.assertEqual(offsets, sorted(offsets))
        self.assertEqual(sum(size for _, _, size, _, _ in layout), 0x7E78A4)  # the size of SLUS_211.48
        asm = {name: (offset, vram) for kind, offset, _, name, vram in layout if kind == 'asm'}
        self.assertEqual(asm['text'], (0x1000, 0x00100000))
        self.assertEqual(asm['linkonce_text'], (0x4F9050, 0x005F8050))

    def test_split_symbols_render(self):
        rows = [(0x005F8050, '_ZN4Fesl1AC2Ev', 'type:func size:0x130'), (0x0070B6C8, '_ZTV1A', '')]
        self.assertEqual(split_symbols.render(rows), '_ZN4Fesl1AC2Ev = 0x005F8050; // type:func size:0x130\n'
                                                     '_ZTV1A = 0x0070B6C8;\n')
        # rebuild.py reads the same lines back for PROVIDE
        self.assertEqual(rebuild.SYMBOL_ADDR.match('_ZTV1A = 0x0070B6C8; // absolute:True').groups(),
                         ('_ZTV1A', '0x0070B6C8'))

    def test_inspect_without_frame(self):
        # myLANGameBrowserListener::OnDisconnect: an empty method with a frame pointer
        empty = [0x27BDFFF0, 0xFFBE0000, 0x03A0F02D, 0x03C0E82D, 0xDFBE0000, 0x03E00008, 0x27BD0010]
        self.assertEqual(inspect_tu.without_frame(empty), [0x03E00008, 0])
        self.assertEqual(inspect_tu.suggest_c(inspect_tu.without_frame(empty), []), 'void f(void) {}')
        # the same frame around `sw $a1, 0x10($a0)`: a setter, the store moved into the delay slot
        setter = empty[:3] + [0xAC850010] + empty[3:]
        self.assertEqual(inspect_tu.suggest_c(inspect_tu.without_frame(setter), []),
                         'void f(UnkObj *p, s32 v) { p->mField10 = v; }')
        # a stack slot (sw $a1, 0x4($sp)) is not a leaf shape
        self.assertIsNone(inspect_tu.without_frame(empty[:3] + [0xAFA50004] + empty[3:]))

    def test_diff_func_names(self):
        self.assertEqual(diff_func.qualified_name('_ZN24myLANGameBrowserListener10OnGameListEN4Fesl8LobbyRefEi'),
                         'myLANGameBrowserListener::OnGameList')
        self.assertEqual(diff_func.qualified_name('ClanAmIAnApprovedMember'), 'ClanAmIAnApprovedMember')
        inline = 'class A {\n    virtual void Run(int) { x = 1; }\n    void Stop();\n};\n'
        start, open_brace, close_brace = diff_func.function_span(inline, '_ZN1A3RunEi')
        self.assertEqual(inline[open_brace:close_brace + 1], '{ x = 1; }')
        out = diff_func.body_candidates(inline, '_ZN1A3RunEi', 'x = 2;\n---\n{ x = 3; }\n')
        self.assertIn('{\nx = 2;\n}', out[0])
        self.assertIn('{\n x = 3; \n}', out[1])  # its own braces are dropped, not doubled

    def test_add_funcs_addresses(self):
        demangled = {'_Z13func_0020AAE8v': 'func_0020AAE8()', '_ZN6UnkObj12Update1B64D0Ei': 'UnkObj::Update1B64D0(int)'}
        self.assertEqual(add_funcs.symbol_address('_Z13func_0020AAE8v', demangled), 0x0020AAE8)
        self.assertEqual(add_funcs.symbol_address('_ZN6UnkObj12Update1B64D0Ei', demangled), 0x001B64D0)
        self.assertEqual(add_funcs.symbol_address('data_006FDE38', {}), 0x006FDE38)
        self.assertIsNone(add_funcs.symbol_address('_ZN1A3RunEv', {'_ZN1A3RunEv': 'A::Run()'}))
        self.assertEqual(add_funcs.last_part('Fesl::Foo<int, Fesl::Bar(int)>::Get(int) const'), 'Get')
        self.assertTrue(add_funcs.COMPILER_MADE.search('_GLOBAL__I_gProbeLan'))

    def test_m2c_sweep_draft_fixes(self):
        draft, note = m2c_sweep.fill_params('void func_00100000(void *arg2)\n{\n}\n', 0x00100000)
        self.assertIn('func_00100000(s32 arg0, s32 arg1, void *arg2)', draft)
        self.assertEqual(note, 'unused parameters declared (2)')
        fixed, what = m2c_sweep.fix_draft('void f(void)\n{\n    x = saved_reg_s1 + sp14;\n}\n', '',
                                          "a.c:3: `saved_reg_s1' undeclared\na.c:3: `sp14' undeclared")
        self.assertIn('    s32 saved_reg_s1;\n    s32 sp14;\n', fixed)
        targets = m2c_sweep.Targets({'_ZTV1A': 0x0070B6C8})
        self.assertEqual(targets.get('func_005F8050'), 0x005F8050)
        self.assertEqual(targets.get('D_006FDE40'), 0x006FDE40)
        self.assertEqual(targets.get('_ZTV1A'), 0x0070B6C8)
        self.assertIsNone(targets.get('printf'))

    def test_m2c_accumulator(self):
        # a*b + c*d + e*f as the compiler writes it with the EE FPU accumulator
        import io
        import tempfile
        from contextlib import redirect_stdout
        from m2c.main import parse_flags, run
        m2c_ee.patch()
        asm = ('.section .text\nglabel f\nmula.s $f12, $f13\nmadda.s $f14, $f15\nmadd.s $f0, $f16, $f17\n'
               'jr $ra\nnop\nendlabel f\n')
        with tempfile.TemporaryDirectory(dir=verify.work_dir()) as tmp:
            path = Path(tmp) / 'f.s'
            path.write_text(asm)
            buf = io.StringIO()
            with redirect_stdout(buf):
                run(parse_flags(['-t', 'mipsee-gcc-c', '--comment-style', 'none', str(path)]))
        out = buf.getvalue()
        self.assertNotIn('unknown instruction', out)
        self.assertEqual(out.count(' * '), 3, out)
        self.assertEqual(out.count(' + '), 2, out)

    def test_check_repo_self_test(self):
        p = subprocess.run([sys.executable, 'tools/check_repo.py', '--self-test'], cwd=ROOT, capture_output=True,
                           text=True)
        self.assertEqual(p.returncode, 0, p.stdout + p.stderr)

    def test_ts2_symbols_stabs_and_ecoff(self):
        import struct
        stabs = [
            'int:t1=r1;0;1;',
            'float:t2=r1;4;0;',
            'player_s:T10=s16num:1,0,32;pos:11=ar1;0;2;2,32,96;;',
        ]
        structs = ts2_symbols.parse_stabs_structs(stabs)
        self.assertIn('player_s', structs)
        pl = structs['player_s']
        self.assertEqual(pl['size'], 16)
        self.assertEqual([(f['name'], f['type'], f['bit_off']) for f in pl['fields']],
                         [('num', 'int', 0), ('pos', 'float[3]', 32)])

        hdr_bytes = struct.pack(ts2_symbols.HDRR_FMT, ts2_symbols.ECOFF_MAGIC, 0, *([0] * 23))
        hdr = ts2_symbols.parse_ecoff_header(hdr_bytes, 0)
        self.assertEqual(hdr['magic'], ts2_symbols.ECOFF_MAGIC)

    def test_struct_fields_and_synth(self):
        layout = struct_fields._try_layout('    s32 a;\n    f32 b;\n    u8 c;\n    s32 d;\n', {})
        self.assertEqual(layout['size'], 16)
        self.assertEqual(layout['fields'][0], ('s32', 'a'))
        self.assertEqual(layout['fields'][4], ('f32', 'b'))
        self.assertEqual(layout['fields'][8], ('u8', 'c'))
        self.assertEqual(layout['fields'][12], ('s32', 'd'))

        draft = 'void func_00100000(void *arg0, void *arg1)\n{\n    M2C_FIELD(arg0, f32 *, 0x10) = 1.0f;\n    M2C_FIELD(arg1, s32 *, 0x04) = 2;\n}\n'
        sdef, body, _decls, _ds = synth_struct_batch.infer_arg0_struct(0x00100000, draft)
        self.assertIn('typedef struct UnkObj100000', sdef)
        self.assertIn('typedef struct UnkObj100000_arg1', sdef)
        self.assertIn('f32 mField10;', sdef)
        self.assertIn('UnkObj100000 *arg0', body)
        self.assertIn('UnkObj100000_arg1 *arg1', body)
        self.assertIn('arg0->mField10 = 1.0f;', body)
        self.assertIn('arg1->mField04 = 2;', body)

        draft_temp = 'void func_00100004(void)\n{\n    void *temp_s0;\n    temp_s0 = (void *)0;\n    M2C_FIELD(temp_s0, s32 *, 0x08) = 3;\n}\n'
        sdef_t, body_t, _, _ = synth_struct_batch.infer_arg0_struct(0x00100004, draft_temp)
        self.assertIn('typedef struct UnkObj100004_temp_s0', sdef_t)
        self.assertIn('((UnkObj100004_temp_s0 *)temp_s0)->mField08 = 3;', body_t)

        draft_64 = 'void func_00100008(void *arg0, s64 arg1)\n{\n    M2C_FIELD(arg0, s64 *, 8) = arg1;\n}\n'
        sdef_64, body_64, _, _ = synth_struct_batch.infer_arg0_struct(0x00100008, draft_64)
        self.assertIn('s64 mField08;', sdef_64)
        self.assertIn('arg0->mField08 = arg1;', body_64)

        self.assertEqual(store_perms.longest_run(['    a = 1;', '    b = 2;', '    return a;']), (0, 2))
        self.assertIsNotNone(variant_sweep.rw_wrap('', 'void f(void)\n{\n    x = 1;\n}\n', {}))

    def test_cli_help_smoke(self):
        for rel in ('tools/verify.py', 'tools/analysis/linkonce.py', 'tools/analysis/cc_table.py',
                    'tools/analysis/cc_diff.py', 'tools/analysis/find_pattern.py', 'tools/analysis/elf_layout.py',
                    'rebuild/rebuild.py', 'tools/check_all.py', 'tools/progress.py',
                    'tools/analysis/split_symbols.py', 'tools/analysis/inspect_tu.py', 'tools/analysis/diff_func.py',
                    'tools/analysis/m2c_sweep.py', 'tools/analysis/add_funcs.py', 'tools/analysis/edit_funcs.py',
                    'tools/analysis/draft_to_c.py', 'tools/analysis/pnach.py',
                    'tools/analysis/lang_diff.py', 'tools/analysis/ts2_symbols.py',
                    'tools/analysis/struct_fields.py', 'tools/analysis/synth_struct_batch.py',
                    'tools/analysis/body_variants.py', 'tools/analysis/store_perms.py',
                    'tools/analysis/variant_sweep.py', 'tools/analysis/coverage.py',
                    'tools/analysis/dump_data.py', 'tools/analysis/scratch_cc.py',
                    'tools/analysis/wrap_nonmatching.py', 'tools/analysis/unwrap_nonmatching.py',
                    'tools/analysis/check_nonmatching_build.py', 'tools/analysis/format_bodies.py',
                    'tools/analysis/name_evidence.py', 'tools/analysis/migrate_fesl.py',
                    'tools/analysis/annotate.py', 'tools/analysis/source_combos.py'):
            p = subprocess.run([sys.executable, rel, '--help'], cwd=ROOT, text=True, capture_output=True)
            self.assertEqual(p.returncode, 0, '%s --help failed: %s' % (rel, p.stderr))


class TestSourceCombos(unittest.TestCase):
    def test_choices(self):
        fixed, options = source_combos.split_choices('int @@{a@|b}@@ = @@{1@|2@|3}@@;')
        self.assertEqual(source_combos.fill(fixed, options, (1, 2)), 'int b = 3;')
        self.assertEqual(len(source_combos.picks(options, 100)), 6)
        self.assertEqual(len(source_combos.picks(options, 4)), 4)

    def test_distance(self):
        a, b, c = 0x24020001, 0x24030001, 0x03E00008
        self.assertEqual(source_combos.distance([a, c], [a, c], []), 0)
        self.assertEqual(source_combos.distance([a, c], [b, a, c], [0, 1]), 1)  # one word more at the start
        self.assertEqual(source_combos.distance([a], [a + 1], [0]), 1)  # the same but for an immediate


class TestAnnotate(unittest.TestCase):
    def test_branch_target(self):
        self.assertEqual(annotate.branch_target(0x10400003, 0x100), 0x110)
        self.assertEqual(annotate.branch_target(0x1000FFFF, 0x100), 0x100)
        self.assertIsNone(annotate.branch_target(0x24020001, 0x100))

    def test_names(self):
        self.assertEqual(annotate.names_by_address({'func_00000010': 16, 'real': 16}), {16: 'real'})


class TestElementPointers(unittest.TestCase):
    BODY = 's32 f(s32 arg0)\n{\n    return ((UnkObj123456_elem *)(u8 *)((base + (arg0 * 0x29C))))->mField30;\n}'

    def test_hoists_the_element(self):
        out = synth_struct_batch.element_pointers(self.BODY)
        self.assertIn('UnkObj123456_elem *elem0 = (UnkObj123456_elem *)(base + (arg0 * 0x29C));', out)
        self.assertIn('return elem0->mField30;', out)

    def test_swaps_the_terms(self):
        self.assertIn('(UnkObj123456_elem *)((arg0 * 0x29C) + base);',
                      synth_struct_batch.element_pointers(self.BODY, swap=True))

    def test_leaves_conditions_alone(self):
        self.assertIsNone(synth_struct_batch.element_pointers(
            '    if (((UnkObj123456_elem *)(u8 *)(a + (i * 0x14)))->mField04 != 0) x = 1;'))


class TestFunctionEnds(unittest.TestCase):
    B_BACK, NOP, JR, FRAME = 0x1000FFFC, 0, 0x03E00008, 0x27BDFFF0

    def starts(self, words):
        data = struct.pack('<%dI' % len(words), *words)

        class Code:
            pieces = [(0x100000, 0x100000 + len(data), 0, data)]

            @staticmethod
            def piece(a):
                return Code.pieces[0] if 0x100000 <= a < 0x100000 + len(data) else None

            @staticmethod
            def words(start, end):
                return words[(start - 0x100000) // 4:(end - 0x100000) // 4]
        with mock.patch.object(inspect_tu, 'split_starts', return_value=None):
            return inspect_tu.parse_func_boundaries(Code)

    def test_frame_after_a_backward_branch(self):
        words = [self.FRAME, 0x24020001, self.JR, self.NOP, 0x24020001, self.B_BACK, self.NOP, self.NOP,
                 self.FRAME, self.JR, self.NOP, self.NOP]
        self.assertIn(0x100020, self.starts(words))

    def test_no_start_without_a_frame(self):
        words = [self.FRAME, 0x24020001, 0x24020001, 0x24020001, 0x24020001, self.B_BACK, self.NOP, self.NOP,
                 0x24020001, self.JR, self.NOP, self.NOP]
        self.assertNotIn(0x100020, self.starts(words))

    def test_a_branch_back_over_it_undoes_the_start(self):
        words = [self.FRAME, 0x24020001, 0x24020001, 0x24020001, 0x24020001, self.B_BACK, self.NOP, self.NOP,
                 self.FRAME, 0x1440FFF8, self.NOP, self.JR, self.NOP, self.NOP]
        self.assertNotIn(0x100020, self.starts(words))

    CASES = [0x27BDFFF0, 0x24020001, 0x24020002, 0x03E00008, 0, 0, 0x24060001, 0x1000FFFA, 0, 0, 0x27BDFFF0, 0x03E00008, 0, 0]

    def test_cases_after_the_return_are_part_of_the_function(self):
        self.assertEqual(self.starts(self.CASES), [0x100000, 0x100028])

    def test_the_rest_after_a_tail_call_is_part_of_the_function(self):
        words = [self.FRAME, 0x24020001, 0x03C0E82D, 0x08050000, self.NOP, 0x24020002, 0x03C0E82D, self.JR, self.NOP, self.NOP]
        self.assertTrue(inspect_tu.closes_another_frame(words[5:]))
        self.assertFalse(inspect_tu.closes_another_frame(words))

    def test_code_after_the_return_that_is_called_is_a_function(self):
        self.assertIn(0x100018, self.starts(self.CASES[:-3] + [0x0C040006, 0, 0x03E00008, 0, 0]))


class TestGuidedVariants(unittest.TestCase):
    def test_sums_on_typed_pointers_are_in_bytes(self):
        out = synth_struct_batch.byte_arithmetic('void f(void)\n{\n    s32 *p;\n    u8 *q;\n\n    p += 4;\n    q += 4;\n}')
        self.assertIn('p = (s32 *)((u8 *)p + 4);', out)
        self.assertIn('q += 4;', out)

    def test_every_order_of_a_run_of_stores(self):
        body = '{\n    a->x = 0;\n    a->y = 1;\n    a->z = 2;\n}'
        self.assertEqual(len(set(synth_struct_batch.store_orders(body))), 5)

    def test_forwards_leading_parameters(self):
        body = 'void func_00100000(void)\n{\n    func_00200000(7);\n}'
        out = list(synth_struct_batch.passed_through(body, ['void func_00200000(s32);'], 6))
        self.assertIn('func_00100000(s32 arg0, s32 arg1)', out[0][0])
        self.assertIn('func_00200000(arg0, arg1, 7);', out[0][0])
        self.assertEqual(out[0][1], ['void func_00200000();'])

    def test_float_zero_changes_the_prototype(self):
        out = list(synth_struct_batch.float_zeros('    func_00200000(p, 0);', ['void func_00200000(void *, s32);']))
        self.assertEqual(out, [('    func_00200000(p, 0.0f);', ['void func_00200000(void *, f32);'])])

    def test_explicit_return_only_in_void_functions(self):
        out = list(synth_struct_batch.explicit_returns('void func_1(void)\n{\n    func_2();\n}'))
        self.assertEqual(out[0], 'void func_1(void)\n{\n    func_2();\n    return;\n}')
        self.assertEqual(list(synth_struct_batch.explicit_returns('s32 func_1(void)\n{\n    return 1;\n}')), [])

    def test_counted_loop(self):
        body = '{\n    s32 i;\n\n    i = 3;\n    do\n    {\n        func_2();\n        i -= 1;\n    } while (i >= 0);\n}'
        out = list(synth_struct_batch.counted_loops(body))
        self.assertIn('for (i = 0; i < 0x4; i++)', out[0])
        self.assertNotIn('i -= 1', out[0])

    def test_a_changed_source_is_not_read_again(self):
        body = '{\n    s32 v;\n\n    v = data_00000001 - 1;\n    data_00000001 = v;\n    func_2(v);\n}'
        out = list(synth_struct_batch.inlined_locals(body))
        self.assertEqual(len(out), 1)
        self.assertIn('data_00000001 = data_00000001 - 1;\n    func_2(data_00000001);', out[0])


class TestLostForms(unittest.TestCase):
    def test_explicit_return_after_a_final_newline(self):
        out = list(synth_struct_batch.explicit_returns('void func_1(void)\n{\n    func_2();\n}\n'))
        self.assertIn('void func_1(void)\n{\n    func_2();\n    return;\n}', out)

    def test_literal_address(self):
        out, decls = next(synth_struct_batch.literal_addresses('s32 f(void)\n{\n    return 0x714960;\n}', []))
        self.assertIn('return (s32)data_00714960;', out)
        self.assertEqual(decls, ['extern u8 data_00714960[];'])
        self.assertEqual(list(synth_struct_batch.literal_addresses('x = 0x20000;', [])), [])

    def test_plain_ternary(self):
        out = list(synth_struct_batch.plain_ternaries('    x = !(a & 0x20) ? 5 : 2;'))
        self.assertIn('    x = (a & 0x20) ? 2 : 5;', out)

    def test_direct_return(self):
        body = ('s32 f(void)\n{\n    s32 var_v0;\n\n    var_v0 = 0;\n    if (a)\n    {\n        var_v0 = 1;\n    }\n'
                '    return var_v0;\n}')
        self.assertIn('s32 f(void)\n{\n    if (a)\n    {\n        return 1;\n    }\n    return 0;\n}',
                      list(synth_struct_batch.direct_returns(body)))

    def test_lost_argument_from_the_declaration_of_the_block(self):
        body = 'void func_00000001(void)\n{\n    func_00000002();\n}'
        out, _ = next(synth_struct_batch.lost_arguments(body, [], 'void func_00000002(s32);'))
        self.assertEqual(out, 'void func_00000001(s32 arg0)\n{\n    func_00000002(arg0);\n}')

    def test_lost_argument_from_another_call(self):
        body = 'void func_00000001(s32 arg0)\n{\n    func_00000002(0);\n    func_00000002(arg0, 1);\n}'
        out, decls = next(synth_struct_batch.lost_arguments(body, ['void func_00000002(s32, s32);'], ''))
        self.assertIn('func_00000002(arg0, 0);\n    func_00000002(arg0, 1);', out)
        self.assertEqual(decls, ['void func_00000002();'])


class TestReturnedCalls(unittest.TestCase):
    def test_last_call_is_the_result(self):
        body = 'void func_00000001(s32 arg0)\n{\n    func_00000002(arg0);\n}'
        out = list(synth_struct_batch.returned_calls(body, ['void func_00000002(s32);']))
        self.assertEqual(out, [('s32 func_00000001(s32 arg0)\n{\n    return func_00000002(arg0);\n}',
                                ['s32 func_00000002(s32);'])])


class TestAppendedElements(unittest.TestCase):
    def test_counter_goes_last_and_fields_in_order(self):
        body = ('void f(s32 arg0, s32 arg1)\n{\n    s32 temp_t1;\n    void *temp_t3;\n\n    temp_t1 = n * 8;\n    if (n < 4)\n    {\n'
                '        n += 1;\n        temp_t3 = temp_t1 + &t;\n        ((T *)temp_t3)->mField04 = arg0;\n'
                '        ((T *)temp_t3)->mField00 = arg1;\n    }\n}')
        self.assertEqual(next(synth_struct_batch.appended_elements(body)),
                         'void f(s32 arg0, s32 arg1)\n{\n    void *temp_t3;\n\n    if (n < 4)\n    {\n        temp_t3 = (n * 8) + &t;\n'
                         '        ((T *)temp_t3)->mField00 = arg1;\n        ((T *)temp_t3)->mField04 = arg0;\n        n += 1;\n    }\n}')


class TestLegalDrafts(unittest.TestCase):
    def legal(self, body, sdef='', ctx=''):
        return synth_struct_batch.legal_c(sdef, body, [], ctx)[1]

    def test_field_of_an_expression(self):
        self.assertEqual(self.legal('x = M2C_FIELD((i * 8) + p, s32 *, 0x10);'), 'x = (*(s32 *)((u8 *)((i * 8) + p) + 0x10));')
        self.assertEqual(self.legal('x = M2C_FIELD(M2C_FIELD(p, void **, 4), s32 *, -8);'),
                         'x = (*(s32 *)((u8 *)((*(void **)((u8 *)p + 4))) - 8));')

    def test_placeholder_types_and_bits(self):
        self.assertEqual(self.legal('M2C_UNK x;'), 's32 x;')
        self.assertEqual(self.legal('y = M2C_BITWISE(f32, arg2);'), 'y = (*(f32 *)&arg2);')

    def test_pointer_field_read_through(self):
        sdef = 'typedef struct UnkObj1\n{\n    void *mField28;\n} UnkObj1;'
        self.assertEqual(self.legal('x = *arg0->mField28;', sdef), 'x = *(s32 *)arg0->mField28;')

    def test_address_of_an_array_in_bytes(self):
        ctx = 'extern UnkObj9 data_006834A8[];'
        self.assertEqual(self.legal('x = (i * 0x3C) + &data_006834A8;', ctx=ctx), 'x = (i * 0x3C) + (u8 *)&data_006834A8;')


class TestDraftForms(unittest.TestCase):
    def test_load_width_and_pointer_step(self):
        body = 'void f(void)\n{\n    s8 t;\n    s32 *p;\n\n    t = *(s32 *)(a + b);\n    p += 4;\n}'
        self.assertIn('t = *(s8 *)(a + b);', synth_struct_batch.typed_loads(body))
        self.assertIn('p += 1;', synth_struct_batch.element_steps(body))

    def test_shared_address(self):
        body = ('void f(void)\n{\n    f32 *p;\n\n    if (a)\n    {\n        p = &data_007505DC;\n    }\n    else\n    {\n'
                '        g();\n        p = (f32 *)0x750000;\n    }\n    h(*p);\n}')
        out = synth_struct_batch.shared_addresses(body)
        self.assertIn('h(data_007505DC);', out)
        self.assertNotIn(' p', out)

    def test_copied_jump(self):
        body = ('void f(void)\n{\n    if (a)\n    {\n        x = 1;\n        goto block_2;\n    }\n    if (b)\n    {\n'
                '        x = 2;\nblock_2:\n        g(x);\n    }\n}')
        out = next(synth_struct_batch.copied_jumps(body))
        self.assertNotIn('block_2', out)
        self.assertEqual(out.count('        g(x);'), 2)

    def test_while(self):
        body = '    if (n != 0)\n    {\n        do\n        {\n            n -= 1;\n        } while (n != 0);\n    }\n'
        self.assertEqual(synth_struct_batch.while_loops(body), '    while (n != 0)\n    {\n        n -= 1;\n    }\n')

    def test_flag(self):
        body = ('    s32 t;\n    s32 v;\n\n    t = p->f;\n    v = t | 2;\n    if (!(t & 2))\n    {\n        g();\n'
                '        v = p->f | 2;\n    }\n    p->f = v;\n')
        self.assertEqual(synth_struct_batch.flag_updates(body),
                         '\n    if (!(p->f & 2))\n    {\n        g();\n    }\n    p->f |= 2;\n')

    def test_unused_parameters(self):
        text = 'void g(s32);\nvoid g(s32 arg0)\n{\n}\n'
        out = synth_struct_batch.unused_parameters(text, 'g', 'void f(void)\n{\n    g(1, 2);\n}')
        self.assertEqual(out, 'void g(s32 arg0, s32 arg1);\nvoid g(s32 arg0, s32 arg1)\n{\n}\n')
        self.assertIsNone(synth_struct_batch.unused_parameters(text, 'g', 'void f(void)\n{\n    g(1, 2.0f);\n}'))


class TestKnownFacts(unittest.TestCase):
    def test_buffer_takes_the_size_of_the_frame(self):
        body = 'void f(void)\n{\n    char sp[0x40];\n}'
        probe = {'ours': [0x27BDFF90], 'theirs': [0x27BDFF60]}
        self.assertIn('char sp[0x70];', synth_struct_batch.buffer_size(body, probe))
        self.assertEqual(synth_struct_batch.buffer_size(body, {'ours': [0x27BDFF90], 'theirs': [0x27BDFF90]}), body)

    def test_invented_argument(self):
        old = dict(synth_struct_batch.KNOWN)
        synth_struct_batch.KNOWN.clear()
        synth_struct_batch.KNOWN['func_00100000'] = ('void', ['void *', 'f32'])
        try:
            body, decls = synth_struct_batch.known_signatures(
                'func_00100000(sp, temp_a1, x * 2.0f);', ['void func_00100000(void *, void *, f32);'])
        finally:
            synth_struct_batch.KNOWN.clear()
            synth_struct_batch.KNOWN.update(old)
        self.assertEqual(body, 'func_00100000(sp, x * 2.0f);')
        self.assertEqual(decls, ['void func_00100000(void *, f32);'])

    def test_one_store_moves_in_a_long_run(self):
        body = '\n'.join(f'    data_{k:08X} = 0;' for k in range(6))
        forms = list(synth_struct_batch.store_orders(body))
        self.assertEqual(len(forms), len(set(forms)))
        self.assertIn('\n'.join(f'    data_{k:08X} = 0;' for k in (1, 2, 3, 4, 5, 0)), forms)

    def test_pointer_over_structs_steps_in_bytes(self):
        body = '    s32 *p;\n\n    ((UnkObj1_p *)p)->mField00 = 0;\n    p += 0x24;\n'
        self.assertIn('    u8 *p;', synth_struct_batch.byte_pointers(body))


class TestAlign(unittest.TestCase):
    def test_neighbours_carry_a_function_without_constants(self):
        from collections import Counter
        same = {10: (Counter({('i', 111): 1, ('i', 222): 1}), [90]), 20: (Counter(), [90, 91]),
                30: (Counter({('i', 333): 1, ('i', 444): 1}), [92])}
        theirs = {k: same[k] for k in (10, 20, 30)}
        ours = {100: same[10], 200: same[20], 300: same[30], 400: (Counter(), [])}
        weight = {('i', n): 6.0 for n in (111, 222, 333, 444)}
        sizes = {10: 76, 20: 176, 30: 76, 100: 100, 200: 200, 300: 100, 400: 40}
        pairs = {10: (100, 0.9, 0, ()), 30: (300, 0.9, 0, ())}
        rows = ts2_match.align(ours, theirs, {}, sizes, pairs, [10, 20, 30], weight)
        self.assertEqual([(t, a) for t, a, _s, _w in rows], [(10, 100), (20, 200), (30, 300)])


class TestBlockRepairs(unittest.TestCase):
    def test_missing_arguments_come_from_the_caller(self):
        text = ('s32 func_00100000(s32 arg0, s32 arg1)\n{\n    return arg0 + arg1;\n}\n\n'
                's32 func_00100010(void)\n{\n    return func_00100000();\n}\n')
        out = synth_struct_batch.passed_parameters(text, "x.c:8: too few arguments to function `func_00100000'")
        self.assertIn('s32 func_00100010(s32 arg0, s32 arg1)\n{\n    return func_00100000(arg0, arg1);', out)

    def test_float_parameters_are_left_alone(self):
        text = ('void func_00100000(f32 fparg0)\n{\n}\n\n'
                'void func_00100010(void)\n{\n    func_00100000();\n}\n')
        self.assertIsNone(synth_struct_batch.passed_parameters(text, "x.c:7: too few arguments to function `func_00100000'"))

    def test_used_result_of_a_void_function_is_that_of_its_last_call(self):
        text = ('void func_00100020(void);\n\nvoid func_00100000(void)\n{\n    func_00100020();\n}\n\n'
                's32 func_00100010(void)\n{\n    return func_00100000() != 0;\n}\n')
        out = synth_struct_batch.returned_result(text, 'x.c:10: void value not ignored as it ought to be')
        self.assertIn('s32 func_00100000(void)\n{\n    return func_00100020();\n}', out)
        self.assertIn('s32 func_00100020(void);', out)


class TestSameData(unittest.TestCase):
    class Game:
        def __init__(self, data):
            self.data = data

        def read(self, address, size):
            return self.data[address:address + size]

    def test_float_whose_bytes_look_like_text(self):
        ours = struct.pack('<ff', 48.1, 127.0)
        same = lambda game, is_float: rebuild.same_data(ours, {}, [], 0, self.Game(game), 0, 1, 0, is_float)
        self.assertTrue(same(struct.pack('<ff', 48.1, 0.1), True))
        self.assertFalse(same(struct.pack('<ff', 48.1, 0.1), False))
        self.assertFalse(same(struct.pack('<ff', 48.2, 127.0), True))

    def test_address_of_a_function_in_an_initialiser(self):
        symbols = [('', 0, 0, 0, 0), ('func_00163600', 0, 0, verify.STT_FUNC, 5)]
        relocs = {0: (verify.R_MIPS_32, 1), 4: (verify.R_MIPS_32, 1)}
        same = lambda game, known: rebuild.same_data(b'\0' * 8, relocs, symbols, 4, self.Game(game), 4, 1, 0,
                                                     address_of=lambda symbol: known.get(symbol[0]))
        game = struct.pack('<II', 0x163600, 0x163600)
        self.assertTrue(same(game, {'func_00163600': 0x163600}))
        self.assertFalse(same(game, {'func_00163600': 0x163608}))
        self.assertFalse(same(game, {}))

    def test_register_followed_to_its_load(self):
        addiu, lwc1, lw = 0x25EF0034, 0xC5EC0000, 0x8DEC0000  # all through $t7
        self.assertTrue(rebuild.loads_float([addiu, 0, lwc1], 0))
        self.assertFalse(rebuild.loads_float([addiu, 0, lw, lwc1], 0))
        self.assertFalse(rebuild.loads_float([addiu, 0x3C0F0000, lwc1], 0))


class TestDropNewUnused(unittest.TestCase):
    def test_only_what_is_new_and_unused_goes(self):
        kind = 'typedef struct {0}\n{{\n    s32 a;\n}} {0};\n'
        old = kind.format('Old') + 'extern s32 data_old;\n'
        text = old + kind.format('New') + kind.format('Used') + 'extern s32 data_new;\nUsed *f(void);\n'
        out, dropped = drop_new_unused.cleaned(text, old)
        self.assertEqual(sorted(dropped), ['New', 'data_new'])
        self.assertEqual(out, old + kind.format('Used') + 'Used *f(void);\n')


class TestRewritesOfDecember31(unittest.TestCase):
    def forms(self, rewrite, text):
        lines = text.strip('\n').split('\n')
        return {'\n'.join(now) for n in range(20) if (now := rewrite(lines, random.Random(n)))}

    def test_guard(self):
        text = '    if (arg0 < 3)\n    {\n        func_00100000();\n        return 1;\n    }\n    return 0;'
        self.assertIn('    if (!(arg0 < 3))\n    {\n        return 0;\n    }\n    func_00100000();\n    return 1;', self.forms(mutations.m_guard, text))

    def test_guard_in_a_loop(self):
        text = '    for (i = 0; i < 3; i++)\n    {\n        if (p[i])\n        {\n            func_00100000();\n        }\n    }'
        self.assertEqual(self.forms(mutations.m_guard, text), {
            '    for (i = 0; i < 3; i++)\n    {\n        if (!(p[i]))\n        {\n            continue;\n        }\n        func_00100000();\n    }'})

    def test_switch(self):
        text = '    if (x == 1 || x == 2)\n    {\n        return 3;\n    }\n    if (x == 5)\n    {\n        return 4;\n    }\n    return 0;'
        self.assertEqual(self.forms(mutations.m_switch, text), {
            '    switch (x)\n    {\n    case 1:\n    case 2:\n        return 3;\n    case 5:\n        return 4;\n    }\n    return 0;'})
        self.assertFalse(self.forms(mutations.m_switch, text.replace('x == 1 || ', '').replace('x == 5', 'y == 5')))

    def test_old_value_and_volatile(self):
        self.assertEqual(self.forms(mutations.m_old_value, '    r = arg0 + data_00100000;\n    data_00100000 += 4;'), {
            '    __typeof__(data_00100000) tmp1 = data_00100000;\n    data_00100000 += 4;\n    r = arg0 + tmp1;'})
        now = self.forms(mutations.m_volatile, '    p->mField04 = 0;')
        self.assertEqual(now, {'    *(volatile __typeof__(p->mField04) *)&p->mField04 = 0;'})
        self.assertEqual(self.forms(mutations.m_volatile, now.pop()), {'    p->mField04 = 0;'})

    def test_unguard_and_same_return(self):
        text = '    if (!(a < 3))\n    {\n        return;\n    }\n    func_00100000();'
        self.assertEqual(self.forms(mutations.m_unguard, text), {'    if (a < 3)\n    {\n        func_00100000();\n    }'})
        two = '    if (a)\n    {\n        return 1;\n    }\n    if (b)\n    {\n        return 1;\n    }\n    return 0;'
        one = self.forms(mutations.m_same_return, two)
        self.assertEqual(one, {'    if ((a) || (b))\n    {\n        return 1;\n    }\n    return 0;'})
        self.assertEqual(len(self.forms(mutations.m_same_return, one.pop())), 1)

    def test_tables(self):
        text = '    x = ((arg0 * 0x3C) + &data_00100000);'
        now = self.forms(mutations.m_element, text)
        self.assertEqual(now, {'    x = ((char *)&((struct { char at[0x3C]; } *)&data_00100000)[arg0]);'})
        self.assertEqual(self.forms(mutations.m_element, now.pop()), {text})
        self.assertEqual(self.forms(mutations.m_word_index, '    x = *(s32 *)((i * 4) + p);'), {'    x = ((s32 *)p)[i];'})

    def test_structures_differ_from_the_body(self):
        text = '    if (a)\n    {\n        func_00100000();\n    }\n    return 0;'
        shapes = mutations.structures(text, random.Random(1))
        self.assertTrue(shapes and text not in shapes and len(shapes) == len(set(shapes)))

    def test_narrow_types_need_evidence(self):
        self.assertEqual(mutations.narrow_types([0x31EF00FF, 0x00108400, 0x00108403]), {'u8', 's16'})
        self.assertEqual(mutations.narrow_types([0x03E00008, 0x27BD0010]), set())
        kept = list(mutations.allowed_types)
        try:
            mutations.allowed_types[:] = ['u32', 's32', 'u8']
            self.assertEqual(mutations.without_casts('f((s8) arg0, (u8) arg1, (s16)arg2, *(s8 *)p);', 'f(arg0, arg1, (s16)arg2);'),
                             'f(arg0, (u8) arg1, (s16)arg2, *(s8 *)p);')
        finally:
            mutations.allowed_types[:] = kept

    def test_chain_backwards(self):
        self.assertIn('    b = a = 1;', self.forms(mutations.m_chain, '    a = b = 1;'))

    def test_fields_written_out(self):
        self.assertEqual(draft_edits.fields('S32(S32(p, 4), 0x10) = F32(a + b, 8);'),
                         '(*(s32 *)((u8 *)((*(s32 *)((u8 *)p + 4))) + 0x10)) = (*(f32 *)((u8 *)(a + b) + 8));')

    def test_labels_of_a_listing(self):
        text = '  00100000: 10800001  beqz        $a0, . + 4 + (0x1 << 2) \n  00100004: 00000000  nop   \n  00100008: 03e00008  jr          $ra  \n'
        self.assertEqual(draft_edits.labelled(text), '    beqz a0, L1\n    nop\nL1: jr ra')

    def test_permission_test_as_a_function(self):
        text = ('void f(s32 p)\n{\n    if (p->mFieldAB0 == 1)\n    {\n        if (data_00628E9D != 0xA)\n        {\n            v = 1;\n            if (p->mField18 & 1)\n            {\n\n            }\n            else\n'
                '            {\n                goto block_2;\n            }\n        }\n        else\n        {\n            v = 1;\n            if (!(p->mField10 & 1))\n            {\nblock_2:\n                v = 0;\n'
                '            }\n        }\n        if (v != 0)\n        {\n            goto block_3;\n        }\n    }\n    else\n    {\nblock_3:\n        g();\n    }\n}')
        new = next(flag_forms.flags(0x100000, text))[0]
        self.assertEqual(re.sub(r'\s+', ' ', new), 'void f(s32 p) { if (p->mFieldAB0 != 1 || UnkObj100000_allowed((u8 *)p, 1)) { g(); } }')

    def test_wide_shifts_and_doubles(self):
        self.assertEqual(next(flag_forms.wide(0x100000, 'x = y & (1 << 0x27); z = 1 << 3;'))[0], 'x = y & ((s64)1 << 0x27); z = 1 << 3;')
        now = next(flag_forms.doubles(0x100000, 'x = func_005D0A18(func_005D07C8((double) (y), 0x3FF << 0x34));', [], None))[0]
        self.assertEqual(now, 'x = ((s32)((((double) (y)) / (1.0))));')

    def test_copies_of_structures(self):
        types = set()
        text = 'a = q;\nb = p;\ne = b + 0x40;\ndo\n{\n    M2C_COPY16(a, b);\n    b += 0x10;\n    a += 0x10;\n} while (b != e);\nM2C_COPY12(a, b);'
        self.assertIn('*(UnkObj100000_s76 *)(a) = *(UnkObj100000_s76 *)(b);', struct_copies.without_loops(0x100000, text, types))
        self.assertEqual(types, {76})
        self.assertEqual(struct_copies.divisions('y = arg0 - (((s32) ((arg0 >= 0) ? arg0 : (arg0 + 0x1F)) >> 5) << 5);'), 'y = (arg0 % 32);')

    def test_goto_forms_search_in_a_table(self):
        text = """s32 func_00100000(s32 arg0, s32 arg1)
{
    s32 *var_t2;
    s32 var_t1;
    s32 var_t3;
    s32 var_v0;

    var_t1 = 0;
    if (arg1 > 0)
    {
        var_t2 = arg0 + 0x50;
        var_t3 = *(s32 *)(arg0 + 0x50);
        var_v0 = 0;
loop_2:
        var_t2 += 26;
        if (var_t3 != arg1)
        {
            var_t1 += 1;
            if (var_t1 < arg1)
            {
                var_t3 = *var_t2;
                goto loop_2;
            }
            goto block_6;
        }
    }
    else
    {
block_6:
        var_v0 = 1;
    }
    return var_v0;
}"""
        forms = list(goto_forms.forms(text))
        self.assertTrue(all('goto' not in f for f in forms[:3]))
        self.assertTrue(any('for (var_t1 = 0; var_t1 < arg1; var_t1 += 1)' in f and '+ var_t1 * 26' in f and 'return 1;' in f and 'var_v0 =' not in f for f in forms))

    def test_goto_forms_conditions_with_statements(self):
        nodes = [['if (!(!(a <= b) || (v += 1, *h = t, (v != n))))', ['break;'], None]]
        self.assertEqual(goto_forms.unfolded(nodes), [['if (a <= b)', ['v += 1;', '*h = t;', ['if (v == n)', ['break;'], None]], None]])
        self.assertFalse(goto_forms.has_comma('f(a, b) != 0'))

    def test_goto_forms_jump_over(self):
        nodes = [['if (a)', ['x = 1;', 'goto block_1;'], None], 'x = 2;', 'block_1:', 'f(x);']
        self.assertEqual(goto_forms.skips(nodes), [['if (a)', ['x = 1;'], ['x = 2;']], 'f(x);'])

    def test_goto_forms_copy_through_dead_tail(self):
        nodes = [['if (b)', ['block_1:', 'x = 2;', 'return x;'], None], ['if (a)', ['goto block_1;', 'x = 5;'], None]]
        self.assertEqual(goto_forms.copies(nodes, 4), [
            ['if (b)', ['x = 2;', 'return x;'], None],
            ['if (a)', ['x = 2;', 'return x;'], None],
        ])

    def test_functions_with_crowded_lines(self):
        lines = ['s32 f(s32 a)', '{', ' s32 i; s32 n = 0;', ' for (i = 0; i < a; i++) { n += i; }', ' return n;', '}']
        out, done = format_bodies.lay_out_functions(lines, None)
        self.assertEqual((done, out[2:]), (1, ['    s32 i;', '    s32 n = 0;', '', '    for (i = 0; i < a; i++)', '    {', '        n += i;', '    }', '    return n;', '}']))
        self.assertEqual(format_bodies.lay_out_functions(out, None), (out, 0))


class TestVariableNames(unittest.TestCase):
    def test_a_variable_is_renamed_without_a_citation(self):
        text = 'extern s32 data_00622168;\ns32 f(void)\n{\n    return data_00622168 + UnkObj1_data_00622168;\n}\n'
        out = apply_names.renamed_code(text, {0x622168: 'animHeaderIndex'}, {'animHeaderIndex': None})
        self.assertEqual(out, 'extern s32 animHeaderIndex;\ns32 f(void)\n{\n    return animHeaderIndex + UnkObj1_data_00622168;\n}\n')

    def test_users_in_both_games(self):
        both, lost, added = var_proof.compare({1: ['sw'], 2: ['lw'], 9: ['lw']}, {11: ['sw'], 13: ['lw'], 99: ['lw']}, {1: 11, 2: 12, 3: 13})
        self.assertEqual((both, lost, added), ([11], [12], [13]))


class TestLoopForms(unittest.TestCase):
    SEARCH = """s32 *func_00100000(s32 arg0)
{
    s32 *var_t2;
    s32 *var_v0;

    var_t2 = &data_00200000;
    var_v0 = 0;
loop_1:
    if (*var_t2 == arg0)
    {
        var_v0 = var_t2;
    }
    else
    {
        var_t2 += 0xC;
        if ((s32) var_t2 >= (s32) (&data_00200000 + 0x60))
        {

        }
        else
        {
            goto loop_1;
        }
    }
    return var_v0;
}"""

    def test_parse_and_show_give_the_text_back(self):
        lines = [l for l in self.SEARCH.split('\n') if l.strip()]
        nodes, end = loop_forms.parse(lines, 2)
        self.assertEqual(end, len(lines) - 1)
        self.assertEqual(loop_forms.show(nodes).split('\n'), lines[2:-1])

    def test_search_loop(self):
        forms = list(loop_forms.loop_forms(self.SEARCH))
        self.assertTrue(forms)
        self.assertFalse(any('goto' in f for f in forms))
        self.assertTrue(any('do\n' in f and 'return var_t2;' in f for f in forms))
        self.assertTrue(all('((u8 *)var_t2 + 0xC)' in f for f in forms))

    def test_negate(self):
        self.assertEqual(loop_forms.negate('a < b'), 'a >= b')
        self.assertEqual(loop_forms.negate('a && b'), '!(a && b)')
        self.assertEqual(loop_forms.negate('p->x == 0'), 'p->x != 0')

    def test_other_bodies_give_nothing(self):
        self.assertEqual(list(loop_forms.loop_forms('void f(void)\n{\n    g();\n}')), [])


class TestBranchForms(unittest.TestCase):
    TREE = """s32 func_00100000(s32 arg0)
{
    s32 var_v0;

    var_v0 = 7;
    if (arg0 != 1)
    {
        if (arg0 >= 2)
        {
            var_v0 = 9;
            if (arg0 != 2)
            {
                var_v0 = -1;
            }
        }
        else
        {
            var_v0 = 5;
            if (arg0 != 0)
            {
                var_v0 = -1;
            }
        }
    }
    return var_v0;
}"""

    def test_tree_of_comparisons_is_a_switch(self):
        forms = [' '.join(f.split()) for f in branch_forms.switches(self.TREE)]
        self.assertTrue(any('case 0: return 5; case 1: return 7; case 2: return 9; default: return -1;' in f for f in forms), forms)

    def test_values_between_the_cases_must_agree(self):
        text = self.TREE.replace('arg0 != 0', 'arg0 == -4')  # 0 and -1 do one thing, -4 another
        self.assertFalse(any('case 0:' in f and 'case -4:' not in f for f in branch_forms.switches(text)))

    def test_run_follows_the_tree(self):
        nodes = branch_forms.opened(self.TREE)[1]
        got = [branch_forms.alive(branch_forms.run(nodes[1:2], 'arg0', v)) for v in (-1, 0, 1, 2, 3)]
        self.assertEqual(got, [['var_v0 = -1;'], ['var_v0 = 5;'], [], ['var_v0 = 9;'], ['var_v0 = -1;']])

    def test_test_on_mixed_variables(self):
        self.assertIsNone(branch_forms.test_on('a == 1 || b == 2'))
        self.assertEqual(branch_forms.test_on('(a >= 2) && (a == 2)')[2], {2})

    def test_one_result(self):
        text = ('s32 f(s32 a)\n{\n    s32 r;\n    s32 v;\n\n    r = 0;\n    if (a != 0)\n    {\n        v = 0;\n        if (g(a) == 2)\n        {\n'
                '            r = 1;\n            goto block_2;\n        }\n    }\n    else\n    {\nblock_2:\n        v = r;\n    }\n    return v;\n}')
        self.assertEqual(' '.join(branch_forms.one_result(text).split()),
                         's32 f(s32 a) { s32 r; r = 0; if (a != 0) { if (g(a) == 2) { r = 1; } } return r; }')
        other = text.replace('v = 0;', 'v = 5;')
        self.assertEqual(branch_forms.one_result(other), other)

    def test_calls_per_branch(self):
        text = 'void f(s32 a)\n{\n    s32 v;\n\n    v = 7;\n    if (a == 0)\n    {\n        v = 9;\n    }\n    g(v);\n}'
        forms = [' '.join(f.split()) for f in branch_forms.calls_per_branch(text)]
        self.assertIn('void f(s32 a) { if (a == 0) { g(9); } else { g(7); } }', forms)
        self.assertEqual(len(forms), 2)
        used_later = text.replace('g(v);', 'g(v);\n    h(v);')
        self.assertEqual(list(branch_forms.calls_per_branch(used_later)), [])

    def test_byte_sums(self):
        text = 'void f(s32 a)\n{\n    s32 *p;\n\n    p = g();\n    h((a * 4) + p);\n}'
        self.assertIn('h((a * 4) + (u8 *)p);', branch_forms.byte_sums(text))
        text = text.replace('s32 *p', 'u8 *p')
        self.assertEqual(branch_forms.byte_sums(text), text)

    def test_compared(self):
        self.assertEqual(list(branch_forms.compared('f(((g(x) ^ 8) != 0) ? 1 : 2);')),
                         ['f((g(x) != 8) ? 1 : 2);', 'f((g(x) == 8) ? 2 : 1);'])

    def test_folded(self):
        text = 'void f(s32 a)\n{\n    s32 v;\n\n    v = a + 1;\n    data_00200000 = v;\n}'
        self.assertIn('data_00200000 = a + 1;', branch_forms.folded(text))
        twice = text.replace('= v;', '= v * v;')
        self.assertEqual(branch_forms.folded(twice), twice)

    def test_literals(self):
        self.assertEqual(branch_forms.literals('x = *&data_00700000;', lambda a: '0.5f'), 'x = 0.5f;')
        self.assertEqual(branch_forms.literals('x = *&data_00700000;', lambda a: None), 'x = *&data_00700000;')


class TestDroppedResults(unittest.TestCase):
    BODY = 'void func_00100000(void)\n{\n    func_00100010(1);\n    data_00200000 = func_00100020();\n    func_00100030();\n}'

    def test_only_void_calls_written_as_statements(self):
        found = synth_struct_batch.dropped_results(self.BODY, ['void func_00100010(s32);', 's32 func_00100020();'], 's32 func_00100030();')
        self.assertEqual(found, {'func_00100010': 'func_00100010(s32)'})

    def test_with_returns_replaces_the_declaration(self):
        out = synth_struct_batch.with_returns(['void func_00100010(s32);', 'extern s32 data_00200000;'],
                                              {'func_00100010': 'func_00100010(s32)'}, {'func_00100010'})
        self.assertEqual(out, ['extern s32 data_00200000;', 's32 func_00100010(s32);'])


class TestOnePrototype(unittest.TestCase):
    def test_reorder(self):
        want = ['s32', 's32', 'f32']
        text = 's32 f(s32, f32, void *);\n\nvoid g(void)\n{\n    f(1, 2.0f, h(3, 4));\n}\n'
        self.assertEqual(one_prototype.reorder(text, 'f', want),
                         ('s32 f(s32, s32, f32);\n\nvoid g(void)\n{\n    f(1, h(3, 4), 2.0f);\n}\n', None))
        other = 'void f(s32, f32);\n'
        self.assertEqual(one_prototype.reorder(other, 'f', want), (other, '(s32, f32)'))
        defined = 'void f(s32 a, s32 b, f32 c)\n{\n}\nvoid f(s32, s32, f32);\n'
        self.assertEqual(one_prototype.reorder(defined, 'f', want)[1], 'defined here')

    def test_result_of_the_definition(self):
        found = one_prototype.definitions(['s32 func_00100010(s32 a)\n{\n}\nvoid func_00100020(void)\n{\n}\nvoid *func_00100030(void)\n{\n}\n'])
        self.assertEqual(found, {'func_00100010': 's32 ', 'func_00100030': 'void *'})
        text = 'void func_00100010(s32);\n\nvoid g(void)\n{\n    ((s32 (*)(s32))func_00100010)(1);\n}\n'
        self.assertEqual(one_prototype.with_result(text, 'func_00100010', 's32 '),
                         's32 func_00100010(s32);\n\nvoid g(void)\n{\n    func_00100010(1);\n}\n')


class TestOriginalBugs(unittest.TestCase):
    SOURCE = ('Box::Box(int n)\n{\n    if (!memcpy(mName, n, 0x20)) {\n        n = 0;\n    }\n}\n\nvoid func_00100010(void)\n{\n'
              '    /* BUG?(logic): one\n       two. */\n    f();\n}\n')

    def test_entries_with_their_address(self):
        entries, problems = original_bugs.collect([('a.c', self.SOURCE), ('b.c', self.SOURCE.replace('00100010', '00100020'))], {})
        self.assertEqual(problems, [])
        self.assertEqual(entries, [('BUG?', 'logic', 'one two.', [(0x100010, 'func_00100010', 'a.c'), (0x100020, 'func_00100020', 'b.c')])])
        self.assertIn('0 sure, 1 suspected.', original_bugs.document(entries))

    def test_marks_badly_written(self):
        text = self.SOURCE.replace('BUG?(logic): one', 'BUG one')
        self.assertEqual(len(original_bugs.collect([('a.c', text)], {})[1]), 1)
        self.assertIn("kind 'odd'", original_bugs.collect([('a.c', self.SOURCE.replace('logic', 'odd'))], {})[1][0])

    def test_methods_and_constructors(self):
        symbols = {'_ZN4Fesl3BoxC1Ei': 0x20, '_ZN4Fesl3Box3GetEv': 0x30}
        self.assertEqual(original_bugs.address_of('Box::Box', symbols), 0x20)
        self.assertEqual(original_bugs.address_of('Box::Get', symbols), 0x30)

    def test_size_larger_than_the_array(self):
        types = original_bugs.types_with_arrays('class Box {\npublic:\n    char mName[0x10]; /* 0x04 */\n};\n')
        found = [what for _, what in original_bugs.larger_sizes(self.SOURCE, types)]
        self.assertEqual(found, ['memcpy(mName, n, 0x20) fills 0x20 of 0x10 bytes'])


class TestResultTypes(unittest.TestCase):
    HEAD = 'void func_00100010(s32);\ns32 func_00100020(void);\nf32 func_00100030(void);\n'

    def test_only_results_nobody_takes(self):
        body = '    func_00100010(func_00100020());\n    func_00100030();'
        self.assertEqual(result_types.dropped(body), ['func_00100010', 'func_00100030'])
        self.assertEqual(list(result_types.forms(body, self.HEAD)),
                         [(('func_00100010',), '    ((s32 (*)(s32))func_00100010)(func_00100020());\n    func_00100030();')])

    def test_a_used_result_of_another_type(self):
        forms = dict(result_types.used_results('    x = func_00100020();', self.HEAD))
        self.assertEqual(forms[('func_00100020:u8',)], '    x = ((u8 (*)(void))func_00100020)();')


class TestKnownFloatZeros(unittest.TestCase):
    def test_zero_where_the_callee_takes_a_float(self):
        with unittest.mock.patch.object(synth_struct_batch, 'float_signatures', lambda: {'func_00100010': ['s32', 'f32']}):
            body, decls = synth_struct_batch.known_float_zeros('    func_00100010(5, 0);', ['void func_00100010(s32, s32);'])
            self.assertEqual((body, decls), ('    func_00100010(5, 0.0f);', ['void func_00100010(s32, f32);']))
            same = ('    func_00100010(5, 3);', ['void func_00100010(s32, s32);'])
            self.assertEqual(synth_struct_batch.known_float_zeros(*same), same)


class TestJoinedAddresses(unittest.TestCase):
    def test_high_half_and_address_are_one_global(self):
        text = ('void f(s32 a)\n{\n    s32 *p;\n\n    if (a)\n    {\n        p = (s32 *)0x670000;\n    }\n    else\n    {\n'
                '        p = &data_00671420;\n    }\n    *p = 1;\n}')
        out = synth_struct_batch.joined_addresses(text)
        self.assertIn('    data_00671420 = 1;', synth_struct_batch.tidy(out))
        self.assertNotIn('0x670000', out)

    def test_two_globals_are_left_alone(self):
        text = 'void f(void)\n{\n    s32 *p;\n\n    p = (s32 *)0x670000;\n    p = &data_00671420;\n    p = &data_00671424;\n}'
        self.assertEqual(synth_struct_batch.joined_addresses(text), text)


class TestCompilerHelpers(unittest.TestCase):
    def test_unsigned_to_float(self):
        text = ('    if ((s32) temp_v0 >= 0)\n    {\n        var_f1 = (f32) temp_v0;\n    }\n    else\n    {\n'
                '        var_f1 = 2.0f * (f32) ((temp_v0 & 1) | (temp_v0 >> 1));\n    }\n')
        self.assertEqual(synth_struct_batch.compiler_helpers(text), '    var_f1 = (f32) (u32) temp_v0;\n')

    def test_another_value_in_the_second_branch_is_left_alone(self):
        text = ('    if (a >= 0)\n    {\n        v = (f32) a;\n    }\n    else\n    {\n'
                '        v = 2.0f * (f32) ((b & 1) | ((u32) c >> 1));\n    }\n')
        self.assertEqual(synth_struct_batch.compiler_helpers(text), text)

    def test_float_to_unsigned_and_to_double(self):
        text = 's32 func_005D01F8(f32);\nvoid f(f32 a)\n{\n    g(func_005D01F8(a), func_005D01B8(a));\n}\n'
        self.assertEqual(synth_struct_batch.compiler_helpers(text), 'void f(f32 a)\n{\n    g((u32) (a), (double) (a));\n}\n')


class TestCallees(unittest.TestCase):
    def test_counts_drafts_and_skips_known(self):
        cands = [(0x100000, 32, '', 'func_00100020(); func_00100020(); func_00100040();'), (0x100010, 16, '', 'func_00100020();'),
                 (0x100020, 64, '', 'func_00100020();')]
        self.assertEqual(draft_lab.callees(cands, {'func_00100040'}), [('func_00100020', 2, 64)])


class TestAppendFunctions(unittest.TestCase):
    def test_prototype_takes_the_real_parameters_and_calls_stay(self):
        cur = ('#include "common/types.h"\n\nvoid func_00100010(void *);\nvoid func_00100000(void)\n{\n'
               '    func_00100010(0);\n}\n\n')
        code = 'void func_00100010(UnkObj1 *arg0)\n{\n}'
        out = synth_struct_batch.append_functions(cur, [(0x100010, 'func_00100010', code, [])])
        self.assertIn('struct UnkObj1;\nvoid func_00100010(struct UnkObj1 *arg0);\nvoid func_00100000', out)
        self.assertIn('\n    func_00100010(0);\n', out)


class TestUseTypes(unittest.TestCase):
    STRUCTS = {'view': {'size': 8, 'fields': {0: ('s32', 'num'), 4: ('f32', 'pos[0]')}}}

    def convert(self, text):
        return use_types.convert('#include "common/types.h"\n' + text, self.STRUCTS, {'cur': ('view', 'v.h')})

    def test_field_and_unused_type(self):
        out = self.convert('extern void * cur;\ntypedef struct UnkObj1\n{\n    char pad00[0x4];\n    f32 mField04; /* 0x04 */\n} UnkObj1;\n'
                           'f32 f(void)\n{\n    return ((UnkObj1 *)cur)->mField04;\n}\n')
        self.assertEqual(out, '#include "common/types.h"\n#include "game/v.h"\nf32 f(void)\n{\n    return cur->pos[0];\n}\n')

    def test_another_kind_of_field_keeps_its_type(self):
        text = 'typedef struct UnkObj1\n{\n    s32 mField04; /* 0x04 */\n} UnkObj1;\nx = ((UnkObj1 *)cur)->mField00;\n'
        self.assertIn('((UnkObj1 *)cur)->mField00', self.convert(text))

    def test_arithmetic_stays_in_bytes(self):
        self.assertIn('x = i * 4 + (u8 *)cur;', self.convert('extern void * cur;\nx = i * 4 + cur;\n'))
        self.assertIn('x = (s32)cur + 4;', self.convert('extern s32 cur;\nx = cur + 4;\n'))


class TestHandBatch(unittest.TestCase):
    def test_names_and_declarations(self):
        import hand_batch
        decls, body = hand_batch.rename_types('typedef struct { u8 a, b; s16 c; s32 d[3]; u64 e; void *f; } T;\nextern s32 data_00700000, data_00700004; void g(T *);',
                                              'void F(T *p)\n{\n    p->c = p->d[1] + p->b;\n    p->f = NULL;\n}\n', '0057E510')
        self.assertIn('p->mField02 = p->mField04[1] + p->mField01;', body)
        self.assertIn('/* 0x10 */ u64 mField10;', decls)
        self.assertIn('p->mField18 = NULL;', body)
        added = hand_batch.fit(decls, body, 'extern s32 data_00700000;\n')
        self.assertNotIn('data_00700000', added)
        self.assertIn('extern s32 data_00700004;', added)
        self.assertIn('extern void g(UnkObj57E510 *);', added)

    def test_pointers_to_functions_and_to_itself(self):
        import hand_batch
        added = hand_batch.fit('extern void *(*data_00700000)(s32); extern s32 (*data_00700004)(void);', 'void F(void)\n{\n}\n', 'data_00700000;\n')
        self.assertNotIn('data_00700000', added)
        self.assertIn('(*data_00700004)(void);', added)
        decls, _ = hand_batch.rename_types('typedef struct T { struct T *next; s32 a; } T;'.replace('struct T {', 'struct {'), 'void F(T *p)\n{\n}\n', '0057E510')
        self.assertIn('struct UnkObj57E510 *mField00;', decls)

    def test_inline_functions_and_macros(self):
        import hand_batch
        decls, _ = hand_batch.rename_types('typedef struct { s32 a, b; } T; static inline s32 get(T *p)\n{\n    return p->b;\n}', 's32 F(T *p)\n{\n    return get(p) + p->b;\n}\n', '0057E510')
        self.assertIn('return p->mField04;', decls)
        with self.assertRaises(ValueError):
            hand_batch.fit('#define MIN(a, b) ((a) < (b) ? (a) : (b))\nextern s32 data_00700000;', 'void F(void)\n{\n}\n', '')


class TestInlineAsm(unittest.TestCase):
    def collect(self, body):
        import inline_asm
        return inline_asm.collect([('a.c', 's32 func_00100000(void)\n{\n' + body + '\n    return 0;\n}\n')])

    def test_a_marked_use_is_listed(self):
        uses, problems = self.collect('    /* ASM(sync): no C for it */\n    __asm__ volatile("sync");')
        self.assertEqual((uses, problems), ([('sync', 'no C for it', 'a.c', None, [('func_00100000', 'a.c')])], []))

    def test_what_the_rule_forbids(self):
        for body in ('    __asm__("sync");', '    /* ASM(sync): x */\n    __asm__("sync\\nnop");', '    register s32 a __asm__("$4");',
                     '    /* ASM(ei): x */\n    __asm__("sync");'):
            uses, problems = self.collect(body)
            self.assertEqual((uses, len(problems)), ([], 1), body)

    def test_an_inline_function_lists_its_callers(self):
        import inline_asm
        head = 'static inline f32 root(f32 a)\n{\n    /* ASM(x.s): y */\n    __asm__("x.s %0" : "=f"(a));\n    return a;\n}\n'
        uses, problems = inline_asm.collect([('r.h', head), ('a.c', 'f32 func_00100000(f32 a)\n{\n    return root(a);\n}\n')])
        self.assertEqual((uses[0][3:], problems), (('root', [('func_00100000', 'a.c')]), []))


class TestDivisionGaps(unittest.TestCase):
    # bc1tl +1; swc1; lwc1; div.s; jr; nop
    WORDS = [0x45030001, 0xE4A50000, 0xC4A00000, 0x46003003, 0x03E00008, 0]

    def test_a_division_near_a_branch_lacks_nops(self):
        self.assertEqual(verify.division_gaps(self.WORDS, 4), [1])
        self.assertEqual(verify.division_gaps(self.WORDS[:3] + [0] + self.WORDS[3:], 4), [0])
        self.assertEqual(verify.division_gaps([0, 0, 0x46003003], 4), [0])

    def test_nops_go_right_before_the_division(self):
        text = '\t.ent\tf\n$L2:\n\tlwc1\t$f0,0($5)\n\tdiv.s\t$f0,$f6,$f0'
        self.assertEqual(verify.space_divisions(text, {'f': [1]}).split('\n')[-2:], ['\tnop', '\tdiv.s\t$f0,$f6,$f0'])


class TestShortLoops(unittest.TestCase):
    TEXT = '\t.ent\tf\n$L4:\n\tlb\t$2,0($6)\n\t.set\tnoreorder\n\tbne\t$2,$0,$L4\n\taddu\t$5,$5,1\n\tb\t$L9\n\tnop\n$L9:'

    def test_lengths_count_from_the_target_to_the_delay_slot(self):
        self.assertEqual(verify.loop_lengths([0x80C20000, 0x1440FFFE, 0x24A50001, 0x10000001, 0]), [3])

    def test_only_a_short_loop_is_filled(self):
        padded = verify.pad_short_loops(self.TEXT, {'f': [3]}, 6).split('\n')
        self.assertEqual(padded.index('\tbne\t$2,$0,$L4') - padded.index('\t.set\tnoreorder'), 4)
        self.assertEqual(padded.count('\tnop'), 4)
        self.assertEqual(verify.pad_short_loops(self.TEXT, {'f': [6]}, 6), self.TEXT)

    def test_a_filled_loop_can_be_filled_again(self):
        once = verify.pad_short_loops(self.TEXT, {'f': [5]}, 6)
        twice = verify.pad_short_loops(once, {'f': [5]}, 6)  # the first nop only replaced the one after a comparison
        self.assertEqual(twice.count('\tnop'), self.TEXT.count('\tnop') + 2)


class TestGpVariable(unittest.TestCase):
    def test_section_relocation_names_the_variable(self):
        elf = verify.Elf32.__new__(verify.Elf32)
        elf.sections = [{'name': ''}, {'name': '.reginfo', 'offset': 0}, {'name': '.sdata'}]
        elf.data = struct.pack('<5Ii', 0, 0, 0, 0, 0, 0x4000)
        symbols = [('', 0, 0, verify.STT_SECTION, 2), ('a', 0, 4, verify.STT_OBJECT, 2), ('b', 4, 8, verify.STT_OBJECT, 2)]
        self.assertEqual(elf.gp_variable(0x8F82C000, 0, symbols), (1, 0x8F820000))
        self.assertEqual(elf.gp_variable(0x8F82C008, 0, symbols), (2, 0x8F820004))
        self.assertIsNone(elf.gp_variable(0x8F82C00C, 0, symbols))
        self.assertIsNone(elf.gp_variable(0x8F820000, 1, symbols))


class TestCompilerRanges(unittest.TestCase):
    def test_sdk_and_fesl(self):
        self.assertEqual(verify.pick_compiler(addr=0x005C6000), verify.SDK_COMPILER)
        self.assertEqual(verify.pick_compiler(addr=0x005B8D80), verify.SDK295_COMPILER)
        self.assertEqual(verify.cflags_for_addr(0x005B8D80), verify.CODEC_CFLAGS)
        self.assertEqual(verify.pick_compiler(addr=0x005B15E0), verify.SDK295_COMPILER)
        self.assertEqual(verify.cflags_for_addr(0x005B15E0), verify.LIBRARY_CFLAGS)
        self.assertEqual(verify.block_start(0x005B1648), 0x005B15E0)
        for start, end in ((0x0059C1B0, 0x005A23D8), (0x005ABF58, 0x005AEAE8)):
            self.assertEqual(verify.pick_compiler(addr=start), verify.SDK295_COMPILER)
            self.assertEqual(verify.cflags_for_addr(start), verify.LIBRARY_CFLAGS)
            self.assertEqual(verify.pick_compiler(addr=end), verify.COMPILER)
        self.assertEqual(verify.pick_compiler(addr=0x005B2550), verify.SDK296_COMPILER)
        self.assertEqual(verify.pick_compiler(addr=0x005B4FF8), verify.SDK295_COMPILER)
        self.assertIn('-mno-check-zero-division', verify.cflags_for_addr(0x005B4FF8))
        self.assertNotIn('-mno-check-zero-division', verify.cflags_for_addr(0x005C55D8))
        self.assertNotIn('-mno-check-zero-division', verify.cflags_for_addr(0x0059C1B0))
        self.assertEqual(verify.pick_compiler(addr=0x005C55D8), verify.SDK_COMPILER)
        self.assertEqual(verify.cflags_for_addr(0x005B2550), verify.SDK_CFLAGS)
        self.assertEqual(verify.cflags_for_addr(0x005B1480), verify.FESL_CFLAGS)
        self.assertEqual(verify.block_start(0x005B2550), 0x005B1BC0)
        self.assertEqual(verify.pick_compiler(addr=0x0058D410), verify.SDK_COMPILER)
        self.assertEqual(verify.pick_compiler(addr=0x0058D508), verify.SDK296_COMPILER)
        self.assertEqual(verify.pick_compiler(addr=0x00594F48), verify.COMPILER)

    def test_low_half_adds_its_offset(self):
        lw = 0x8C420000  # lw $v0, 0($v0)
        self.assertEqual(verify.resolve(lw | 0xFFFC, verify.R_MIPS_LO16, 0x00707178), lw | 0x7174)


class TestTs2Calls(unittest.TestCase):
    def test_order_drops_what_goes_back_or_stands_far(self):
        rows = [(1, 0x1000, 0.9, 0), (2, 0x5000, 0.6, 0), (3, 0x1100, 0.9, 0), (4, 0x1200, 0.8, 0), (5, 0x17000, 0.9, 0)]
        self.assertEqual([r[0] for r in ts2_calls.in_order(rows)], [1, 3, 4])

    def test_votes_between_known_calls(self):
        theirs = {1: ([], [10, 11, 12]), 10: ([], []), 11: ([], []), 12: ([], [])}
        ours = {101: ([], [110, 111, 112]), 110: ([], []), 111: ([], []), 112: ([], [])}
        found = ts2_calls.votes(ours, theirs, {1: 101, 10: 110, 12: 112})
        self.assertEqual({k: dict(v) for k, v in found.items()}, {11: {111: 1}})


class TestUseStruct(unittest.TestCase):
    HEADER = """typedef struct pad_s
{
    s32 extref; /* 0x00 */
    f32 pos[3]; /* 0x0C */
} pad_s;
"""
    BLOCK = """#include "common/types.h"

typedef struct UnkObj1
{
    s32 mField00; /* 0x00 */
    char pad04[0xC];
    f32 mField10; /* 0x10 */
} UnkObj1;

f32 func_1(UnkObj1 *arg0)
{
    return arg0->mField10 + ((UnkObj1 *)(tab + (arg0->mField00 << 5)))->mField10;
}
"""

    def test_fields_take_their_names(self):
        fields = use_struct.header_fields(self.HEADER, 'pad_s')
        self.assertEqual(fields[0x14], ('f32', 'pos[2]'))
        text, why = use_struct.replace_type(self.BLOCK, 'UnkObj1', 'pad_s', 'pad.h', fields)
        self.assertIsNone(why)
        self.assertIn('return arg0->pos[1] + ((pad_s *)(tab + (arg0->extref << 5)))->pos[1];', text)
        self.assertIn('#include "game/pad.h"', text)
        self.assertNotIn('UnkObj1', text)

    def test_a_missing_field_leaves_the_block(self):
        text, why = use_struct.replace_type(self.BLOCK, 'UnkObj1', 'pad_s', 'pad.h', {0: ('s32', 'extref')})
        self.assertIsNone(text)
        self.assertIn('10', why)


class TestTableForms(unittest.TestCase):
    LOOP = """void f(void)
{
    s32 *var_t3;
    s32 var_t2;
    var_t2 = 0xD;
    var_t3 = (u8 *)&data_0061ED80 + 4;
    do
    {
        *var_t3 = 0;
        var_t2 -= 1;
        var_t3 += 2;
    } while (var_t2 >= 0);
}
"""

    def test_a_pointer_inside_the_first_row_is_an_index(self):
        out = table_forms.rows(self.LOOP)
        self.assertIn('for (var_t2 = 0; var_t2 < 14; var_t2++)', out)
        self.assertIn('((struct { char a[0x4]; s32 v; } *)&data_0061ED80)[var_t2].v = 0;', out)
        self.assertNotIn('var_t3', out)

    def test_a_counter_used_in_the_loop_stays(self):
        text = self.LOOP.replace('*var_t3 = 0;', '*var_t3 = var_t2;')
        self.assertEqual(table_forms.rows(text), text)

    def test_only_the_inner_table_holds_halves(self):
        text = '    x = *(s32 *)((*(s32 *)((i * 2) + &data_00624520) * 4) + data_006227BC);'
        self.assertEqual(table_forms.halves(text), text.replace('*(s32 *)((i', '*(s16 *)((i'))

    def test_a_filled_variable_among_floats(self):
        text = '    s32 sp0;\n    f(&sp0);\n    return (g(x) - sp0) * 1.8e+02f;\n'
        self.assertIn('f32 sp0;', table_forms.stack_floats(text))


class TestRereadForms(unittest.TestCase):
    BODY = """void f(X *arg0)
{
    s32 temp_t2;
    temp_t2 = arg0->mField08;
    if (temp_t2 & 1)
    {
        g();
        temp_t2 = arg0->mField08;
    }
    if (temp_t2 & 2)
    {
        h();
    }
    else
    {
        k();
    }
}
"""

    def test_a_variable_that_holds_one_field_is_the_field(self):
        out, = reread_forms.direct_fields(self.BODY)
        self.assertNotIn('temp_t2', out)
        self.assertEqual(out.count('if (arg0->mField08 &'), 2)

    def test_a_variable_with_another_value_stays(self):
        for line in ('temp_t2 = 3;', 'temp_t2 += 1;', 'q(&temp_t2);'):
            self.assertEqual(list(reread_forms.direct_fields(self.BODY.replace('g();', line))), [], line)

    def test_an_if_else_the_other_way_round(self):
        out, = reread_forms.other_way(self.BODY)
        self.assertIn('if (!(temp_t2 & 2))\n    {\n        k();\n    }\n    else\n    {\n        h();', out)
        self.assertEqual(reread_forms.opposite('a->b == 0'), 'a->b != 0')
        self.assertEqual(reread_forms.opposite('(a == 0) && (b == 1)'), '!((a == 0) && (b == 1))')

    def test_a_read_only_float_is_a_number(self):
        decls = ['extern f32 data_0060ED40;', 'extern f32 data_00661CF8;']
        body, left = reread_forms.constants('x = data_0060ED40 + data_00661CF8;', decls, {0x60ED40: '5.5f'}.get)
        self.assertEqual((body, left), ('x = 5.5f + data_00661CF8;', decls[1:]))
        taken = 'g(&data_0060ED40);'
        self.assertEqual(reread_forms.constants(taken, decls, {0x60ED40: '5.5f'}.get), (taken, decls))


class TestCopyForms(unittest.TestCase):
    BODY = ('void f(void)\n{\n    T sp0;\n    sp0.mField00 = ((E *)(""))->mField00;\n    g();\n    sp0.mField04 = ((E *)(""))->mField04;\n'
            '    sp0.mField08 = ((E *)(""))->mField08;\n    h(&sp0);\n}\n')

    def test_struct_copy(self):
        first, last = copy_forms.copies(self.BODY, 0x10)
        self.assertIn('    *(UnkObj10_copy *)&sp0.mField00 = *(UnkObj10_copy *)&((E *)(""))->mField00;\n    g();\n    h', first)
        self.assertIn('    g();\n    *(UnkObj10_copy *)&sp0', last)
        self.assertEqual(list(copy_forms.copies(self.BODY.replace('mField08 =', 'mField0C ='), 0x10)), [])

    def test_initialised(self):
        out, = copy_forms.initialised(self.BODY, 0x10, [(0.5, 0.0, 0.04)])
        self.assertIn('    UnkObj10_copy sp0 = { 0.5f, 0.0f, 0.04f };\n    g();\n    h(&sp0);', out)
        self.assertEqual(list(copy_forms.initialised(self.BODY, 0x10, [])), [])

    def test_constants(self):
        words = [0x3C080072, 0x8D0A9D08, 0x8D2B0000]
        memory = {0x719D08: struct.pack('<3f', 0.5, 0, 0.5)}
        self.assertEqual(copy_forms.constants_of(words, lambda at, _: memory[at]), [(0.5, 0.0, 0.5)])
        self.assertEqual(copy_forms.constants_of(words, lambda at, _: None), [])

    def test_literals(self):
        body = '    f32 temp_f20;\n    temp_f20 = -2.0f;\n    f(temp_f20, x - temp_f20);\n'
        self.assertEqual(list(copy_forms.literals(body)), ['    f((-2.0f), x - (-2.0f));\n'])
        self.assertEqual(list(copy_forms.literals(body + '    temp_f20 = x;\n')), [])
        self.assertEqual(list(copy_forms.float_bits('f(0x3F000000, a, 0x3F00);')), ['f(0.5f, a, 0x3F00);'])


class TestIntegerSums(unittest.TestCase):
    def test_sums(self):
        body = 'void f(T *arg0)\n{\n    void *p;\n    p = (i * 4) + (u8 *)q;\n    g((i * 8) + p);\n    h(i + j);\n}\n'
        out = list(reread_forms.integer_sums(body))
        self.assertEqual(len(out), 3)
        self.assertIn('p = (i * 4) + (s32)q;\n    g((i * 8) + (s32)p);\n    h(i + j);', out[0])


class TestFlipped(unittest.TestCase):
    def test_flipped(self):
        self.assertEqual(list(reread_forms.flipped('x = (a == 0) ? 1 : f(b, 2);')), ['x = (a != 0) ? f(b, 2) : 1;'])
        self.assertEqual(list(reread_forms.flipped('g((a == 0) ? 1 : 2, 3);')), ['g((a != 0) ? 2 : 1, 3);'])
        self.assertEqual(list(reread_forms.flipped('g(a, (b == 0) ? 1 : 2);')), ['g(a, (b != 0) ? 2 : 1);'])

    def test_returned(self):
        decls = ['void func_00100000(s32);', 's32 func_00100008();']
        body = '{\n    func_00100000(1);\n    x = func_00100008();\n    func_00100010();\n}\n'
        self.assertEqual([d for _, d in argument_forms.returned(body, decls)],
                         [['s32 func_00100000(s32);', decls[1]], [*decls, 'void func_00100010();'], [*decls, 's32 func_00100010();']])
        block = 'void func_00100000(s32);\nf32 func_00100010();\n'
        self.assertEqual([b.split('\n')[1] for b, _ in argument_forms.returned(body, decls, block)][0], '    ((s32 (*)(s32))func_00100000)(1);')


class TestHandForms(unittest.TestCase):
    def test_neighbours(self):
        out = [''.join(form) for form in hand_forms.neighbours(list('abc'))]
        self.assertEqual(sorted(out), ['acb', 'bac', 'bca', 'cab', 'cba'])


class TestTypeForms(unittest.TestCase):
    TYPES = 'typedef struct UnkObj10\n{\n    char pad00[0x4];\n    s32 mField04; /* 0x04 */\n} UnkObj10;\n'

    def test_wanted(self):
        self.assertEqual(type_forms.wanted(['  +4 OURS cvt.s.w $f0, $f0 | GAME ']), {'f32'})
        self.assertEqual(type_forms.wanted(['  +4 OURS lw $t7, 0x0($a0) ; nop | GAME lbu $t7, 0x0($a0)']), {'u8'})
        self.assertEqual(type_forms.wanted(['  +4 OURS cvt.s.w $f0, $f0 | GAME cvt.s.w $f1, $f1', '  +8 OURS nop | GAME lw $t0, 0x0($a0)']), set())

    def test_forms(self):
        body = 'void f(UnkObj10 *arg0) { x = arg0->mField04 + *(s32 *)p; }'
        out = list(type_forms.forms(self.TYPES, '', body, ['extern s32 data_00600000;'], {'f32'}))
        self.assertEqual(len(out), 3)
        self.assertIn('*(f32 *)p', out[0][1])
        self.assertIn('typedef struct UnkObj10_f\n', out[1][0])
        self.assertIn('    f32 mField04;', out[1][0])
        self.assertIn('void f(UnkObj10_f *arg0)', out[1][1])
        self.assertEqual(out[2][2], ['extern f32 data_00600000;'])
        again = list(type_forms.forms(self.TYPES, *out[1], {'s32'}))
        self.assertIn('    s32 mField04;', again[0][0])

    def test_global(self):
        out = list(type_forms.forms('', '', 'x = data_00600000 + data_00600004->a; f(&data_00600000);', [], {'u8'}))
        self.assertEqual([body for _, body, _ in out], ['x = *(u8 *)&data_00600000 + data_00600004->a; f(&data_00600000);'])

    def test_width(self):
        text = self.TYPES.replace('} Unk', '    char pad08[0x4];\n} Unk')
        m = re.search(r'(s32) (mField04);', text)
        self.assertIn('    u8 mField04; /* 0x04 */\n    char fill04[0x3];\n    char pad08', type_forms.with_field(text, m, 'u8'))
        self.assertIsNone(type_forms.with_field(text, m, 's64'))

    def test_settle(self):
        def measure(types, body, decls):
            good = 'f32 mField04' in types
            return (0 if good else 1, 0), [] if good else ['OURS cvt.s.w $f0, $f0 | GAME ']
        own, body, _ = type_forms.settle(self.TYPES, 'void f(UnkObj10 *arg0) { }', [], measure)
        self.assertTrue(own.startswith('typedef struct UnkObj10_f'))
        self.assertIn('UnkObj10_f *arg0', body)


class TestTables(unittest.TestCase):
    def test_field(self):
        out = list(reread_forms.tables('x = *(s32 *)((u8 *)(((arg1 * 0x3C) + (u8 *)&data_006834A8)) + 0x10);'))
        self.assertEqual(out, ['x = ((struct { char pad00[0x10]; s32 f; char end[0x28]; } *)&data_006834A8)[arg1].f;'])

    def test_outside(self):
        self.assertEqual(list(reread_forms.tables('x = *(s32 *)((u8 *)(((arg1 * 0x3C) + &data_006834A8)) + 0x3C);')), [])


class TestApplyNames(unittest.TestCase):
    def test_symbols(self):
        text = '0x00100000 func_00100000\n0x00100020 main\n0x00100040 func_00100040\n'
        self.assertEqual(apply_names.renamed_symbols(text, {0x100000: 'padEnd', 0x100030: 'padReset'}),
                         '0x00100000 padEnd\n0x00100020 main\n0x00100030 padReset\n0x00100040 func_00100040\n')
        with self.assertRaises(SystemExit):
            apply_names.renamed_symbols(text, {0x100020: 'padEnd'})

    def test_code(self):
        text = 'void func_00100000(s32);\n\nvoid func_00100000(s32 arg0)\n{\n    func_00100000(1);\n}\n'
        out = apply_names.renamed_code(text, {0x100000: 'padEnd'}, {'padEnd': 'pad/pad.c'})
        self.assertEqual(out, 'void padEnd(s32);\n\n// name: TS2 OPM53 SCUS-97176 symtab padEnd (pad/pad.c)\nvoid padEnd(s32 arg0)\n{\n    padEnd(1);\n}\n')
        self.assertEqual(apply_names.renamed_code(out, {0x100000: 'padEnd'}, {'padEnd': 'pad/pad.c'}), out)

    def test_duplicates(self):
        text = '0x00100000 func_00100000\n0x00100000 padEnd\n0x00100020 func_00100020\n0x00100040 main\n0x00100040 func_00100040\n'
        self.assertEqual(apply_names.without_duplicates(text, {'func_00100040'}),
                         '0x00100000 padEnd\n0x00100020 func_00100020\n0x00100040 main\n0x00100040 func_00100040\n')


class TestUnset(unittest.TestCase):
    BODY = ('void f(T *arg0, s32 arg1)\n{\n    s32 var_s2;\n    g(arg0);\n    do\n    {\n        h(var_s2);\n        var_s2 += 1;\n'
            '    } while (var_s2 < 5);\n}\n')

    def test_unset(self):
        out = list(reread_forms.unset(self.BODY))
        self.assertIn('    g(arg0);\n    do\n    {\n        h(arg1);\n        arg1 += 1;\n', out[1])
        self.assertNotIn('s32 var_s2;', out[1])
        self.assertIn('    g(arg0);\n    var_s2 = 0;\n    do\n', out[3])

    def test_set(self):
        self.assertEqual(list(reread_forms.unset(self.BODY.replace('g(arg0);', 'var_s2 = 1;'))), [])


class TestMoreRereadForms(unittest.TestCase):
    def test_two_ifs_the_compiler_joined(self):
        text = """void f(void)
{
    var_a1 = 0x98;
    if ((temp_v0 == 2) || (var_a1 = 0xC7, (temp_v0 == -1)))
    {
        g(arg0, var_a1);
    }
}
"""
        out, = reread_forms.split_calls(text)
        self.assertIn('if (temp_v0 == 2)\n    {\n        g(arg0, 0x98);', out)
        self.assertIn('else if (temp_v0 == -1)\n    {\n        g(arg0, 0xC7);', out)
        self.assertNotIn('var_a1', out)

    def test_one_variable_of_the_same_type_only(self):
        text = '    f32 var_f20;\n    f32 var_f20_2;\n    var_f20_2 = 1.0f;\n    var_f20 = var_f20_2 * x;\n'
        self.assertEqual(list(reread_forms.one_variable(text)), ['    f32 var_f20;\n    var_f20 = 1.0f;\n    var_f20 = var_f20 * x;\n'])
        self.assertEqual(list(reread_forms.one_variable(text.replace('f32 var_f20;', 's32 var_f20;'))), [])


class TestArgumentForms(unittest.TestCase):
    def test_a_missing_argument_is_the_callers(self):
        body = 's32 func_003EBA48(void)\n{\n    return func_0012F8C0(0x23B);\n}\n'
        known = {'func_0012F8C0': ('s32 ', ['X *arg0', 's32 arg1'])}
        forms = list(argument_forms.missing(body, ['s32 func_0012F8C0(s32);'], known))
        self.assertIn(('s32 func_003EBA48(s32 arg0)\n{\n    return func_0012F8C0(arg0, 0x23B);\n}\n', ['s32 func_0012F8C0(void *, s32);']), forms)

    def test_mixtures_keep_each_kind_in_order(self):
        self.assertEqual(list(argument_forms.mixtures(['s32', 'f32'])), [[1, 0]])
        self.assertEqual(len(list(argument_forms.mixtures(['s32', 's32', 'f32', 'f32']))), 5)
        self.assertEqual(list(argument_forms.mixtures(['s32', 'f32 *'])), [])


class TestVectorForms(unittest.TestCase):
    BODY = """void f(A *arg0, B *arg1)
{
    f32 temp_f1;
    f32 temp_f2;
    f32 temp_f3;
    temp_f1 = arg1->mField00 - arg0->mField20;
    temp_f3 = arg1->mField08 - arg0->mField28;
    temp_f2 = arg1->mField04 - arg0->mField24;
    arg0->mField14 = temp_f1 + temp_f2 + temp_f3;
}
"""

    def test_three_fields_in_a_row_are_a_vector(self):
        (kind, out), = vector_forms.vectors(self.BODY, '0')
        self.assertIn('typedef struct UnkObj0_vec', kind)
        self.assertIn('    vec0.x = arg1->mField00 - arg0->mField20;\n    vec0.y = arg1->mField04 - arg0->mField24;\n'
                      '    vec0.z = arg1->mField08 - arg0->mField28;\n    arg0->mField14 = vec0.x + vec0.y + vec0.z;', out)
        self.assertNotIn('temp_f', out)

    def test_a_copy_is_not_another_vector(self):
        text = self.BODY.replace('    f32 temp_f3;\n', '    f32 temp_f3;\n    f32 sp4;\n').replace('    arg0->mField14', '    sp4 = temp_f2;\n    arg0->mField14')
        (_, out), = vector_forms.vectors(text, '0')
        self.assertNotIn('sp4', out)

    def test_other_distances_are_not(self):
        self.assertEqual(list(vector_forms.vectors(self.BODY.replace('mField28', 'mField2C'), '0')), [])

    def test_a_vector_is_set_before_its_first_use(self):
        text = self.BODY.replace('    temp_f2 =', '    arg0->mField30 = temp_f1;\n    temp_f2 =')
        (_, out), = vector_forms.vectors(text, '0')
        self.assertLess(out.index('vec0.z ='), out.index('mField30 = vec0.x'))


class TestReturnForms(unittest.TestCase):
    BODY = """s32 f(A *arg0)
{
    s32 var_v0;
    var_v0 = 0;
    if (arg0 != 0)
    {
        if (arg0->mField08 != 0)
        {
            var_v0 = 1;
            if (arg0->mField08 != 4)
            {
                var_v0 = 0;
            }
        }
    }
    return var_v0;
}
"""

    def test_the_variable_becomes_returns(self):
        out = list(return_forms.forms(self.BODY))
        self.assertFalse(any('var_v0' in form for form in out))
        self.assertTrue(out[-1].endswith("""            if (arg0->mField08 == 4)
            {
                return 1;
            }
        }
    }
    return 0;
}
"""))

    def test_a_value_used_afterwards_is_left_alone(self):
        self.assertEqual(list(return_forms.forms(self.BODY.replace('    return var', '    g(var_v0);\n    return var'))), [])

    def test_two_returns_swapped(self):
        out, = return_forms.forms('f32 f(void)\n{\n    if (g() == 0)\n    {\n        return 1.0f;\n    }\n    return 2.0f;\n}\n')
        self.assertIn('if (g() != 0)\n    {\n        return 2.0f;\n    }\n    return 1.0f;', out)


class TestFrameForms(unittest.TestCase):
    def test_a_default_goes_to_the_else(self):
        text = 's32 f(void)\n{\n    s32 var_v0;\n    var_v0 = 0;\n    if (g() == 0)\n    {\n        var_v0 = h();\n    }\n    return var_v0;\n}\n'
        out = list(frame_forms.defaults(text))
        self.assertTrue(any('    }\n    else\n    {\n        var_v0 = 0;\n    }\n    return var_v0;' in form for form in out))
        self.assertTrue(any('        return h();\n    }\n    return 0;\n}' in form for form in out))

    def test_a_byte_read_through_a_pointer_is_copied(self):
        text = 'void f(u8 *arg0)\n{\n    u8 temp_t3;\n    temp_t3 = *arg0;\n    g(temp_t3);\n}\n'
        self.assertIn('    __builtin_memcpy(&temp_t3, arg0, 1);\n    g(temp_t3);', next(iter(frame_forms.copies(text))))

    def test_the_count_goes_to_the_top_of_the_loop(self):
        text = 'void f(s32 x)\n{\n    s32 n;\n    n = x - 1;\n    do\n    {\n        g();\n        n -= 1;\n    } while (n != 0);\n}\n'
        self.assertIn('    n = x;\n    do\n    {\n        n -= 1;\n        g();\n    } while', next(iter(frame_forms.counted(text))))

    def test_arguments_on_the_stack_bring_back_the_registers(self):
        text = 'void f(s32 arg_sp0, s32 arg_sp8)\n{\n    func_00000010(arg_sp0, arg_sp8, 3);\n}\n'
        out = list(argument_forms.forwarded(text, ['void func_00000010(s32, s32, s32);']))
        body, decls = out[-1]
        self.assertIn('func_00000010(arg0, arg1, arg2, arg3, arg4, arg5, arg6, arg7, arg_sp0, arg_sp8, 3);', body)
        self.assertEqual(decls[0].count('s32'), 11)

    def test_the_first_argument_is_handed_on(self):
        text = 'void f(f32 fparg0)\n{\n    func_00000010(3);\n}\n'
        body, decls = next(iter(argument_forms.handed_on(text, ['void func_00000010(s32);'], {})))
        self.assertIn('void f(s32 arg0, f32 fparg0)', body)
        self.assertIn('func_00000010(arg0, 3);', body)
        self.assertEqual(decls, ['void func_00000010(s32, s32);'])

    def test_a_callee_already_defined_is_left_to_missing(self):
        text = 'void f(s32 arg0)\n{\n    func_00000010(3);\n}\n'
        self.assertEqual(list(argument_forms.handed_on(text, [], {'func_00000010': ('void ', ['s32'])})), [])

    def test_a_statement_moves_up_as_well(self):
        out = list(reread_forms.moved('{\n    a = 0;\n    b = 1;\n    c = 2;\n}'))
        self.assertIn('{\n    c = 2;\n    a = 0;\n    b = 1;\n}', out)
        self.assertIn('{\n    c = 2;\n    b = 1;\n    a = 0;\n}', out)

    def test_a_field_with_an_operator_keeps_its_parentheses(self):
        text = 'void f(A *p)\n{\n    s32 v;\n    v = p->mField08 & 4;\n    if (v != 0)\n    {\n        g();\n    }\n}\n'
        self.assertIn('if ((p->mField08 & 4) != 0)', next(iter(reread_forms.direct_fields(text))))

    def test_a_word_between_two_stack_variables(self):
        text = 'void f(void)\n{\n    UnkObj1_sp0 sp0;\n    s32 sp4;\n    g(&sp0, &sp4);\n}\n'
        self.assertIn('    s32 sp0;\n', next(iter(frame_forms.small_objects(text))))


class TestExitForms(unittest.TestCase):
    def test_a_loop_with_two_ways_out(self):
        text = 's32 f(A *p)\n{\n    s32 v;\n    v = 0;\nloop_1:\n    if (p->mField00 == 4)\n    {\n        v = 1;\n    }\n    else\n    {\n        p = p->mField08;\n        if (p == 0)\n        {\n        }\n        else\n        {\n            goto loop_1;\n        }\n    }\n    return v;\n}\n'
        out = list(exit_forms.forms(text))
        self.assertTrue(any('        v = 1;\n            break;' in f and '} while (p != 0);' in f and 'goto' not in f for f in out))

    def test_two_counters_are_one(self):
        text = 'void f(void)\n{\n    s32 i;\n    s32 j;\n    i = 0;\n    j = 0;\n    do\n    {\n        i += 1;\n        g(j);\n        j = i;\n    } while (i < 5);\n}\n'
        out, = exit_forms.forms(text)
        self.assertEqual(out, 'void f(void)\n{\n    s32 i;\n    for (i = 0; i < 5; i++)\n    {\n        g(i);\n    }\n}\n')


class TestIdiomRules(unittest.TestCase):
    def test_nested_default_becomes_if_else(self):
        body = 's32 f(void)\n{\n    v = 0;\n    if (a)\n    {\n        v = 1;\n        if (b != 2)\n        {\n            v = 0;\n        }\n    }\n    return v;\n}'
        first = next(branch_forms.repeated_defaults(body))
        self.assertIn('if ((a) && !(b != 2))\n    {\n        v = 1;\n    }\n    else\n    {\n        v = 0;\n    }', first)

    def test_default_read_by_its_test_stays(self):
        body = 's32 f(void)\n{\n    v = 1;\n    if (v == a)\n    {\n        v = 0;\n    }\n}'
        self.assertEqual(list(branch_forms.default_else(body)), [])

    def test_split_address_is_the_global(self):
        body = 's32 f(void)\n{\n    u8 *p;\n    p = (u8 *)0x620000;\n    if (a)\n    {\n        p = &data_00628E9D;\n    }\n    return *p;\n}'
        out = game_idioms.split_addresses(body, ['extern u8 data_00628E9D;'])
        self.assertIn('return data_00628E9D;', out)
        self.assertNotIn('0x620000', out)

    def test_extra_arguments_are_cut(self):
        with mock.patch.object(float_params, 'parameter_kinds', return_value={'func_00000010': 'i'}):
            forms = extra_arguments.forms('void f(s32 a)\n{\n    func_00000010(a, 1);\n}', ['void func_00000010(s32, s32);'], '')
        self.assertEqual(forms, [('void f(s32 a)\n{\n    func_00000010(a);\n}', ['void func_00000010(s32);'])])


class TestSpareCopies(unittest.TestCase):
    def test_copies_share_a_group(self):
        g = verify.copy_group
        self.assertEqual(g('_ZN4Fesl15BlobServiceImplD0Ev'), g('_ZN4Fesl15BlobServiceImplD2Ev'))
        self.assertEqual(g('_ZN4Fesl9HeapArrayINS_10HeapStringEEC1Ev'), g('_ZN4Fesl9HeapArrayINS_10HeapStringEEC2Ev'))
        self.assertNotEqual(g('_ZN1AC1Ev'), g('_ZN1AD1Ev'))
        self.assertNotEqual(g('_ZN1AC1Ev'), g('_ZN1AC1Ei'))

    def test_other_functions_have_none(self):
        for name in ('func_00100000', '_ZN4Fesl4ABC14SendEv', '_ZN4Fesl5XXXC1E', '_ZNK4Fesl9HeapArrayINS_10HeapStringEE9ElementAtEi'):
            self.assertIsNone(verify.copy_group(name), name)

    def compare(self, functions, addresses, discarded=None):
        words = [0x03E00008, 0]
        real = verify.object_functions, verify.compare_function
        verify.object_functions = lambda path: [(n, '', words, {}) for n in functions]
        verify.compare_function = lambda game, address, w, n, a: ([0] if address == 0xBAD else [], 0, words)
        try:
            return verify.compare_object('x.o', None, addresses, discarded=discarded)
        finally:
            verify.object_functions, verify.compare_function = real
            verify.SPARE_COPIES.clear()

    def test_ignored_only_with_a_matching_twin(self):
        both = ['_ZN1AD1Ev', '_ZN1AD2Ev']
        self.assertEqual(self.compare(both, {'_ZN1AD1Ev': 0x100}), (8, 1, []))
        self.assertEqual(len(self.compare(both, {})[2]), 2)
        self.assertEqual(len(self.compare(both, {'_ZN1AD1Ev': 0xBAD})[2]), 2)
        self.assertEqual(len(self.compare(['_ZN1AD1Ev', 'func_1'], {'_ZN1AD1Ev': 0x100})[2]), 1)

    def test_copy_the_linker_threw_away(self):
        both, at = ['_ZN1AC1Ev', '_ZN1AC2Ev'], {'_ZN1AC1Ev': 0x100, '_ZN1AC2Ev': 0xBAD}
        self.assertEqual(len(self.compare(both, at)[2]), 1)  # not in the list
        self.assertEqual(self.compare(both, at, {'_ZN1AC2Ev'}), (8, 1, []))
        self.assertEqual(len(self.compare(both[1:], at, {'_ZN1AC2Ev'})[2]), 1)  # no copy that matches here

    def test_thrown_away_copies_name_two_files_that_exist(self):
        for (path, name), owner in verify.DISCARDED_COPIES.items():
            self.assertTrue((verify.ROOT / path).is_file() and (verify.ROOT / owner).is_file())
            self.assertIsNotNone(verify.copy_group(name))
            self.assertNotIn(name, verify.discarded_in(verify.ROOT / owner))



class ConditionForms(unittest.TestCase):
    BODY = ('s32 f(s32 a)\n{\n    if ((a == 0) || (var_v0 = 1, (g(a) != 0)))\n    {\n        var_v0 = 0;\n    }\n'
            '    return var_v0;\n}\n')

    def test_the_assignment_leaves_the_condition(self):
        out = list(condition_forms.commas(self.BODY))
        self.assertIn('    if ((a == 0) || (g(a) != 0))\n', out[0])
        self.assertNotIn('var_v0 = 1', out[0])
        self.assertIn('    var_v0 = 1;\n    if ((a == 0) || (g(a) != 0))\n', out[1])
        self.assertEqual(list(condition_forms.commas('    if (f(a, b) && (c))\n')), [])

    def test_an_if_inside_the_other(self):
        body = '    if ((a) && (var_v0 = 1, (b)) && (c))\n    {\n        g();\n    }\n'
        self.assertIn('    if ((a))\n    {\n        var_v0 = 1;\n        if ((b) && (c))\n        {\n            g();\n        }\n    }\n',
                      list(condition_forms.commas(body)))

    def test_a_number_of_the_pool(self):
        def read(at, size):
            return struct.pack('<f', {0x74F45C: 70.0, 0x74F460: 0.5}[at])
        decls = ['extern f32 data_0074F45C;', 'extern s32 data_0074F460;', 'extern s32 data_00600000;']
        (out, left), = condition_forms.literals('    f32 *v;\n    v = &data_0074F45C;\n    f(*v);\n    p->a = (s32) data_0074F460;\n',
                                                decls, read)
        self.assertEqual(out, '    f32 v;\n    v = 70.0f;\n    f(v);\n    *(f32 *)&p->a = 0.5f;\n')
        self.assertEqual(left, decls[2:])
        self.assertEqual(list(condition_forms.literals('x', decls[2:], read)), [])


class StepForms(unittest.TestCase):
    def test_steps_in_elements(self):
        text = 's32 *p;\ns16 *q;\nvoid *r;\nvoid **t;\n    p += 0x38;\n    q = (s16 *)((u8 *)q + 14);\n    r += 8;\n    t += 4;'
        every, *single = step_forms.steps(text)
        self.assertEqual(every.split('\n')[4:], ['    p += 14;', '    q += 14;', '    r += 8;', '    t += 1;'])
        self.assertEqual(len(single), 3)

    def test_a_step_that_is_no_whole_element_stays(self):
        self.assertEqual(list(step_forms.steps('s32 *p;\n    p += 3;')), [])

    def test_sums_the_other_way_round(self):
        self.assertEqual(list(step_forms.sums('x = *(s32 *)((a * 4) + b);')), ['x = *(s32 *)(b + (a * 4));'])
        self.assertEqual(list(step_forms.sums('f(a + b, c); if (a + b < c) {}')), [])

    def test_neighbours(self):
        decls = ['extern s32 data_00001000;', 'extern s8 data_00001084;', 'extern s32 data_00009000;']
        body = 'data_00001000 = data_00001084 + data_00009000;'
        self.assertEqual(list(step_forms.neighbours(body, decls)),
                         ['data_00001000 = (*(s8 *)((u8 *)&data_00001000 + 0x84)) + data_00009000;'])
        decls.append('extern f32 data_00001010;')
        *single, every = step_forms.neighbours('data_00001000 = data_00001084 + data_00001010;', decls)
        self.assertEqual(len(single), 3)
        self.assertEqual(every, 'data_00001000 = (*(s8 *)((u8 *)&data_00001000 + 0x84)) + (*(f32 *)((u8 *)&data_00001000 + 0x10));')

    def test_a_field_that_is_a_pointer(self):
        self.assertEqual(list(step_forms.pointers_in('f(a->mField04, ((T *)b)->mField08); f(a->mField04 + 1, c);')),
                         ['f(*(void **)&a->mField04, ((T *)b)->mField08); f(a->mField04 + 1, c);',
                          'f(a->mField04, *(void **)&((T *)b)->mField08); f(a->mField04 + 1, c);'])

    def test_stores_of_one_constant_change_places(self):
        out = list(step_forms.stores('    p->a = 0;\n    p->b = 1;\n    p->c = 0;'))
        self.assertEqual(out, ['    p->c = 0;\n    p->b = 1;\n    p->a = 0;'])


class SweepRepairs(unittest.TestCase):
    def test_one_prototype_for_two_ways_of_calling(self):
        draft = 'M2C_UNK f(s32, s32);   /* extern */\ns32 f(M2C_UNK);\nvoid g(void)\n{\n    f(f(0), 1);\n}\n'
        out, _ = m2c_sweep.fix_draft(draft, '', "x.c:2: conflicting types for `f'")
        self.assertEqual(out, 's32 f();\nvoid g(void)\n{\n    f(f(0), 1);\n}\n')

    def test_a_float_given_as_a_pointer(self):
        draft = 'void f(void *, f32, void *);\nvoid g(void)\n{\n    f(p, h(1, 2), M2C_BITWISE(void *, -(a + b)));\n}\n'
        self.assertEqual(m2c_sweep.floats_as_pointers(draft),
                         'void f(void *, f32, f32);\nvoid g(void)\n{\n    f(p, h(1, 2), -(a + b));\n}\n')

    def test_a_call_through_an_address(self):
        self.assertEqual(m2c_sweep.called_through('    *((f() * 8) + &t)(a);'), '    (*(s32 (**)())((f() * 8) + &t))(a);')
        self.assertEqual(m2c_sweep.called_through('    x = *(s32 *)(a);'), '    x = *(s32 *)(a);')


class FieldsByAddress(unittest.TestCase):
    def test_what_no_structure_holds(self):
        text = 'M2C_FIELD(a, s32 *, 4) + M2C_FIELD(a, s32 *, -8) + M2C_FIELD(a, u8 *, 6) + M2C_FIELD(b, s16 *, 0x10)'
        self.assertEqual(synth_struct_batch.by_address(text), 'M2C_FIELD(a, s32 *, 4) + (*(s32 *)((u8 *)a - 0x8)) + (*(u8 *)((u8 *)a + 0x6)) + '
                                               'M2C_FIELD(b, s16 *, 0x10)')


class SwitchForms(unittest.TestCase):
    def test_a_case_outside_its_switch(self):
        text = 'if (a)\n{\n    switch (b)\n    {\n    case 0:\n        return 1;\n    }\n}\nelse\n{\ncase 3:\n    return 2;\n}'
        self.assertEqual(switch_forms.at_home(text),
                         'if (a)\n{\n    switch (b)\n    {\n    case 3:\n        goto case1_3;\n    case 0:\n        return 1;\n    }\n}\n'
                         'else\n{\ncase1_3:;\n    return 2;\n}')

    def test_a_case_inside_another_switch(self):
        text = ('switch (a) /* switch 1 */\n{\ncase 0: /* switch 1 */\n    switch (a) /* switch 2; irregular */\n    {\n'
                '    case 1: /* switch 1 */\n    case 1: /* switch 2 */\n        f();\n    }\n}')
        out = switch_forms.at_home(text)
        self.assertIn('{\ncase 1:\n    goto case1_1;\ncase 0:', out)
        self.assertIn('case1_1:;\n    case 1: /* switch 2 */', out)
        self.assertEqual(switch_forms.at_home(out), out)


class SharedEndings(unittest.TestCase):
    def test_the_ending_is_written_in_each_case(self):
        text = ('    case 1:\n        t = a * 2;\nblock_5:\n        r = t + 1;\n        break;\n    case 2:\n        t = a * 3;\n'
                '        goto block_5;\n')
        self.assertEqual(list(switch_forms.tails(text)),
                         ['    case 1:\n        r = (a * 2) + 1;\n        break;\n    case 2:\n        r = (a * 3) + 1;\n'
                          '        break;\n'])

    def test_an_ending_with_a_condition_stays(self):
        self.assertEqual(list(switch_forms.tails('block_1:\n    if (a)\n    {\n        b();\n    }\n    goto block_1;')), [])


class GlobalPointers(unittest.TestCase):
    def test_a_variable_that_holds_an_address(self):
        body = '    data_00100000 = f(4);\n    p = i + data_00100000;\n    q = (Room *)data_00100000 + 1;\n    n = data_00200000;'
        decls = ['extern s32 data_00100000;', 'extern s32 data_00200000;']
        self.assertEqual(list(step_forms.global_pointers(body, decls)),
                         ['    *(void **)&data_00100000 = (void *)(f(4));\n    p = i + ((s32)*(void **)&data_00100000);\n'
                          '    q = (*(Room **)&data_00100000) + 1;\n    n = data_00200000;'])


class DraftEdits(unittest.TestCase):
    def test_edits_of_a_draft(self):
        body, decls = draft_edits.edited(0x100000, 'void func_00100000(s32 a)\n{\n    g(a);\n}', ['void g(s32);', 's32 h();'],
                                         [('void func_', 's32 func_'), ('BODY', ' return h(); }'), ('DECL', 's32 g(void *);')])
        self.assertEqual(body, 's32 func_00100000(s32 a)\n{ return h(); }')
        self.assertEqual(decls, ['s32 h();', 's32 g(void *);'])

    def test_text_before_the_function(self):
        body, _ = draft_edits.edited(0x100000, 'void func_00100000(void)\n{\n}', [], [('BEFORE', 'static inline s32 one(void) { return 1; }')])
        self.assertEqual(body, 'static inline s32 one(void) { return 1; }\n\nvoid func_00100000(void)\n{\n}')


class CastForms(unittest.TestCase):
    BODY = ('s16 func_00100000(s32 arg0)\n{\n    u8 var_v0;\n    __typeof__(arg0) tmp1 = arg0;\n    var_v0 = (u8) tmp1;\n'
            '    *(f32 *)&((A *)p)->mField3F = 0.0f;\n    return var_v0;\n}')

    def test_each_kind_of_change(self):
        forms = cast_forms.forms(self.BODY)
        for text in ('var_v0 = tmp1;', '*(s8 *)&((A *)p)->mField3F = 0;', '    s32 var_v0;', 's32 func_00100000(s32 arg0)', '(u8) (arg0);'):
            self.assertTrue(any(text in form for form in forms), text)

    def test_no_repeats_and_never_the_same(self):
        forms = cast_forms.forms(self.BODY)
        self.assertEqual(len(forms), len(set(forms)))
        self.assertNotIn(self.BODY, forms)


class KeptStart(unittest.TestCase):
    def test_types_go_before_the_function(self):
        cand = (0x100000, 8, 'struct A;', 'typedef struct B\n{\n    s32 x;\n} B;\n\nvoid f(B *b)\n{\n    b->x = 1;\n}', [], {})
        out = closest.types_apart(cand)
        self.assertEqual(out[2], 'struct A;\ntypedef struct B\n{\n    s32 x;\n} B;')
        self.assertEqual(out[3], 'void f(B *b)\n{\n    b->x = 1;\n}')

    def test_a_function_alone_stays(self):
        cand = (0x100000, 8, '', 's32 f(void)\n{\n    return 1;\n}', [], {})
        self.assertIs(closest.types_apart(cand), cand)


class Normalizations(unittest.TestCase):
    BODY = """void f(V *arg0)
{
    f32 temp_f0;
    f32 temp_f1;
    f32 temp_f2;

    temp_f1 = arg0->mField10 - 1.0f;
    arg0->mField00 = temp_f1;
    temp_f2 = (temp_f1 * temp_f1) + (arg0->mField04 * arg0->mField04) + (arg0->mField08 * arg0->mField08);
    if (1e-07f < temp_f2)
    {
        temp_f0 = rsqrtf(1.0f, temp_f2);
        arg0->mField08 = arg0->mField08 * temp_f0;
        arg0->mField00 = temp_f1 * temp_f0;
        arg0->mField04 = arg0->mField04 * temp_f0;
    }
}
"""

    def test_the_temporary_gives_way_to_the_field(self):
        out = next(iter(normalize_forms.forms(self.BODY)))
        self.assertIn('    arg0->mField00 = arg0->mField10 - 1.0f;', out)
        self.assertIn('temp_f2 = (arg0->mField00 * arg0->mField00)', out)
        self.assertIn('arg0->mField00 *= temp_f0;\n        arg0->mField04 *= temp_f0;\n        arg0->mField08 *= temp_f0;', out)
        self.assertNotIn('temp_f1', out)

    def test_a_temporary_used_afterwards_stays(self):
        body = self.BODY.replace('    }\n}\n', '    }\n    g(temp_f1);\n}\n')
        self.assertEqual(list(normalize_forms.forms(body)), [])

    def test_the_draft_comes_back(self):
        self.assertEqual(synth_struct_batch.plain_roots('x = rsqrtf(1.0f, y);', [synth_struct_batch.ROOT_HEADER, 's32 g(s32);']),
                         ('x = 1.0f / sqrtf(y);', ['s32 g(s32);']))


class ChoicesAndNulls(unittest.TestCase):
    def test_a_choice_turned_round(self):
        self.assertEqual(list(step_forms.choices('x = (f(a) == 0) ? 1 : g;')), ['x = (f(a) != 0) ? g : 1;'])

    def test_a_parameter_always_zero_is_a_pointer(self):
        out = list(step_forms.nulls('f(g(1), 0, 2); f(3, 0, 0);', ['void f(s32, s32, s32);', 's32 g(s32);']))
        self.assertEqual(out, [['void f(s32, void *, s32);', 's32 g(s32);']])


class VectorScopes(unittest.TestCase):
    def test_a_brace_after_do_opens_a_block(self):
        text = '{\n    f32 a;\n    do {\n        f(a);\n    } while (0);\n}\n'
        self.assertEqual(vector_forms.triples(text), [])



class DataReferences(unittest.TestCase):
    def test_follows_lui_to_an_address_and_to_a_load(self):
        # lui $t7, 0x75; addiu $t7, $t7, 0x4004; lui $t6, 0x72; lwc1 $f0, -0x4520($t6); lw $a0, 0($t7)
        words = [0x3C0F0075, 0x25EF4004, 0x3C0E0072, 0xC5C0BAE0, 0x8DE40000]
        self.assertEqual(data_refs.references(words), [(4, 'address', 0x754004), (12, 'memory', 0x71BAE0)])

    def test_prints_the_digits_that_give_the_same_float(self):
        value = struct.unpack('<f', struct.pack('<f', -0.99876))[0]
        self.assertEqual(data_refs.shortest(value), -0.99876)
        self.assertEqual(data_refs.shortest(data_refs.FLOAT_MAX), 3.4028235e+38)


class SearchRounds(unittest.TestCase):
    def test_what_improved_goes_first_and_the_tired_stop(self):
        r = lambda a, start, best, total: dict(addr=a, start=[start, 0], best=[best, 0], total=total)
        self.assertEqual(draft_permute.next_round([r(1, 10, 9, 99999), r(2, 10, 2, 5), r(3, 8, 8, 5), r(4, 8, 8, 99999), r(5, 8, 0, 5)], 20000), [2, 1, 3])


class BranchRewrites(unittest.TestCase):
    IF = ['    if (a)', '    {', '        f();', '    }', '    else', '    {', '        g();', '    }', '    h(b);']

    def test_a_statement_goes_into_both_branches_and_back(self):
        rng = random.Random(1)
        inside = mutations.m_branches(self.IF, rng)
        self.assertEqual(inside, ['    if (a)', '    {', '        f();', '        h(b);', '    }', '    else', '    {', '        g();', '        h(b);', '    }'])
        self.assertEqual(mutations.m_branches(inside, rng), self.IF)

    def test_two_conditions_nest_and_join(self):
        rng = random.Random(1)
        nested = mutations.m_nest(['    if (a && (b || c))', '    {', '        f();', '    }'], rng)
        self.assertEqual(nested, ['    if (a)', '    {', '        if ((b || c))', '        {', '            f();', '        }', '    }'])
        self.assertIsNone(mutations.m_nest(['    if (a && b || c)', '    {', '        f();', '    }'], rng))


class DeclaredNames(unittest.TestCase):
    def test_a_type_is_not_known_by_its_first_member(self):
        self.assertEqual(draft_edits.declared('typedef struct A\n{\n    char pad00[0x8];\n    s32 b;\n} A;'), 'A')
        self.assertEqual(draft_edits.declared('extern s32 data_00669370;'), 'data_00669370')
        self.assertEqual(draft_edits.declared('void func_00100000(s32, void *);'), 'func_00100000')
        self.assertEqual(draft_edits.declared('#include "game/pulse.h"'), '#include "game/pulse.h"')


class AlignedDifferences(unittest.TestCase):
    def test_leaves_out_what_the_linker_fills(self):
        ours = ['lui $t7, 0x0', 'lwc1 $f0, 0x0($t7)', 'jal func_80000000', 'nop']
        theirs = ['lui $t7, 0x75', 'lwc1 $f0, -0x6100($t7)', 'jal func_80278378', 'nop']
        self.assertEqual(draft_edits.aligned(ours, theirs), [])

    def test_reports_a_register_and_a_missing_instruction(self):
        ours = ['lw $s3, 0x8($sp)', 'nop']
        theirs = ['lw $s4, 0x8($sp)', 'nop', 'jr $ra']
        self.assertEqual(draft_edits.aligned(ours, theirs), [(0, ours[:1], theirs[:1]), (2, [], theirs[2:])])


class FamilyForms(unittest.TestCase):
    def test_carries_the_constant_and_the_name_that_change(self):
        change = family_forms.changes('func_00100000(0x10, a);', 'func_00200000(0x20, a);')
        self.assertEqual(family_forms.carried('func_00100000(0x10, b);', change), 'func_00200000(0x20, b);')

    def test_refuses_another_structure(self):
        self.assertIsNone(family_forms.changes('a = 1;', 'a = 1; b = 2;'))


class Spellings(unittest.TestCase):
    def test_replaces_only_what_is_there_once(self):
        self.assertEqual(spellings.spelled('int a = 1;', [('int', 's32'), ('1', '2')]), 's32 a = 2;')
        self.assertIsNone(spellings.spelled('a = a;', [('a', 'b')]))


class FeslTools(unittest.TestCase):
    def test_callees_by_address(self):
        import draft_to_c
        draft = 's32 _ZN4Fesl1A3GetEv(s32);   /* extern */\n\nvoid func_00100000(s32 a)\n{\n    _ZN4Fesl1A3GetEv(a);\n}\n'
        out = draft_to_c.callees_by_address(draft, {'_ZN4Fesl1A3GetEv': 0x5FE000})
        self.assertNotIn('_ZN', out)
        self.assertEqual(out.count('func_005FE000'), 2)

    def test_unwrap_passing(self):
        import unwrap_passing
        good = 'int A::Get(int x)\n{\n    return x;\n}\n'
        bad = 'A::A(int x, void (*f)(int, int))\n    : y(x)\n{\n}\n'
        out = unwrap_passing.unwrap('#ifdef NON_MATCHING\n%s\n%s#endif\n' % (good, bad), {('A::A', 2)})
        self.assertEqual(out, '%s\n#ifdef NON_MATCHING\n%s#endif\n' % (good, bad))


class CompilerMap(unittest.TestCase):
    def test_runs_skip_noise(self):
        import compiler_map
        old = {a: (8, 'diff', 0.5) for a in range(0, 40, 8)}
        new = {0: (8, 'diff', 0.9), 8: (8, 'diff', 0.51), 16: (8, 'match', 1.0), 24: (8, 'diff', 0.2), 32: (8, 'diff', 0.1)}
        self.assertEqual(compiler_map.runs(old, new, 0, 40), [('new', 0, 16, 2), ('old', 24, 32, 2)])
        self.assertEqual(compiler_map.temporaries(['addu $t7, $v1, $t2']), ['t7', 'v1'])


class RunTool(unittest.TestCase):
    def test_a_timeout_kills_the_children(self):
        with mock.patch.object(verify, 'TOOL_TIMEOUT', 0.3):
            with self.assertRaisesRegex(verify.VerifyError, 'timed out'):
                verify.run_tool(['sh', '-c', 'sleep 30 & wait'], None, '.')


class LibraryNames(unittest.TestCase):
    def test_same_code_but_for_the_addresses(self):
        import ts2_library
        def call(target):
            return 3 << 26 | target >> 2
        body = [0x3C020012, 0x8C430010, 0x24040005]  # lui $v0; lw $v1, lo($v0); addiu $a0, $zero, 5
        moved = [0x3C020034, 0x8C430020, 0x24040005]
        theirs = {0x100: body + [call(0x200)], 0x200: [1, 2, 3, 4], 0x300: [1, 2, 3, 4]}
        ours = {0x1000: moved + [call(0x2000)], 0x2000: [1, 2, 3, 4], 0x3000: [1, 2, 3, 4], 0x4000: moved[:2] + [0x24040006, call(0x2000)]}
        cands = ts2_library.candidates(theirs, ours)
        self.assertEqual(cands[0x100], [0x1000])
        # 0x300 is left out: nothing calls it, and being the only one left is not evidence.
        self.assertEqual(ts2_library.settle(cands, theirs, ours), {0x100: 0x1000, 0x200: 0x2000})

    def test_public_names(self):
        import ts2_library
        self.assertTrue(all(map(ts2_library.is_public, ('sceGsSyncV', 'isceSifSendCmd', 'strlen', '__divdi3', 'CreateSema'))))
        self.assertFalse(any(map(ts2_library.is_public, ('topThread', '_sceSdSet', 'IsT10K', 'sceGszbufaddr'))))

    def test_own_evidence_is_the_citation(self):
        import apply_names
        text = 'void func_00100000(s32 a)\n{\n}\n'
        self.assertEqual(apply_names.renamed_code(text, {0x100000: 'lgX'}, {}, 'printed'), '// name: printed\nvoid lgX(s32 a)\n{\n}\n')


class InlineForms(unittest.TestCase):
    def test_sound_with_its_position(self):
        import inline_forms
        text = ('void func_00100000(T *arg0)\n{\n    Block sp0;\n\n    func_00111B00(&sp0);\n    sp0.mField28 = 1;\n    sp0.mField00 = 5;\n'
                '    sp0.mField1C = arg0->mField64;\n    sp0.mField20 = arg0->mField68;\n    sp0.mField24 = arg0->mField6C;\n    func_00111A00(&sp0);\n}')
        new, inline = next(inline_forms.sound_forms(0x100000, text, False))
        self.assertIn('    UnkObj100000_play(5, (f32 *)&arg0->mField64);\n', new)
        self.assertNotIn('sp0', new)
        self.assertIn('static inline void UnkObj100000_play(s32 id, f32 *pos)', inline)

    def test_packet(self):
        import inline_forms
        g = '((T *)data_0076E90C)->mField'
        text = (f'void f(void)\n{{\n    {g}03 = 0x30;\n    {g}00 = 2;\n    g();\n    {g}08 = 7;\n    {g}04 = p;\n    {g}0C = 8;\n'
                '    data_0076E90C += 0x10;\n}')
        new, inline = next(inline_forms.packet_forms(0x100000, text))
        self.assertEqual(new, 'void f(void)\n{\n    g();\n    UnkObj100000_ref(2, (void *)(p), 7, 8);\n}')
        self.assertIn('count = first;\n    data_0076E90C += 0x10;', inline)  # the count goes last
        self.assertEqual(list(inline_forms.packet_forms(0x100000, text.replace('    data_0076E90C += 0x10;\n', ''))), [])


class RepairDrafts(unittest.TestCase):
    def line(self, message, line, body='void f(s32 arg0, s32 arg1)\n{\n    s32 *p;\n}', known='void g(s32, s32);\nvoid h(f32, void *);\nvoid n(void);\nvoid k();'):
        import repair_drafts
        return repair_drafts.repaired_line(message, line, body, known)

    def test_arguments_to_the_prototype(self):
        self.assertEqual(self.line("too few arguments to function `g'", '    g(x);'), '    g(x, arg1);')
        self.assertEqual(self.line("too few arguments to function `h'", '    h();'), '    h(0.0f, arg1);')
        self.assertEqual(self.line("too many arguments to function `n'", '    n(a, b(1, 2));'), '    n();')
        self.assertEqual(self.line("too many arguments to function `g'", '    y = g(g(1, 2, 3), 4, 5);'), '    y = g(g(1, 2), 4);')
        self.assertEqual(self.line("too few arguments to function `k'", '    k(x);'), '    k(x);')

    def test_types(self):
        self.assertEqual(self.line("incompatible type for argument 1 of `h'", '    h(p, q);'), '    h(*(f32 *)&p, q);')
        self.assertEqual(self.line("incompatible type for argument 2 of `h'", '    h(1.0f, a + b);'), '    h(1.0f, (s32)(a + b));')
        self.assertEqual(self.line("invalid type argument of `unary *'", '    x = *(a + b) * *(u8 *)c;'), '    x = *(s32 *)(a + b) * *(u8 *)c;')
        self.assertEqual(self.line('subscripted value is neither array nor pointer', '    data_00100000[i] = 1;'), '    ((s32 *)data_00100000)[i] = 1;')
        # One change in each round: first the conversions, then the address of what is on the stack.
        self.assertEqual(self.line('invalid operands to binary -', '    x = (u8 *)p - sp0;'), '    x = (s32)p - sp0;')
        self.assertEqual(self.line('invalid operands to binary -', '    x = (s32)p - sp0;'), '    x = (s32)p - (s32)&sp0;')


class NewMutations(unittest.TestCase):
    def step(self, name, body):
        import mutations
        import random
        got = {'\n'.join(r) for k in range(40) if (r := getattr(mutations, name)(body.split('\n'), random.Random(k)))}
        return got

    def test_ternary_both_ways(self):
        whole = '    if (a > 0)\n    {\n        x = 1;\n    }\n    else\n    {\n        x = 2;\n    }'
        self.assertEqual(self.step('m_ternary', whole), {'    x = (a > 0) ? 1 : 2;'})
        self.assertEqual(self.step('m_ternary', '    x = (a > 0) ? 1 : 2;'), {whole})

    def test_global_through_a_pointer(self):
        self.assertEqual(self.step('m_global_pointer', '    data_00100000 = arg0;'),
                         {'    __typeof__(data_00100000) *tmp1 = &data_00100000;\n    (*tmp1) = arg0;'})
        self.assertEqual(self.step('m_global_pointer', '    return data_00100000[2];'),
                         {'    __typeof__(&data_00100000[0]) tmp1 = &data_00100000[0];\n    return tmp1[2];'})

    def test_field_of_a_structure_both_ways(self):
        plain, field = '    *(s32 *)(p + 4) = a;', '    ((struct { s32 at; } *)(p + 4))->at = a;'
        self.assertEqual(self.step('m_in_struct', plain), {field})
        self.assertEqual(self.step('m_in_struct', field), {plain})
        whole = '    ((struct { __typeof__(data_00100000) at; } *)&data_00100000)->at = a;'
        self.assertEqual(self.step('m_in_struct', '    data_00100000 = a;'), {whole})
        self.assertEqual(self.step('m_in_struct', whole), {'    data_00100000 = a;'})

    def test_return_at_the_end(self):
        self.assertEqual(self.step('m_end_return', '    f();'), {'    f();\n    return;'})
        self.assertEqual(self.step('m_end_return', '    f();\n    return;'), {'    f();'})
        self.assertEqual(self.step('m_end_return', '    return f();'), set())

    def test_every_narrow_cast_out(self):
        self.assertEqual(self.step('m_uncast', '    f((u8) a, (s16)b, (s32)c, (u8 *)d);'), {'    f(a, b, (s32)c, (u8 *)d);'})

    def test_tail_in_both_branches(self):
        got = self.step('m_tail', '    x = (a < b) ? a : b;\n    p[0] = x;\n    p[1] = x;')
        self.assertIn('    if (a < b)\n    {\n        p[0] = a;\n        p[1] = a;\n    }\n    else\n    {\n        p[0] = b;\n        p[1] = b;\n    }', got)
        self.assertIn('    if (a < b)\n    {\n        x = a;\n        p[0] = x;\n    }\n    else\n    {\n        x = b;\n        p[0] = x;\n    }\n    p[1] = x;', got)
        self.assertEqual(self.step('m_tail', '    if (a)\n    {\n        f();\n    }\n    g();'),
                         {'    if (a)\n    {\n        f();\n        g();\n    }\n    else\n    {\n        g();\n    }'})
        self.assertEqual(self.step('m_tail', '    if (a)\n    {\n        return;\n    }\n    g();'), set())

    def test_two_steps(self):
        self.assertEqual(self.step('m_two_steps', '    s32 n = p->a - 1;'), {'    s32 n = p->a;\n    n -= 1;'})
        self.assertEqual(self.step('m_two_steps', '    n = n - 1;'), set())
        self.assertEqual(self.step('m_two_steps', '    for (n = a - 1; n >= 0; n--)'), {'    for (n = a; --n >= 0;)'})
        self.assertEqual(self.step('m_two_steps', '    for (n = a; --n >= 0;)'), {'    for (n = a - 1; n >= 0; n--)'})

    def test_sum_in_steps(self):
        self.assertEqual(self.step('m_sum_in_steps', '    s32 n = a * 4 + (b - 1);'), {'    s32 n = a * 4;\n    n += (b - 1);'})
        self.assertEqual(self.step('m_sum_in_steps', '    n = a - b + c;'), {'    n = a - b;\n    n += c;'})
        self.assertEqual(self.step('m_sum_in_steps', '    f32 w = f(a);'), {'    f32 w = 0.0f;\n    w += f(a);'})
        self.assertEqual(self.step('m_sum_in_steps', '    f32 w;\n    w = f(a);'), {'    f32 w;\n    w = 0.0f;\n    w += f(a);'})
        for same in ('    n = n + 1;', '    u8 *p;\n    p = q + 4;', '    s32 n = f(a + b);', '    x = a < b + 1;'):
            self.assertEqual(self.step('m_sum_in_steps', same), set())

    def test_pointer_that_moves_in_the_test(self):
        loop = '    do\n    {\n        if (%s != 0)\n        {\n            f();\n        }\n%s        i++;\n    } while (i < n);'
        self.assertEqual(self.step('m_walk_in_test', loop % ('*p', '        p += 1;\n')), {loop % ('*p++', '')})
        self.assertEqual(self.step('m_walk_in_test', loop % ('*p', '        g(p);\n        p += 1;\n')), set())

    def test_limit_in_a_local(self):
        self.assertIn('    s32 tmp1 = 8;\n    while (i < tmp1)\n    {\n        i++;\n    }\n    n = tmp1 - i;', self.step('m_limit', '    while (i < 8)\n    {\n        i++;\n    }\n    n = 8 - i;'))
        self.assertEqual(self.step('m_limit', '    do\n    {\n        i++;\n    } while (i < 0x10);'), {'    s32 tmp1 = 0x10;\n    do\n    {\n        i++;\n    } while (i < tmp1);'})
        self.assertEqual(self.step('m_limit', '    while (i < n)\n    {\n    }'), set())

    def test_whole_float_from_an_integer(self):
        self.assertIn('    s32 tmp1 = 1;\n    p->x = tmp1;\n    p->y = 0.5f;\n    p->z = tmp1;',
                      self.step('m_whole_float', '    p->x = 1.0f;\n    p->y = 0.5f;\n    p->z = 1.0f;'))
        self.assertEqual(self.step('m_whole_float', '    p->y = 0.5f;'), set())

    def test_onto_a_parameter_that_is_free(self):
        self.assertEqual(self.step('m_onto_parameter', '    s32 x;\n    x = f(arg0);\n    g(x);'),
                         {'    arg0 = (__typeof__(arg0))(f(arg0));\n    g(arg0);'})
        self.assertEqual(self.step('m_onto_parameter', '    s32 x;\n    x = f(arg0);\n    g(x, arg0);'), set())

    def test_count_down_only_when_nothing_reads_the_counter(self):
        self.assertIn('    for (i = 4; --i >= 0;)\n    {\n        f();\n    }',
                      self.step('m_count_down', '    for (i = 0; i < 4; i++)\n    {\n        f();\n    }'))
        self.assertEqual(self.step('m_count_down', '    for (i = 0; i < 4; i++)\n    {\n        f(i);\n    }'), set())


class PermuteSession(unittest.TestCase):
    def test_within_takes_the_nearest_first(self):
        import draft_permute
        before = {1: {'best': [9, 5]}, 2: {'best': [200, 90]}, 3: {'best': [2, 1]}}
        self.assertEqual(draft_permute.within([1, 2, 3, 4], before, 60), [3, 1])

    def test_summary_keeps_the_best_of_each_function(self):
        import permute_session
        log = 'better 00100000   9 ->   4 of  20 words\nsame   00100000   4 ->   4 of  20 words\nMATCH  00200000   2 ->   0 of  30 words\n'
        count, found = permute_session.summary(log)
        self.assertEqual((dict(count), found), ({'better': 1, 'MATCH': 1}, ['00200000']))


class VectorInits(unittest.TestCase):
    TEXT = ('void f(s32 arg0)\n{\n    UnkObj1_sp0 sp0;\n\n    sp0.mField08 = ((UnkObj1_elem *)(u8 *)(""))->mField08;\n'
            '    sp0.mField00 = ((UnkObj1_elem *)(u8 *)(""))->mField00;\n'
            '    *(void **)&sp0.mField04 = (void *)(((UnkObj1_elem *)(u8 *)(""))->mField04);\n    g(&sp0, sp0.mField04);\n}')

    def test_copy_becomes_an_initializer(self):
        import vector_inits
        found = vector_inits.copies(self.TEXT)
        self.assertEqual(vector_inits.rewritten(self.TEXT, 'sp0', found['sp0'], (0.0, -1.0, 0.1)).split('\n')[2:],
                         ['', '    f32 sp0[3] = {0.0f, -1.0f, 0.1f};', '    g(sp0, sp0[1]);', '}'])

    def test_two_words_are_not_a_vector(self):
        import vector_inits
        self.assertEqual(vector_inits.copies(self.TEXT.replace('mField08', 'mField0C')), {})


class TidyMatches(unittest.TestCase):
    def steps(self, body, head=''):
        import tidy_matches
        text = head + 'void f(s32 arg0)\n{\n' + body + '\n}'
        return list(tidy_matches.steps(text, next(tidy_matches.FUNCTION.finditer(text))))

    def test_punned_store_gives_the_field_its_type(self):
        head = 'typedef struct UnkObj1\n{\n    s32 mField04; /* 0x04 */\n} UnkObj1;\n\n'
        got = self.steps('    *(void **)&((UnkObj1 *)p)->mField04 = (void *)arg0;', head)
        self.assertTrue(got[0].endswith('    ((UnkObj1 *)p)->mField04 = arg0;\n}'))
        self.assertTrue(any('    void *mField04;' in x for x in got))

    def test_single_use_and_last_return(self):
        got = self.steps('    s32 tmp1 = g(arg0);\n    h(tmp1);\n    return;')
        self.assertTrue(any('    h(g(arg0));\n' in x for x in got))
        self.assertTrue(any(x.endswith('h(tmp1);\n}') for x in got))


class ClassFile(unittest.TestCase):
    BLOCK = ('void func_00100000(s32);\nvoid func_00100010(s32);\n\n'
             '/* Synthesized from m2c (0x00100020) */\ntypedef struct UnkObj100020\n{\n    s32 mField00;\n} UnkObj100020;\n\n'
             'void func_00100020(UnkObj100020 *arg0)\n{\n    if (arg0)\n    {\n        func_00100000(1);\n    }\n}\n\n'
             'void func_00100030(void)\n{\n    func_00100010(2);\n}\n')

    def test_address_in_a_mangled_name(self):
        self.assertEqual(class_file.address_in_name('_ZN4Fesl3Lan13func_005AAC20Ev'), 0x5AAC20)
        self.assertIsNone(class_file.address_in_name('_ZN4Fesl3Lan4IdleEm'))

    def test_moves_a_function_out_with_its_types_and_declarations(self):
        left = class_file.drop_unused_declarations(class_file.drop_from_block(self.BLOCK, 0x100020))
        self.assertEqual(left, 'void func_00100010(s32);\n\nvoid func_00100030(void)\n{\n    func_00100010(2);\n}\n')

    def test_the_flags_come_from_a_function_the_file_defines(self):
        text = 'extern "C" {\nvoid func_005D9A90(void *);\n}\n\nvoid A::func_005A3108(int a)\n{\n    func_005D9A90(this);\n}\n'
        self.assertEqual(class_file.first_defined(text), 0x5A3108)
        self.assertIsNone(class_file.first_defined('void func_005D9A90(void *);\n'))

    def test_a_declaration_is_not_a_definition(self):
        self.assertIsNone(class_file.drop_from_block(self.BLOCK, 0x100000))


class DropClassTest(unittest.TestCase):
    """drop_class.py takes a class out of a file and leaves the others alone."""

    TEXT = ('extern "C" {\nvoid func_00100000(void *);\nvoid func_00100010(void *);\n}\n\n'
            'typedef struct UnkObj1\n{\n    s32 mField00;\n} UnkObj1;\n\n'
            'class Lan {\npublic:\n    Lan();\n    s32 Get();\n};\n\n'
            'class LanGame {\npublic:\n    void Run();\n};\n\n'
            '#ifdef NON_MATCHING\n/* 2 words */\nLan::Lan()\n{\n    func_00100000(this);\n}\n#endif\n\n'
            '/* reads it */\ns32 Lan::Get()\n{\n    if (this) {\n        return ((UnkObj1 *)this)->mField00;\n    }\n\n'
            '    return 0;\n}\n\n'
            '/* stays */\nvoid LanGame::Run()\n{\n    func_00100010(this);\n}\n')

    def test_takes_out_the_class_its_methods_and_what_only_they_used(self):
        left = drop_class.drop_unused(drop_class.drop_class(self.TEXT, 'Lan'))
        self.assertEqual(left, 'extern "C" {\nvoid func_00100010(void *);\n}\n\n'
                               'class LanGame {\npublic:\n    void Run();\n};\n\n'
                               '/* stays */\nvoid LanGame::Run()\n{\n    func_00100010(this);\n}\n')

    def test_a_class_not_there_changes_nothing(self):
        self.assertEqual(drop_class.drop_class(self.TEXT, 'Game'), self.TEXT)


if __name__ == '__main__':
    unittest.main()
