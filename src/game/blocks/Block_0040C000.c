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

u32 newrnd();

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
        temp_v0 = newrnd();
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
        temp_v0 = newrnd();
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
        temp_v0 = newrnd();
        var_f1 = (f32) (u32) temp_v0;
        ((UnkObj40F3B8_temp_s0 *)temp_s0)->mField18 = (f32) (1.0f - (var_f1 * 2.3283064e-10f * 0.1f));
        temp_v0_2 = newrnd();
        var_f1_2 = (f32) (u32) temp_v0_2;
        temp_s1 = (s32) (var_f1_2 * 2.3283064e-10f * 64.0f) + 0xC;
        temp_v0_3 = newrnd();
        var_f1_3 = (f32) (u32) temp_v0_3;
        temp_s0_2 = (s32) (var_f1_3 * 2.3283064e-10f * 24.0f) + 0x10;
        temp_v0_4 = newrnd();
        var_f0 = (f32) (u32) temp_v0_4;
        temp_s0_3 = (data_006B0E44 * 0x2C) + data_006B0E38;
        ((UnkObj40F3B8_temp_s0_3 *)temp_s0_3)->mField20 = (s32) (temp_s1 | (temp_s0_2 << 8) | (((s32) (var_f0 * 2.3283064e-10f * 72.0f) + 0x30) << 0x10));
        temp_v0_5 = newrnd();
        var_f0_2 = (f32) (u32) temp_v0_5;
        temp_s1_2 = (data_006B0E44 * 0x2C) + data_006B0E38;
        ((UnkObj40F3B8_temp_s0_3 *)temp_s0_3)->mField1C = (f32) ((var_f0_2 * 2.3283064e-10f * 0.1f) - 0.2f);
        temp_v0_6 = newrnd();
        var_f1_4 = (f32) (u32) temp_v0_6;
        ((UnkObj40F3B8_temp_s1_2 *)temp_s1_2)->mField28 = (f32) (var_f1_4 * 2.3283064e-10f);
        temp_s0_4 = (data_006B0E44 * 0x2C) + data_006B0E38;
        temp_v0_7 = newrnd();
        var_f0_3 = (f32) (u32) temp_v0_7;
        temp_s1_3 = (data_006B0E44 * 0x2C) + data_006B0E38;
        ((UnkObj40F3B8_temp_s0_4 *)temp_s0_4)->mField0C = (f32) ((var_f0_3 * 2.3283064e-10f * 0.02f) - 0.01f);
        temp_v0_8 = newrnd();
        var_f0_4 = (f32) (u32) temp_v0_8;
        temp_s0_5 = (data_006B0E44 * 0x2C) + data_006B0E38;
        ((UnkObj40F3B8_temp_s1_3 *)temp_s1_3)->mField10 = (f32) (-0.04f - (var_f0_4 * 2.3283064e-10f * 0.02f));
        temp_v0_9 = newrnd();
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
        temp_v0 = newrnd();
        var_f1 = (f32) (u32) temp_v0;
        ((UnkObj40F810_temp_s0 *)temp_s0)->mField18 = (f32) (1.0f - (var_f1 * 2.3283064e-10f * 0.2f));
        temp_v0_2 = newrnd();
        var_f1_2 = (f32) (u32) temp_v0_2;
        temp_s1 = (s32) (var_f1_2 * 2.3283064e-10f * 72.0f) + 0x30;
        temp_v0_3 = newrnd();
        var_f1_3 = (f32) (u32) temp_v0_3;
        temp_s0_2 = (s32) (var_f1_3 * 2.3283064e-10f * 48.0f) + 0x10;
        temp_v0_4 = newrnd();
        var_f0 = (f32) (u32) temp_v0_4;
        temp_s0_3 = (data_006B0E44 * 0x2C) + data_006B0E38;
        ((UnkObj40F810_temp_s0_3 *)temp_s0_3)->mField20 = (s32) (temp_s1 | (temp_s0_2 << 8) | (((s32) (var_f0 * 2.3283064e-10f * 24.0f) + 0xC) << 0x10));
        temp_v0_5 = newrnd();
        var_f0_2 = (f32) (u32) temp_v0_5;
        temp_s1_2 = (data_006B0E44 * 0x2C) + data_006B0E38;
        ((UnkObj40F810_temp_s0_3 *)temp_s0_3)->mField1C = (f32) ((var_f0_2 * 2.3283064e-10f * 0.1f) - 0.2f);
        temp_v0_6 = newrnd();
        var_f1_4 = (f32) (u32) temp_v0_6;
        ((UnkObj40F810_temp_s1_2 *)temp_s1_2)->mField28 = (f32) (var_f1_4 * 2.3283064e-10f);
        temp_s0_4 = (data_006B0E44 * 0x2C) + data_006B0E38;
        temp_v0_7 = newrnd();
        var_f0_3 = (f32) (u32) temp_v0_7;
        temp_s1_3 = (data_006B0E44 * 0x2C) + data_006B0E38;
        ((UnkObj40F810_temp_s0_4 *)temp_s0_4)->mField0C = (f32) ((var_f0_3 * 2.3283064e-10f * 0.02f) - 0.01f);
        temp_v0_8 = newrnd();
        var_f0_4 = (f32) (u32) temp_v0_8;
        temp_s0_5 = (data_006B0E44 * 0x2C) + data_006B0E38;
        ((UnkObj40F810_temp_s1_3 *)temp_s1_3)->mField10 = (f32) ((var_f0_4 * 2.3283064e-10f * 0.04f) + 0.02f);
        temp_v0_9 = newrnd();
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
            temp_v0 = newrnd();
            var_f0 = (f32) (u32) temp_v0;
            temp_s1 = (data_006B0E44 * 0x2C) + data_006B0E38;
            *temp_s0 = (arg0->mField00 + (var_f0 * 2.3283064e-10f * 0.1f)) - 0.05f;
            temp_v0_2 = newrnd();
            var_f0_2 = (f32) (u32) temp_v0_2;
            temp_s0_2 = (data_006B0E44 * 0x2C) + data_006B0E38;
            ((UnkObj40FC58_temp_s1 *)temp_s1)->mField04 = (f32) ((arg0->mField04 + (var_f0_2 * 2.3283064e-10f * 0.1f)) - 0.05f);
            temp_v0_3 = newrnd();
            var_f0_3 = (f32) (u32) temp_v0_3;
            temp_s1_2 = (data_006B0E44 * 0x2C) + data_006B0E38;
            ((UnkObj40FC58_temp_s0_2 *)temp_s0_2)->mField08 = (f32) ((arg0->mField08 + (var_f0_3 * 2.3283064e-10f * 0.1f)) - 0.05f);
            temp_v0_4 = newrnd();
            var_f0_4 = (f32) (u32) temp_v0_4;
            temp_s0_3 = (data_006B0E44 * 0x2C) + data_006B0E38;
            ((UnkObj40FC58_temp_s0_3 *)temp_s0_3)->mField20 = arg1;
            ((UnkObj40FC58_temp_s0_3 *)temp_s0_3)->mField1C = 0;
            ((UnkObj40FC58_temp_s1_2 *)temp_s1_2)->mField18 = (f32) (1.0f - (var_f0_4 * 2.3283064e-10f * 0.1f));
            temp_v0_5 = newrnd();
            var_f1 = (f32) (u32) temp_v0_5;
            ((UnkObj40FC58_temp_s0_3 *)temp_s0_3)->mField28 = (f32) (var_f1 * 2.3283064e-10f);
            temp_s0_4 = (data_006B0E44 * 0x2C) + data_006B0E38;
            temp_v0_6 = newrnd();
            var_f0_5 = (f32) (u32) temp_v0_6;
            temp_s1_3 = (data_006B0E44 * 0x2C) + data_006B0E38;
            ((UnkObj40FC58_temp_s0_4 *)temp_s0_4)->mField0C = (f32) ((var_f0_5 * 2.3283064e-10f * 0.02f) - 0.01f);
            temp_v0_7 = newrnd();
            var_f0_6 = (f32) (u32) temp_v0_7;
            temp_s0_5 = (data_006B0E44 * 0x2C) + data_006B0E38;
            ((UnkObj40FC58_temp_s1_3 *)temp_s1_3)->mField10 = (f32) (-0.04f - (var_f0_6 * 2.3283064e-10f * 0.02f));
            temp_v0_8 = newrnd();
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
                drop->mField18 = 1.0f - (u32)newrnd() * 2.3283064e-10f * 0.1f;
                (&data_006B0E28)[0]++;
            }
            next++;
        }
    }
}

#include "game/vertex.h"

typedef struct UnkObj40E550
{
    f32 mField00; /* 0x00: the first two columns of a matrix */
    f32 mField04;
    char pad08[0x8];
    f32 mField10; /* 0x10 */
    f32 mField14;
    char pad18[0x8];
    f32 mField20; /* 0x20 */
    f32 mField24;
} UnkObj40E550;

typedef struct UnkObj40E550_item
{
    f32 mField00[3];
    char pad0C[0xC];
    f32 mField18;
    char pad1C[0x4];
    u32 mField20;
    f32 mField24;
} UnkObj40E550_item;

extern char data_00669400;
extern s32 data_006B0D20;
extern s32 data_006B0D34;
extern s32 data_006B0E28;
void dlSetZB(s32);
void func_002E0B18(s32, s32, s32, s32);
void func_002E0F48(void);

/* 0x0040E550: draws the items of data_006B0D20 that are still alive as turning squares in the plane of a matrix; each
   grows up to fparg0 and fades as its life ends. */
void func_0040E550(UnkObj40E550 *arg0, f32 fparg0)
{
    s32 i;

    if (data_006B0E28 > 0)
    {
        dlSetZB(2);
        func_002E0B18(0x92, 0, data_006B0E28 * 4, data_006B0D34);
        for (i = 0; i < 800; i++)
        {
            if (((UnkObj40E550_item *)data_006B0D20)[i].mField18 > 0.0f)
            {
                f32 c[4][3];
                f32 r[5];
                f32 scale = (1.0f - ((UnkObj40E550_item *)data_006B0D20)[i].mField18) * fparg0;
                s32 turn = (s32)(((UnkObj40E550_item *)data_006B0D20)[i].mField24 * 325.9493f + 0.5f);
                f32 s = ((f32 *)&data_00669400)[turn & 0x7FF] * scale;
                f32 k = ((f32 *)&data_00669400)[(turn + 0x200) & 0x7FF] * scale;
                s32 one = 1;
                s32 zero = 0;
                f32 light;
                u32 tint;
                u32 colour;

                r[0] = k - s;
                r[1] = s + k;
                r[2] = s - k;
                r[3] = s - k;
                r[4] = -s - k;
                c[0][0] = r[0] * arg0->mField00 + r[1] * arg0->mField04;
                c[0][1] = r[0] * arg0->mField10 + r[1] * arg0->mField14;
                c[0][2] = r[0] * arg0->mField20 + r[1] * arg0->mField24;
                c[1][0] = r[1] * arg0->mField00 + r[2] * arg0->mField04;
                c[1][1] = r[1] * arg0->mField10 + r[2] * arg0->mField14;
                c[1][2] = r[1] * arg0->mField20 + r[2] * arg0->mField24;
                c[2][0] = r[3] * arg0->mField00 + r[4] * arg0->mField04;
                c[2][1] = r[3] * arg0->mField10 + r[4] * arg0->mField14;
                c[2][2] = r[3] * arg0->mField20 + r[4] * arg0->mField24;
                c[3][0] = r[4] * arg0->mField00 + r[0] * arg0->mField04;
                c[3][1] = r[4] * arg0->mField10 + r[0] * arg0->mField14;
                c[3][2] = r[4] * arg0->mField20 + r[0] * arg0->mField24;
                light = ((UnkObj40E550_item *)data_006B0D20)[i].mField18 * ((UnkObj40E550_item *)data_006B0D20)[i].mField18 * ((UnkObj40E550_item *)data_006B0D20)[i].mField20;
                tint = (((u32)(((UnkObj40E550_item *)data_006B0D20)[i].mField20 * 0.3f) + (u32)light) & 0xFF) | ((u32)(((UnkObj40E550_item *)data_006B0D20)[i].mField18 * 96.0f) << 24);
                colour = tint | ((((u32)(((UnkObj40E550_item *)data_006B0D20)[i].mField20 * 0.2f) & 0xFF) << 16) | (((((UnkObj40E550_item *)data_006B0D20)[i].mField20 + (u32)(light * 0.6f)) & 0xFF) << 8));
                {
                    f32 x0 = ((UnkObj40E550_item *)data_006B0D20)[i].mField00[0] + c[0][0];
                    f32 y0 = ((UnkObj40E550_item *)data_006B0D20)[i].mField00[1] + c[0][1];
                    f32 z0 = ((UnkObj40E550_item *)data_006B0D20)[i].mField00[2] + c[0][2];
                    f32 x1 = ((UnkObj40E550_item *)data_006B0D20)[i].mField00[0] + c[1][0];
                    f32 y1 = ((UnkObj40E550_item *)data_006B0D20)[i].mField00[1] + c[1][1];
                    f32 z1 = ((UnkObj40E550_item *)data_006B0D20)[i].mField00[2] + c[1][2];
                    f32 x2 = ((UnkObj40E550_item *)data_006B0D20)[i].mField00[0] + c[2][0];
                    f32 y2 = ((UnkObj40E550_item *)data_006B0D20)[i].mField00[1] + c[2][1];
                    f32 z2 = ((UnkObj40E550_item *)data_006B0D20)[i].mField00[2] + c[2][2];
                    f32 x3 = ((UnkObj40E550_item *)data_006B0D20)[i].mField00[0] + c[3][0];
                    f32 y3 = ((UnkObj40E550_item *)data_006B0D20)[i].mField00[1] + c[3][1];
                    f32 z3 = ((UnkObj40E550_item *)data_006B0D20)[i].mField00[2] + c[3][2];
                    f32 *p;
                    f32 *t;
                    u32 *cp;

                    if (data_00672E20 == 0x48)
                    {
                        func_002E10E0();
                    }
                    data_00672E20 += 4;
                    p = (f32 *)data_00672E24;
                    t = data_00672E2C;
                    cp = data_00672E28;
                    *p++ = x0;
                    *p++ = y0;
                    *p++ = z0;
                    *(s32 *)p++ = 0x8000;
                    *p++ = x1;
                    *p++ = y1;
                    *p++ = z1;
                    *(s32 *)p++ = 0x8000;
                    *p++ = x3;
                    *p++ = y3;
                    *p++ = z3;
                    *(s32 *)p++ = 0;
                    *p++ = x2;
                    *p++ = y2;
                    *p++ = z2;
                    *(s32 *)p++ = 0;
                    data_00672E24 = (Vertex *)p;
                    *cp++ = colour;
                    *cp++ = colour;
                    *cp++ = colour;
                    *cp++ = colour;
                    data_00672E28 = cp;
                    *t++ = one;
                    *t++ = one;
                    *t++ = one;
                    *t++ = one;
                    *t++ = zero;
                    *t++ = one;
                    *t++ = zero;
                    *t++ = one;
                    *t++ = one;
                    *t++ = zero;
                    *t++ = zero;
                    *t++ = one;
                    data_00672E2C = t;
                }
            }
        }
        func_002E0F48();
    }
}

/* Synthesized from m2c (0x0040E310) */
typedef struct UnkObj40E310_temp_s0
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
    f32 mField0C; /* 0x0C */
    f32 mField10; /* 0x10 */
    f32 mField14; /* 0x14 */
    f32 mField18; /* 0x18 */
} UnkObj40E310_temp_s0;
typedef struct UnkObj40E310_temp_t2
{
    char pad00[0x1C];
    f32 mField1C; /* 0x1C */
    char pad20[0x4];
    f32 mField24; /* 0x24 */
} UnkObj40E310_temp_t2;
typedef struct UnkObj40E310_temp_t3
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
} UnkObj40E310_temp_t3;
typedef struct UnkObj40E310_elem
{
    s32 mField00; /* 0x00 */
    char pad04[0xE24];
    s32 mFieldE28; /* 0xE28 */
} UnkObj40E310_elem;
typedef struct UnkObj40E310_sp0
{
    s32 mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
    s32 mField08; /* 0x08 */
    s32 mField0C; /* 0x0C */
    s32 mField10; /* 0x10 */
    char pad14[0xC];
} UnkObj40E310_sp0;

void func_0040E310(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, f32 fparg0)
{
    void *points[8];
    UnkObj40E310_temp_s0 *drop;
    UnkObj40E310_temp_t3 *from;
    s32 i;
    s32 used;

    used = 0;
    points[0] = (void *)arg0;
    points[1] = (void *)arg1;
    points[2] = (void *)arg2;
    points[3] = (void *)arg3;
    points[4] = (void *)arg4;
    data_006B0E28 = 0;
    for (i = 0; i < 800; i++)
    {
        drop = (UnkObj40E310_temp_s0 *)((i * 0x28) + (s32)data_006B0D20);
        if (drop->mField18 > 0.0f)
        {
            drop->mField18 -= 0.005f;
            if (drop->mField18 > 0.0f)
            {
                drop->mField04 += drop->mField10;
                if (fparg0 < drop->mField04)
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
                data_006B0E28++;
                ((UnkObj40E310_temp_t2 *)((i * 0x28) + (s32)data_006B0D20))->mField24 += ((UnkObj40E310_temp_t2 *)((i * 0x28) + (s32)data_006B0D20))->mField1C;
            }
            else
            {
                drop->mField18 = 0.0f;
            }
        }
        else if (used < 5)
        {
            if ((arg5 >> used) & 1)
            {
                from = (UnkObj40E310_temp_t3 *)points[used];
                drop->mField00 = from->mField00;
                drop->mField04 = from->mField04;
                drop->mField08 = from->mField08;
                drop->mField18 = 1.0f - ((f32)(u32)newrnd() * 2.3283064e-10f * 0.1f);
                data_006B0E28++;
            }
            used++;
        }
    }
}
