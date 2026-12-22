#include "common/types.h"

// Functions of 0x002F8000..0x002FBFFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

s32 func_002F8040()
{
    return 0x2F;
}

s32 func_00277AB8();
void func_002EBBE8(void *, void *, s32);

/* Synthesized from m2c (0x002F9190) */
typedef struct UnkObj2F9190
{
    char pad00[0x60];
    s32 mField60; /* 0x60 */
} UnkObj2F9190;
typedef struct UnkObj2F9190_arg1
{
    char pad00[0x104];
    f32 mField104; /* 0x104 */
    f32 mField108; /* 0x108 */
} UnkObj2F9190_arg1;

void func_002F9190(UnkObj2F9190 *arg0, UnkObj2F9190_arg1 *arg1)
{
    if ((arg1->mField104 > 0.0f) && (func_00277AB8() == 0))
    {
        arg0->mField60 = 0;
        func_002EBBE8(arg0, arg1, 1);
        arg1->mField108 = 0.0f;
    }
}

void func_00111F70(s32);
s32 func_00277E40();
void func_002F0F50(s32, s32, s32);

/* Synthesized from m2c (0x002F9D80) */
typedef struct UnkObj2F9D80_arg1
{
    char pad00[0xE8];
    s32 mFieldE8; /* 0xE8 */
} UnkObj2F9D80_arg1;

s32 func_002F9D80(s32 arg0, UnkObj2F9D80_arg1 *arg1, s32 arg2, s32 *arg3)
{
    switch (arg0)                                   /* irregular */
    {
    case 0:
        func_00111F70(0xCA3);
        func_00111F70(0xD58);
        func_00111F70(0xD59);
        func_00111F70(0xD5A);
        break;
    case 17:
        if (arg1->mFieldE8 == 0x15)
        {
            func_002F0F50((func_00277E40() & 1) + 0xCA4, arg2, 1);
        }
        break;
    case 4:
        *arg3 = 0xCA3;
        break;
    }
    return 0;
}

extern s32 data_00685DE0;
void func_00130C58(const char *);
void func_003008B0();

/* Synthesized from m2c (0x002FB198) */
void func_002FB198(void)
{
    func_00130C58("pak/anim/skelts3.pak");
    func_003008B0();
    data_00685DE0 = 1;
}

void func_002F0FE0(s32, void *, s32, f32);
void func_002F70F8(void *, s32, s32, s32, f32);

/* Synthesized from m2c (0x002F9CA8) */
typedef struct UnkObj2F9CA8_arg1
{
    char pad00[0xE8];
    s32 mFieldE8; /* 0xE8 */
} UnkObj2F9CA8_arg1;
typedef struct UnkObj2F9CA8_arg2
{
    char pad00[0xE8];
    s32 mFieldE8; /* 0xE8 */
} UnkObj2F9CA8_arg2;

s32 func_002F9CA8(s32 arg0, UnkObj2F9CA8_arg1 *arg1, UnkObj2F9CA8_arg2 *arg2, s32 *arg3)
{
    s32 var_v0;

    switch (arg0)                                   /* irregular */
    {
    default:
block_5:
        var_v0 = 0;
        break;
    case 0:
        func_00111F70(0xC63);
        func_00111F70(0xC62);
        goto block_5;
    case 21:
        func_002F70F8(arg2, 0xC62, 0xC63, arg2->mFieldE8, 1.0f);
        goto block_5;
    case 17:
        if (arg1->mFieldE8 == 0x15)
        {
            func_002F0FE0(0xCBB, arg2, 1, 0.1f);
        }
        goto block_5;
    case 16:
        var_v0 = 1;
        *arg3 = 6;
        break;
    }
    return var_v0;
}

void func_00160E20(s32);

/* Synthesized from m2c (0x002F9970) */
typedef struct UnkObj2F9970_arg1
{
    char pad00[0xE8];
    s32 mFieldE8; /* 0xE8 */
} UnkObj2F9970_arg1;

s32 func_002F9970(s32 arg0, UnkObj2F9970_arg1 *arg1, s32 arg2)
{
    s32 temp_a1;

    switch (arg0)
    {
    case 0:
        func_00111F70(0xCA6);
        func_00160E20(0xCF);
        break;
    case 17:
        temp_a1 = arg1->mFieldE8;
        if (temp_a1 != 9)
        {
            if (temp_a1 == 0x15)
            {
                func_002F0F50(0xCBB, arg2, 1);
            }
        }
        else
        {
            func_002F0FE0(0xCA6, arg2, 1, 0.45f);
        }
        break;
    }
    return 0;
}

void func_002E51F8();

/* Synthesized from m2c (0x002FAF40) */
void func_002FAF40(s32 arg0, s32 arg1)
{
    func_002E51F8(arg0, 7, arg1);
    func_002E51F8(arg0, 8, arg1);
    func_002E51F8(arg0, 9, arg1);
    return;
}
