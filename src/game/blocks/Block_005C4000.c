#include "common/types.h"

extern void (*data_00702F94)(void *);

void func_005C4B40(void **arg0)
{
    if (*arg0 != NULL)
    {
        data_00702F94(*arg0);
        *arg0 = NULL;
    }
}

typedef struct UnkObj5C4AC8
{
    /* 0x00 */ f32 mField00;
    /* 0x04 */ f32 mField04;
    /* 0x08 */ f32 mField08;
} UnkObj5C4AC8;

extern void *(*data_00702F90)(s32, s32);

s32 func_005C4AC8(UnkObj5C4AC8 **arg0)
{
    s32 result = 0;
    UnkObj5C4AC8 *object;

    if (arg0 == NULL)
    {
        return 1;
    }
    *arg0 = NULL;
    object = data_00702F90(1, 12);
    if (object == NULL)
    {
        result = 1;
    }
    else
    {
        *arg0 = object;
        object->mField08 = 5.0f;
    }
    return result;
}

typedef struct UnkObj5C4BD8
{
    /* 0x00 */ f32 mField00;
    /* 0x04 */ f32 mField04;
    /* 0x08 */ f32 mField08;
} UnkObj5C4BD8;

static inline s32 nearest(f32 value) { return value > 0.0f ? value + 0.5f : value - 0.5f; }


void func_005C4BD8(UnkObj5C4BD8 *arg0, f32 *arg1, s32 arg2, f32 arg3)
{
    f32 phase = arg0->mField00 + (arg3 + arg0->mField08) * 0.0061359233f * arg2;

    phase -= nearest(phase * 0.15915494f) * 6.2831855f;
    *arg1 = phase;
    arg0->mField00 = phase;
    arg0->mField08 = arg3;
}

f32 func_005C54B8(f32 arg0)
{
    f32 value;

    if (arg0 > 97.0f)
    {
        value = arg0 * (arg0 * -0.0016021729f + 1.4023438f) + 1.7890625f;
    }
    else
    {
        value = arg0 * 1.2695312f;
    }
    return value;
}

extern f32 *data_00703070;

void func_005C5518(f32 *arg0, s32 arg1, f32 *arg2, f32 arg5, f32 arg6, f32 arg7, f32 arg8, s32 *arg3, f32 *arg4)
{
    s32 i;
    s32 phase;
    f32 sum;
    f32 scale = 4096.0f;

    while (arg6 <= arg7)
    {
        phase = arg6 * scale + 0.5f;
        sum = arg8;
        for (i = 0; i < arg1; i++)
        {
            sum += arg2[i] * data_00703070[(u32)(phase * arg3[i] + 0x800000) >> 24];
        }
        if (sum > *arg0)
        {
            *arg0 = sum;
            *arg4 = arg6;
        }
        arg6 += arg5;
    }
}

typedef struct UnkObj5C4048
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
} UnkObj5C4048;

typedef struct UnkObj5C4048_2
{
    /* 0x00 */ f32 mField00;
    /* 0x04 */ f32 mField04;
} UnkObj5C4048_2;

extern void func_005C4600(void *, s16 *, void *, void *, void *, f32 *, f32 *, s32 *, f32, f32, f32, f32 *, s32 *);

void func_005C4048(UnkObj5C4048 *arg0, UnkObj5C4048_2 *arg1, s16 *arg2, s32 *arg3, s32 arg4, s32 arg5)
{
    f32 length = arg0->mField40 * 160.0f;
    f32 place;
    UnkObj5C4048_2 *from;

    if (arg0->mField44 <= length)
    {
        place = arg0->mField44 / length;
        from = &arg1[1];
        if (place < 0.75f)
        {
            from = arg1;
        }
        func_005C4600(arg0->mField00, arg2, arg0->mField04, arg0->mField0C, arg0->mField10, arg0->mField14, arg0->mField18, &arg0->mField60, from->mField00, from->mField04, place, arg4, arg5);
        *arg3 += 80;
        arg0->mField44 += 80.0f;
    }
    if (arg0->mField54 == 0 && arg0->mField44 > length)
    {
        arg0->mField44 -= length;
    }
}

extern void func_005BE720(f32 *, s32, s32 *, f32 *);
extern f32 func_005BE828(f32);

void func_005C4C88(f32 *arg0, f32 *arg1, f32 fparg0)
{
    f32 curve[8];
    s32 place;
    f32 before;
    s32 other;
    f32 after;
    f32 gain, level, base, slope, line, x, low, part, old;
    s32 i, j, k, n;

    func_005BE720(arg0, 64, &place, &before);
    gain = 1.0f;
    for (i = 1; i < 12; i++)
    {
        gain *= 1.0f - arg1[i] * arg1[i];
    }
    level = fparg0 - func_005BE828(gain) * 0.5f;
    base = arg1[0] * arg1[0] + 1.0f;
    slope = arg1[0] * -2.0f;
    n = 0;
    for (i = 0; i < 5; i++)
    {
        curve[i] = level - func_005BE828(base + slope * data_00703070[n]) * 0.5f;
        n += 32;
    }
    for (j = 1; j < 64; j++)
    {
        k = j >> 4;
        part = (j & 15) * 0.0625f;
        line = curve[k] + part * (curve[k + 1] - curve[k]);
        old = arg0[j];
        x = (old - line) * 0.5f;
        if (x > 0.2630344f)
        {
            x = 0.2630344f;
        }
        x = x > -1.0f ? x : -1.0f;
        if (j < 16)
        {
            x *= j * 0.0625f;
        }
        arg0[j] = old + x;
    }
    func_005BE720(arg0, 64, &other, &after);
    for (j = 0; j < 64; j++)
    {
        arg0[j] += before - after;
    }
}

extern void func_005BFBD0(f32 **, s32 *, s32 *);

s32 func_005C5050(f32 fparg0, f32 *arg0, f32 *arg1, s32 arg2, f32 *arg3, f32 *arg4, f32 *arg5)
{
    s32 codes[100];
    f32 *steps;
    s32 count;
    f32 level;
    f32 pitch;
    f32 width, total, near, far, x, low, high, half, step;
    f32 scale = 2048.0f;
    s32 i, best, k;

    for (i = 0; i < arg2; i++)
    {
        codes[i] = (s32) (arg1[i] * scale + 0.001f + 0.5f);
    }
    func_005BFBD0(&steps, &count, &count);
    pitch = fparg0;
    best = 0;
    near = pitch - steps[0];
    near *= near;
    for (k = 1; k < count; k++)
    {
        x = pitch - steps[k];
        x *= x;
        if (x < near)
        {
            near = x;
            best = k;
        }
    }
    if (best != 0)
    {
        width = steps[best] - steps[best - 1];
        if ((u32) best < (u32) (count - 1))
        {
            width = (steps[best + 1] - steps[best - 1]) * 0.5f;
        }
    }
    else
    {
        width = steps[1] - steps[0];
    }
    total = 1e-10f;
    for (i = 0; i < arg2; i++)
    {
        total += arg0[i];
    }
    level = 0.0f;
    half = width * 0.75f;
    step = width * 0.375f;
    low = pitch - half;
    if (low < 8.0f)
    {
        low = 8.0f;
    }
    high = pitch + half;
    if (high > 160.0f)
    {
        high = 160.0f;
    }
    func_005C5518(&level, arg2, arg0, step, low, high, total, codes, &pitch);
    half = width * 0.25f;
    step = width * 0.125f;
    low = pitch - half;
    if (low < 8.0f)
    {
        low = 8.0f;
    }
    high = pitch + half;
    if (high > 160.0f)
    {
        high = 160.0f;
    }
    func_005C5518(&level, arg2, arg0, step, low, high, total, codes, &pitch);
    *arg3 = total;
    level *= 0.5f;
    *arg5 = level / total;
    *arg4 = pitch;
    return 0;
}

typedef struct UnkObj5C4148
{
    /* 0x00 */ s32 mField00[4];
} UnkObj5C4148;

extern f32 func_005BE848(f32);
extern void func_005B9C60(f32 *, f32 *, UnkObj5C4148 *, f32);
extern void func_005C5340(s32, s32, f32, f32, f32, f32, f32 *, f32 *, f32 *, f32 *, f32 *);
extern UnkObj5C4148 data_007030B0[];
extern f32 data_0076C368[];
extern f32 data_0076C380[];
extern void func_005BB718(s32, f32, s32, s16 *, void *, void *, f32 *, f32 *);

void func_005C4148(void *state, s16 *out, void *lines, void *old, f32 pitch, f32 voice, void *one, void *two, f32 *angles, f32 *levels, f32 gain, s32 *seed)
{
    f32 turn;
    f32 step, part, level, delta, phase, scale, most, sum;
    f32 *to;
    s32 count, split, total, low, band, start, i, j, k, n, at, left, limit;

    step = 512.0f / pitch;
    count = (s32) (pitch * 0.5f);
    voice *= 256.0f;
    if ((s32) (step * count + 0.5f) >= 256)
    {
        count--;
    }
    if (count > 100)
    {
        count = 100;
    }
    if (voice < 256.0f)
    {
        split = 100 / count;
    }
    else
    {
        split = 1;
    }
    total = count * split;
    part = step / split;
    low = (s32) (voice * 0.001953125f * pitch);
    start = low * split;
    for (band = 0; band < 5; band++)
    {
        if (data_0076C380[band] < pitch)
        {
            break;
        }
    }
    level = data_0076C368[band] + func_005BE828(part) * 0.5f;
    func_005C5340(count, low, level + -5.0453186f, step, part, gain, lines, levels, one, angles, two);
    func_005C4BD8(state, &turn, 80, step);
    delta = turn;
    phase = delta;
    limit = (s32) (pitch * 0.1875f);
    scale = 0.31830987f;
    for (i = 0; i < count; i++)
    {
        angles[i] += phase;
        phase += delta;
        if (i >= limit)
        {
            scale += 0.015915494f;
        }
        if ((i & 1) == 0)
        {
            angles[i] += scale;
        }
        levels[i] = func_005BE848(levels[i]);
    }
    at = total - 1;
    for (k = count - 1; k >= low; k--)
    {
        for (j = 0; j < split; j++, at--)
        {
            levels[at] = levels[k];
            angles[at] = angles[k];
        }
    }
    for (; k >= 0; k--)
    {
        levels[at] = levels[k];
        angles[at] = angles[k];
        at--;
        for (j = 1; j < split; j++, at--)
        {
            levels[at] = 0.0f;
            angles[at] = 0.0f;
        }
    }
    func_005B9C60(&angles[start], &angles[total], &data_007030B0[*seed], 6.2831855f);
    most = 1.0f;
    to = levels;
    sum = 0.0f;
    for (n = 0; n < total; n++)
    {
        sum += levels[n];
    }
    if (sum > 32767.0f)
    {
        most = 32767.0f / sum;
    }
    left = total;
    while (left-- > 0)
    {
        *to++ *= most;
    }
    func_005BB718(total, part, 160, out, lines, old, angles, levels);
}

typedef struct UnkObj5C4600
{
    /* 0x00 */ s32 mField00[4];
} UnkObj5C4600;

extern void *(*data_00702F98)(void *, s32, s32);

void func_005C4600(void *state, s16 *out, void *lines, void *one, void *two, f32 *angles, f32 *levels, s32 *seed, f32 pitch, f32 voice, f32 gain, f32 *partOut, s32 *totalOut)
{
    f32 turn;
    f32 step, part, level, delta, phase, scale, most, sum;
    f32 *to;
    s32 count, split, total, low, band, start, i, j, k, n, at, left, limit;

    step = 512.0f / pitch;
    count = (s32) (pitch * 0.5f);
    voice *= 256.0f;
    if ((s32) (step * count + 0.5f) >= 256)
    {
        count--;
    }
    if (count > 100)
    {
        count = 100;
    }
    if (voice < 256.0f)
    {
        split = 100 / count;
    }
    else
    {
        split = 1;
    }
    total = count * split;
    part = step / split;
    low = (s32) (voice * 0.001953125f * pitch);
    start = low * split;
    for (band = 0; band < 5; band++)
    {
        if (data_0076C380[band] < pitch)
        {
            break;
        }
    }
    level = data_0076C368[band] + func_005BE828(part) * 0.5f + -5.0453186f;
    data_00702F98(lines, 0, 0x808);
    func_005C5340(count, low, level, step, part, gain, lines, levels, one, angles, two);
    func_005C4BD8(state, &turn, 80, step);
    delta = turn;
    phase = delta;
    limit = (s32) (pitch * 0.1875f);
    scale = 0.31830987f;
    for (i = 0; i < count; i++)
    {
        angles[i] += phase;
        phase += delta;
        if (i >= limit)
        {
            scale += 0.015915494f;
        }
        if ((i & 1) == 0)
        {
            angles[i] += scale;
        }
        levels[i] = func_005BE848(levels[i]);
    }
    at = total - 1;
    for (k = count - 1; k >= low; k--)
    {
        for (j = 0; j < split; j++, at--)
        {
            levels[at] = levels[k];
            angles[at] = angles[k];
        }
    }
    for (; k >= 0; k--)
    {
        levels[at] = levels[k];
        angles[at] = angles[k];
        at--;
        for (j = 1; j < split; j++, at--)
        {
            levels[at] = 0.0f;
            angles[at] = 0.0f;
        }
    }
    func_005B9C60(&angles[start], &angles[total], &data_007030B0[*seed], 6.2831855f);
    most = 1.0f;
    to = levels;
    sum = 0.0f;
    for (n = 0; n < total; n++)
    {
        sum += levels[n];
    }
    if (sum > 32767.0f)
    {
        most = 32767.0f / sum;
    }
    left = total;
    while (left-- > 0)
    {
        *to++ *= most;
    }
    *partOut = part;
    *totalOut = total;
}

static inline f32 Blend(f32 *a, f32 *b, s32 k, f32 at, f32 gain)
{
    f32 x = a[k] + at * (a[k + 1] - a[k]);
    f32 y = b[k] + at * (b[k + 1] - b[k]);

    return x + gain * (y - x);
}

void func_005C5340(s32 count, s32 low, f32 level, f32 step, f32 part, f32 gain, f32 *lines, f32 *levels, f32 *one, f32 *angles, f32 *two)
{
    f32 *first = &lines[514];
    f32 *second = &lines[579];
    f32 place, at, bark;
    s32 i, k;

    first[64] = first[63];
    second[64] = second[63];
    place = step;
    for (i = 0; i < count; i++)
    {
        if (place > 97.0f)
        {
            bark = place * (place * -0.0016021729f + 1.4023438f) + 1.7890625f;
        }
        else
        {
            bark = place * 1.2695313f;
        }
        at = bark * 0.25f;
        k = (s32) at;
        at -= k;
        levels[i] = Blend(one, first, k, at, gain);
        *angles++ = Blend(two, second, k, at, gain);
        place += step;
    }
    for (i = low; i < count; i++)
    {
        levels[i] += level;
    }
}

/* The next random number: 16807 times the last one, modulo 2^31 - 1, without a division. */
void func_005C4B80(s32 *arg0)
{
    s32 seed = *arg0;
    u32 high, sum, low;

    high = seed >> 16;
    high *= 16807;
    seed &= 0xFFFF;
    seed *= 16807;
    sum = (high << 17 >> 1) + seed;
    low = sum << 1;
    high >>= 15;
    sum >>= 31;
    high += sum;
    sum = low >> 1;
    high += sum;
    high += high >> 31;
    high <<= 1;
    high >>= 1;
    *arg0 = high;
}
