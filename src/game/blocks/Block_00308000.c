#include "common/types.h"

// Functions of 0x00308000..0x0030BFFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

extern s32 data_00687670;
extern s32 data_008275E0;
extern s32 data_008275E4;

void func_00308F88()
{
}

s32 func_003099E8()
{
    return 0;
}

s32 func_00309A08()
{
    return 0;
}

void func_00309A28()
{
}

s32 func_00309AC0()
{
    return (u32) (data_00687670 - 0x65) < 2U;
}

void func_00309AF0()
{
    data_008275E0 = 0;
    data_008275E4 = 0;
}

extern s32 data_0066EBAC;
extern s32 data_0066EBB0;
s32 func_0013B340();
void func_001982D0();
void func_001C6100();
void func_0022F950();
void func_002611F8();
void func_002D0BF8(s32, s32, s32, s32);
void func_004E5EB0();

/* Synthesized from m2c (0x00308860) */
void func_00308860(void)
{
    if (func_0013B340() != 0)
    {
        func_002D0BF8(0, 0, data_0066EBAC, data_0066EBB0);
        func_0022F950();
        func_004E5EB0();
        func_001982D0();
        func_002611F8();
        func_001C6100();
    }
    return;
}

void func_00328B68();

/* Synthesized from m2c (0x00309990) */
void func_00309990(s32 arg0)
{
    if ((data_00687670 == 0xB) && (arg0 == 2))
    {
        func_00328B68(arg0, 1);
    }
}

void func_0035C0A8();
void *func_00183250();

/* Synthesized from m2c (0x00309828) */
typedef struct UnkObj309828_temp_v0
{
    char pad00[0xC];
    u32 mField0C; /* 0x0C */
} UnkObj309828_temp_v0;
typedef struct UnkObj309828_temp_v0_3
{
    char pad00[0xC];
    s32 mField0C; /* 0x0C */
} UnkObj309828_temp_v0_3;

void func_00309828(s32 arg0)
{
    void *o;
    u32 id;

    switch (data_00687670)
    {
    case 11:
        if (arg0 == 0)
        {
            func_00328B68(0, 0);
            func_00328B68(2, 0);
            func_00328B68(1, 0);
        }
        break;
    case 34:
        o = func_00183250();
        if ((o != ((void *)0)) && (arg0 == 0) && ((id = ((UnkObj309828_temp_v0 *)o)->mField0C), ((id < 0x1A6U) || ((u32) (id - 0x39E) < 0x78U) || ((u32) (id - 0x464) < 0xC5U) || ((u32) (id - 0x6D9) < 0x33U) || ((u32) (id - 0x9DF) < 0xB7U))))
        {
            func_00328B68(0, 0);
            func_00328B68(2, 0);
            func_00328B68(1, 0);
        }
        break;
    case 33:
        o = func_00183250();
        if ((o != ((void *)0)) && (arg0 == 0) && ((id = ((UnkObj309828_temp_v0_3 *)o)->mField0C), (((u32) (id - 0x14B) < 0x5AU) || ((u32) (id - 0x2A9) < 0x5A0U))))
        {
            func_00328B68(0, 0);
            func_00328B68(2, 0);
            func_00328B68(1, 0);
        }
        break;
    case 17:
        if ("mine cart ride" != ((void *)0))
        {
            func_0035C0A8();
        }
        break;
    }
}
