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
