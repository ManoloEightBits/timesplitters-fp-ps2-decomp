#include "common/types.h"

// Functions of 0x00174000..0x00177FFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

s32 func_00175AC8(s32, s32); // 0x00175AC8
extern s32 data_006460CC;

void func_00174590()
{
}

void func_001752F8(s32 arg0)
{
    data_006460CC = arg0;
}

s32 func_00175C08(s32 arg0, s32 arg1, s32 arg2)
{
    s32 var_v0;

    var_v0 = -1;
    if (arg0 >= 0)
    {
        var_v0 = func_00175AC8(arg1 + (arg0 * 0x30), arg2);
    }
    return var_v0;
}

s32 func_001759A8(s32);

/* Synthesized from m2c (0x00175B18) */
typedef struct UnkObj175B18
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
    char pad08[0x14];
    s32 mField1C; /* 0x1C */
} UnkObj175B18;

s32 func_00175B18(UnkObj175B18 *arg0)
{
    s32 var_v0;

    var_v0 = -1;
    if (arg0 != ((void *)0))
    {
        if (!(arg0->mField1C & 0x10))
        {
            var_v0 = arg0->mField04;
        }
        else
        {
            var_v0 = func_001759A8(arg0->mField04);
        }
    }
    return var_v0;
}

/* Synthesized from m2c (0x00175B68) */
typedef struct UnkObj175B68
{
    char pad00[0x8];
    s32 mField08; /* 0x08 */
    char pad0C[0x10];
    s32 mField1C; /* 0x1C */
} UnkObj175B68;

s32 func_00175B68(UnkObj175B68 *arg0)
{
    s32 var_v0;

    var_v0 = -1;
    if (arg0 != ((void *)0))
    {
        if (!(arg0->mField1C & 0x20))
        {
            var_v0 = arg0->mField08;
        }
        else
        {
            var_v0 = func_001759A8(arg0->mField08);
        }
    }
    return var_v0;
}

/* Synthesized from m2c (0x00175BB8) */
typedef struct UnkObj175BB8
{
    char pad00[0xC];
    s32 mField0C; /* 0x0C */
    char pad10[0xC];
    s32 mField1C; /* 0x1C */
} UnkObj175BB8;

s32 func_00175BB8(UnkObj175BB8 *arg0)
{
    s32 var_v0;

    var_v0 = -1;
    if (arg0 != ((void *)0))
    {
        if (!(arg0->mField1C & 0x40))
        {
            var_v0 = arg0->mField0C;
        }
        else
        {
            var_v0 = func_001759A8(arg0->mField0C);
        }
    }
    return var_v0;
}

void func_001756D0(s32, void *, s32);
s32 func_001359C8(s32, s32);
s32 func_00135BE8(s32, s32, s32);
void *func_00138E78();

/* Synthesized from m2c (0x00175888) */
typedef struct UnkObj175888_temp_v0
{
    char pad00[0x10];
    s32 mField10; /* 0x10 */
} UnkObj175888_temp_v0;

void func_00175888(s32 arg0, s32 arg1)
{
    s32 var_v0;
    void *temp_v0;

    temp_v0 = func_00138E78();
    if (temp_v0 != ((void *)0))
    {
        var_v0 = ((UnkObj175888_temp_v0 *)temp_v0)->mField10;
    }
    else
    {
        var_v0 = func_001359C8(arg0, 0);
        if (var_v0 == 0)
        {
            var_v0 = func_00135BE8(arg0, 1, 0);
        }
    }
    func_001756D0(var_v0, temp_v0, arg1);
}

