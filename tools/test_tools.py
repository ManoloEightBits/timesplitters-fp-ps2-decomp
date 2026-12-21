#!/usr/bin/env python3
"""Quick unit and command-line smoke tests for the repository's tools.

Usage:
  tools/py tools/test_tools.py

Needs neither the game nor a compiler, except find_pattern's import of rabbitizer (the analysis venv).
"""
import subprocess
import sys
import unittest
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
import inspect_tu  # noqa: E402
import diff_func  # noqa: E402
import add_funcs  # noqa: E402
import m2c_sweep  # noqa: E402
import m2c_ee  # noqa: E402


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

    def test_cflags_by_address(self):
        self.assertIn('-fno-omit-frame-pointer', verify.cflags_for_addr(0x00100000))
        self.assertIn('-fno-omit-frame-pointer', verify.cflags_for_addr(0x005F8C50))  # a game listener
        self.assertNotIn('-fno-omit-frame-pointer', verify.cflags_for_addr(0x005701C8))
        self.assertNotIn('-fno-omit-frame-pointer', verify.cflags_for_addr(0x005FB018))  # Fesl
        self.assertEqual(verify.block_addr('src/game/blocks/Block_00570000.cpp'), 0x00570000)
        self.assertIsNone(verify.block_addr('src/game/Player.cpp'))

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
        self.assertEqual(inspect_tu.suggest_cpp(inspect_tu.without_frame(empty), []), 'void Method() {}')
        # the same frame around `sw $a1, 0x10($a0)`: a setter, the store moved into the delay slot
        setter = empty[:3] + [0xAC850010] + empty[3:]
        self.assertEqual(inspect_tu.suggest_cpp(inspect_tu.without_frame(setter), []),
                         'void SetField10(int v) { mField10 = v; }')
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

    def test_cli_help_smoke(self):
        for rel in ('tools/verify.py', 'tools/analysis/linkonce.py', 'tools/analysis/cc_table.py',
                    'tools/analysis/cc_diff.py', 'tools/analysis/find_pattern.py', 'tools/analysis/elf_layout.py',
                    'rebuild/rebuild.py', 'tools/check_all.py', 'tools/progress.py',
                    'tools/analysis/split_symbols.py', 'tools/analysis/inspect_tu.py', 'tools/analysis/diff_func.py',
                    'tools/analysis/m2c_sweep.py', 'tools/analysis/add_funcs.py', 'tools/analysis/edit_funcs.py'):
            p = subprocess.run([sys.executable, rel, '--help'], cwd=ROOT, text=True, capture_output=True)
            self.assertEqual(p.returncode, 0, '%s --help failed: %s' % (rel, p.stderr))


if __name__ == '__main__':
    unittest.main()
