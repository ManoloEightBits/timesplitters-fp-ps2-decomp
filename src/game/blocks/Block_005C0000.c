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

f32 func_005C1640(f32 arg1, f32 arg2, f32 arg3, f32 *arg0, f32 arg4)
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

typedef struct UnkObj5C1A50
{
    /* 0x00 */ f32 mField00;
    /* 0x04 */ f32 mField04;
    /* 0x08 */ f32 mField08;
} UnkObj5C1A50;


void func_005C1A50(s16 *arg0, f32 *arg1, s32 arg2, UnkObj5C1A50 *arg3)
{
    f32 out = arg3->mField04;
    f32 c = arg3->mField08;
    f32 last = arg3->mField00;
    f32 now;

    if ((out > 0.0f ? out : -out) < 0.00001f)
    {
        out = 0.0f;
    }
    while (arg2-- > 0)
    {
        now = *arg0++;
        out = now - last + c * out;
        last = now;
        *arg1++ = out;
    }
    arg3->mField00 = last;
    arg3->mField04 = out;
}

extern f32 data_0076A820[];

s32 func_005C2010(f32 *arg0, f32 *arg1, f32 arg2, f32 arg3)
{
    s32 i = 0;
    s32 best;
    f32 most;
    f32 low = arg2 * 0.75f;
    f32 high = arg2 * 1.333f;

    while (data_0076A820[i] < low)
    {
        i++;
    }
    most = arg0[i];
    best = i;
    do
    {
        if (arg0[i] > most)
        {
            most = arg0[i];
            best = i;
        }
        i++;
    } while (i < 74 && data_0076A820[i] <= high);
    if (most < arg3)
    {
        *arg1 = (arg3 + most) * 0.5f;
    }
    else
    {
        *arg1 = most;
    }
    return best;
}

extern void func_005BE720(f32 *, s32, s32 *, f32 *);

void func_005C1E58(f32 *arg0, s32 *arg1, s32 *arg2, s32 *arg3)
{
    s32 place;
    f32 most;
    s32 count = *arg2;
    s32 best = *arg3;
    s32 i = arg1[count - 1];
    s32 found;
    f32 period = data_0076A820[i];
    f32 least;
    f32 limit;

    if (period <= 30.0f)
    {
        limit = 2.0f * period;
        least = arg0[i] * 0.2f;
        found = 0;
        do
        {
            i++;
        } while (data_0076A820[i] < limit);
        if (arg0[i - 1] < least && arg0[i] < least)
        {
            found = 1;
        }
        limit = 3.0f * period;
        do
        {
            i++;
        } while (data_0076A820[i] < limit);
        if (arg0[i - 1] < least && arg0[i] < least)
        {
            found = 1;
        }
        if (found == 1)
        {
            if (count == 1)
            {
                func_005BE720(&arg0[i], 74 - i, &place, &most);
                arg1[0] = place + i;
            }
            else
            {
                count--;
                if (best == count)
                {
                    best = 0;
                }
            }
        }
    }
    *arg3 = best;
    *arg2 = count;
}



s32 func_005C20F8(f32 *arg0, s32 *arg1, s32 *arg2)
{
    s32 place;
    f32 value;
    s32 last = 73;
    s32 count = 0;
    s32 best = 0;
    f32 most = -1.0f;
    f32 first = data_0076A820[0];
    f32 limit;

    do
    {
        if (count >= 5)
        {
            break;
        }
        func_005BE720(arg0, last + 1, &place, &value);
        if (value < most * 0.78f)
        {
            break;
        }
        *arg1 = place;
        if (value >= most * 0.84f)
        {
            best = count;
        }
        arg1++;
        count++;
        last = place;
        most = value;
        limit = data_0076A820[last] * 0.8333333f;
        if (limit < first)
        {
            break;
        }
        while (data_0076A820[last] > limit)
        {
            last--;
        }
        while (last >= 0 && arg0[last] < arg0[last + 1])
        {
            last--;
        }
    } while (last >= 0);
    *arg2 = best;
    return count;
}

extern s32 func_005C0CA8(f32 *, f32 *, f32 *, s32, f32 *, f32 *, s32, f32);
extern f32 func_005BE828(f32);
extern f32 func_005BE848(f32);

void func_005C0958(f32 *arg0, f32 *arg1, f32 *arg2, s32 arg3, f32 *arg4, s32 arg5, f32 fparg0)
{
    f32 values[100];
    f32 places[256];
    s32 count = func_005C0CA8(arg0, arg1, arg2, arg3, values, places, arg5, fparg0);
    s32 from = 0;
    s32 to = 0;
    s32 i;
    s32 start;
    f32 value = func_005BE848(func_005BE828(values[0]) + -0.05f);
    f32 before = 0.0f;
    f32 place;

    for (i = 0; i < count; i++)
    {
        start = to;
        place = places[i];
        to = (s32) ((before + place) * 0.5f + 0.5f);
        for (from = start; from < to; from++)
        {
            arg4[from] = value;
        }
        value = values[i];
        before = place;
    }
    to += (s32) fparg0;
    if (to > 256)
    {
        to = 256;
    }
    for (i = from; i < to; i++)
    {
        arg4[i] = value;
    }
    for (i = to; i < 256; i++)
    {
        arg4[i] = arg4[i - 1] * 0.999f;
    }
}

void func_005C0528(f32 *arg0, f32 *arg1, s32 arg2, f32 *arg3, f32 *arg4, s32 *arg5, s32 arg6, f32 fparg0 /* unused */)
{
    s32 i, j, n;

    j = 0;
    n = arg6 < arg2 ? arg6 : arg2;
    for (i = 0; i < n; i++)
    {
        arg3[j] = arg0[i];
        arg4[j] = arg1[i];
        j++;
    }
    n = arg6 - j < arg2 - 1 ? arg6 - j : arg2 - 1;
    for (i = 0; i < n; i++)
    {
        arg3[j] = arg0[i + 1] * arg0[i];
        arg4[j] = arg1[i + 1] - arg1[i];
        j++;
    }
    n = arg6 - j < arg2 - 2 ? arg6 - j : arg2 - 2;
    for (i = 0; i < n; i++)
    {
        arg3[j] = arg0[i + 2] * arg0[i];
        arg4[j] = arg1[i + 2] - arg1[i];
        j++;
    }
    *arg5 = j;
    if (j >= 10)
    {
        s32 k = 0;

        for (i = 0; i < j; i++)
        {
            if (arg3[i] > 0.05f)
            {
                arg3[k] = arg3[i];
                arg4[k] = arg4[i];
                k++;
            }
        }
        *arg5 = k;
    }
}

extern s32 func_005B8D90();
extern void func_005B9238();
extern void func_005BE020();
extern void func_005C06F8(f32 *, s32, f32 *, f32 *, f32 *);
extern void func_005C3028();

void func_005C0EB0(f32 *arg0, s32 arg1, f32 *arg2, f32 *arg3, f32 *arg4)
{
    f32 sums[16];
    f32 re[68];
    f32 im[68];
    f32 error;
    f32 *from;
    f32 *out;
    f32 *to;
    f32 *other;
    s32 i;
    s32 half;

    func_005C3028(arg0, arg0);
    from = arg0;
    out = re;
    for (i = 0; i < 256; i += 4)
    {
        *out++ = func_005BE848(*from);
        from += 4;
    }
    *out = func_005BE848(arg0[255]);
    data_00702F98(im, 0, 260);
    if (func_005B8D90() != 0)
    {
        func_005B9238(re, im, 128);
    }
    else
    {
        func_005BE020(re, im, 128);
    }
    sums[0] = re[0] * 0.0078125f;
    sums[1] = im[0] * 0.0078125f * 0.999999f;
    out = &re[1];
    other = &im[1];
    to = &sums[2];
    half = arg1 >> 1;
    for (i = 0; i < half; i++)
    {
        *to++ = *out++ * 0.0078125f * 0.999999f;
        *to++ = *other++ * 0.0078125f * 0.999999f;
    }
    if (half * 2 != arg1)
    {
        *to = *out * 0.0078125f * 0.999999f;
    }
    func_005C06F8(sums, arg1, arg3, arg4, &error);
    *arg2 = func_005BE828(error) * 0.5f;
}



f32 func_005C4EF0(f32, s32, s32, s32, s32, f32);

f32 func_005C23E0(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, f32 fparg0, f32 *arg5)
{
    f32 between[2];
    s32 i;
    f32 best = data_0076A820[arg0];
    s32 count = 0;
    f32 value;
    f32 period;

    if (arg0 > 0)
    {
        between[count++] = (best + data_0076A820[arg0 - 1]) * 0.5f;
    }
    arg0++;
    if (arg0 < 74)
    {
        between[count++] = (best + data_0076A820[arg0]) * 0.5f;
    }
    for (i = 0; i < count; i++)
    {
        period = between[i];
        value = func_005C4EF0(period, arg1, arg2, arg3, arg4, fparg0);
        if (value > *arg5)
        {
            *arg5 = value;
            best = period;
        }
    }
    return best;
}

void func_005C3028(f32 *arg0, f32 *arg1)
{
    u32 place;
    u32 i;
    u32 n;

    arg1 += 255;
    place = 0xA280;
    for (i = 255; i >= 87; i--)
    {
        place -= 162;
        n = ((((place >> 8) + 65) * i + 209) >> 8) + 29;
        *arg1-- = arg0[n];
    }
    place = 0x457D;
    for (i = 87; i != 0; i--)
    {
        place -= 203;
        *arg1-- = arg0[place >> 8];
    }
}

typedef struct UnkObj5C3F48
{
    /* 0x00 */ void *mField00;
    /* 0x04 */ void *mField04;
    /* 0x08 */ void *mField08;
    /* 0x0C */ void *mField0C;
    /* 0x10 */ void *mField10;
    /* 0x14 */ void *mField14;
    /* 0x18 */ void *mField18;
    /* 0x1C */ s32 mField1C[9];
    /* 0x40 */ f32 mField40;
    /* 0x44 */ f32 mField44;
    /* 0x48 */ s32 mField48[3];
    /* 0x54 */ s16 mField54;
    /* 0x56 */ s16 mField56[5];
    /* 0x60 */ s32 mField60;
} UnkObj5C3F48;

typedef struct UnkObj5C3F48_2
{
    /* 0x00 */ f32 mField00;
    /* 0x04 */ f32 mField04;
} UnkObj5C3F48_2;


void func_005C3F48(UnkObj5C3F48 *arg0, UnkObj5C3F48_2 *arg1, s16 *arg2, s32 *arg3)
{
    f32 length = arg0->mField40 * 160.0f;
    f32 place;
    UnkObj5C3F48_2 *from;
    extern void func_005C4148(void *, s16 *, void *, void *, f32, f32, void *, void *, f32 *, f32 *, f32, s32 *);

    if (arg0->mField44 <= length)
    {
        place = arg0->mField44 / length;
        from = &arg1[1];
        if (place < 0.75f)
        {
            from = arg1;
        }
        func_005C4148(arg0->mField00, arg2, arg0->mField04, arg0->mField08, from->mField00, from->mField04, arg0->mField0C, arg0->mField10, arg0->mField14, arg0->mField18, place, &arg0->mField60);
        *arg3 += 80;
        arg0->mField44 += 80.0f;
    }
    if (arg0->mField54 == 0 && arg0->mField44 > length)
    {
        arg0->mField44 -= length;
    }
}

extern f32 data_00703074[];

void func_005C1230(f32 *arg0, s32 arg1, f32 *arg2, s32 arg3, f32 arg4)
{
    s32 i, j;
    s32 most;
    f32 sum;
    f32 *table;
    f32 factor;
    f32 other;

    arg3--;
    most = arg3 < arg1 ? arg3 : arg1;
    arg2[0] = arg4;
    for (i = 1; i <= most; i++)
    {
        sum = -(f32)i * arg0[i];
        for (j = 1; j < i; j++)
        {
            sum -= arg0[j] * arg2[i - j];
        }
        arg2[i] = sum;
    }
    for (; i <= arg3; i++)
    {
        sum = 0.0f;
        for (j = 1; j <= arg1; j++)
        {
            sum -= arg0[j] * arg2[i - j];
        }
        arg2[i] = sum;
    }
    for (i = 1; i <= arg3; i++)
    {
        other = arg2[i];
        factor = data_00703074[i];
        arg2[i] = factor * other;
    }
}

extern f32 func_005BE970(void *, void *, s32);
extern void func_005C22A0();

s32 func_005C1BB8(s32 arg0, s32 arg1, s32 arg2, s32 arg3, f32 *arg4, f32 *arg5, s32 *arg6, f32 fparg0, f32 fparg1)
{
    s32 found[8];
    f32 values[76];
    f32 kept;
    s32 best;
    s32 count;
    f32 value;
    f32 swap;
    s32 i, place, near, out;
    s32 last;
    f32 gain = func_005BE970((void *)arg0, (void *)arg0, arg1) + 0.000001f;

    gain = 10.0f / gain;

    for (i = 0; i < 74; i += 2)
    {
        values[i] = func_005C4EF0(data_0076A820[i], arg2, arg3, arg0, arg1, gain);
    }
    for (i = 1; i < 75; i += 2)
    {
        values[i] = values[i - 1];
    }
    near = func_005C2010(values, &kept, fparg0, fparg1);
    swap = kept;
    kept = values[near];
    values[near] = swap;
    count = func_005C20F8(values, found, &best);
    func_005C1E58(values, found, &count, &best);
    func_005C22A0(values, near, found, &count, &best);
    swap = kept;
    kept = values[near];
    values[near] = swap;
    out = 0;
    last = count - 1;
    for (i = 0; i < count; i++)
    {
        if (i == 0 || i == last || i == best)
        {
            if (i == best)
            {
                *arg6 = out;
            }
            place = found[i];
            value = values[place];
            arg4[out] = func_005C23E0(place, arg2, arg3, arg0, arg1, gain, &value);
            if (place == near)
            {
                value = value < fparg1 ? (fparg1 + value) * 0.5f : value;
            }
            arg5[out] = value;
            out++;
        }
    }
    count = out;
    return count;
}

typedef struct UnkObj5C14C8
{
    /* 0x00 */ f32 mField00;
    /* 0x04 */ f32 mField04;
} UnkObj5C14C8;

typedef struct UnkObj5C14C8_2
{
    /* 0x00 */ f32 mField00;
    /* 0x08 */ UnkObj5C14C8 mField08;
} UnkObj5C14C8_2;

typedef struct UnkObj5C14C8_3
{
    /* 0x00 */ s32 mField00;
    /* 0x04 */ s32 mField04[6];
    /* 0x1C */ f32 mField1C;
    /* 0x20 */ s32 mField20[4];
    /* 0x30 */ f32 mField30;
    /* 0x34 */ f32 mField34;
} UnkObj5C14C8_3;

extern f32 func_005C1750(f32 *, s32, f32 *, f32, f32);
extern f32 func_005C1978(f32, f32, f32, f32);

void func_005C14C8(UnkObj5C14C8_3 *arg0, f32 *arg1, s32 arg2, f32 arg3, s32 arg4, s32 arg5)
{
    f32 data[264];
    s32 count;
    extern f32 func_005C1640(f32, f32, f32, f32 *, f32);
    f32 most;
    UnkObj5C14C8 *in = (UnkObj5C14C8 *)&arg1[2];
    f32 period = func_005C1978(arg0->mField34, in->mField00, arg0->mField30, in->mField04);

    if (arg5 == 1)
    {
        period *= 2.0f;
    }
    func_005C15D0(arg0->mField00, data, &count, arg2, period);
    arg1[0] = func_005C1750(data, count, &most, period, 0.1f);
    if (arg5 == 1)
    {
        arg1[0] *= 0.5f;
    }
    arg1[1] = func_005C1640(arg0->mField30, in->mField04, arg3, &arg0->mField1C, most);
}

typedef struct UnkObj5C3990
{
    /* 0x00 */ f32 mField00;
    /* 0x04 */ f32 mField04;
} UnkObj5C3990;

typedef struct UnkObj5C3990_2
{
    /* 0x00 */ s32 mField00;
    /* 0x04 */ UnkObj5C3990 *mField04;
    /* 0x08 */ UnkObj5C3990 *mField08;
    /* 0x0C */ s32 mField0C;
    /* 0x10 */ UnkObj5C3990 *mField10;
    /* 0x14 */ UnkObj5C3990 *mField14;
    /* 0x18 */ s32 mField18;
    /* 0x1C */ s32 *mField1C;
} UnkObj5C3990_2;

typedef struct UnkObj5C3990_3
{
    /* 0x00 */ s32 mField00[80];
    /* 0x140 */ f32 mField140[12];
    /* 0x170 */ f32 mField170[2];
} UnkObj5C3990_3;

extern f32 *data_00703078[];
extern f32 *data_00703090[];
extern UnkObj5C3990_2 *data_007030A8[];
extern f32 data_0076ADB0[];
extern f32 data_0076ADE0[];
extern UnkObj5C3990_2 data_0076B420;
extern UnkObj5C3990_2 data_0076B870;
extern UnkObj5C3990_2 data_0076BBC8;
extern UnkObj5C3990_2 data_0076BEA0;
extern UnkObj5C3990_2 data_0076C130;

static inline void AddPrediction(f32 **filter, s32 i, f32 *line, f32 *past, s32 *at)
{
    s32 k, n;
    s32 count;
    f32 sum;
    f32 *row;

    for (k = 0; k < 2; k++)
    {
        count = *at;
        sum = 0.0f;
        row = &filter[i][k * count];
        for (n = 0; n < count; n++)
        {
            sum += *row++ * line[n];
        }
        past[k] = sum;
    }
    line[(*at)++] += past[0];
    line[(*at)++] += past[1];
}

static inline void ReadPair(UnkObj5C3990_2 **tables, s32 i, s32 *code, f32 *out)
{
    UnkObj5C3990 other;
    UnkObj5C3990 *from;
    UnkObj5C3990 *list;
    UnkObj5C3990 *step;
    UnkObj5C3990 *pick;
    s32 found, k;
    f32 scale;

    from = &tables[i]->mField04[code[0]];
    out[0] = from->mField00;
    out[1] = from->mField04;
    found = 0;
    for (k = 0; k < tables[i]->mField18; k++)
    {
        if (tables[i]->mField1C[k] == code[0])
        {
            found = 1;
            break;
        }
    }
    if (found == 1)
    {
        list = tables[i]->mField14;
    }
    else
    {
        list = tables[i]->mField10;
    }
    pick = &list[code[1]];
    other.mField00 = pick->mField00;
    other.mField04 = pick->mField04;
    step = &tables[i]->mField08[code[0]];
    scale = step->mField00 * step->mField00 + step->mField04 * step->mField04;
    scale = 1.0f / scale;
    out[0] += scale * (other.mField00 * step->mField00 - other.mField04 * step->mField04);
    out[1] += scale * (other.mField04 * step->mField00 + other.mField00 * step->mField04);
}

void func_005C3990(s32 *arg0, f32 *arg1, s32 arg2, UnkObj5C3990_3 *arg3, f32 fparg0)
{
    UnkObj5C3990_2 *tables[4];
    s32 at;
    f32 *line = arg3->mField140;
    f32 *past = arg3->mField170;
    f32 *mean;
    f32 **filter;
    UnkObj5C3990 *from;
    s32 i;

    if (fparg0 > 0.8f)
    {
        mean = data_0076ADB0;
        filter = data_00703078;
        tables[0] = &data_0076B420;
    }
    else
    {
        tables[0] = &data_0076B870;
        mean = data_0076ADE0;
        filter = data_00703090;
    }
    tables[1] = &data_0076BBC8;
    tables[2] = &data_0076BEA0;
    tables[3] = &data_0076C130;
    at = 0;
    for (i = 0; i < 6; i++)
    {
        if (i < 4)
        {
            ReadPair(tables, i, &arg0[at], &line[at]);
        }
        else
        {
            from = &data_007030A8[i - 4]->mField04[arg0[at]];
            line[at] = from->mField00;
            line[at + 1] = from->mField04;
        }
        AddPrediction(filter, i, line, past, &at);
    }
    for (i = 0; i < arg2; i++)
    {
        arg1[i] = line[i] + mean[i];
    }
}

s32 func_005C0508(s32 start, s32 pos, s32 size)
{
    return (size + (pos + start % size)) % size;
}

extern void func_005BE7F0(f32 *, s32, f32, f32 *);
extern s32 func_005C5050(f32, f32 *, f32 *, s32, f32 *, f32 *, f32 *);
extern f32 func_005CB590(f32);

/* The fourth root of each value times `scale`: a value of 0.1 to 1 by a polynomial, a smaller one times 10 until it is there. */
static inline void ScaledRoots(f32 *from, s32 count, f32 *to, f32 scale)
{
    f32 last, value, root, weight, at, less, out;

    last = *from++ * scale;
    root = last + 1e-7f;
    weight = 1.0f;
    while (root < 0.1f)
    {
        root *= 10.0f;
        weight *= 0.56234133f;
    }
    at = root * -0.48015624f;
    *to++ = (root * (at + 1.0000972f) + 0.46449155f) * weight;
    count--;
    while (count-- > 0)
    {
        value = *from++ * scale;
        if (value != last)
        {
            at = value + 1e-7f;
            less = 1.0f;
            while (at < 0.1f)
            {
                at *= 10.0f;
                less *= 0.56234133f;
            }
            at *= at * -0.48015624f + 1.0000972f;
            out = at + 0.46449155f;
            out *= less;
        }
        else
        {
            out = to[-1];
        }
        *to++ = out;
        last = value;
    }
}

static inline void FourthRoots(f32 *from, s32 count, f32 *to, f32 scale)
{
    if (func_005B8D90() != 0)
    {
        func_005BE7F0(from, count, scale, to);
    }
    else
    {
        ScaledRoots(from, count, to, scale);
    }
}

static inline f32 Ramp(f32 value, f32 low, f32 high)
{
    if (value < low)
    {
        return 0.0f;
    }
    if (value > high)
    {
        return 1.0f;
    }
    return (value - low) / (high - low);
}

void func_005C2530(f32 *voice, f32 *spectrum, f32 *pitch, f32 *voiceOut, f32 *levels, f32 *places, s32 most, s32 mode)
{
    f32 roots[256];
    f32 peakPlaces[100];
    f32 peakLevels[100];
    s32 count;
    f32 top;
    f32 other;
    s32 peaks;
    f32 first;
    f32 found;
    f32 fit;
    f32 start = *pitch;
    f32 step = 512.0f / start;
    f32 limit, scale, low, level, fine, part, high, strength;
    s32 used, size, i;

    level = start * 0.16796875f;
    used = level >= 0.0f ? (s32) level : (s32) (level - 1.0f);
    used = used > 4 ? used : 5;
    limit = (used + 0.125f) * step;
    if (limit > 160.0f)
    {
        limit = 160.0f;
    }
    size = (s32) (limit + 0.5f);
    size++;
    for (count = 0; count < most; count++)
    {
        if (limit < places[count])
        {
            break;
        }
    }
    used = count;
    if (used > 0)
    {
        func_005BE720(levels, used, &count, &top);
        func_005BE720(spectrum, size, &count, &other);
        top = other < top ? top : other;
        if (top == 0.0f)
        {
            scale = 1.0f;
        }
        else
        {
            scale = 1.0f / top;
        }
        FourthRoots(levels, used, levels, scale);
        FourthRoots(spectrum, size, roots, scale);
        for (i = 0; i < used; i++)
        {
            other = places[i];
            strength = roots[(s32) (other + 0.5f)];
            if (levels[i] < strength)
            {
                other = levels[i] / strength;
                other *= other;
                levels[i] *= other * other;
            }
        }
        func_005C0528(levels, places, used, peakPlaces, peakLevels, &peaks, mode, 54.4f);
        func_005C5050(start, peakPlaces, peakLevels, peaks, &first, &found, &fit);
    }
    else
    {
        found = start;
        fit = 0.0f;
    }
    low = *voice * -0.5f + 4.5f;
    high = 13.0f;
    part = fit;
    if (part <= 0.0f)
    {
        part = 0.000001f;
    }
    if (part >= 1.0f)
    {
        part = 0.999999f;
    }
    fine = Ramp(func_005CB590(1.0f - part) * -10.0f, low, high);
    *voice = fine;
    *pitch = found;
    *voiceOut = fine;
}

f32 func_005C1978(f32 arg0, f32 arg1, f32 arg2, f32 arg3)
{
    f32 period;
    f32 voice;

    if (arg1 <= arg0 * 1.25f && arg1 >= arg0 * 0.8f)
    {
        period = (arg0 + arg1) * 0.5f;
    }
    else
    {
        if (arg3 < arg2)
        {
            period = arg0;
            voice = arg2;
        }
        else
        {
            period = arg1;
            voice = arg3;
        }
        if (period < 30.0f && voice * period * 0.5f < 1.0f)
        {
            period = arg0 < arg1 ? arg1 : arg0;
        }
    }
    return period;
}

typedef struct UnkObj5C3DC0
{
    /* 0x00 */ f32 mField00;
    /* 0x04 */ f32 mField04;
} UnkObj5C3DC0;

typedef struct UnkObj5C3DC0_2
{
    /* 0x00 */ s32 mField00;
    /* 0x04 */ UnkObj5C3DC0 *mField04;
    /* 0x08 */ UnkObj5C3DC0 *mField08;
    /* 0x0C */ s32 mField0C;
    /* 0x10 */ UnkObj5C3DC0 *mField10;
    /* 0x14 */ UnkObj5C3DC0 *mField14;
    /* 0x18 */ s32 mField18;
    /* 0x1C */ s32 *mField1C;
} UnkObj5C3DC0_2;

typedef struct UnkObj5C3DC0_3
{
    /* 0x00 */ s32 mField00;
    /* 0x04 */ s32 mField04;
} UnkObj5C3DC0_3;

static inline s32 HasEntry(UnkObj5C3DC0_2 **books, s32 which, UnkObj5C3DC0_3 *at)
{
    s32 i;
    s32 found = 0;

    for (i = 0; i < books[which]->mField18; i++)
    {
        if (books[which]->mField1C[i] == at->mField00)
        {
            found = 1;
            break;
        }
    }
    return found;
}

static inline void CopyEntry(UnkObj5C3DC0 *from, s32 i, UnkObj5C3DC0 *to)
{
    UnkObj5C3DC0 *entry = &from[i];

    to->mField00 = entry->mField00;
    to->mField04 = entry->mField04;
}

static inline void AddQuotient(UnkObj5C3DC0 *a, UnkObj5C3DC0 *by, s32 i, UnkObj5C3DC0 *to)
{
    UnkObj5C3DC0 *b = &by[i];
    f32 scale;

    scale = b->mField00 * b->mField00 + b->mField04 * b->mField04;
    scale = 1.0f / scale;
    to->mField00 += scale * (a->mField00 * b->mField00 - a->mField04 * b->mField04);
    to->mField04 += scale * (a->mField04 * b->mField00 + a->mField00 * b->mField04);
}


void func_005C3DC0(UnkObj5C3DC0_2 **arg0, s32 arg1, UnkObj5C3DC0_3 *arg2, UnkObj5C3DC0 *arg3)
{
    UnkObj5C3DC0 change;
    UnkObj5C3DC0 *table;

    CopyEntry(arg0[arg1]->mField04, arg2->mField00, arg3);
    if (HasEntry(arg0, arg1, arg2) == 1)
    {
        table = arg0[arg1]->mField14;
    }
    else
    {
        table = arg0[arg1]->mField10;
    }
    CopyEntry(table, arg2->mField04, &change);
    AddQuotient(&change, arg0[arg1]->mField08, arg2->mField00, arg3);
}

/* Adds place arg1 to the list of peaks arg2, sorted from the last place to the first, if its value is near those already there. */
void func_005C22A0(f32 *arg0, s32 arg1, s32 *arg2, s32 *arg3, s32 *arg4)
{
    s32 count = *arg3;
    s32 best = *arg4;
    s32 found = 0;
    s32 i;
    s32 place;
    f32 value, low, high;

    for (i = 0; i < count; i++)
    {
        if (arg1 == arg2[i])
        {
            found = 1;
        }
        if (arg2[i] < arg1)
        {
            break;
        }
    }
    place = i;
    if (found == 0)
    {
        value = arg0[arg1];
        low = arg0[arg2[0]] * 0.72f;
        high = arg0[arg2[best]] * 0.84f;
        if ((place == count && value >= low) || (place > best && value >= high))
        {
            for (i = count; i > place; i--)
            {
                arg2[i] = arg2[i - 1];
            }
            arg2[place] = arg1;
            if (value >= high)
            {
                best = place;
            }
            count++;
        }
    }
    *arg4 = best;
    *arg3 = count;
}

/* From the reflection coefficients of a predictor to its filter. */
void func_005C1418(f32 *arg0, f32 *arg1, s32 arg2)
{
    f32 work[20];
    f32 *next, *old;
    f32 factor;
    s32 i, j, k;

    arg1[0] = 1.0f;
    if (arg2 & 1)
    {
        next = arg1;
        arg1 = work;
    }
    else
    {
        next = work;
    }
    for (i = 0; i < arg2; i++)
    {
        old = arg1;
        arg1 = next;
        next = old;
        factor = arg0[i];
        arg1[i + 1] = -factor;
        for (j = 1, k = i; j <= i; j++, k--)
        {
            arg1[j] = old[j] - factor * old[k];
        }
    }
}

extern f32 *data_0070306C;
extern f32 *data_00703070;
extern const f32 data_0076A6C8;

/* The spectrum of arg1 samples at arg2 frequencies, arg5 apart; the tables have 256 steps. */
void func_005C10B8(f32 *arg0, s32 arg1, s32 arg2, f32 *arg3, f32 *arg4, f32 arg5)
{
    f32 turn = 0.0f;
    s32 half, step, at, i;
    f32 *after, *before;
    f32 re, im, one, other, c, s, scale;

    if (arg2 != 0)
    {
        half = arg1 >> 1;
        scale = data_0076A6C8;
        do
        {
            turn += arg5;
            after = before = &arg0[half];
            re = *after;
            im = 0.0f;
            after++;
            before--;
            step = (s32) (scale * turn + 0.5f);
            at = step & 255;
            for (i = half - 1; i != 0; i--)
            {
                one = *after;
                other = *before;
                c = data_00703070[at];
                s = data_0070306C[at];
                re += one * c;
                re += other * c;
                im -= one * s;
                im += other * s;
                after++;
                before--;
                at += step;
                at &= 255;
            }
            c = data_00703070[at];
            s = data_0070306C[at];
            re += *before * c;
            im += *before * s;
            if (arg1 & 1)
            {
                re += *after * c;
                im -= *after * s;
            }
            *arg3++ = re;
            *arg4++ = im;
        } while (--arg2 != 0);
    }
}

extern f32 data_0076AA24;
extern f32 sqrtf(f32);

/* The period near arg3 (up to arg4 of it, and 4 samples at most) at which the arg1 samples resemble themselves most; *arg2 says how much. */
f32 func_005C1750(f32 *arg0, s32 arg1, f32 *arg2, f32 arg3, f32 arg4)
{
    f32 near[3];
    f32 most = data_0076AA24;
    f32 value, gain, period, norm;
    s32 at = 0;
    s32 best = 0;
    s32 range, low, high, lag, count, place;

    near[0] = near[1] = near[2] = 0.0f;
    arg4 *= arg3;
    range = (s32) (arg4 + 0.5f);
    if (range > 4)
    {
        range = 4;
    }
    arg4 = arg3 - range;
    low = (s32) (arg4 + 0.5f);
    arg4 = arg3 + range;
    high = (s32) (arg4 + 0.5f);
    if (low < 8)
    {
        low = 8;
    }
    if (high > 160)
    {
        high = 160;
    }
    lag = low;
    do
    {
        value = func_005BE970(arg0, &arg0[lag], arg1 - lag);
        if (value > most)
        {
            most = value;
            best = at;
            near[0] = near[1];
        }
        else if (best == at - 1)
        {
            near[2] = value;
        }
        near[1] = value;
        at++;
        lag++;
    } while (lag <= high);
    place = best + low;
    if (low < place && place < high)
    {
        period = place + func_005C08F8(arg2, near[0], most, near[2]);
    }
    else
    {
        period = place;
        *arg2 = most;
    }
    count = arg1 - place;
    gain = func_005BE970(arg0, arg0, count);
    norm = sqrtf(gain * func_005BE970(&arg0[place], &arg0[place], count) + 0.000001f);
    *arg2 /= norm;
    return period;
}

/* The predictor of order arg1 that fits the correlations arg0: its filter, its reflection coefficients and what it leaves out. */
void func_005C06F8(f32 *arg0, s32 arg1, f32 *arg2, f32 *arg3, f32 *arg4)
{
    f32 work[20];
    f32 *next, *old;
    f32 factor, error, sum;
    s32 i, j, k;

    error = arg0[0];
    if (error == 0.0f)
    {
        error = 1e-37f;
    }
    if (arg1 & 1)
    {
        next = arg2;
        arg2 = work;
    }
    else
    {
        next = work;
    }
    next[0] = 1.0f;
    arg2[0] = 1.0f;
    for (i = 0; i < arg1; i++)
    {
        sum = 0.0f;
        for (j = 0; j <= i; j++)
        {
            sum += arg2[j] * arg0[i + 1 - j];
        }
        factor = sum / error;
        if (factor > 0.9999f)
        {
            factor = 0.9999f;
        }
        if (factor < -0.9999f)
        {
            factor = -0.9999f;
        }
        *arg3++ = factor;
        old = arg2;
        arg2 = next;
        next = old;
        arg2[i + 1] = -factor;
        for (k = 1, j = i; k <= i; k++, j--)
        {
            arg2[k] = old[k] - factor * old[j];
        }
        error *= 1.0f - factor * factor;
    }
    *arg4 = error;
}

extern void func_005BE778(void *, void *, s32, f32 *);

/* The peaks of a spectrum (up to arg6): their values, their places and how many. With less than 4, one line of every 7. */
void func_005C0B00(void *arg0, void *arg1, f32 *arg2, f32 *arg3, f32 *arg4, s32 *arg5, s32 arg6)
{
    s32 found[100];
    s32 *to;
    s32 i, j, at, count, line;
    f32 place, step;

    func_005BE778(arg0, arg1, 256, arg2);
    to = found;
    count = 0;
    for (i = 1; i < 255; i++)
    {
        if (arg2[i] >= arg2[i - 1] && arg2[i] > arg2[i + 1])
        {
            *to++ = i;
            i++;
            if (++count == arg6)
            {
                break;
            }
        }
    }
    *arg5 = count;
    for (j = 0; j < *arg5; j++)
    {
        at = found[j];
        arg4[j] = at + func_005C08F8(&arg3[j], arg2[at - 1], arg2[at], arg2[at + 1]);
    }
    if (*arg5 < 4)
    {
        step = 7.0f;
        place = step;
        line = 7;
        for (at = 0; at < 36; at++)
        {
            arg4[at] = place;
            place += step;
            arg3[at] = arg2[line];
            line += 7;
        }
        *arg5 = 36;
    }
}

/* The highest of the arg3 peaks (values arg1, places arg2) in each harmonic of arg7, or the line of arg0 in the middle if it has none. */
s32 func_005C0CA8(f32 *arg0, f32 *arg1, f32 *arg2, s32 arg3, f32 *arg4, f32 *arg5, s32 arg6, f32 arg7)
{
    s32 at, count, i;
    f32 half, low, high, most;

    count = 0;
    at = 0;
    half = arg7 * 0.5f;
    low = half;
    high = low + arg7;
    /* BUG(overflow): the place is read before checking that it is in the list, so one past the end is read, here and in the loops below */
    while (arg2[at] < low && at < arg3)
    {
        at++;
    }
    while (low < 256.0f - half && count < arg6)
    {
        most = 0.0f;
        if (at < arg3)
        {
            for (i = at; arg2[i] < high && i < arg3; i++)
            {
                if (arg1[i] > most)
                {
                    most = arg1[i];
                    at = i;
                }
            }
        }
        if (most > 0.0f)
        {
            arg4[count] = most;
            arg5[count] = arg2[at];
        }
        else
        {
            i = (s32) ((low + high) * 0.5f + 0.5f);
            arg4[count] = arg0[i] + 0.000001f;
            arg5[count] = i;
        }
        low = arg5[count] + half;
        high = low + arg7;
        if (high > 256.0f)
        {
            high = 256.0f;
        }
        count++;
        while (arg2[at] < low && at < arg3)
        {
            at++;
        }
    }
    return count;
}
