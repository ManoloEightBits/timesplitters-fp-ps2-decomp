#include "common/types.h"

/* Synthesized from m2c (0x005C3F28) */
typedef struct UnkObj5C3F28_arg3
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
} UnkObj5C3F28_arg3;
typedef struct UnkObj5C3F28_temp_a1
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
} UnkObj5C3F28_temp_a1;

void func_005C3F28(s32 arg0, s32 arg1, s32 arg2, UnkObj5C3F28_arg3 *arg3)
{
    void *temp_a1;

    temp_a1 = arg1 + (arg0 * 8);
    arg3->mField00 = (f32) ((UnkObj5C3F28_temp_a1 *)temp_a1)->mField00;
    arg3->mField04 = (f32) ((UnkObj5C3F28_temp_a1 *)temp_a1)->mField04;
}

/* Multiplies each value by the next power of arg3. */
void func_005C06C0(f32 *arg0, f32 *arg1, s32 arg2, f32 arg3)
{
    s32 i;
    f32 factor = 1.0f;

    for (i = 0; i <= arg2; i++)
    {
        arg1[i] = arg0[i] * factor;
        factor *= arg3;
    }
}

typedef struct UnkObj5C38B8
{
    u8 *mField00;
    u16 mField04;
    u16 *mField08;
    u8 *mField0C;
} UnkObj5C38B8;

/* Takes arg2 bits (at most 8) from a circular buffer. */
void func_005C38B8(UnkObj5C38B8 *arg0, u8 *arg1, s32 arg2)
{
    u16 *pos = arg0->mField08;
    u8 *bit = arg0->mField0C;
    u16 size = arg0->mField04;
    u8 *data = arg0->mField00 + *pos;
    s32 mask = (1 << arg2) - 1;
    u8 start = *bit;
    s32 end = start + arg2;
    s32 taken;

    if (end >> 3)
    {
        taken = 8 - start;
        *arg1 = *data++ >> start;
        if (++*pos >= size)
        {
            *pos = 0;
            data = arg0->mField00;
        }
        end -= 8;
        *arg1 |= (*data & (mask >> taken)) << taken;
    }
    else
    {
        *arg1 = (*data >> start) & mask;
        if (end == 8)
        {
            end = 0;
            if (++*pos >= size)
            {
                *pos = 0;
            }
        }
    }
    *bit = end;
}

/* Synthesized from m2c (0x005C0878) */
typedef struct UnkObj5C0878_var_a0
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
} UnkObj5C0878_var_a0;

void func_005C0878(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 *arg4, s32 *arg5)
{
    f32 temp_f1;
    s32 *var_a4;
    s32 temp_a2;
    s32 var_a1;
    s32 var_v1;
    void *var_a0;

    arg1 = arg1 + 1;
    var_a1 = arg1 + 1;
    arg2 = arg2 - 1;
    var_v1 = 0;
    if (arg1 < arg2)
    {
        var_a0 = (arg1 * 4) + arg0;
        do
        {
            temp_f1 = ((UnkObj5C0878_var_a0 *)var_a0)->mField00;
            if (!(!((*(f32 *)((u8 *)var_a0 - 0x4)) <= temp_f1) || !(((UnkObj5C0878_var_a0 *)var_a0)->mField04 < temp_f1) || (*arg4 = arg1, var_a0 += 4, (s32) arg4 += 4, var_v1 += 1, arg1 += 1, (var_v1 != arg3))))
            {
                break;
            }
            var_a1 += 1;
            var_a0 += 4;
            arg1 += 1;
        } while (arg1 < arg2);
    }
    *arg5 = var_v1;
}

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

void func_005BFF80(f32, f32); // 0x005BFF80

void func_005C0158(s32 arg0, s32 arg1)
{
    f32 temp_f0;

    temp_f0 = 2.0f / (f32) arg1;
    func_005BFF80(temp_f0 * 0.54f, temp_f0 * 0.46f);
}

f32 func_005C08F8(f32 *arg0, f32 fparg0, f32 fparg1, f32 fparg2)
{
    f32 temp_f2;
    f32 temp_f3;
    f32 var_f14;

    temp_f2 = ((fparg0 + fparg2) * 0.5f) - fparg1;
    temp_f3 = (fparg2 - fparg0) * 0.5f;
    if (temp_f2 != 0.0f)
    {
        var_f14 = -temp_f3 / (2.0f * temp_f2);
    }
    else
    {
        var_f14 = 0.0f;
    }
    *arg0 = (((temp_f2 * var_f14) + temp_f3) * var_f14) + fparg1;
    return var_f14;
}

f32 func_005C2C88(f32 fparg0, f32 fparg1, f32 fparg2, f32 fparg3, f32 fparg4)
{
    f32 var_f12;
    f32 var_f13;

    var_f13 = fparg1;
    if (fparg0 <= 0.01f)
    {
        var_f13 = 0.0f;
    }
    if (fparg0 >= 0.45f)
    {
        var_f12 = fparg0 - 0.45f;
        if ((var_f12 * (fparg3 * 0.5f)) < 1.0f)
        {
            var_f12 += 0.071428575f;
        }
        if (var_f13 < var_f12)
        {
            var_f13 = var_f12;
        }
    }
    if ((var_f13 < fparg2) && (fparg2 >= 0.071428575f))
    {
        if ((fparg3 < (fparg4 * 1.25f)) && ((fparg4 * 0.8f) < fparg3))
        {
            var_f13 = (var_f13 * 0.7f) + (fparg2 * 0.3f);
        }
        if (var_f13 < 0.071428575f)
        {
            var_f13 += 0.071428575f;
        }
    }
    return var_f13;
}

s32 func_005C2FE8(s32 arg0, f32 fparg0)
{
    s32 temp_f1;

    temp_f1 = (s32) (((512.0f / fparg0) * 3.9f) + 0.5f);
    return (arg0 < temp_f1) ? arg0 : temp_f1;
}

f32 func_005CB518(f32);

/* Synthesized from m2c (0x005C13B8) */
void func_005C13B8(s32 arg0, f32 *arg1, f32 *arg2)
{
    f32 *var_s1;
    f32 temp_f12;
    s32 var_s0;

    var_s0 = arg0;
    var_s1 = arg2;
    while (var_s0 != 0)
    {
        temp_f12 = *arg1;
        var_s0 -= 1;
        arg1 += 1;
        *var_s1 = func_005CB518(temp_f12);
        var_s1 += 1;
    }
    return;
}

extern void (*data_00702F94)(void *);

void func_005C1B78(void **arg0)
{
    if (*arg0 != NULL)
    {
        data_00702F94(*arg0);
        *arg0 = NULL;
    }
}

extern void *(*data_00702F90)(s32, s32);
extern void *(*data_00702F98)(void *, s32, s32);
extern void *(*data_00702F9C)(void *, const void *, s32);
typedef struct UnkObj5C0230
{
    /* 0x00 */ s32 mField00;
    /* 0x04 */ s32 mField04;
    /* 0x08 */ f32 *mField08;
} UnkObj5C0230;

extern s32 func_005C0508(s32, s32, s32);

s32 func_005C0230(s32 arg0, UnkObj5C0230 **arg1)
{
    UnkObj5C0230 *ring = data_00702F90(1, 12);

    if (ring != NULL)
    {
        *arg1 = ring;
        ring->mField00 = arg0;
        ring->mField04 = 0;
        ring->mField08 = data_00702F90(arg0, 4);
        return 0;
    }
    return 1;
}

typedef struct UnkObj5C02B8
{
    /* 0x00 */ s32 mField00;
    /* 0x04 */ s32 mField04;
    /* 0x08 */ void *mField08;
} UnkObj5C02B8;


void func_005C02B8(UnkObj5C02B8 **arg0)
{
    if (*arg0 != NULL)
    {
        if ((*arg0)->mField08 != NULL)
        {
            data_00702F94((*arg0)->mField08);
            (*arg0)->mField08 = NULL;
        }
        if (*arg0 != NULL)
        {
            data_00702F94(*arg0);
            *arg0 = NULL;
        }
    }
}

typedef struct UnkObj5C0320
{
    /* 0x00 */ s32 mField00;
    /* 0x04 */ s32 mField04;
    /* 0x08 */ f32 *mField08;
} UnkObj5C0320;


void func_005C0320(UnkObj5C0320 *arg0, s32 arg1, s32 arg2, f32 *arg3)
{
    s32 size = arg0->mField00;
    s32 pos = arg0->mField04;
    f32 *data = arg0->mField08;
    s32 start = func_005C0508(arg1, pos, size);
    s32 left = size - start;

    if (left >= arg2)
    {
        data_00702F9C(data + start, arg3, arg2 * 4);
    }
    else
    {
        data_00702F9C(data + start, arg3, left * 4);
        data_00702F9C(data, arg3 + left, (arg2 - left) * 4);
    }
    arg0->mField04 = func_005C0508(arg2, pos, size);
}

typedef struct UnkObj5C0428
{
    /* 0x00 */ s32 mField00;
    /* 0x04 */ s32 mField04;
    /* 0x08 */ f32 *mField08;
} UnkObj5C0428;


void func_005C0428(UnkObj5C0428 *arg0, s32 arg1, s32 arg2, f32 *arg3)
{
    s32 size = arg0->mField00;
    f32 *data = arg0->mField08;
    s32 start = func_005C0508(-(arg1 + ((arg2 + 1) >> 1)), arg0->mField04, size);
    s32 left = size - start;

    if (left >= arg2)
    {
        data_00702F9C(arg3, data + start, arg2 * 4);
    }
    else
    {
        data_00702F9C(arg3, data + start, left * 4);
        data_00702F9C(arg3 + left, data, (arg2 - left) * 4);
    }
}

void func_005C1370(f32 *arg0, f32 *arg1, f32 *arg2, s32 arg3)
{
    while (arg3-- > 0)
    {
        *arg1++ = *arg0++;
        *arg2++ = *arg0++;
    }
}

typedef struct UnkObj5C15D0
{
    /* 0x00 */ s32 mField00;
    /* 0x04 */ s32 mField04;
    /* 0x08 */ f32 *mField08;
} UnkObj5C15D0;

extern s32 func_005C30B0(f32);

void func_005C15D0(UnkObj5C15D0 *arg0, f32 *arg1, s32 *arg2, s32 arg3, f32 arg4)
{
    *arg2 = func_005C30B0(arg4);
    func_005C0428(arg0, arg3, *arg2, arg1);
    func_005C0158(arg1, *arg2);
}

extern f32 fabsf(f32);

f32 func_005C1640(f32 *arg0, f32 arg1, f32 arg2, f32 arg3, f32 arg4)
{
    f32 value;

    if (*arg0 < 0.1f)
    {
        *arg0 = 0.1f;
    }
    if (arg3 < 0.1f)
    {
        arg3 = 0.1f;
    }
    if (__builtin_fabsf(arg2 - arg1) < 0.15f)
    {
        value = (arg2 + arg1) * 0.5f;
    }
    else if (arg4 < 0.35f)
    {
        if (arg1 < arg2)
        {
            value = arg1 * arg4 / *arg0;
        }
        else
        {
            value = arg2 * arg4 / arg3;
        }
    }
    else if (arg1 < arg2)
    {
        value = arg2 * arg4 / arg3;
    }
    else
    {
        value = arg1 * arg4 / *arg0;
    }
    if (value < 0.0f)
    {
        value = 0.0f;
    }
    if (value > 1.0f)
    {
        value = 1.0f;
    }
    *arg0 = arg3;
    return value;
}



void func_005C3D00(f32 **arg0, f32 *arg1, s32 *arg2, s32 arg3, f32 *arg4)
{
    s32 i, j;
    s32 n;
    f32 sum;
    f32 *row;

    for (i = 0; i < 2; i++)
    {
        sum = 0.0f;
        row = arg0[arg3] + i * *arg2;
        for (j = 0; j < *arg2; j++)
        {
            sum += row[j] * arg1[j];
        }
        arg4[i] = sum;
    }
    arg1[(*arg2)++] += arg4[0];
    arg1[(*arg2)++] += arg4[1];
}

void func_005C01A8(f32 *arg0, f32 *arg1, f32 *arg2, s32 arg3)
{
    f32 *from = &arg0[arg3 - 1];
    f32 *to = &arg2[arg3 - 1];
    s32 half = arg3 >> 1;

    while (half-- > 0)
    {
        *arg2++ = *arg0++ * *arg1;
        *to-- = *from-- * *arg1++;
    }
    if (arg3 & 1)
    {
        *arg2 = *arg0 * *arg1;
    }
}

typedef struct UnkObj5C1B10
{
    /* 0x00 */ s32 mField00;
    /* 0x04 */ s32 mField04;
    /* 0x08 */ f32 mField08;
} UnkObj5C1B10;


s32 func_005C1B10(UnkObj5C1B10 **arg0, f32 arg1)
{
    *arg0 = data_00702F90(1, 12);
    if (*arg0 == NULL)
    {
        return 1;
    }
    (*arg0)->mField00 = 0;
    (*arg0)->mField04 = 0;
    (*arg0)->mField08 = arg1;
    return 0;
}
