#include "common/types.h"

// Functions of 0x00598000..0x0059BFFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

void func_00597C08(s32, s32);      // 0x00597C08
void func_00598370(void *);        // 0x00598370
void func_00598430(void *);        // 0x00598430
void func_005984C8(s32, s32);      // 0x005984C8
void func_00599940(s32, void *);   // 0x00599940
void func_0059A940(s32, s32, s32); // 0x0059A940
s32 func_0059AAD8();               // 0x0059AAD8
void func_0059B288(s32, s32);      // 0x0059B288
void func_0059B348(s32, s32);      // 0x0059B348
void func_0059B408(s32, s32);      // 0x0059B408
void func_0059BA68();              // 0x0059BA68
void func_0059BC88();              // 0x0059BC88
void func_0059BE20(s32 *);         // 0x0059BE20
void func_005C8640();              // 0x005C8640
s32 func_005DA340();               // 0x005DA340
extern s32 data_00702DD8;
extern s32 data_0070BF28;
extern s32 data_00771A80;

void func_005982C8()
{
    func_00597C08(1, 0xFFFF);
}

void *func_005982E8()
{
    return &data_00702DD8;
}

void func_005984C8(s32 arg0, s32 arg1)
{
    if ((arg1 == 0xFFFF) && (arg0 == 1))
    {
        func_00598370(&data_00702DD8);
    }
    if (arg1 == 0xFFFF)
    {
        if (arg0 == 0)
        {
            func_00598430(&data_00702DD8);
        }
    }
}

void func_00598540()
{
    func_005984C8(1, 0xFFFF);
}

void func_00598560()
{
    func_005984C8(0, 0xFFFF);
}

void func_00599CF0(s32 arg0, s32 arg1)
{
    func_00599940(arg1, &data_00771A80);
}

void func_0059A910(s32 arg0)
{
    func_0059A940(arg0, func_0059AAD8(), -0x68);
}

void func_0059AC90(s32 arg0, s8 *arg1)
{
    *arg1 = 0;
}

void func_0059AEC8(s32 **arg0)
{
    *arg0 = &data_0070BF28;
}

void func_0059AED8(s32 **arg0)
{
    *arg0 = &data_0070BF28;
}

void func_0059AEE8(s32 **arg0)
{
    *arg0 = &data_0070BF28;
    func_005C8640();
}

s32 func_0059B010(s32 *arg0, s32 arg1)
{
    if ((u32) (arg1 - 1) < 0xCU)
    {
        *arg0 = arg1;
        return 0;
    }
    return -1;
}

void func_0059B2F8()
{
    func_0059B288(1, 0xFFFF);
}

void func_0059B318()
{
    func_0059B288(0, 0xFFFF);
}

void func_0059B3B8()
{
    func_0059B348(1, 0xFFFF);
}

void func_0059B3D8()
{
    func_0059B348(0, 0xFFFF);
}

void func_0059B478()
{
    func_0059B408(1, 0xFFFF);
}

void func_0059B498()
{
    func_0059B408(0, 0xFFFF);
}

s32 func_0059B4B8(s32 arg0)
{
    s32 var_v0;

    var_v0 = 0;
    if (arg0 != 0)
    {
        var_v0 = func_005DA340() + 1;
    }
    return var_v0;
}

void func_0059B980()
{
    func_0059BA68();
}

void func_0059B998()
{
    func_0059BA68();
}

void func_0059BC58()
{
    func_0059BC88();
}

void func_0059BC70()
{
    func_0059BC88();
}

void func_0059BE18(s32 *arg0)
{
    *arg0 = 0;
}

void func_0059BE20(s32 *arg0)
{
    *arg0 = 0;
}

void func_0059BE48()
{
}

void func_0059BE50()
{
}

s32 func_0059BE58(s32 *arg0)
{
    return *arg0;
}

