#include "common/types.h"
#include "game/unk_006C3E60.h"

// Functions of 0x004C8000..0x004CBFFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

s32 memAlloc(s32, s32); // 0x001079D8
s32 func_004CBD18(s32);      // 0x004CBD18
void func_005D7F08();        // 0x005D7F08
extern s32 data_00831170;
extern s32 data_00831174;
extern s32 data_00831178;
extern s32 data_0083117C;
extern s32 data_00831184;
extern s32 data_00831188;

void *func_004CB260()
{
    return &data_00831188;
}

s32 func_004CB2E8()
{
    return data_00831170;
}

void func_004CB310()
{
    s32 temp_v0;

    temp_v0 = memAlloc(0x10000, 2);
    data_00831174 = temp_v0;
    func_005D7F08(temp_v0, 0, 0x10000);
    data_00831178 = 0;
    data_0083117C = 0;
    data_00831184 = 0;
}

void func_004CB370()
{
}

s32 func_004CBD18(s32 arg0)
{
    return arg0 != 0;
}

void func_004CBD40()
{
    func_004CBD18(data_00831178);
}

void func_004CBD70()
{
    func_004CBD18(data_0083117C);
}

/* Synthesized from m2c (0x004CB788) */
typedef struct UnkObj4CB788_arg1
{
    char pad00[0x10];
    void *mField10; /* 0x10 */
} UnkObj4CB788_arg1;

void *func_004CB788(void *arg0, UnkObj4CB788_arg1 *arg1)
{
    void *var_v0;

    var_v0 = arg0;
    if (arg1 != ((void *)0))
    {
        arg1->mField10 = arg0;
        var_v0 = arg1;
    }
    return var_v0;
}

void func_004C96E8(s32 arg0)
{
    func_005D7F08(arg0, 0, 8);
}

/* Synthesized from m2c (0x004CB288) */
typedef struct UnkObj4CB288_data_00831178
{
    char pad00[0x8];
    s32 mField08; /* 0x08 */
} UnkObj4CB288_data_00831178;

s32 func_004CB288(void)
{
    s32 var_v0;

    var_v0 = 0;
    if (data_00831178 != ((void *)0))
    {
        var_v0 = ((UnkObj4CB288_data_00831178 *)data_00831178)->mField08;
    }
    return var_v0;
}

/* Synthesized from m2c (0x004CB2B8) */
typedef struct UnkObj4CB2B8_data_0083117C
{
    char pad00[0x8];
    s32 mField08; /* 0x08 */
} UnkObj4CB2B8_data_0083117C;

s32 func_004CB2B8(void)
{
    s32 var_v0;

    var_v0 = 0;
    if (data_0083117C != ((void *)0))
    {
        var_v0 = ((UnkObj4CB2B8_data_0083117C *)data_0083117C)->mField08;
    }
    return var_v0;
}

/* Synthesized from m2c (0x004CB738) */
typedef struct UnkObj4CB738
{
    char pad00[0x10];
    void *mField10; /* 0x10 */
} UnkObj4CB738;
typedef struct UnkObj4CB738_var_t2
{
    char pad00[0x10];
    void *mField10; /* 0x10 */
} UnkObj4CB738_var_t2;

void *func_004CB738(UnkObj4CB738 *arg0)
{
    void *temp_t3;
    void *var_a0;
    void *var_t2;
    void *var_v0;

    var_a0 = arg0;
    var_v0 = ((void *)0);
    if (var_a0 != ((void *)0))
    {
        var_t2 = arg0->mField10;
        if (var_t2 != ((void *)0))
        {
            do
            {
                temp_t3 = ((UnkObj4CB738_var_t2 *)var_t2)->mField10;
                var_a0 = var_t2;
                var_t2 = temp_t3;
            } while (temp_t3 != ((void *)0));
        }
        var_v0 = var_a0;
    }
    return var_v0;
}

s32 func_0047A9C8(f32, f32, f32);
s32 func_00487770(void *);
void *func_0048E9C8(f32, f32, f32);
s32 func_004C5EA0(s32, s32);

/* Synthesized from m2c (0x004C88F0) */
typedef struct UnkObj4C88F0_arg1
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
} UnkObj4C88F0_arg1;
typedef struct UnkObj4C88F0_temp_v0
{
    char pad00[0x10];
    s32 mField10; /* 0x10 */
} UnkObj4C88F0_temp_v0;

s32 func_004C88F0(s32 arg0, UnkObj4C88F0_arg1 *arg1, f32 fparg0)
{
    f32 temp_f2;
    s32 temp_t2;
    s32 var_s2;
    s32 var_v0;
    void *temp_v0;

    temp_f2 = arg1->mField08;
    if (1.55f < (fparg0 - (temp_f2 * 5.0f)))
    {
        temp_v0 = func_0048E9C8(arg1->mField00, arg1->mField04, temp_f2 + 1.0f);
        if (temp_v0 != ((void *)0))
        {
            var_s2 = func_004C5EA0(((UnkObj4C88F0_temp_v0 *)temp_v0)->mField10, func_00487770(temp_v0));
        }
        else
        {
            var_s2 = 0;
        }
        temp_t2 = func_0047A9C8(arg1->mField00, arg1->mField04, arg1->mField08 + 1.0f);
        var_v0 = 1;
        if ((var_s2 == 0) && ((temp_v0 == ((void *)0)) || ((temp_t2 & 0x1040) != 0x1000)))
        {
            var_v0 = 0;
        }
    }
    else
    {
        var_v0 = 1;
    }
    return var_v0;
}

extern s32 data_006D15E0;

/* Synthesized from m2c (0x004C9F00) */
typedef struct UnkObj4C9F00_elem
{
    s32 mField00; /* 0x00 */
    char pad04[0x28];
    s32 mField2C; /* 0x2C */
} UnkObj4C9F00_elem;

void func_004C9F00(void)
{
    ((UnkObj4C9F00_elem *)(u8 *)(&data_006D15E0))->mField00 = 0;
    ((UnkObj4C9F00_elem *)(u8 *)(&data_006D15E0))->mField2C = 0;
}

/* Synthesized from m2c (0x004C96B0) */
typedef struct UnkObj4C96B0
{
    u16 mField00; /* 0x00 */
    u16 mField02; /* 0x02 */
} UnkObj4C96B0;

s32 func_004C96B0(UnkObj4C96B0 *arg0)
{
    s32 var_v0;

    var_v0 = 0;
    if ((u16) arg0->mField00 >= 0x3E9U)
    {
        {
            s32 value = ((u16) arg0->mField02 < 0x3E9U);

            var_v0 = value == 0;
        }
    }
    return var_v0;
}

void func_00489E80(s32, s32);
void func_004CB390(void);

/* Synthesized from m2c (0x004CB700) */
void func_004CB700(void)
{
    func_004CB390();
    func_00489E80(data_00831170, 1);
}

extern s32 data_008310F8;
extern s32 data_00831168;

/* Synthesized from m2c (0x004CA080) */
typedef struct UnkObj4CA080_var_t2
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
    f32 mField0C; /* 0x0C */
} UnkObj4CA080_var_t2;

s32 func_004CA080(f32 fparg0, f32 fparg1)
{
    s32 *var_t2;
    s32 temp_a7;
    s32 var_t1;
    s32 var_v0;

    temp_a7 = (!(data_006C3E60->mField200 == 0)) ? 5 : 3;
    if ((data_00831168 != 0) && (var_t1 = 0, (temp_a7 != 0)))
    {
        var_t2 = &data_008310F8;
loop_3:
        if (!(((UnkObj4CA080_var_t2 *)var_t2)->mField00 <= fparg0) || !(fparg0 <= ((UnkObj4CA080_var_t2 *)var_t2)->mField08) || !(((UnkObj4CA080_var_t2 *)var_t2)->mField04 <= fparg1) || (var_v0 = var_t1, !(fparg1 <= ((UnkObj4CA080_var_t2 *)var_t2)->mField0C)))
        {
            var_t1 += 1;
            var_t2 = (s32 *)((u8 *)var_t2 + 0x10);
            if (var_t1 >= temp_a7)
            {
                goto block_8;
            }
            goto loop_3;
        }
    }
    else
    {
block_8:
        var_v0 = -1;
    }
    return var_v0;
}

extern s32 * data_00831180;

/* Synthesized from m2c (0x004CB390) */
void func_004CB390(void)
{
    s32 *temp_v0;

    data_00831180 = memAlloc(0x1FFF0, 1);
    func_005D7F08(&data_00831188, 0, 0x200);
    temp_v0 = memAlloc(0x8000, 1);
    data_00831170 = temp_v0;
    func_005D7F08(temp_v0, 0, 0x8000);
    return;
}

/* Synthesized from m2c (0x004CB408) */
s32 func_004CB408(s32 arg0)
{
    s32 *temp_t1;
    s32 temp_t3;
    s32 temp_v0;
    s32 var_t0;
    s32 var_v0;

    temp_t1 = func_004CB738(data_00831178);
    temp_v0 = data_00831184 + arg0;
    var_t0 = 0;
    if (temp_v0 <= 0x10000)
    {
        if ((temp_t1 == NULL) || (temp_t3 = *temp_t1, ((temp_t3 < temp_v0) == 0)) || (var_v0 = 0, ((temp_t3 < data_00831184) != 0)))
        {
            var_t0 = 1;
            var_v0 = var_t0;
        }
    }
    else
    {
        var_v0 = var_t0;
    }
    return var_v0;
}

extern char data_006D1358;

/* Synthesized from m2c (0x004C9718) */
typedef struct UnkObj4C9718_temp_a0
{
    s32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
    f32 mField0C; /* 0x0C */
    f32 mField10; /* 0x10 */
    f32 mField14; /* 0x14 */
    f32 mField18; /* 0x18 */
    f32 mField1C; /* 0x1C */
    f32 mField20; /* 0x20 */
    char pad24[0x8];
    s32 mField2C; /* 0x2C */
    f32 mField30; /* 0x30 */
    char pad34[0x8];
    s32 mField3C; /* 0x3C */
    s32 mField40; /* 0x40 */
    s32 mField44; /* 0x44 */
} UnkObj4C9718_temp_a0;

void func_004C9718(s32 arg0, f32 fparg0, f32 fparg1, f32 fparg2, f32 fparg3, f32 fparg4, f32 fparg5, f32 fparg6, f32 fparg7)
{
    void *temp_a0;

    temp_a0 = (arg0 * 0x48) + &data_006D1358;
    ((UnkObj4C9718_temp_a0 *)temp_a0)->mField08 = fparg1;
    ((UnkObj4C9718_temp_a0 *)temp_a0)->mField0C = fparg2;
    ((UnkObj4C9718_temp_a0 *)temp_a0)->mField30 = (f32) 1.0f;
    ((UnkObj4C9718_temp_a0 *)temp_a0)->mField10 = fparg3;
    ((UnkObj4C9718_temp_a0 *)temp_a0)->mField14 = fparg4;
    ((UnkObj4C9718_temp_a0 *)temp_a0)->mField18 = fparg5;
    ((UnkObj4C9718_temp_a0 *)temp_a0)->mField1C = fparg6;
    ((UnkObj4C9718_temp_a0 *)temp_a0)->mField20 = fparg7;
    ((UnkObj4C9718_temp_a0 *)temp_a0)->mField00 = 0;
    ((UnkObj4C9718_temp_a0 *)temp_a0)->mField40 = 0;
    ((UnkObj4C9718_temp_a0 *)temp_a0)->mField44 = 0;
    ((UnkObj4C9718_temp_a0 *)temp_a0)->mField3C = 0;
    ((UnkObj4C9718_temp_a0 *)temp_a0)->mField2C = 0;
    ((UnkObj4C9718_temp_a0 *)temp_a0)->mField04 = fparg0;
}

/* Synthesized from m2c (0x004CB490) */
typedef struct UnkObj4CB490_var_t2
{
    s32 mField00; /* 0x00 */
    char pad04[0xC];
    void *mField10; /* 0x10 */
} UnkObj4CB490_var_t2;
typedef struct UnkObj4CB490_var_t2_2
{
    s32 mField00; /* 0x00 */
    char pad04[0xC];
    void *mField10; /* 0x10 */
} UnkObj4CB490_var_t2_2;

s32 func_004CB490(s32 *arg0)
{
    s32 var_v0;
    void *var_t2;
    void *var_t2_2;

    var_t2 = data_00831178;
    if (var_t2 != ((void *)0))
    {
loop_2:
        var_v0 = 0;
        if (((UnkObj4CB490_var_t2 *)var_t2)->mField00 >= *arg0)
        {
            var_t2 = ((UnkObj4CB490_var_t2 *)var_t2)->mField10;
            if (var_t2 == ((void *)0))
            {
                goto block_5;
            }
            goto loop_2;
        }
    }
    else
    {
block_5:
        var_t2_2 = data_0083117C;
        var_v0 = 1;
        if (var_t2_2 != ((void *)0))
        {
loop_7:
            var_v0 = 0;
            if (((UnkObj4CB490_var_t2_2 *)var_t2_2)->mField00 >= *arg0)
            {
                var_t2_2 = ((UnkObj4CB490_var_t2_2 *)var_t2_2)->mField10;
                if (var_t2_2 == ((void *)0))
                {
                    var_v0 = 1;
                }
                else
                {
                    goto loop_7;
                }
            }
        }
    }
    return var_v0;
}

/* Synthesized from m2c (0x004CA018) */
typedef struct UnkObj4CA018_temp_a0
{
    s32 mField00; /* 0x00 */
    char pad04[0x28];
    s32 mField2C; /* 0x2C */
    f32 mField30; /* 0x30 */
    f32 mField34; /* 0x34 */
} UnkObj4CA018_temp_a0;

void func_004CA018(s32 arg0)
{
    void *temp_a0;

    temp_a0 = (arg0 * 0x48) + &data_006D1358;
    if (((UnkObj4CA018_temp_a0 *)temp_a0)->mField00 == 1)
    {
        ((UnkObj4CA018_temp_a0 *)temp_a0)->mField2C = 0;
        ((UnkObj4CA018_temp_a0 *)temp_a0)->mField00 = 2;
        ((UnkObj4CA018_temp_a0 *)temp_a0)->mField30 = (f32) 0.15f;
        ((UnkObj4CA018_temp_a0 *)temp_a0)->mField34 = (f32) 1.0f;
        ((UnkObj4CA018_temp_a0 *)temp_a0)->mField00 = 2;
    }
}

void func_004C9B18(s32 arg0);

/* Synthesized from m2c (0x004C9D80) */
typedef struct UnkObj4C9D80_var_s0
{
    s32 mField00; /* 0x00 */
    char pad04[0x28];
    f32 mField2C; /* 0x2C */
    char pad30[0xC];
    s32 mField3C; /* 0x3C */
} UnkObj4C9D80_var_s0;

void func_004C9D80(void)
{
    s32 *var_s0;
    s32 temp_t3;
    s32 var_s1;
    s32 var_t2;

    var_s0 = &data_006D1358;
    var_s1 = 0;
    do
    {
        var_t2 = 0;
        if (((UnkObj4C9D80_var_s0 *)var_s0)->mField00 != 0)
        {
            func_004C9B18(var_s1);
            temp_t3 = ((UnkObj4C9D80_var_s0 *)var_s0)->mField00;
            if ((temp_t3 != 0) && ((temp_t3 != 1) || !(((UnkObj4C9D80_var_s0 *)var_s0)->mField2C < 0.0f)))
            {
                var_t2 = 1;
            }
            else
            {
                var_t2 = 0;
            }
        }
        ((UnkObj4C9D80_var_s0 *)var_s0)->mField3C = var_t2;
        var_s1 += 1;
        var_s0 += 18;
    } while (var_s1 < 0xA);
    return;
}

extern f32 data_00669384;
extern s32 data_0066EBA8;
extern s32 data_0066EBAC;

/* Synthesized from m2c (0x004C9B18) */
typedef struct UnkObj4C9B18_temp_t1
{
    s32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
    f32 mField0C; /* 0x0C */
    f32 mField10; /* 0x10 */
    f32 mField14; /* 0x14 */
    f32 mField18; /* 0x18 */
    f32 mField1C; /* 0x1C */
    char pad20[0x4];
    f32 mField24; /* 0x24 */
    f32 mField28; /* 0x28 */
    f32 mField2C; /* 0x2C */
    f32 mField30; /* 0x30 */
    f32 mField34; /* 0x34 */
    f32 mField38; /* 0x38 */
    char pad3C[0x4];
    s32 mField40; /* 0x40 */
    s32 mField44; /* 0x44 */
} UnkObj4C9B18_temp_t1;

void func_004C9B18(s32 arg0)
{
    f32 temp_f0_2;
    f32 temp_f0_3;
    f32 temp_f0_4;
    f32 temp_f0_5;
    f32 temp_f0_6;
    f32 temp_f1;
    f32 temp_f2;
    f32 temp_f2_2;
    f32 temp_f3;
    f32 temp_f3_2;
    f32 temp_f4;
    f32 temp_f4_2;
    f32 temp_f5;
    f32 temp_f7;
    s32 var_t2;
    s32 var_t2_2;
    s32 var_t3;
    void *temp_t1;

    temp_t1 = (arg0 * 0x48) + &data_006D1358;
    temp_f1 = data_00669384 * (1.0f / (f32) data_0066EBA8);
    if (arg0 == 9)
    {
        if (((UnkObj4C9B18_temp_t1 *)temp_t1)->mField00 == 1)
        {
            temp_f2 = ((UnkObj4C9B18_temp_t1 *)temp_t1)->mField30;
            temp_f0_2 = ((UnkObj4C9B18_temp_t1 *)temp_t1)->mField2C + temp_f1;
            ((UnkObj4C9B18_temp_t1 *)temp_t1)->mField2C = temp_f0_2;
            if (temp_f2 < temp_f0_2)
            {
                ((UnkObj4C9B18_temp_t1 *)temp_t1)->mField2C = temp_f2;
            }
        }
        else
        {
            temp_f0_3 = ((UnkObj4C9B18_temp_t1 *)temp_t1)->mField2C - temp_f1;
            ((UnkObj4C9B18_temp_t1 *)temp_t1)->mField2C = temp_f0_3;
            if (temp_f0_3 < 0.0f)
            {
                ((UnkObj4C9B18_temp_t1 *)temp_t1)->mField2C = 0.0f;
                ((UnkObj4C9B18_temp_t1 *)temp_t1)->mField00 = 0;
            }
        }
        ((UnkObj4C9B18_temp_t1 *)temp_t1)->mField24 = (f32) ((UnkObj4C9B18_temp_t1 *)temp_t1)->mField0C;
        ((UnkObj4C9B18_temp_t1 *)temp_t1)->mField28 = (f32) ((UnkObj4C9B18_temp_t1 *)temp_t1)->mField10;
        ((UnkObj4C9B18_temp_t1 *)temp_t1)->mField38 = (f32) (((UnkObj4C9B18_temp_t1 *)temp_t1)->mField2C / ((UnkObj4C9B18_temp_t1 *)temp_t1)->mField30);
    }
    else
    {
        temp_f3 = ((UnkObj4C9B18_temp_t1 *)temp_t1)->mField30;
        temp_f0_4 = ((UnkObj4C9B18_temp_t1 *)temp_t1)->mField2C + temp_f1;
        ((UnkObj4C9B18_temp_t1 *)temp_t1)->mField2C = temp_f0_4;
        if (temp_f3 <= temp_f0_4)
        {
            ((UnkObj4C9B18_temp_t1 *)temp_t1)->mField2C = temp_f3;
            var_t2 = ((UnkObj4C9B18_temp_t1 *)temp_t1)->mField00;
            if (var_t2 == 2)
            {
                ((UnkObj4C9B18_temp_t1 *)temp_t1)->mField00 = 0;
                var_t2 = 0;
                ((UnkObj4C9B18_temp_t1 *)temp_t1)->mField34 = 0.0f;
            }
        }
        else
        {
            var_t2 = ((UnkObj4C9B18_temp_t1 *)temp_t1)->mField00;
        }
        if (var_t2 == 1)
        {
            temp_f0_5 = ((UnkObj4C9B18_temp_t1 *)temp_t1)->mField2C;
            if (temp_f0_5 <= 0.0f)
            {
                ((UnkObj4C9B18_temp_t1 *)temp_t1)->mField34 = 0.0f;
            }
            else
            {
                ((UnkObj4C9B18_temp_t1 *)temp_t1)->mField34 = (f32) (temp_f0_5 / temp_f3);
            }
            temp_f2_2 = ((UnkObj4C9B18_temp_t1 *)temp_t1)->mField34;
            temp_f4 = ((UnkObj4C9B18_temp_t1 *)temp_t1)->mField04;
            temp_f7 = sqrtf(temp_f2_2);
            temp_f3_2 = ((UnkObj4C9B18_temp_t1 *)temp_t1)->mField08;
            ((UnkObj4C9B18_temp_t1 *)temp_t1)->mField24 = (f32) (temp_f4 + ((((UnkObj4C9B18_temp_t1 *)temp_t1)->mField0C - temp_f4) * temp_f7));
            ((UnkObj4C9B18_temp_t1 *)temp_t1)->mField38 = (f32) ((temp_f2_2 * 0.5f) + 0.5f);
            ((UnkObj4C9B18_temp_t1 *)temp_t1)->mField28 = (f32) (temp_f3_2 + ((((UnkObj4C9B18_temp_t1 *)temp_t1)->mField10 - temp_f3_2) * temp_f7));
        }
        else if (var_t2 == 2)
        {
            temp_f4_2 = ((UnkObj4C9B18_temp_t1 *)temp_t1)->mField14;
            temp_f5 = ((UnkObj4C9B18_temp_t1 *)temp_t1)->mField18;
            temp_f0_6 = 1.0f - (((UnkObj4C9B18_temp_t1 *)temp_t1)->mField2C / temp_f3);
            temp_f7 = sqrtf(temp_f0_6);
            ((UnkObj4C9B18_temp_t1 *)temp_t1)->mField34 = temp_f0_6;
            ((UnkObj4C9B18_temp_t1 *)temp_t1)->mField24 = (f32) (temp_f4_2 + ((((UnkObj4C9B18_temp_t1 *)temp_t1)->mField0C - temp_f4_2) * temp_f7));
            ((UnkObj4C9B18_temp_t1 *)temp_t1)->mField28 = (f32) (temp_f5 + ((((UnkObj4C9B18_temp_t1 *)temp_t1)->mField10 - temp_f5) * temp_f7));
            ((UnkObj4C9B18_temp_t1 *)temp_t1)->mField38 = (f32) (temp_f7 * 0.7f);
        }
    }
    var_t2_2 = 1;
    if (!(((UnkObj4C9B18_temp_t1 *)temp_t1)->mField0C > 0.0f))
    {
        var_t2_2 = 0;
    }
    ((UnkObj4C9B18_temp_t1 *)temp_t1)->mField40 = var_t2_2;
    var_t3 = 1;
    if (!((((UnkObj4C9B18_temp_t1 *)temp_t1)->mField0C + ((UnkObj4C9B18_temp_t1 *)temp_t1)->mField1C) < (f32) data_0066EBAC))
    {
        var_t3 = 0;
    }
    ((UnkObj4C9B18_temp_t1 *)temp_t1)->mField44 = var_t3;
}

void *memcpy(void *, const void *, u32);
void func_004BCD78(void *);

typedef struct UnkObj4CB7E0_seg
{
    s32 mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
} UnkObj4CB7E0_seg;

typedef struct UnkObj4CB7E0
{
    u8 pad00[0x04];
    s32 mField04;                /* 0x04 */
    u8 pad08[0x04];
    u8 *mField0C;                /* 0x0C */
    u8 pad10[0x04];
    UnkObj4CB7E0_seg *mField14;  /* 0x14 */
} UnkObj4CB7E0;

#ifdef NON_MATCHING
/* 96 vs 95 insns; count caching in $s0 */
void func_004CB7E0(u8 *arg0, UnkObj4CB7E0 *arg1)
{
    s32 off = 0;
    s32 i;
    s32 count;

    func_004CB370(arg0, "NEW BEFORE RECONSTRUCT");
    for (i = 0; i < arg1->mField04; i++)
    {
        UnkObj4CB7E0_seg *seg = &arg1->mField14[i];
        memcpy(arg0 + seg->mField00, arg1->mField0C + off, seg->mField04);
        off += seg->mField04;
    }
    func_004CB370(arg0, "NEW");
    func_004CB370(data_00831170, "UNDOSAVE");
    count = arg1->mField04;
    if (count > 0)
    {
        UnkObj4CB7E0_seg *seg = arg1->mField14;
        s32 rem = count;
        do
        {
            s32 n = seg->mField04;
            if (n > 0)
            {
                do
                {
                    n--;
                } while (n != 0);
            }
            rem--;
            seg++;
        } while (rem != 0);
    }
    off = 0;
    for (i = 0; i < arg1->mField04; i++)
    {
        UnkObj4CB7E0_seg *seg = &arg1->mField14[i];
        memcpy(arg1->mField0C + off, (u8 *)data_00831170 + seg->mField00, seg->mField04);
        off += seg->mField04;
    }
    func_004BCD78(arg0);
}
#endif

/* Synthesized from m2c (0x004CB5F8) */
s32 func_004CB5F8(s32 arg0)
{
    s32 n = (arg0 + 3) & ~3;
    s32 r;

    func_004CB408(n);
    r = data_00831184;
    data_00831184 += n;
    return data_00831174 + r;
}
