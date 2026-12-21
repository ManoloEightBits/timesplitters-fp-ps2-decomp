#include "common/types.h"

// Functions of 0x00478000..0x0047BFFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

void func_0047A3C0(s32, s32); // 0x0047A3C0
s32 func_0047A5E8();          // 0x0047A5E8
void func_00481780(s32);      // 0x00481780
extern s32 * data_0082D8A8;
extern s32 data_0082EF44;

void func_004797E8()
{
    *data_0082D8A8 &= ~0x400;
}

void func_00479C68(s32 arg0)
{
    data_0082EF44 = arg0;
}

f32 func_00479C90()
{
    return (f32) data_0082EF44;
}

s32 func_0047A710(s32 arg0, s32 arg1, s32 arg2)
{
    s32 temp_v0;

    temp_v0 = func_0047A5E8();
    if (temp_v0 >= 0)
    {
        func_0047A3C0(arg2, arg1);
    }
    return temp_v0;
}

void func_0047A9A8()
{
}

void func_0047ACD8()
{
    func_00481780(5);
}

s32 func_0047AD00(s32 arg0)
{
    return (u32) (arg0 - 0x36) < 2U;
}

void func_004790A0(s32, s32);
void func_004791C0(s32 arg0)
{
    func_004790A0(arg0, 0);
}

void func_004791E8(s32 arg0)
{
    func_004790A0(arg0, 1);
}

void func_00479210(s32 arg0)
{
    func_004790A0(arg0, 2);
}

void func_00479238(s32 arg0)
{
    func_004790A0(arg0, 3);
}

s32 *func_004799B8(s32, s32);
extern s32 data_006C3EAC;
s32 func_00479A30(s32 arg0)
{
    return *func_004799B8(arg0, data_006C3EAC);
}

s32 func_00479A68(s32 arg0)
{
    return *func_004799B8(arg0, data_006C3EAC);
}

s32 func_00479AA0(s32 arg0)
{
    return *func_004799B8(arg0, data_006C3EAC);
}

extern void * data_006C3E60;

/* Synthesized from m2c (0x0047A2C8) */
typedef struct UnkObj47A2C8_data_006C3E60
{
    char pad00[0x254];
    s32 mField254; /* 0x254 */
    char pad258[0x2CC4];
    s32 mField2F1C; /* 0x2F1C */
} UnkObj47A2C8_data_006C3E60;

s32 func_0047A2C8(void)
{
    s32 var_v0;

    var_v0 = 1;
    if (((UnkObj47A2C8_data_006C3E60 *)data_006C3E60)->mField2F1C != 0)
    {
        var_v0 = ((UnkObj47A2C8_data_006C3E60 *)data_006C3E60)->mField254 == 1;
    }
    return var_v0;
}

/* Synthesized from m2c (0x0047A7D8) */
typedef struct UnkObj47A7D8_data_006C3E60
{
    char pad00[0x2F4C];
    s32 mField2F4C; /* 0x2F4C */
} UnkObj47A7D8_data_006C3E60;

s32 func_0047A7D8(void)
{
    s32 var_v0;

    var_v0 = ((UnkObj47A7D8_data_006C3E60 *)data_006C3E60)->mField2F4C;
    if (!(var_v0 & 0xF))
    {
        var_v0 = 2;
    }
    else if (var_v0 > 0)
    {
        ((UnkObj47A7D8_data_006C3E60 *)data_006C3E60)->mField2F4C = -1;
    }
    else
    {
        var_v0 = 2;
    }
    return var_v0;
}

/* Synthesized from m2c (0x0047A820) */
typedef struct UnkObj47A820_data_006C3E60
{
    char pad00[0x2F54];
    s32 mField2F54; /* 0x2F54 */
} UnkObj47A820_data_006C3E60;

s32 func_0047A820(s32 arg0)
{
    s32 var_v0;

    var_v0 = 0;
    if (arg0 == 0)
    {
        var_v0 = ((UnkObj47A820_data_006C3E60 *)data_006C3E60)->mField2F54;
    }
    return var_v0;
}

/* Synthesized from m2c (0x0047A8A0) */
typedef struct UnkObj47A8A0_data_006C3E60
{
    char pad00[0x306E];
    u16 mField306E; /* 0x306E */
} UnkObj47A8A0_data_006C3E60;

s32 func_0047A8A0(s32 arg0)
{
    s32 var_v0;

    if ((arg0 < 0) || (var_v0 = 1, ((arg0 < (s32) ((UnkObj47A8A0_data_006C3E60 *)data_006C3E60)->mField306E) == 0)))
    {
        var_v0 = 0;
    }
    return var_v0;
}

