#include "common/types.h"

// Functions of 0x003EC000..0x003EFFFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

s32 memAlloc(s32, s32); // 0x001079D8
void func_003EBE18();        // 0x003EBE18
void func_0040CBD8();        // 0x0040CBD8
extern s32 data_006B0A30;

void func_003EC010()
{
    data_006B0A30 = memAlloc(0x4C80, 1);
    func_0040CBD8();
    func_003EBE18();
}

extern s32 levelpads;

/* Synthesized from m2c (0x003EC4A0) */
typedef struct UnkObj3EC4A0
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
} UnkObj3EC4A0;
typedef struct UnkObj3EC4A0_temp_t3
{
    char pad00[0xC];
    f32 mField0C; /* 0x0C */
    f32 mField10; /* 0x10 */
    f32 mField14; /* 0x14 */
} UnkObj3EC4A0_temp_t3;

s32 func_003EC4A0(UnkObj3EC4A0 *arg0)
{
    f32 temp_f0;
    f32 temp_f0_2;
    f32 temp_f1;
    f32 temp_f2;
    f32 var_f6;
    s32 *var_t1;
    s32 var_t2;
    s32 var_v0;
    void *temp_t3;

    var_f6 = 3.4028235e+38f;
    var_v0 = 0;
    var_t1 = data_006B0A30 + 0x4BF0;
    var_t2 = 0;
    do
    {
        temp_t3 = (*var_t1 << 5) + levelpads;
        temp_f1 = ((UnkObj3EC4A0_temp_t3 *)temp_t3)->mField0C - arg0->mField00;
        temp_f2 = ((UnkObj3EC4A0_temp_t3 *)temp_t3)->mField10 - arg0->mField04;
        temp_f0 = ((UnkObj3EC4A0_temp_t3 *)temp_t3)->mField14 - arg0->mField08;
        temp_f0_2 = (temp_f1 * temp_f1) + (temp_f2 * temp_f2) + (temp_f0 * temp_f0);
        var_t1 = (s32 *)((u8 *)var_t1 + 4);
        if (temp_f0_2 < var_f6)
        {
            var_f6 = temp_f0_2;
            var_v0 = var_t2;
        }
        var_t2 += 1;
    } while (var_t2 < 0xD);
    return var_v0;
}

/* Synthesized from m2c (0x003ECBC0) */
typedef struct UnkObj3ECBC0_data_006B0A30
{
    char pad00[0x3E80];
    s32 mField3E80; /* 0x3E80 */
    s32 mField3E84; /* 0x3E84 */
} UnkObj3ECBC0_data_006B0A30;

void func_003ECBC0(void)
{
    f32 *var_t2;
    s32 var_t1;

    var_t1 = 0x1F3;
    var_t2 = data_006B0A30 + 0x18;
    do
    {
        *var_t2 = 3.4028235e+38f;
        var_t1 -= 1;
        var_t2 = (f32 *)((u8 *)var_t2 + 0x20);
    } while (var_t1 >= 0);
    ((UnkObj3ECBC0_data_006B0A30 *)data_006B0A30)->mField3E80 = 0x1F3;
    ((UnkObj3ECBC0_data_006B0A30 *)data_006B0A30)->mField3E84 = 0;
}

void *func_00286218(s32);

/* Synthesized from m2c (0x003EF838) */
typedef struct UnkObj3EF838_data_006B0A30
{
    char pad00[0x4A30];
    void *mField4A30; /* 0x4A30 */
    char pad4A34[0x40];
    void *mField4A74; /* 0x4A74 */
    char pad4A78[0x40];
    void *mField4AB8; /* 0x4AB8 */
    char pad4ABC[0x40];
    void *mField4AFC; /* 0x4AFC */
    char pad4B00[0x40];
    void *mField4B40; /* 0x4B40 */
    char pad4B44[0x40];
    void *mField4B84; /* 0x4B84 */
} UnkObj3EF838_data_006B0A30;
typedef struct UnkObj3EF838_temp_s0
{
    char pad00[0x4AB8];
    void *mField4AB8; /* 0x4AB8 */
} UnkObj3EF838_temp_s0;
typedef struct UnkObj3EF838_temp_s0_2
{
    char pad00[0x4AFC];
    void *mField4AFC; /* 0x4AFC */
} UnkObj3EF838_temp_s0_2;
typedef struct UnkObj3EF838_temp_s0_3
{
    char pad00[0x4B40];
    void *mField4B40; /* 0x4B40 */
} UnkObj3EF838_temp_s0_3;
typedef struct UnkObj3EF838_temp_s0_4
{
    char pad00[0x4B84];
    void *mField4B84; /* 0x4B84 */
} UnkObj3EF838_temp_s0_4;
typedef struct UnkObj3EF838_temp_t1
{
    char pad00[0x28];
    s32 mField28; /* 0x28 */
} UnkObj3EF838_temp_t1;
typedef struct UnkObj3EF838_temp_t1_2
{
    char pad00[0x28];
    s32 mField28; /* 0x28 */
} UnkObj3EF838_temp_t1_2;
typedef struct UnkObj3EF838_temp_t1_3
{
    char pad00[0x28];
    s32 mField28; /* 0x28 */
} UnkObj3EF838_temp_t1_3;
typedef struct UnkObj3EF838_temp_t1_4
{
    char pad00[0x28];
    s32 mField28; /* 0x28 */
} UnkObj3EF838_temp_t1_4;
typedef struct UnkObj3EF838_temp_t1_5
{
    char pad00[0x28];
    s32 mField28; /* 0x28 */
} UnkObj3EF838_temp_t1_5;
typedef struct UnkObj3EF838_temp_t1_6
{
    char pad00[0x28];
    s32 mField28; /* 0x28 */
} UnkObj3EF838_temp_t1_6;
typedef struct UnkObj3EF838_var_s0
{
    char pad00[0x4A30];
    void *mField4A30; /* 0x4A30 */
    char pad4A34[0x40];
    void *mField4A74; /* 0x4A74 */
} UnkObj3EF838_var_s0;

void func_003EF838(void)
{
    void *temp_s0;
    void *temp_s0_2;
    void *temp_s0_3;
    void *temp_s0_4;
    void *temp_t1;
    void *temp_t1_2;
    void *temp_t1_3;
    void *temp_t1_4;
    void *temp_t1_5;
    void *temp_t1_6;

    if (((UnkObj3EF838_var_s0 *)data_006B0A30)->mField4A30 == ((void *)0))
    {
        ((UnkObj3EF838_var_s0 *)data_006B0A30)->mField4A30 = func_00286218(0x52414730);
        temp_t1 = ((UnkObj3EF838_data_006B0A30 *)data_006B0A30)->mField4A30;
        if (temp_t1 != ((void *)0))
        {
            ((UnkObj3EF838_temp_t1 *)temp_t1)->mField28 = (s32) (((UnkObj3EF838_temp_t1 *)temp_t1)->mField28 & ~1);
        }
    }
    if (((UnkObj3EF838_var_s0 *)data_006B0A30)->mField4A74 == ((void *)0))
    {
        ((UnkObj3EF838_var_s0 *)data_006B0A30)->mField4A74 = func_00286218(0x52414731);
        temp_t1_2 = ((UnkObj3EF838_data_006B0A30 *)data_006B0A30)->mField4A74;
        if (temp_t1_2 != ((void *)0))
        {
            ((UnkObj3EF838_temp_t1_2 *)temp_t1_2)->mField28 = (s32) (((UnkObj3EF838_temp_t1_2 *)temp_t1_2)->mField28 & ~1);
        }
    }
    temp_s0 = data_006B0A30;
    if (((UnkObj3EF838_temp_s0 *)temp_s0)->mField4AB8 == ((void *)0))
    {
        ((UnkObj3EF838_temp_s0 *)temp_s0)->mField4AB8 = func_00286218(0x52414732);
        temp_t1_3 = ((UnkObj3EF838_data_006B0A30 *)data_006B0A30)->mField4AB8;
        if (temp_t1_3 != ((void *)0))
        {
            ((UnkObj3EF838_temp_t1_3 *)temp_t1_3)->mField28 = (s32) (((UnkObj3EF838_temp_t1_3 *)temp_t1_3)->mField28 & ~1);
        }
    }
    temp_s0_2 = data_006B0A30;
    if (((UnkObj3EF838_temp_s0_2 *)temp_s0_2)->mField4AFC == ((void *)0))
    {
        ((UnkObj3EF838_temp_s0_2 *)temp_s0_2)->mField4AFC = func_00286218(0x52414733);
        temp_t1_4 = ((UnkObj3EF838_data_006B0A30 *)data_006B0A30)->mField4AFC;
        if (temp_t1_4 != ((void *)0))
        {
            ((UnkObj3EF838_temp_t1_4 *)temp_t1_4)->mField28 = (s32) (((UnkObj3EF838_temp_t1_4 *)temp_t1_4)->mField28 & ~1);
        }
    }
    temp_s0_3 = data_006B0A30;
    if (((UnkObj3EF838_temp_s0_3 *)temp_s0_3)->mField4B40 == ((void *)0))
    {
        ((UnkObj3EF838_temp_s0_3 *)temp_s0_3)->mField4B40 = func_00286218(0x52414734);
        temp_t1_5 = ((UnkObj3EF838_data_006B0A30 *)data_006B0A30)->mField4B40;
        if (temp_t1_5 != ((void *)0))
        {
            ((UnkObj3EF838_temp_t1_5 *)temp_t1_5)->mField28 = (s32) (((UnkObj3EF838_temp_t1_5 *)temp_t1_5)->mField28 & ~1);
        }
    }
    temp_s0_4 = data_006B0A30;
    if (((UnkObj3EF838_temp_s0_4 *)temp_s0_4)->mField4B84 == ((void *)0))
    {
        ((UnkObj3EF838_temp_s0_4 *)temp_s0_4)->mField4B84 = func_00286218(0x52414735);
        temp_t1_6 = ((UnkObj3EF838_data_006B0A30 *)data_006B0A30)->mField4B84;
        if (temp_t1_6 != ((void *)0))
        {
            ((UnkObj3EF838_temp_t1_6 *)temp_t1_6)->mField28 = (s32) (((UnkObj3EF838_temp_t1_6 *)temp_t1_6)->mField28 & ~1);
        }
    }
}

u32 func_00277E40();

/* Synthesized from m2c (0x003ED328) */
typedef struct UnkObj3ED328_arg1
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
} UnkObj3ED328_arg1;
typedef struct UnkObj3ED328_temp_a3
{
    char pad00[0x64];
    f32 mField64; /* 0x64 */
    f32 mField68; /* 0x68 */
    f32 mField6C; /* 0x6C */
} UnkObj3ED328_temp_a3;

void func_003ED328(s32 arg0, UnkObj3ED328_arg1 *arg1, s32 arg2, s32 arg3)
{
    f32 temp_f2;
    f32 var_f0;
    u32 temp_v0;
    void *temp_a3;

    temp_v0 = func_00277E40();
    var_f0 = (f32) (u32) temp_v0;
    temp_a3 = (*(void **)((u8 *)(((arg3 * 0x44) + data_006B0A30)) + 0x4A30));
    temp_f2 = (var_f0 * 2.3283064e-10f * 0.2f) - 0.1f;
    if (temp_a3 != ((void *)0))
    {
        arg1->mField00 = (f32) (((UnkObj3ED328_temp_a3 *)temp_a3)->mField64 + temp_f2);
        arg1->mField04 = (f32) (((UnkObj3ED328_temp_a3 *)temp_a3)->mField68 + temp_f2);
        arg1->mField08 = (f32) (((UnkObj3ED328_temp_a3 *)temp_a3)->mField6C + temp_f2);
    }
}

/* Synthesized from m2c (0x003ECAC8) */
typedef struct UnkObj3ECAC8
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
} UnkObj3ECAC8;
typedef struct UnkObj3ECAC8_arg1
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
} UnkObj3ECAC8_arg1;
typedef struct UnkObj3ECAC8_data_006B0A30
{
    char pad00[0x3E80];
    s32 mField3E80; /* 0x3E80 */
} UnkObj3ECAC8_data_006B0A30;
typedef struct UnkObj3ECAC8_temp_t2
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
    f32 mField0C; /* 0x0C */
    f32 mField10; /* 0x10 */
    f32 mField14; /* 0x14 */
    s32 mField18; /* 0x18 */
    s32 mField1C; /* 0x1C */
} UnkObj3ECAC8_temp_t2;
typedef struct UnkObj3ECAC8_elem
{
    char pad00[0x18];
    f32 mField18; /* 0x18 */
} UnkObj3ECAC8_elem;

void func_003ECAC8(UnkObj3ECAC8 *arg0, UnkObj3ECAC8_arg1 *arg1, s32 arg2, s32 arg3)
{
    s32 temp_hi;
    s32 temp_t3;
    void *temp_t2;

    if (arg2 != 0)
    {
        temp_hi = (s32) (((UnkObj3ECAC8_data_006B0A30 *)data_006B0A30)->mField3E80 + 1) % 500;
        ((UnkObj3ECAC8_data_006B0A30 *)data_006B0A30)->mField3E80 = temp_hi;
        temp_t2 = (temp_hi << 5) + data_006B0A30;
        ((UnkObj3ECAC8_temp_t2 *)temp_t2)->mField00 = (f32) arg0->mField00;
        ((UnkObj3ECAC8_temp_t2 *)temp_t2)->mField1C = arg3;
        ((UnkObj3ECAC8_temp_t2 *)temp_t2)->mField04 = (f32) arg0->mField04;
        ((UnkObj3ECAC8_temp_t2 *)temp_t2)->mField08 = (f32) arg0->mField08;
        ((UnkObj3ECAC8_temp_t2 *)temp_t2)->mField0C = (f32) arg1->mField00;
        ((UnkObj3ECAC8_temp_t2 *)temp_t2)->mField10 = (f32) arg1->mField04;
        ((UnkObj3ECAC8_temp_t2 *)temp_t2)->mField14 = (f32) arg1->mField08;
        *(f32 *)&((UnkObj3ECAC8_temp_t2 *)temp_t2)->mField18 = 0.0f;
        ((UnkObj3ECAC8_elem *)(u8 *)(((((s32) (temp_hi + 1) % 500) << 5) + data_006B0A30)))->mField18 = (f32) 3.4028235e+38f;
    }
    else
    {
        temp_t3 = ((UnkObj3ECAC8_data_006B0A30 *)data_006B0A30)->mField3E80;
        if (((UnkObj3ECAC8_elem *)(u8 *)(((temp_t3 << 5) + data_006B0A30)))->mField18 != 3.4028235e+38f)
        {
            ((UnkObj3ECAC8_data_006B0A30 *)data_006B0A30)->mField3E80 = (s32) ((s32) (temp_t3 + 1) % 500);
        }
    }
}

/* Synthesized from m2c (0x003EFC88) */
typedef struct UnkObj3EFC88
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
} UnkObj3EFC88;
typedef struct UnkObj3EFC88_arg1
{
    s32 mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
} UnkObj3EFC88_arg1;
typedef struct UnkObj3EFC88_temp_t3
{
    char pad00[0xC];
    f32 mField0C; /* 0x0C */
    f32 mField10; /* 0x10 */
    f32 mField14; /* 0x14 */
} UnkObj3EFC88_temp_t3;

void func_003EFC88(UnkObj3EFC88 *arg0, UnkObj3EFC88_arg1 *arg1)
{
    f32 temp_f0;
    f32 temp_f0_2;
    f32 temp_f1;
    f32 temp_f2;
    f32 var_f6;
    s32 *var_t1;
    s32 var_t2;
    void *temp_t3;

    arg1->mField00 = -1;
    arg1->mField04 = -1;
    var_f6 = 3.4028235e+38f;
    var_t1 = ((s32)*(void **)&data_006B0A30) + 0x4BF0;
    var_t2 = 0;
    do
    {
        temp_t3 = (*var_t1 << 5) + ((s32)*(void **)&levelpads);
        temp_f1 = ((UnkObj3EFC88_temp_t3 *)temp_t3)->mField0C - arg0->mField00;
        temp_f2 = ((UnkObj3EFC88_temp_t3 *)temp_t3)->mField10 - arg0->mField04;
        temp_f0 = ((UnkObj3EFC88_temp_t3 *)temp_t3)->mField14 - arg0->mField08;
        temp_f0_2 = (temp_f1 * temp_f1) + (temp_f2 * temp_f2) + (temp_f0 * temp_f0);
        var_t1 += 1;
        if (temp_f0_2 < var_f6)
        {
            var_f6 = temp_f0_2;
            arg1->mField04 = (s32) arg1->mField00;
            arg1->mField00 = var_t2;
        }
        var_t2 += 1;
    } while (var_t2 < 0xD);
}
