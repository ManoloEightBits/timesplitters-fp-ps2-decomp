#include "common/types.h"

// Functions of 0x00310000..0x00313FFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

extern s32 data_00688430;

void func_00310610()
{
    data_00688430 = 1;
}

extern void * data_008275F0;

/* Synthesized from m2c (0x00313258) */
typedef struct UnkObj313258_data_008275F0
{
    char pad00[0x20];
    s32 mField20; /* 0x20 */
} UnkObj313258_data_008275F0;

void func_00313258(void)
{
    if (((UnkObj313258_data_008275F0 *)data_008275F0)->mField20 == 1)
    {
        ((UnkObj313258_data_008275F0 *)data_008275F0)->mField20 = 2;
    }
}

extern s32 data_00688428;

/* Synthesized from m2c (0x00310638) */
typedef struct UnkObj310638
{
    char pad00[0x60];
    s32 mField60; /* 0x60 */
} UnkObj310638;
typedef struct UnkObj310638_elem
{
    char pad00[0x24];
    s32 mField24; /* 0x24 */
} UnkObj310638_elem;

void func_00310638(UnkObj310638 *arg0)
{
    {
        UnkObj310638_elem *elem0 = (UnkObj310638_elem *)(data_00688428 + (arg0->mField60 * 0x450) + 0x6D131CB0);

        elem0->mField24 = 4;
    }
}

extern s32 data_0068A0A0;

/* Synthesized from m2c (0x00313050) */
typedef struct UnkObj313050_elem
{
    s32 mField00; /* 0x00 */
    char pad04[0xC];
    f32 mField10; /* 0x10 */
} UnkObj313050_elem;

void func_00313050(void)
{
    if (((UnkObj313050_elem *)(u8 *)(&data_0068A0A0))->mField00 != 1)
    {
        ((UnkObj313050_elem *)(u8 *)(&data_0068A0A0))->mField00 = 1;
        ((UnkObj313050_elem *)(u8 *)(&data_0068A0A0))->mField10 = (f32) 0.1f;
    }
}

/* Synthesized from m2c (0x00310220) */
typedef struct UnkObj310220
{
    char pad00[0x44C];
    s32 mField44C; /* 0x44C */
} UnkObj310220;
typedef struct UnkObj310220_arg1
{
    char pad00[0x4];
    void *mField04; /* 0x04 */
} UnkObj310220_arg1;
typedef struct UnkObj310220_temp_t1
{
    char pad00[0x34];
    f32 mField34; /* 0x34 */
    char pad38[0x1BC];
    f32 mField1F4; /* 0x1F4 */
} UnkObj310220_temp_t1;

f32 func_00310220(UnkObj310220 *arg0, UnkObj310220_arg1 *arg1)
{
    f32 var_f0;
    void *temp_t1;

    temp_t1 = (*(void **)((u8 *)(arg1->mField04) + 0x10));
    var_f0 = ((UnkObj310220_temp_t1 *)temp_t1)->mField1F4;
    if (arg0->mField44C == 2)
    {
        var_f0 = ((UnkObj310220_temp_t1 *)temp_t1)->mField34 + 4.0f;
    }
    return var_f0;
}

/* Synthesized from m2c (0x00312FC8) */
typedef struct UnkObj312FC8_elem
{
    s32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
    f32 mField0C; /* 0x0C */
    f32 mField10; /* 0x10 */
    f32 mField14; /* 0x14 */
    f32 mField18; /* 0x18 */
} UnkObj312FC8_elem;

void func_00312FC8(void)
{
    ((UnkObj312FC8_elem *)(u8 *)(&data_0068A0A0))->mField04 = 48.0f;
    ((UnkObj312FC8_elem *)(u8 *)(&data_0068A0A0))->mField08 = 6.0f;
    ((UnkObj312FC8_elem *)(u8 *)(&data_0068A0A0))->mField0C = 9.2f;
    ((UnkObj312FC8_elem *)(u8 *)(&data_0068A0A0))->mField10 = 0.1f;
    ((UnkObj312FC8_elem *)(u8 *)(&data_0068A0A0))->mField14 = 2.7925267f;
    ((UnkObj312FC8_elem *)(u8 *)(&data_0068A0A0))->mField00 = 0;
    ((UnkObj312FC8_elem *)(u8 *)(&data_0068A0A0))->mField18 = 3.8397243f;
}

s32 func_00277E40();
s32 func_00522930(s32);

/* Synthesized from m2c (0x00313E48) */
typedef struct UnkObj313E48_arg1
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
} UnkObj313E48_arg1;
typedef struct UnkObj313E48_arg2
{
    char pad00[0x4];
    f32 mField04; /* 0x04 */
} UnkObj313E48_arg2;

void func_00313E48(s32 arg0, UnkObj313E48_arg1 *arg1, UnkObj313E48_arg2 *arg2)
{
    f32 temp_f0;
    f32 temp_f1;
    f32 temp_f20;
    f32 temp_f20_2;
    f32 temp_f21;
    f32 var_f1;
    f32 var_f1_2;
    f32 var_f1_3;
    f32 var_f1_4;
    s32 temp_v0;
    s32 temp_v0_2;
    s32 temp_v0_3;
    s32 temp_v0_4;

    temp_v0 = func_00277E40();
    var_f1 = (f32) (u32) temp_v0;
    temp_f20 = (var_f1 * 2.3283064e-10f) - 0.5f;
    temp_v0_2 = func_00277E40();
    var_f1_2 = (f32) (u32) temp_v0_2;
    arg1->mField00 = (f32) (temp_f20 * ((var_f1_2 * 2.3283064e-10f) - 0.5f) * 8.0f);
    temp_v0_3 = func_00277E40();
    var_f1_3 = (f32) (u32) temp_v0_3;
    temp_f20_2 = (var_f1_3 * 2.3283064e-10f) - 0.5f;
    temp_v0_4 = func_00277E40();
    var_f1_4 = (f32) (u32) temp_v0_4;
    temp_f21 = 6.0f;
    arg1->mField08 = (f32) ((temp_f20_2 * ((var_f1_4 * 2.3283064e-10f) - 0.5f) * 8.0f) + temp_f21);
    if (!(func_00522930(arg0) != 0))
    {
        temp_f1 = arg1->mField00;
        temp_f0 = arg1->mField08 - temp_f21;
        arg1->mField04 = (f32) (arg2->mField04 - (((temp_f1 * temp_f1) + (temp_f0 * temp_f0)) * 0.25f));
    }
    else
    {
        arg1->mField04 = (f32) arg2->mField04;
    }
    return;
}

extern s32 data_00628F80;
extern s32 data_0066EBA8;
f32 func_00278288(f32);

/* Synthesized from m2c (0x00313A08) */
typedef struct UnkObj313A08_arg1
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
} UnkObj313A08_arg1;
typedef struct UnkObj313A08_arg2
{
    char pad00[0x4];
    f32 mField04; /* 0x04 */
} UnkObj313A08_arg2;
typedef struct UnkObj313A08_data_008275F0
{
    char pad00[0x8];
    f32 mField08; /* 0x08 */
    f32 mField0C; /* 0x0C */
    f32 mField10; /* 0x10 */
    f32 mField14; /* 0x14 */
    f32 mField18; /* 0x18 */
    f32 mField1C; /* 0x1C */
    s32 mField20; /* 0x20 */
    f32 mField24; /* 0x24 */
} UnkObj313A08_data_008275F0;

typedef struct UnkObj313A08_vec
{
    f32 x;
    f32 y;
    f32 z;
} UnkObj313A08_vec;

void func_00313A08(s32 arg0, UnkObj313A08_arg1 *arg1, UnkObj313A08_arg2 *arg2)
{
    UnkObj313A08_vec vec0;
    f32 temp_f21;
    f32 var_f12;
    f32 var_f1;
    f32 var_f20;
    s32 temp_v0;
    s32 temp_v0_2;

    if (((UnkObj313A08_data_008275F0 *)data_008275F0)->mField20 == 1)
    {
        temp_v0 = func_00277E40();
        var_f1 = (f32) (u32) temp_v0;
        var_f20 = var_f1 * 2.3283064e-10f * ((UnkObj313A08_data_008275F0 *)data_008275F0)->mField24;
    }
    else
    {
        temp_v0_2 = func_00277E40();
        var_f12 = (f32) (u32) temp_v0_2;
        var_f20 = var_f12 * 2.3283064e-10f;
    }
    temp_f21 = (f32) data_00628F80 * (1.0f / (f32) data_0066EBA8);
    vec0.x = ((UnkObj313A08_data_008275F0 *)data_008275F0)->mField14 - ((UnkObj313A08_data_008275F0 *)data_008275F0)->mField08;
    vec0.y = ((UnkObj313A08_data_008275F0 *)data_008275F0)->mField18 - ((UnkObj313A08_data_008275F0 *)data_008275F0)->mField0C;
    vec0.z = ((UnkObj313A08_data_008275F0 *)data_008275F0)->mField1C - ((UnkObj313A08_data_008275F0 *)data_008275F0)->mField10;
    arg1->mField00 = (f32) (((UnkObj313A08_data_008275F0 *)data_008275F0)->mField08 + (vec0.x * var_f20));
    arg1->mField04 = (f32) (((UnkObj313A08_data_008275F0 *)data_008275F0)->mField0C + (vec0.y * var_f20));
    arg1->mField08 = (f32) (((UnkObj313A08_data_008275F0 *)data_008275F0)->mField10 + (vec0.z * var_f20));
    if (func_00522930(arg0) == 0)
    {
        arg1->mField04 = (f32) (arg2->mField04 - ((func_00278288(((var_f20 * 6.2831855f) + temp_f21) - 1.5707964f) + 1.0f) * 0.5f * 0.5f));
    }
    else
    {
        arg1->mField04 = (f32) (arg2->mField04 + 0.02f);
    }
    if (((UnkObj313A08_data_008275F0 *)data_008275F0)->mField20 == 2)
    {
        arg1->mField04 = (f32) (arg1->mField04 - (1.0f - ((UnkObj313A08_data_008275F0 *)data_008275F0)->mField24));
    }
    return;
}
