#include "common/types.h"

// Functions of 0x0040C000..0x0040FFFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

s32 memAlloc(s32, s32); // 0x001079D8
extern s32 data_006B0D20;
extern s32 data_006B0D34;
extern s32 data_006B0E40;

void func_0040CBD8()
{
    data_006B0D20 = memAlloc(0x7D00, 1);
}

void func_0040CC10(s32 arg0)
{
    data_006B0D34 = arg0;
}

void func_0040EB88(s32 arg0)
{
    data_006B0E40 = arg0;
}

extern s32 data_006B0D60;
extern f32 data_006B0D6C;

/* Synthesized from m2c (0x0040CB68) */
typedef struct UnkObj40CB68
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
} UnkObj40CB68;
typedef struct UnkObj40CB68_elem
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
} UnkObj40CB68_elem;

void func_0040CB68(UnkObj40CB68 *arg0)
{
    arg0->mField04 = (f32) (((data_006B0D6C - ((((UnkObj40CB68_elem *)(u8 *)(&data_006B0D60))->mField00 * arg0->mField00) + (((UnkObj40CB68_elem *)(u8 *)(&data_006B0D60))->mField08 * arg0->mField08))) / ((UnkObj40CB68_elem *)(u8 *)(&data_006B0D60))->mField04) - 0.1f);
}

s32 func_0040C6D8();

/* Synthesized from m2c (0x0040C4D8) */
typedef struct UnkObj40C4D8_arg2
{
    char pad00[0x48];
    s32 mField48; /* 0x48 */
} UnkObj40C4D8_arg2;

s32 func_0040C4D8(s32 arg0, s32 arg1, UnkObj40C4D8_arg2 *arg2)
{
    s32 var_t2;

    var_t2 = 0;
    if (arg1 == 4)
    {
        var_t2 = (func_0040C6D8(arg0, arg2->mField48) == 0) ? 0 : -1;
    }
    return var_t2;
}

u32 func_00277E40();

/* Synthesized from m2c (0x0040CFF0) */
typedef struct UnkObj40CFF0_temp_s2
{
    char pad00[0x20];
    s32 mField20; /* 0x20 */
} UnkObj40CFF0_temp_s2;

void func_0040CFF0(void)
{
    f32 temp_f20;
    f32 temp_f21;
    f32 var_f0;
    s32 var_s0;
    s32 var_s1;
    u32 temp_v0;
    void *temp_s2;

    var_s1 = 0;
    temp_f21 = 2.3283064e-10f;
    temp_f20 = 16.0f;
    for (var_s0 = 0; var_s0 < 0x320; var_s0++)
    {
        temp_s2 = var_s1 + data_006B0D20;
        temp_v0 = func_00277E40();
        var_f0 = (f32) (u32) temp_v0;
        var_s1 += 0x28;
        ((UnkObj40CFF0_temp_s2 *)temp_s2)->mField20 = (s32) ((s32) (var_f0 * temp_f21 * temp_f20) + 8);
    }
}

/* Synthesized from m2c (0x0040D0C0) */
typedef struct UnkObj40D0C0_temp_s2
{
    char pad00[0x20];
    s32 mField20; /* 0x20 */
} UnkObj40D0C0_temp_s2;

void func_0040D0C0(s32 arg0)
{
    f32 temp_f20;
    f32 var_f0;
    s32 var_s0;
    s32 var_s1;
    u32 temp_v0;
    void *temp_s2;

    var_s1 = 0;
    temp_f20 = 2.3283064e-10f;
    for (var_s0 = 0; var_s0 < 0x320; var_s0++)
    {
        temp_s2 = var_s1 + data_006B0D20;
        temp_v0 = func_00277E40();
        var_f0 = (f32) (u32) temp_v0;
        var_s1 += 0x28;
        ((UnkObj40D0C0_temp_s2 *)temp_s2)->mField20 = (s32) (arg0 + (s32) (var_f0 * temp_f20 * (f32) (arg0 * 2)));
    }
}

extern s32 data_006B0E38;
extern s32 data_006B0E44;
extern s32 data_006B0E48;

/* Synthesized from m2c (0x0040F3B8) */
typedef struct UnkObj40F3B8
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
} UnkObj40F3B8;
typedef struct UnkObj40F3B8_temp_s0
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
    char pad0C[0xC];
    f32 mField18; /* 0x18 */
} UnkObj40F3B8_temp_s0;
typedef struct UnkObj40F3B8_temp_s0_3
{
    char pad00[0x1C];
    f32 mField1C; /* 0x1C */
    s32 mField20; /* 0x20 */
} UnkObj40F3B8_temp_s0_3;
typedef struct UnkObj40F3B8_temp_s0_4
{
    char pad00[0xC];
    f32 mField0C; /* 0x0C */
} UnkObj40F3B8_temp_s0_4;
typedef struct UnkObj40F3B8_temp_s0_5
{
    char pad00[0x14];
    f32 mField14; /* 0x14 */
} UnkObj40F3B8_temp_s0_5;
typedef struct UnkObj40F3B8_temp_s1_2
{
    char pad00[0x28];
    f32 mField28; /* 0x28 */
} UnkObj40F3B8_temp_s1_2;
typedef struct UnkObj40F3B8_temp_s1_3
{
    char pad00[0x10];
    f32 mField10; /* 0x10 */
} UnkObj40F3B8_temp_s1_3;

void func_0040F3B8(UnkObj40F3B8 *arg0)
{
    f32 var_f0;
    f32 var_f0_2;
    f32 var_f0_3;
    f32 var_f0_4;
    f32 var_f1;
    f32 var_f1_2;
    f32 var_f1_3;
    f32 var_f1_4;
    f32 var_f1_5;
    s32 temp_s0_2;
    s32 temp_s1;
    s32 temp_v0;
    s32 temp_v0_2;
    s32 temp_v0_3;
    s32 temp_v0_4;
    s32 temp_v0_5;
    s32 temp_v0_6;
    s32 temp_v0_7;
    s32 temp_v0_8;
    s32 temp_v0_9;
    void *temp_s0;
    void *temp_s0_3;
    void *temp_s0_4;
    void *temp_s0_5;
    void *temp_s1_2;
    void *temp_s1_3;

    if (data_006B0E44 < (data_006B0E48 - 1))
    {
        temp_s0 = (data_006B0E44 * 0x2C) + data_006B0E38;
        ((UnkObj40F3B8_temp_s0 *)temp_s0)->mField00 = (f32) arg0->mField00;
        ((UnkObj40F3B8_temp_s0 *)temp_s0)->mField04 = (f32) arg0->mField04;
        ((UnkObj40F3B8_temp_s0 *)temp_s0)->mField08 = (f32) arg0->mField08;
        temp_v0 = func_00277E40();
        var_f1 = (f32) (u32) temp_v0;
        ((UnkObj40F3B8_temp_s0 *)temp_s0)->mField18 = (f32) (1.0f - (var_f1 * 2.3283064e-10f * 0.1f));
        temp_v0_2 = func_00277E40();
        var_f1_2 = (f32) (u32) temp_v0_2;
        temp_s1 = (s32) (var_f1_2 * 2.3283064e-10f * 64.0f) + 0xC;
        temp_v0_3 = func_00277E40();
        var_f1_3 = (f32) (u32) temp_v0_3;
        temp_s0_2 = (s32) (var_f1_3 * 2.3283064e-10f * 24.0f) + 0x10;
        temp_v0_4 = func_00277E40();
        var_f0 = (f32) (u32) temp_v0_4;
        temp_s0_3 = (data_006B0E44 * 0x2C) + data_006B0E38;
        ((UnkObj40F3B8_temp_s0_3 *)temp_s0_3)->mField20 = (s32) (temp_s1 | (temp_s0_2 << 8) | (((s32) (var_f0 * 2.3283064e-10f * 72.0f) + 0x30) << 0x10));
        temp_v0_5 = func_00277E40();
        var_f0_2 = (f32) (u32) temp_v0_5;
        temp_s1_2 = (data_006B0E44 * 0x2C) + data_006B0E38;
        ((UnkObj40F3B8_temp_s0_3 *)temp_s0_3)->mField1C = (f32) ((var_f0_2 * 2.3283064e-10f * 0.1f) - 0.2f);
        temp_v0_6 = func_00277E40();
        var_f1_4 = (f32) (u32) temp_v0_6;
        ((UnkObj40F3B8_temp_s1_2 *)temp_s1_2)->mField28 = (f32) (var_f1_4 * 2.3283064e-10f);
        temp_s0_4 = (data_006B0E44 * 0x2C) + data_006B0E38;
        temp_v0_7 = func_00277E40();
        var_f0_3 = (f32) (u32) temp_v0_7;
        temp_s1_3 = (data_006B0E44 * 0x2C) + data_006B0E38;
        ((UnkObj40F3B8_temp_s0_4 *)temp_s0_4)->mField0C = (f32) ((var_f0_3 * 2.3283064e-10f * 0.02f) - 0.01f);
        temp_v0_8 = func_00277E40();
        var_f0_4 = (f32) (u32) temp_v0_8;
        temp_s0_5 = (data_006B0E44 * 0x2C) + data_006B0E38;
        ((UnkObj40F3B8_temp_s1_3 *)temp_s1_3)->mField10 = (f32) (-0.04f - (var_f0_4 * 2.3283064e-10f * 0.02f));
        temp_v0_9 = func_00277E40();
        var_f1_5 = (f32) (u32) temp_v0_9;
        data_006B0E44 += 1;
        ((UnkObj40F3B8_temp_s0_5 *)temp_s0_5)->mField14 = (f32) ((var_f1_5 * 2.3283064e-10f * 0.02f) - 0.01f);
    }
    return;
}

/* Synthesized from m2c (0x0040F810) */
typedef struct UnkObj40F810_temp_s0
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
    char pad0C[0xC];
    f32 mField18; /* 0x18 */
} UnkObj40F810_temp_s0;
typedef struct UnkObj40F810_temp_s0_3
{
    char pad00[0x1C];
    f32 mField1C; /* 0x1C */
    s32 mField20; /* 0x20 */
} UnkObj40F810_temp_s0_3;
typedef struct UnkObj40F810_temp_s0_4
{
    char pad00[0xC];
    f32 mField0C; /* 0x0C */
} UnkObj40F810_temp_s0_4;
typedef struct UnkObj40F810_temp_s0_5
{
    char pad00[0x14];
    f32 mField14; /* 0x14 */
} UnkObj40F810_temp_s0_5;
typedef struct UnkObj40F810_temp_s1_2
{
    char pad00[0x28];
    f32 mField28; /* 0x28 */
} UnkObj40F810_temp_s1_2;
typedef struct UnkObj40F810_temp_s1_3
{
    char pad00[0x10];
    f32 mField10; /* 0x10 */
} UnkObj40F810_temp_s1_3;

void func_0040F810(f32 fparg0, f32 fparg1, f32 fparg2)
{
    f32 var_f0;
    f32 var_f0_2;
    f32 var_f0_3;
    f32 var_f0_4;
    f32 var_f1;
    f32 var_f1_2;
    f32 var_f1_3;
    f32 var_f1_4;
    f32 var_f1_5;
    s32 temp_s0_2;
    s32 temp_s1;
    s32 temp_v0;
    s32 temp_v0_2;
    s32 temp_v0_3;
    s32 temp_v0_4;
    s32 temp_v0_5;
    s32 temp_v0_6;
    s32 temp_v0_7;
    s32 temp_v0_8;
    s32 temp_v0_9;
    void *temp_s0;
    void *temp_s0_3;
    void *temp_s0_4;
    void *temp_s0_5;
    void *temp_s1_2;
    void *temp_s1_3;

    if (data_006B0E44 < data_006B0E48)
    {
        temp_s0 = (data_006B0E44 * 0x2C) + data_006B0E38;
        ((UnkObj40F810_temp_s0 *)temp_s0)->mField00 = fparg0;
        ((UnkObj40F810_temp_s0 *)temp_s0)->mField04 = fparg1;
        ((UnkObj40F810_temp_s0 *)temp_s0)->mField08 = fparg2;
        temp_v0 = func_00277E40();
        var_f1 = (f32) (u32) temp_v0;
        ((UnkObj40F810_temp_s0 *)temp_s0)->mField18 = (f32) (1.0f - (var_f1 * 2.3283064e-10f * 0.2f));
        temp_v0_2 = func_00277E40();
        var_f1_2 = (f32) (u32) temp_v0_2;
        temp_s1 = (s32) (var_f1_2 * 2.3283064e-10f * 72.0f) + 0x30;
        temp_v0_3 = func_00277E40();
        var_f1_3 = (f32) (u32) temp_v0_3;
        temp_s0_2 = (s32) (var_f1_3 * 2.3283064e-10f * 48.0f) + 0x10;
        temp_v0_4 = func_00277E40();
        var_f0 = (f32) (u32) temp_v0_4;
        temp_s0_3 = (data_006B0E44 * 0x2C) + data_006B0E38;
        ((UnkObj40F810_temp_s0_3 *)temp_s0_3)->mField20 = (s32) (temp_s1 | (temp_s0_2 << 8) | (((s32) (var_f0 * 2.3283064e-10f * 24.0f) + 0xC) << 0x10));
        temp_v0_5 = func_00277E40();
        var_f0_2 = (f32) (u32) temp_v0_5;
        temp_s1_2 = (data_006B0E44 * 0x2C) + data_006B0E38;
        ((UnkObj40F810_temp_s0_3 *)temp_s0_3)->mField1C = (f32) ((var_f0_2 * 2.3283064e-10f * 0.1f) - 0.2f);
        temp_v0_6 = func_00277E40();
        var_f1_4 = (f32) (u32) temp_v0_6;
        ((UnkObj40F810_temp_s1_2 *)temp_s1_2)->mField28 = (f32) (var_f1_4 * 2.3283064e-10f);
        temp_s0_4 = (data_006B0E44 * 0x2C) + data_006B0E38;
        temp_v0_7 = func_00277E40();
        var_f0_3 = (f32) (u32) temp_v0_7;
        temp_s1_3 = (data_006B0E44 * 0x2C) + data_006B0E38;
        ((UnkObj40F810_temp_s0_4 *)temp_s0_4)->mField0C = (f32) ((var_f0_3 * 2.3283064e-10f * 0.02f) - 0.01f);
        temp_v0_8 = func_00277E40();
        var_f0_4 = (f32) (u32) temp_v0_8;
        temp_s0_5 = (data_006B0E44 * 0x2C) + data_006B0E38;
        ((UnkObj40F810_temp_s1_3 *)temp_s1_3)->mField10 = (f32) ((var_f0_4 * 2.3283064e-10f * 0.04f) + 0.02f);
        temp_v0_9 = func_00277E40();
        var_f1_5 = (f32) (u32) temp_v0_9;
        data_006B0E44 += 1;
        ((UnkObj40F810_temp_s0_5 *)temp_s0_5)->mField14 = (f32) ((var_f1_5 * 2.3283064e-10f * 0.02f) - 0.01f);
    }
    return;
}

/* Synthesized from m2c (0x0040FC58) */
typedef struct UnkObj40FC58
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
} UnkObj40FC58;
typedef struct UnkObj40FC58_temp_s0_2
{
    char pad00[0x8];
    f32 mField08; /* 0x08 */
} UnkObj40FC58_temp_s0_2;
typedef struct UnkObj40FC58_temp_s0_3
{
    char pad00[0x1C];
    s32 mField1C; /* 0x1C */
    s32 mField20; /* 0x20 */
    char pad24[0x4];
    f32 mField28; /* 0x28 */
} UnkObj40FC58_temp_s0_3;
typedef struct UnkObj40FC58_temp_s0_4
{
    char pad00[0xC];
    f32 mField0C; /* 0x0C */
} UnkObj40FC58_temp_s0_4;
typedef struct UnkObj40FC58_temp_s0_5
{
    char pad00[0x14];
    f32 mField14; /* 0x14 */
} UnkObj40FC58_temp_s0_5;
typedef struct UnkObj40FC58_temp_s1
{
    char pad00[0x4];
    f32 mField04; /* 0x04 */
} UnkObj40FC58_temp_s1;
typedef struct UnkObj40FC58_temp_s1_2
{
    char pad00[0x18];
    f32 mField18; /* 0x18 */
} UnkObj40FC58_temp_s1_2;
typedef struct UnkObj40FC58_temp_s1_3
{
    char pad00[0x10];
    f32 mField10; /* 0x10 */
} UnkObj40FC58_temp_s1_3;

void func_0040FC58(UnkObj40FC58 *arg0, s32 arg1, s32 arg2)
{
    f32 *temp_s0;
    f32 var_f0;
    f32 var_f0_2;
    f32 var_f0_3;
    f32 var_f0_4;
    f32 var_f0_5;
    f32 var_f0_6;
    f32 var_f1;
    f32 var_f1_2;
    s32 temp_v0;
    s32 temp_v0_2;
    s32 temp_v0_3;
    s32 temp_v0_4;
    s32 temp_v0_5;
    s32 temp_v0_6;
    s32 temp_v0_7;
    s32 temp_v0_8;
    s32 var_s3;
    void *temp_s0_2;
    void *temp_s0_3;
    void *temp_s0_4;
    void *temp_s0_5;
    void *temp_s1;
    void *temp_s1_2;
    void *temp_s1_3;

    if ((data_006B0E44 + arg2) < (data_006B0E48 - 1))
    {
        for (var_s3 = 0; var_s3 < arg2; var_s3++)
        {
            temp_s0 = (data_006B0E44 * 0x2C) + data_006B0E38;
            temp_v0 = func_00277E40();
            var_f0 = (f32) (u32) temp_v0;
            temp_s1 = (data_006B0E44 * 0x2C) + data_006B0E38;
            *temp_s0 = (arg0->mField00 + (var_f0 * 2.3283064e-10f * 0.1f)) - 0.05f;
            temp_v0_2 = func_00277E40();
            var_f0_2 = (f32) (u32) temp_v0_2;
            temp_s0_2 = (data_006B0E44 * 0x2C) + data_006B0E38;
            ((UnkObj40FC58_temp_s1 *)temp_s1)->mField04 = (f32) ((arg0->mField04 + (var_f0_2 * 2.3283064e-10f * 0.1f)) - 0.05f);
            temp_v0_3 = func_00277E40();
            var_f0_3 = (f32) (u32) temp_v0_3;
            temp_s1_2 = (data_006B0E44 * 0x2C) + data_006B0E38;
            ((UnkObj40FC58_temp_s0_2 *)temp_s0_2)->mField08 = (f32) ((arg0->mField08 + (var_f0_3 * 2.3283064e-10f * 0.1f)) - 0.05f);
            temp_v0_4 = func_00277E40();
            var_f0_4 = (f32) (u32) temp_v0_4;
            temp_s0_3 = (data_006B0E44 * 0x2C) + data_006B0E38;
            ((UnkObj40FC58_temp_s0_3 *)temp_s0_3)->mField20 = arg1;
            ((UnkObj40FC58_temp_s0_3 *)temp_s0_3)->mField1C = 0;
            ((UnkObj40FC58_temp_s1_2 *)temp_s1_2)->mField18 = (f32) (1.0f - (var_f0_4 * 2.3283064e-10f * 0.1f));
            temp_v0_5 = func_00277E40();
            var_f1 = (f32) (u32) temp_v0_5;
            ((UnkObj40FC58_temp_s0_3 *)temp_s0_3)->mField28 = (f32) (var_f1 * 2.3283064e-10f);
            temp_s0_4 = (data_006B0E44 * 0x2C) + data_006B0E38;
            temp_v0_6 = func_00277E40();
            var_f0_5 = (f32) (u32) temp_v0_6;
            temp_s1_3 = (data_006B0E44 * 0x2C) + data_006B0E38;
            ((UnkObj40FC58_temp_s0_4 *)temp_s0_4)->mField0C = (f32) ((var_f0_5 * 2.3283064e-10f * 0.02f) - 0.01f);
            temp_v0_7 = func_00277E40();
            var_f0_6 = (f32) (u32) temp_v0_7;
            temp_s0_5 = (data_006B0E44 * 0x2C) + data_006B0E38;
            ((UnkObj40FC58_temp_s1_3 *)temp_s1_3)->mField10 = (f32) (-0.04f - (var_f0_6 * 2.3283064e-10f * 0.02f));
            temp_v0_8 = func_00277E40();
            var_f1_2 = (f32) (u32) temp_v0_8;
            data_006B0E44 += 1;
            ((UnkObj40FC58_temp_s0_5 *)temp_s0_5)->mField14 = (f32) ((var_f1_2 * 2.3283064e-10f * 0.02f) - 0.01f);
        }
    }
    return;
}

/* Synthesized from m2c (0x0040C8D0) */
typedef struct UnkObj40C8D0
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
} UnkObj40C8D0;
typedef struct UnkObj40C8D0_arg1
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
} UnkObj40C8D0_arg1;
typedef struct UnkObj40C8D0_arg2
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
} UnkObj40C8D0_arg2;
typedef struct UnkObj40C8D0_arg3
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
} UnkObj40C8D0_arg3;

typedef struct UnkObj40C8D0_vec
{
    f32 x;
    f32 y;
    f32 z;
} UnkObj40C8D0_vec;

void func_0040C8D0(UnkObj40C8D0 *arg0, UnkObj40C8D0_arg1 *arg1, UnkObj40C8D0_arg2 *arg2, UnkObj40C8D0_arg3 *arg3, f32 *arg4)
{
    UnkObj40C8D0_vec a;
    UnkObj40C8D0_vec b;
    b.x = arg2->mField00 - arg0->mField00;
    b.y = arg2->mField04 - arg0->mField04;
    b.z = arg2->mField08 - arg0->mField08;
    a.x = arg1->mField00 - arg0->mField00;
    a.y = arg1->mField04 - arg0->mField04;
    a.z = arg1->mField08 - arg0->mField08;
    arg3->mField00 = (a.y * b.z) - (a.z * b.y);
    arg3->mField04 = (a.z * b.x) - (a.x * b.z);
    arg3->mField08 = (a.x * b.y) - (a.y * b.x);
    *arg4 = (arg3->mField00 * arg0->mField00) + (arg3->mField04 * arg0->mField04) + (arg3->mField08 * arg0->mField08);
}

extern s32 data_006B0E28;

/* Synthesized from m2c (0x0040E0D8) */
typedef struct UnkObj40E0D8_temp_s0
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
    f32 mField0C; /* 0x0C */
    f32 mField10; /* 0x10 */
    f32 mField14; /* 0x14 */
    f32 mField18; /* 0x18 */
} UnkObj40E0D8_temp_s0;
typedef struct UnkObj40E0D8_temp_t2
{
    char pad00[0x1C];
    f32 mField1C; /* 0x1C */
    char pad20[0x4];
    f32 mField24; /* 0x24 */
} UnkObj40E0D8_temp_t2;
typedef struct UnkObj40E0D8_temp_t2_2
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
} UnkObj40E0D8_temp_t2_2;
typedef struct UnkObj40E0D8_elem
{
    s32 mField00; /* 0x00 */
    char pad04[0xE24];
    s32 mFieldE28; /* 0xE28 */
} UnkObj40E0D8_elem;

typedef struct UnkObj40E0D8_temp_s0_f
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
    f32 mField0C; /* 0x0C */
    s32 mField10; /* 0x10 */
    f32 mField14; /* 0x14 */
    f32 mField18; /* 0x18 */
} UnkObj40E0D8_temp_s0_f;

void func_0040E0D8(s32 arg0, s32 arg1, s32 arg2, s32 arg3, f32 fparg0)
{
    s32 from[3] = {arg0, arg1, arg2};
    s32 i;
    s32 next = 0;

    (&data_006B0E28)[0] = 0;
    for (i = 0; i < 0x320; i++)
    {
        UnkObj40E0D8_temp_s0_f *drop = (UnkObj40E0D8_temp_s0_f *)(i * 0x28 + data_006B0D20);

        if (drop->mField18 > 0.0f)
        {
            drop->mField18 -= 0.005f;
            if (drop->mField18 > 0.0f)
            {
                drop->mField04 += *(f32 *)&drop->mField10;
                if (drop->mField04 > fparg0)
                {
                    drop->mField04 = fparg0;
                    drop->mField00 += 2.0f * drop->mField0C;
                    drop->mField08 += 2.0f * drop->mField14;
                }
                else
                {
                    drop->mField00 += drop->mField0C;
                    drop->mField08 += drop->mField14;
                }
                (&data_006B0E28)[0]++;
                ((f32 *)(i * 0x28 + data_006B0D20))[9] += ((f32 *)(i * 0x28 + data_006B0D20))[7];
            }
            else
            {
                drop->mField18 = 0.0f;
            }
        }
        else if (next < 3)
        {
            if (((s32 *)arg3)[next] == 1)
            {
                f32 *at = (f32 *)from[next];

                drop->mField00 = at[0];
                drop->mField04 = at[1];
                drop->mField08 = at[2];
                drop->mField18 = 1.0f - (u32)func_00277E40() * 2.3283064e-10f * 0.1f;
                (&data_006B0E28)[0]++;
            }
            next++;
        }
    }
}
