#include "common/types.h"

// Functions of 0x005A8000..0x005ABFFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

s32 func_00598768(s32, void *, s32);  // 0x00598768
void func_005ABD50(s32, s32);         // 0x005ABD50
extern s32 data_0070C750;
extern s32 data_0070C7F8;
extern s32 data_0070C818;

void func_005ABB80(s32 **arg0)
{
    *arg0 = &data_0070C750;
}

void func_005ABB90(s32 **arg0)
{
    *arg0 = &data_0070C750;
}

void func_005ABBA0(s32 **arg0)
{
    *arg0 = &data_0070C750;
    func_005C8640();
}

void func_005ABE40()
{
    func_005ABD50(1, 0xFFFF);
}

void func_005ABE98(s32 **arg0)
{
    *arg0 = &data_0070C7F8;
}

void func_005ABEA8(s32 **arg0)
{
    *arg0 = &data_0070C7F8;
}

void func_005ABEB8(s32 **arg0)
{
    *arg0 = &data_0070C7F8;
    func_005C8640();
}

void func_005ABED8(s32 **arg0)
{
    *arg0 = &data_0070C818;
}

void func_005ABEE8(s32 **arg0)
{
    *arg0 = &data_0070C818;
}

void func_005ABEF8(s32 **arg0)
{
    *arg0 = &data_0070C818;
}

void func_005ABF08(s32 **arg0)
{
    *arg0 = &data_0070C818;
}

void func_005ABF18(s32 **arg0)
{
    *arg0 = &data_0070C818;
    func_005C8640();
}

void func_005ABF38()
{
}

s32 func_005ABF40()
{
    return 0;
}

void func_005ABF48()
{
}

void func_005ABF50()
{
}

s32 func_00598768(s32, void *, s32);

extern s32 data_0070C7B0;
void func_005949C8();

/* Synthesized from m2c (0x005ABC58) */
void func_005ABC58(s32 **arg0)
{
    *arg0 = &data_0070C7B0;
    func_005949C8();
    func_005C8640(arg0);
}

/* Synthesized from m2c (0x005ABC08) */
void func_005ABC08(s32 **arg0)
{
    *arg0 = &data_0070C7B0;
    func_005949C8();
    return;
}

/* Synthesized from m2c (0x005ABC30) */
void func_005ABC30(s32 **arg0)
{
    *arg0 = &data_0070C7B0;
    func_005949C8();
    return;
}

s32 func_00592E40(s32);       // 0x00592E40
void func_005C8640();         // 0x005C8640
void func_0060B6B0(s32, s32); // 0x0060B6B0
void func_0060BBB0(s32, s32); // 0x0060BBB0
void func_0060C320(s32);      // 0x0060C320

s32 func_005ABB38(s32 arg0)
{
    s32 temp_v0;

    temp_v0 = func_00592E40(0xD8);
    func_0060B6B0(temp_v0, arg0);
    return temp_v0;
}

s32 func_005ABBC0(s32 arg0)
{
    s32 temp_v0;

    temp_v0 = func_00592E40(0xC);
    func_0060BBB0(temp_v0, arg0);
    return temp_v0;
}

s32 func_005ABE60()
{
    s32 temp_v0;

    temp_v0 = func_00592E40(0x48);
    func_0060C320(temp_v0);
    return temp_v0;
}

