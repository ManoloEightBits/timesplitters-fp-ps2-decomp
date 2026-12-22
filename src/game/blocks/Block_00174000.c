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

/* Synthesized from m2c (0x00174610) */
typedef struct UnkObj174610
{
    u32 mField00; /* 0x00 */
    u32 mField04; /* 0x04 */
    u32 mField08; /* 0x08 */
    u32 mField0C; /* 0x0C */
    u32 mField10; /* 0x10 */
} UnkObj174610;

s32 func_00174610(UnkObj174610 *arg0, u32 arg1)
{
    s32 var_v0;
    u32 temp_t2;
    u32 temp_t2_2;
    u32 temp_t2_3;
    u32 temp_t2_4;
    u32 temp_t3;
    u32 var_t1;

    var_t1 = arg0->mField00;
    if (var_t1 < arg1)
    {
        temp_t3 = (var_t1 == 0) ? 0U : (var_t1 + arg1);
        arg0->mField00 = temp_t3;
        var_t1 = temp_t3;
    }
    temp_t2 = arg0->mField04;
    if (temp_t2 < arg1)
    {
        arg0->mField04 = (u32) ((temp_t2 == 0) ? 0U : (temp_t2 + arg1));
    }
    temp_t2_2 = arg0->mField08;
    if (temp_t2_2 < arg1)
    {
        arg0->mField08 = (u32) ((temp_t2_2 == 0) ? 0U : (temp_t2_2 + arg1));
    }
    temp_t2_3 = arg0->mField0C;
    if (temp_t2_3 < arg1)
    {
        arg0->mField0C = (u32) ((temp_t2_3 == 0) ? 0U : (temp_t2_3 + arg1));
    }
    temp_t2_4 = arg0->mField10;
    if (temp_t2_4 < arg1)
    {
        arg0->mField10 = (u32) ((temp_t2_4 == 0) ? 0U : (temp_t2_4 + arg1));
    }
    var_v0 = 0;
    if ((var_t1 != 0) || (arg0->mField04 != 0) || (arg0->mField08 != 0) || (arg0->mField0C != 0) || (arg0->mField10 != 0))
    {
        var_v0 = 1;
    }
    return var_v0;
}

void func_001274B8();
void func_001278D8();
void func_0018C060(void *, s32, s32);
void func_00177890(s32, s32, s32);

/* Synthesized from m2c (0x001777E0) */
typedef struct UnkObj1777E0
{
    void *mField00; /* 0x00 */
    char pad04[0xC0];
    s32 mFieldC4; /* 0xC4 */
    char padC8[0xD8];
    s32 mField1A0; /* 0x1A0 */
} UnkObj1777E0;
typedef struct UnkObj1777E0_temp_t2
{
    char pad00[0x15C];
    s32 mField15C; /* 0x15C */
} UnkObj1777E0_temp_t2;

void func_001777E0(UnkObj1777E0 *arg0, s32 arg1)
{
    s32 temp_a1;
    void *temp_t2;

    func_00177890(((u8 *)arg0) + 0xD0, ((u8 *)arg0) + 0x128, arg1);
    arg0->mFieldC4 = 0;
    arg0->mField1A0 = 0;
    if ((arg1 == 1) && ((temp_t2 = arg0->mField00, temp_a1 = ((UnkObj1777E0_temp_t2 *)temp_t2)->mField15C, (temp_a1 == func_001278D8)) || (temp_a1 == func_001274B8)))
    {
        func_0018C060(temp_t2, 2, 0);
    }
}
