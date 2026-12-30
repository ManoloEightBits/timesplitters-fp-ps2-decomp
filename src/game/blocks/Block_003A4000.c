#include "common/types.h"
#include "game/rsqrt.h"

void *func_003960C0(s32);

/* Synthesized from m2c (0x003A6A00) */
typedef struct UnkObj3A6A00
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
} UnkObj3A6A00;
typedef struct UnkObj3A6A00_temp_v0
{
    char pad00[0x64];
    f32 mField64; /* 0x64 */
    f32 mField68; /* 0x68 */
    f32 mField6C; /* 0x6C */
} UnkObj3A6A00_temp_v0;

s32 func_003A6A00(UnkObj3A6A00 *arg0)
{
    s32 var_t3;
    void *temp_v0;

    temp_v0 = func_003960C0(0x54524350);
    var_t3 = 1;
    if (temp_v0 != ((void *)0))
    {
        arg0->mField00 = (f32) ((UnkObj3A6A00_temp_v0 *)temp_v0)->mField64;
        arg0->mField04 = (f32) ((UnkObj3A6A00_temp_v0 *)temp_v0)->mField68;
        arg0->mField08 = (f32) ((UnkObj3A6A00_temp_v0 *)temp_v0)->mField6C;
    }
    else
    {
        var_t3 = 0;
    }
    return var_t3;
}

extern s32 data_0082B778;
void propDelete(s32);
s32 func_0021D038(s32);
void func_0021D180(s32);

/* Synthesized from m2c (0x003A6990) */
void func_003A6990(void)
{
    s32 temp_v0;

    temp_v0 = func_003960C0(0x54524350);
    if (temp_v0 != 0)
    {
        if (func_0021D038(data_0082B778) != 0)
        {
            func_0021D180(data_0082B778);
        }
        propDelete(temp_v0);
    }
    return;
}

/* Synthesized from m2c (0x003A6B90) */
s32 func_003A6B90(s32 arg0)
{
    switch (arg0)
    {
    case 0:
    case 1:
        return 3;
    case 2:
        return 1;
    case 3:
        return 4;
    }
    return 0;
}

extern s32 data_0066EBA8;
void func_003A3E88(void *);
void func_003A6330(void *, f32, f32, f32);
f32 atan2f(f32, f32);

/* Synthesized from m2c (0x003A6230) */
typedef struct UnkObj3A6230
{
    char pad00[0x64];
    f32 mField64; /* 0x64 */
    f32 mField68; /* 0x68 */
    f32 mField6C; /* 0x6C */
} UnkObj3A6230;
typedef struct UnkObj3A6230_arg1
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
} UnkObj3A6230_arg1;

typedef struct UnkObj3A6230_vec
{
    f32 x;
    f32 y;
    f32 z;
} UnkObj3A6230_vec;

void func_003A6230(UnkObj3A6230 *arg0, UnkObj3A6230_arg1 *arg1)
{
    UnkObj3A6230_vec vec0;

    vec0.x = arg1->mField00 - arg0->mField64;
    vec0.y = arg1->mField04 - arg0->mField68;
    vec0.z = arg1->mField08 - arg0->mField6C;
    func_003A6330(((u8 *)arg0) + 0xC0, -((atan2f(vec0.y, sqrtf((vec0.x * vec0.x) + (vec0.z * vec0.z))) * 1.8e+02f) / 3.1415927f), (6e+01f / (f32) data_0066EBA8) * 0.2f, 25.0f);
    func_003A3E88(arg0);
    return;
}

void func_003A8450();
void func_0018C060(void *, s32, void *);
void *func_0018E768(s32, s32, void *, void *, s32, s32);
s32 newrnd();

/* Synthesized from m2c (0x003A7F60) */
typedef struct UnkObj3A7F60_arg1
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
} UnkObj3A7F60_arg1;
typedef struct UnkObj3A7F60_temp_v0_4
{
    char pad00[0x64];
    f32 mField64; /* 0x64 */
    f32 mField68; /* 0x68 */
    f32 mField6C; /* 0x6C */
    char pad70[0x44];
    f32 mFieldB4; /* 0xB4 */
    f32 mFieldB8; /* 0xB8 */
    f32 mFieldBC; /* 0xBC */
    char padC0[0x10];
    f32 mFieldD0; /* 0xD0 */
    char padD4[0xC];
    f32 mFieldE0; /* 0xE0 */
    f32 mFieldE4; /* 0xE4 */
    f32 mFieldE8; /* 0xE8 */
} UnkObj3A7F60_temp_v0_4;

void func_003A7F60(s32 arg0, UnkObj3A7F60_arg1 *arg1, u32 arg2, f32 fparg0, f32 fparg1)
{
    f32 spin[4];
    UnkObj3A7F60_temp_v0_4 *prop;

    spin[0] = 2.0f * ((f32)(u32)newrnd() * 2.3283064e-10f - 0.5f);
    spin[1] = 2.0f * ((f32)(u32)newrnd() * 2.3283064e-10f - 0.5f);
    spin[2] = 2.0f * ((f32)(u32)newrnd() * 2.3283064e-10f - 0.5f);
    spin[0] *= 6.2831855f;
    spin[1] *= 6.2831855f;
    spin[2] *= 6.2831855f;
    prop = (UnkObj3A7F60_temp_v0_4 *)func_0018E768(1, arg0, arg1, spin, 0, 0);
    if (prop != ((void *)0))
    {
        prop->mFieldE0 = spin[0];
        prop->mFieldE4 = spin[1];
        prop->mFieldE8 = spin[2];
        prop->mFieldE0 *= fparg1;
        prop->mFieldE4 *= fparg1;
        prop->mFieldE8 *= fparg1;
        prop->mFieldD0 = (f32)(u32)((u32)newrnd() % arg2);
        prop->mFieldB4 = 2.0f * ((f32)(u32)newrnd() * 2.3283064e-10f - 0.5f);
        prop->mFieldB8 = 2.0f * ((f32)(u32)newrnd() * 2.3283064e-10f - 0.5f);
        prop->mFieldBC = 2.0f * ((f32)(u32)newrnd() * 2.3283064e-10f - 0.5f);
        if ((u32)newrnd() % 5U < 3 && arg2 != 1)
        {
            prop->mField64 = -265.0f;
            prop->mField68 = (2.0f * ((f32)(u32)newrnd() * 2.3283064e-10f) - 1.0f) * 4.0f + -2.0f;
            prop->mField6C = (2.0f * ((f32)(u32)newrnd() * 2.3283064e-10f) - 1.0f) * 3.0f;
            prop->mFieldB4 = prop->mField64 - arg1->mField00;
            prop->mFieldB8 = prop->mField68 - arg1->mField04;
            prop->mFieldBC = prop->mField6C - arg1->mField08;
            prop->mFieldB8 += 2.0f;
            {
                f32 length = prop->mFieldB4 * prop->mFieldB4 + prop->mFieldB8 * prop->mFieldB8 + prop->mFieldBC * prop->mFieldBC;
                if (length > 1e-07f)
                {
                    f32 scale = rsqrtf(1.0f, length);

                    prop->mFieldB4 *= scale;
                    prop->mFieldB8 *= scale;
                    prop->mFieldBC *= scale;
                }
            }
        }
        else
        {
            prop->mFieldB8 += 1.0f;
        }
        prop->mFieldB4 *= fparg0;
        prop->mFieldB8 *= fparg0;
        prop->mFieldBC *= fparg0;
        func_0018C060(prop, 3, func_003A8450);
    }
    return;
}

extern f32 data_00669388;

/* Synthesized from m2c (0x003A63D0) */
void func_003A63D0(f32 *arg0, f32 fparg0, f32 fparg1)
{
    f32 d = fparg0 - *arg0;

    while (d <= -180.0f)
    {
        d += 360.0f;
    }
    while (d > 180.0f)
    {
        d -= 360.0f;
    }
    fparg1 *= data_00669388;
    if (fabsf(d) < fparg1)
    {
        *arg0 = fparg0;
    }
    else if (d > 0.0f)
    {
        *arg0 += fparg1;
    }
    else
    {
        *arg0 -= fparg1;
    }
}
