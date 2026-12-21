#include "common/types.h"

// Functions of 0x00594000..0x00597FFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

void func_00594768(s32, s32);                       // 0x00594768
void func_00596308();                               // 0x00596308
void func_00596960();                               // 0x00596960
void func_00596AC8();                               // 0x00596AC8
void func_005C8640();                               // 0x005C8640
void func_005FEA10(s32, s32, s32);                  // 0x005FEA10
extern s32 data_0070BD80;
extern s32 data_0070BDA8;

void func_00594708(s32 arg0, s32 arg1)
{
    func_005FEA10(arg0 + 0x10, 0x20, arg1);
}

void func_00594728(s32 arg0, s32 arg1)
{
    func_005FEA10(arg0 + 0x30, 0x20, arg1);
}

void func_00594748(s32 arg0, s32 arg1)
{
    func_005FEA10(arg0 + 0x54, 0xFF, arg1);
}

void func_005949A8()
{
    func_00594768(1, 0xFFFF);
}

void func_005949C8(s32 **arg0)
{
    *arg0 = &data_0070BD80;
}

void func_005949D8(s32 **arg0)
{
    *arg0 = &data_0070BD80;
}

void func_005949E8(s32 **arg0)
{
    *arg0 = &data_0070BD80;
    func_005C8640();
}

void func_005962F0()
{
    func_00596308();
}

void func_00596948()
{
    func_00596960();
}

void func_00596AB0()
{
    func_00596AC8();
}

s32 func_00597090(s32 arg0)
{
    return arg0 + 0x34;
}

s32 func_005970A0(s32 arg0)
{
    return arg0 + 0x307;
}

s32 func_005970F0(s32 arg0)
{
    return arg0 + 0x54;
}

s32 func_00597100(s32 arg0)
{
    return arg0 + 0x74;
}

s32 func_00597110(s32 arg0)
{
    return arg0 + 0x84;
}

void func_00597120(s32 **arg0)
{
    *arg0 = &data_0070BDA8;
}

void func_00597130(s32 **arg0)
{
    *arg0 = &data_0070BDA8;
}

void func_00597140(s32 **arg0)
{
    *arg0 = &data_0070BDA8;
    func_005C8640();
}

void func_005FEA10(s32, s32, s32);

/* Synthesized from m2c (0x00596CC8) */
typedef struct UnkObj596CC8
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj596CC8;

void func_00596CC8(UnkObj596CC8 *arg0, s32 arg1)
{
    func_005FEA10(arg0->mField04 + 0x1E5, 0x20, arg1);
}

/* Synthesized from m2c (0x00596D48) */
typedef struct UnkObj596D48
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj596D48;

void func_00596D48(UnkObj596D48 *arg0, s32 arg1)
{
    func_005FEA10(arg0->mField04 + 0x94, 0x10, arg1);
}

