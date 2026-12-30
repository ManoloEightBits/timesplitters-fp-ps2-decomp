#include "common/types.h"

/* Synthesized from m2c (0x005BDC48) */
typedef struct UnkObj5BDC48
{
    char pad00[0x20];
    f32 mField20; /* 0x20 */
} UnkObj5BDC48;

void func_005BDC48(UnkObj5BDC48 *arg0, f32 fparg0)
{
    arg0->mField20 = fparg0;
}

/* Synthesized from m2c (0x005BDC50) */
typedef struct UnkObj5BDC50
{
    char pad00[0x24];
    f32 mField24; /* 0x24 */
} UnkObj5BDC50;

void func_005BDC50(UnkObj5BDC50 *arg0, f32 fparg0)
{
    arg0->mField24 = fparg0;
}

/* Synthesized from m2c (0x005BDC58) */
typedef struct UnkObj5BDC58
{
    char pad00[0x28];
    f32 mField28; /* 0x28 */
} UnkObj5BDC58;

void func_005BDC58(UnkObj5BDC58 *arg0, f32 fparg0)
{
    arg0->mField28 = fparg0;
}

/* Synthesized from m2c (0x005BDC60) */
typedef struct UnkObj5BDC60
{
    char pad00[0x2C];
    f32 mField2C; /* 0x2C */
} UnkObj5BDC60;

void func_005BDC60(UnkObj5BDC60 *arg0, f32 fparg0)
{
    arg0->mField2C = fparg0;
}

/* Synthesized from m2c (0x005BDD40) */
typedef struct UnkObj5BDD40
{
    char pad00[0x58];
    s16 mField58; /* 0x58 */
} UnkObj5BDD40;

void func_005BDD40(UnkObj5BDD40 *arg0, s16 arg1)
{
    arg0->mField58 = arg1;
}

/* Synthesized from m2c (0x005BDD30) */
typedef struct UnkObj5BDD30
{
    char pad00[0x58];
    u16 mField58; /* 0x58 */
} UnkObj5BDD30;

void func_005BDD30(UnkObj5BDD30 *arg0, u16 *arg1)
{
    *arg1 = arg0->mField58;
}

extern s32 data_00703060;

/* Synthesized from m2c (0x005BDE90) */
s32 func_005BDE90(void)
{
    return data_00703060;
}

extern s32 data_00703064;

/* Synthesized from m2c (0x005BDEA0) */
s32 func_005BDEA0(void)
{
    return data_00703064;
}

/* Synthesized from m2c (0x005BE778) */
void func_005BE778(f32 *arg0, f32 *arg1, s32 arg2, f32 *arg3)
{
    f32 *var_a0;
    f32 *var_a1;
    f32 *var_a3;
    f32 temp_f0;
    f32 temp_f1;
    s32 var_a2;

    var_a0 = arg0;
    var_a1 = arg1;
    var_a2 = arg2;
    var_a3 = arg3;
    if (var_a2 > 0)
    {
        do
        {
            temp_f1 = *var_a0;
            var_a2 -= 1;
            temp_f0 = *var_a1;
            var_a0 = (f32 *)((u8 *)var_a0 + 4);
            var_a1 = (f32 *)((u8 *)var_a1 + 4);
            *var_a3 = (temp_f1 * temp_f1) + (temp_f0 * temp_f0);
            var_a3 = (f32 *)((u8 *)var_a3 + 4);
        } while (var_a2 > 0);
    }
}

/* Synthesized from m2c (0x005BFDE0) */
typedef struct UnkObj5BFDE0
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
} UnkObj5BFDE0;

void func_005BFDE0(UnkObj5BFDE0 *arg0, f32 fparg0, f32 fparg1)
{
    arg0->mField00 = fparg0;
    arg0->mField04 = fparg1;
}

/* Synthesized from m2c (0x005BE890) */
typedef struct UnkObj5BE890
{
    void *mField00; /* 0x00 */
    u16 mField04; /* 0x04 */
    char pad06[0xA];
    void *mField10; /* 0x10 */
    void *mField14; /* 0x14 */
} UnkObj5BE890;

void func_005BE890(UnkObj5BE890 *arg0, s16 arg1, s32 arg2)
{
    s8 *var_a0;
    u16 *temp_a4;
    u16 temp_a7;
    u32 temp_a5;
    u8 *temp_a0;
    u8 *temp_a3;

    temp_a4 = arg0->mField10;
    temp_a3 = arg0->mField14;
    temp_a7 = arg0->mField04;
    temp_a0 = arg0->mField00 + *temp_a4;
    if (*temp_a3 == 0)
    {
        *temp_a0 = (u8) arg1;
    }
    else
    {
        *temp_a0 |= arg1 << *temp_a3;
    }
    temp_a5 = (*temp_a3 + arg2) & 0xFF;
    *temp_a3 = (*temp_a3 + arg2);
    if (temp_a5 >= 9U)
    {
        var_a0 = temp_a0 + 1;
        *temp_a4 = *temp_a4 + 1;
        if ((u32) (*temp_a4 & 0xFFFF) >= temp_a7)
        {
            *temp_a4 = 0;
            var_a0 = arg0->mField00;
        }
        *var_a0 = (s8) (arg1 >> (8 - (*temp_a3 - arg2)));
        *temp_a3 -= 8;
        return;
    }
    if (temp_a5 == 8)
    {
        *temp_a3 = 0;
        *temp_a4 = *temp_a4 + 1;
        if ((u32) (*temp_a4 & 0xFFFF) >= temp_a7)
        {
            *temp_a4 = 0;
        }
    }
}

/* Synthesized from m2c (0x005BDD28) */
typedef struct UnkObj5BDD28
{
    char pad00[0x3C];
    f32 mField3C; /* 0x3C */
} UnkObj5BDD28;

void func_005BDD28(UnkObj5BDD28 *arg0, f32 fparg0)
{
    arg0->mField3C = fparg0;
}

extern f32 data_0076A6D0[];
f32 func_005BA368(f32 *, s32, s32);

/* Synthesized from m2c (0x005BEA20) */
f32 func_005BEA20(s32 arg0)
{
    return func_005BA368(data_0076A6D0, 64, arg0);
}

/* Synthesized from m2c (0x005BE7B8) */
typedef struct UnkObj5BE7B8_var_a0
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
} UnkObj5BE7B8_var_a0;

void func_005BE7B8(void *arg0, s32 arg1, f32 *arg2)
{
    f32 *var_a2;
    f32 temp_f0;
    f32 temp_f1;
    f32 temp_f1_2;
    s32 var_a1;
    void *var_a0;

    var_a0 = arg0;
    var_a1 = arg1;
    var_a2 = arg2;
    if (var_a1 > 0)
    {
        do
        {
            temp_f1 = ((UnkObj5BE7B8_var_a0 *)var_a0)->mField00;
            var_a1 -= 1;
            temp_f0 = ((UnkObj5BE7B8_var_a0 *)var_a0)->mField04;
            temp_f1_2 = temp_f1 * temp_f1;
            var_a0 += 8;
            *var_a2 = temp_f1_2 + (temp_f0 * temp_f0);
            var_a2 += 1;
        } while (var_a1 > 0);
    }
}

extern s32 data_0076A820;

/* Gives the address of a table and its 74 entries. */
void func_005BFBD0(s32 *arg0, s32 *arg1)
{
    *arg0 = (s32) &data_0076A820;
    *arg1 = 0x4A;
}

/* Index of the closest of the 64 values of a table. */
s32 func_005BE9C0(f32 arg0)
{
    s32 i;
    s32 best;
    f32 min;
    f32 diff;

    min = arg0 - ((f32 *) &data_0076A6D0)[0];
    min *= min;
    best = 0;
    for (i = 1; i < 0x40; i++)
    {
        diff = arg0 - ((f32 *) &data_0076A6D0)[i];
        diff *= diff;
        if (diff < min)
        {
            min = diff;
            best = i;
        }
    }
    return best;
}

/* Synthesized from m2c (0x005BE7F0) */
void func_005BE7F0(f32 *arg0, s32 arg1, f32 fparg0, f32 *arg2)
{
    while (arg1-- > 0)
    {
        *arg2++ = *arg0++ * fparg0;
    }
}

void func_005BE720(f32 *arg0, s32 arg1, s32 *arg2, f32 *arg3)
{
    s32 i;
    s32 best;
    f32 value;
    f32 max;

    max = *arg0++;
    best = 0;
    i = 1;
    for (; i < arg1; i++)
    {
        value = *arg0++;
        if (max < value)
        {
            max = value;
            best = i;
        }
    }
    *arg2 = best;
    *arg3 = max;
}

/* Synthesized from m2c (0x005BDC68) */
typedef struct UnkObj5BDC68
{
    char pad00[0x32];
    s16 mField32; /* 0x32 */
} UnkObj5BDC68;

void func_005BDC68(UnkObj5BDC68 *arg0, f32 fparg0)
{
    arg0->mField32 = (s16) (s32) (fparg0 / 15.625f);
}

/* Synthesized from m2c (0x005BDC88) */
typedef struct UnkObj5BDC88
{
    char pad00[0x30];
    s16 mField30; /* 0x30 */
} UnkObj5BDC88;

void func_005BDC88(UnkObj5BDC88 *arg0, f32 fparg0)
{
    arg0->mField30 = (s16) (s32) (fparg0 / 15.625f);
}

/* Synthesized from m2c (0x005BDCA8) */
typedef struct UnkObj5BDCA8
{
    char pad00[0x38];
    f32 mField38; /* 0x38 */
} UnkObj5BDCA8;

void func_005BDCA8(UnkObj5BDCA8 *arg0, f32 fparg0)
{
    f32 var_f12;

    var_f12 = fparg0;
    if (var_f12 > 1.0f)
    {
        var_f12 = 1.0f;
    }
    if (var_f12 < 0.0f)
    {
        var_f12 = 0.0f;
    }
    arg0->mField38 = (f32) (1.0f - var_f12);
}

/* Synthesized from m2c (0x005BDCE8) */
typedef struct UnkObj5BDCE8
{
    char pad00[0x34];
    f32 mField34; /* 0x34 */
} UnkObj5BDCE8;

void func_005BDCE8(UnkObj5BDCE8 *arg0, f32 fparg0)
{
    f32 var_f12;

    var_f12 = fparg0;
    if (var_f12 > 1.0f)
    {
        var_f12 = 1.0f;
    }
    if (var_f12 < 0.0f)
    {
        var_f12 = 0.0f;
    }
    arg0->mField34 = (f32) (1.0f - var_f12);
}

void func_005BE0D0();
void func_005BE5F8();

/* Synthesized from m2c (0x005BDFC8) */
void func_005BDFC8(s32 arg0, s32 arg1, u32 arg2)
{
    s32 temp_s0;

    temp_s0 = (s32) ((arg2 >> 0x1F) + arg2) >> 1;
    func_005BE0D0(arg0, arg1, temp_s0);
    func_005BE5F8(arg0, arg1, temp_s0);
    return;
}

void func_005BE4B8();

/* Synthesized from m2c (0x005BE020) */
void func_005BE020(s32 arg0, s32 arg1, u32 arg2)
{
    s32 temp_s0;

    temp_s0 = (s32) ((arg2 >> 0x1F) + arg2) >> 1;
    func_005BE4B8(arg0, arg1, temp_s0);
    func_005BE0D0(arg1, arg0, temp_s0);
    return;
}

/* Synthesized from m2c (0x005BE078) */
void func_005BE078(s32 arg0, s32 arg1, u32 arg2)
{
    s32 temp_s0;

    temp_s0 = (s32) ((arg2 >> 0x1F) + arg2) >> 1;
    func_005BE0D0(arg0, arg1, temp_s0);
    func_005BE5F8(arg0, arg1, temp_s0);
    return;
}

extern f32 data_0076A7D0[];

static inline s32 near0(f32 *table, s32 count, f32 value)
{
    s32 i;
    s32 best = 0;
    f32 distance;
    f32 least = value - table[0];

    least = least * least;
    for (i = 1; i < count; i++)
    {
        distance = value - table[i];
        distance = distance * distance;
        if (distance < least)
        {
            least = distance;
            best = i;
        }
    }
    return best;
}
s32 func_005BEA48(f32 arg0, f32 arg1, f32 arg2)
{
    s32 far = 0;
    s32 best = near0(data_0076A7D0, 8, arg2);
    f32 a = arg0 - arg1;
    f32 b = data_0076A7D0[best] - arg1;

    if (b * b < a * a)
    {
        far = 1;
    }
    return best + far * 8;
}



void func_005BEAE0(s32 arg0, f32 *arg1, f32 *arg2, f32 arg3)
{
    s32 flag = arg0 & 8;
    f32 value = func_005BA368(data_0076A7D0, 8, arg0 - flag);

    *arg2 = value;
    if (flag == 0)
    {
        *arg1 = arg3;
    }
    else
    {
        *arg1 = value;
    }
}

extern void (*data_00702F94)(void *);
typedef struct UnkObj5BEEF0
{
    /* 0x00 */ s32 mField00;
    /* 0x04 */ s32 mField04;
    /* 0x08 */ void *mField08;
} UnkObj5BEEF0;


s32 func_005BEEF0(UnkObj5BEEF0 **arg0)
{
    UnkObj5BEEF0 *object = *arg0;

    if (object != NULL)
    {
        if (object->mField08 != NULL)
        {
            data_00702F94(object->mField08);
            object->mField08 = NULL;
        }
        data_00702F94(object);
    }
    return 0;
}



s32 func_005BF3D8(void **arg0)
{
    if (*arg0 != NULL)
    {
        data_00702F94(*arg0);
        *arg0 = NULL;
    }
    return 0;
}



s32 func_005BFC48(void **arg0)
{
    if (*arg0 != NULL)
    {
        data_00702F94(*arg0);
        *arg0 = NULL;
    }
    return 0;
}

extern void *(*data_00702F90)(s32, s32);
extern void *(*data_00702F98)(void *, s32, s32);
extern void *(*data_00702F9C)(void *, const void *, s32);
typedef struct UnkObj5BDB68
{
    /* 0x00 */ void *mField00;
    /* 0x04 */ void *mField04;
    /* 0x08 */ void *mField08;
    /* 0x0C */ void *mField0C;
    /* 0x10 */ void *mField10;
    /* 0x14 */ void *mField14;
    /* 0x18 */ void *mField18;
} UnkObj5BDB68;

extern void func_005C4B40();

s32 func_005BDB68(UnkObj5BDB68 **arg0)
{
    UnkObj5BDB68 *object = *arg0;

    if (object != NULL)
    {
        if (object->mField04 != NULL)
        {
            data_00702F94(object->mField04);
            object->mField04 = NULL;
        }
        func_005C4B40(&object->mField00);
        if (object->mField0C != NULL)
        {
            data_00702F94(object->mField0C);
            object->mField0C = NULL;
        }
        if (object->mField10 != NULL)
        {
            data_00702F94(object->mField10);
            object->mField10 = NULL;
        }
        if (object->mField14 != NULL)
        {
            data_00702F94(object->mField14);
            object->mField14 = NULL;
        }
        if (object->mField18 != NULL)
        {
            data_00702F94(object->mField18);
            object->mField18 = NULL;
        }
        if (object->mField08 != NULL)
        {
            data_00702F94(object->mField08);
            object->mField08 = NULL;
        }
        data_00702F94(object);
    }
    return 0;
}

typedef struct UnkObj5BEE48
{
    /* 0x00 */ f32 mField00;
    /* 0x04 */ s32 mField04;
    /* 0x08 */ f32 *mField08;
} UnkObj5BEE48;


s32 func_005BEE48(UnkObj5BEE48 **arg0)
{
    UnkObj5BEE48 *object;
    f32 *data;

    if (arg0 == NULL)
    {
        return 1;
    }
    *arg0 = NULL;
    object = data_00702F90(1, 12);
    if (object == NULL)
    {
        return 1;
    }
    *arg0 = object;
    data = data_00702F90(13, 4);
    object->mField08 = data;
    if (data == NULL)
    {
        return 1;
    }
    object->mField00 = 1000.0f;
    object->mField04 = 0;
    data_00702F98(data, 0, 52);
    return 0;
}

s32 func_005BFC88(f32 *arg0, s32 arg1)
{
    s32 i;
    s32 last = arg1 - 1;
    f32 sum = 0.0f;
    f32 part;

    for (i = last; i >= 0; i--)
    {
        sum += arg0[i];
    }
    sum *= 0.05f;
    part = 0.0f;
    for (i = last; i >= 0; i--)
    {
        part += arg0[i];
        if (part >= sum)
        {
            break;
        }
    }
    i += 2;
    return i > 75 ? i : 76;
}

typedef struct UnkObj5BFBE8
{
    /* 0x00 */ f32 mField00;
    /* 0x04 */ s32 mField04;
} UnkObj5BFBE8;


s32 func_005BFBE8(UnkObj5BFBE8 **arg0)
{
    *arg0 = data_00702F90(1, 8);
    if (*arg0 == NULL)
    {
        return 1;
    }
    (*arg0)->mField00 = 100.0f;
    (*arg0)->mField04 = 0;
    return 0;
}

void func_005BDEB0(f32 *arg0, s32 arg1, s32 arg2, f32 *arg3, f32 *arg4)
{
    s32 size = 1 << arg2;
    s32 quarter = arg1 >> 2;
    s32 pairs = arg1 >> 1;
    f32 *re = arg3 + (256 - quarter);
    f32 *im = arg4 + (256 - quarter);
    s32 half;
    s32 i;

    for (i = 0; i < quarter; i++)
    {
        *re++ = *arg0++;
        *im++ = *arg0++;
    }
    re = arg3;
    im = arg4;
    half = (arg1 - quarter * 2) >> 1;
    for (i = 0; i < half; i++)
    {
        *re++ = *arg0++;
        *im++ = *arg0++;
    }
    if (arg1 != pairs * 2)
    {
        *re++ = *arg0;
        *im++ = 0.0f;
        i++;
    }
    for (; i < 256 - quarter; i++)
    {
        *re++ = 0.0f;
        *im++ = 0.0f;
    }
    func_005BE078(arg3, arg4, size);
}

extern f32 data_00769C00[];
extern f32 data_0076A000[];

void func_005BE4B8(f32 *arg0, f32 *arg1, s32 arg2)
{
    f32 *re = arg0;
    f32 *im = arg1;
    f32 *re2 = arg0 + arg2;
    f32 *im2 = arg1 + arg2;
    f32 *table;
    f32 a, b, c, d, co, si, p, q, r, s, t, u;
    s32 i, half;

    a = *re;
    b = *im;
    c = *re2;
    d = *im2;
    *re = (a + c) - (b + d);
    *im = (a - c) + (b - d);
    re++;
    im++;
    re2--;
    im2--;
    if (arg2 == 256)
    {
        table = data_00769C00;
    }
    else
    {
        table = data_0076A000;
    }
    half = arg2 >> 1;
    arg0[half] *= 2.0f;
    arg1[half] *= 2.0f;
    for (i = 1; i < half; i++)
    {
        a = *re;
        b = *im;
        c = *re2;
        d = *im2;
        co = *table++;
        si = *table++;
        p = a - c;
        q = b + d;
        s = b - d;
        u = q * co - p * si;
        t = p * co + q * si;
        r = a + c;
        *re++ = r - u;
        *im++ = s + t;
        *re2-- = r + u;
        *im2-- = -(s - t);
    }
}

typedef struct UnkObj5BF348
{
    /* 0x00 */ f32 mField00[4];
    /* 0x10 */ f32 mField10[4];
    /* 0x20 */ s32 mField20;
    /* 0x24 */ s32 mField24;
    /* 0x28 */ s32 mField28;
    /* 0x2C */ s32 mField2C;
} UnkObj5BF348;


s32 func_005BF348(UnkObj5BF348 **arg0)
{
    UnkObj5BF348 *object = data_00702F90(1, 48);

    *arg0 = object;
    if (object == NULL)
    {
        return 1;
    }
    object->mField2C = 0;
    object->mField20 = 0;
    object->mField24 = 0;
    object->mField28 = 0;
    data_00702F98(object->mField00, 0, 16);
    data_00702F98(object->mField10, 0, 16);
    return 0;
}

void func_005BE5F8(f32 *arg0, f32 *arg1, s32 arg2)
{
    f32 *re = arg0;
    f32 *im = arg1;
    f32 *re2 = arg0 + arg2;
    f32 *im2 = arg1 + arg2;
    f32 *table;
    f32 a, b, c, d, co, si, p, q, r, s, t, u;
    s32 i, half;

    a = *re;
    b = *im;
    *re++ = a + b;
    *re2-- = a - b;
    *im++ = 0.0f;
    *im2-- = 0.0f;
    if (arg2 == 256)
    {
        table = data_00769C00;
    }
    else
    {
        table = data_0076A000;
    }
    half = arg2 >> 1;
    for (i = 1; i < half; i++)
    {
        a = *re;
        b = *im;
        c = *re2;
        d = *im2;
        co = *table++;
        si = *table++;
        q = (b + d) * 0.5f;
        r = (a + c) * 0.5f;
        p = (a - c) * 0.5f;
        s = (b - d) * 0.5f;
        u = q * co + p * si;
        t = p * co - q * si;
        *re++ = r + u;
        *re2-- = r - u;
        *im++ = s - t;
        *im2-- = -(s + t);
    }
    arg1[i] = -arg1[i];
}

typedef struct UnkObj5BD390
{
    /* 0x00 */ void *mField00;
    /* 0x04 */ void *mField04;
    /* 0x08 */ void *mField08;
    /* 0x0C */ void *mField0C;
    /* 0x10 */ void *mField10;
    /* 0x14 */ void *mField14;
    /* 0x18 */ void *mField18;
} UnkObj5BD390;


s32 func_005BD390(UnkObj5BD390 **arg0, UnkObj5BD390 **arg1, UnkObj5BD390 **arg2)
{
    s32 i;
    UnkObj5BD390 *object;
    UnkObj5BD390 *a = *arg0;
    UnkObj5BD390 *b = *arg1;
    UnkObj5BD390 *c = *arg2;

    for (i = 0; i < 3; i++)
    {
        switch (i)
        {
        case 0:
            object = a;
            break;
        case 1:
            object = b;
            break;
        case 2:
            object = c;
            break;
        default:
            object = NULL;
            break;
        }
        if (object != NULL)
        {
        if (((s32)object->mField04 & 0x70000000) != 0x70000000)
        {
            if (object->mField04 != NULL)
            {
                data_00702F94(object->mField04);
                object->mField04 = NULL;
            }
            if (object->mField08 != NULL)
            {
                data_00702F94(object->mField08);
                object->mField08 = NULL;
            }
            if (object->mField0C != NULL)
            {
                data_00702F94(object->mField0C);
                object->mField0C = NULL;
            }
            if (object->mField10 != NULL)
            {
                data_00702F94(object->mField10);
                object->mField10 = NULL;
            }
            if (object->mField14 != NULL)
            {
                data_00702F94(object->mField14);
                object->mField14 = NULL;
            }
            if (object->mField18 != NULL)
            {
                data_00702F94(object->mField18);
                object->mField18 = NULL;
            }
        }
        else
        {
            data_00703060 = 0;
            object->mField04 = NULL;
            object->mField08 = NULL;
            object->mField0C = NULL;
            object->mField10 = NULL;
            object->mField14 = NULL;
            object->mField18 = NULL;
        }
        func_005C4B40(&object->mField00);
        if (object != NULL)
        {
            data_00702F94(object);
        }
        }
    }
    return 0;
}

typedef struct UnkObj5BD530
{
    /* 0x00 */ void *mField00;
    /* 0x04 */ void *mField04;
    /* 0x08 */ void *mField08;
    /* 0x0C */ void *mField0C;
    /* 0x10 */ void *mField10;
    /* 0x14 */ void *mField14;
    /* 0x18 */ void *mField18;
} UnkObj5BD530;


s32 func_005BD530(UnkObj5BD530 **arg0, UnkObj5BD530 **arg1, UnkObj5BD530 **arg2, UnkObj5BD530 **arg3)
{
    s32 i;
    UnkObj5BD530 *object;
    UnkObj5BD530 *a = *arg0;
    UnkObj5BD530 *b = *arg1;
    UnkObj5BD530 *c = *arg2;
    UnkObj5BD530 *d = *arg3;

    for (i = 0; i < 4; i++)
    {
        switch (i)
        {
        case 0:
            object = a;
            break;
        case 1:
            object = b;
            break;
        case 2:
            object = c;
            break;
        case 3:
            object = d;
            break;
        default:
            object = NULL;
            break;
        }
        if (object != NULL)
        {
        if (((s32)object->mField04 & 0x70000000) != 0x70000000)
        {
            if (object->mField04 != NULL)
            {
                data_00702F94(object->mField04);
                object->mField04 = NULL;
            }
            if (object->mField08 != NULL)
            {
                data_00702F94(object->mField08);
                object->mField08 = NULL;
            }
            if (object->mField0C != NULL)
            {
                data_00702F94(object->mField0C);
                object->mField0C = NULL;
            }
            if (object->mField10 != NULL)
            {
                data_00702F94(object->mField10);
                object->mField10 = NULL;
            }
            if (object->mField14 != NULL)
            {
                data_00702F94(object->mField14);
                object->mField14 = NULL;
            }
            if (object->mField18 != NULL)
            {
                data_00702F94(object->mField18);
                object->mField18 = NULL;
            }
        }
        else
        {
            data_00703064 = 0;
            object->mField04 = NULL;
            object->mField08 = NULL;
            object->mField0C = NULL;
            object->mField10 = NULL;
            object->mField14 = NULL;
            object->mField18 = NULL;
        }
        func_005C4B40(&object->mField00);
        if (object != NULL)
        {
            data_00702F94(object);
        }
        }
    }
    return 0;
}

typedef struct UnkObj5BDD48
{
    /* 0x00 */ s32 mField00[21];
    /* 0x54 */ s16 mField54;
    /* 0x56 */ s16 mField56;
    /* 0x58 */ s16 mField58;
    /* 0x5C */ s32 mField5C;
} UnkObj5BDD48;

extern s32 func_005C4B80(s32 *);

void func_005BDD48(UnkObj5BDD48 *arg0, s16 *arg1, s16 *arg2)
{
    s32 seed;
    s32 i;
    f32 scale;
    f32 gain;
    s16 *out;

    if (arg0->mField58 == 0)
    {
        data_00702F98(arg1, 0, 160);
    }
    else
    {
        gain = arg0->mField58 * 4.656613e-10f;
        seed = arg0->mField5C;
        out = arg1;
        for (i = 0; i < 80; i++)
        {
            if (arg0->mField54 == 1 && arg0->mField56 == 0)
            {
                scale = i / 79.0f;
            }
            else
            {
                scale = 1.0f;
            }
            *out++ = scale * gain * func_005C4B80(&seed);
            arg0->mField5C = seed;
        }
    }
    *arg2 = 80;
    if (arg0->mField54 == 0)
    {
        arg0->mField54 = 1;
    }
    else
    {
        arg0->mField54 = 0;
        arg0->mField56 = 1;
    }
}

typedef struct UnkObj5BEB50
{
    /* 0x00 */ f32 mField00;
    /* 0x04 */ f32 mField04;
} UnkObj5BEB50;

typedef struct UnkObj5BEB50_2
{
    /* 0x00 */ s32 mField00[2];
    /* 0x08 */ UnkObj5BEB50 mField08;
    /* 0x10 */ f32 mField10;
} UnkObj5BEB50_2;

typedef struct UnkObj5BEB50_3
{
    /* 0x00 */ f32 mField00;
    /* 0x04 */ f32 mField04;
    /* 0x08 */ f32 *mField08;
} UnkObj5BEB50_3;

extern void func_005BEF50(void *, f32 *, f32 *, f32 *, void *, f32);

s32 func_005BEB50(UnkObj5BEB50_2 *arg0, UnkObj5BEB50_3 *arg1, void *arg2, void *arg3)
{
    f32 first;
    f32 second;
    s32 same = 0;
    f32 lag = arg1->mField00;
    f32 gain = arg1->mField04;
    UnkObj5BEB50 *last = &arg0->mField08;
    f32 half;

    func_005BEF50(arg2, arg1->mField08, &first, &second, arg3, arg0->mField10);
    if (lag < last->mField00 && last->mField04 >= 0.2f)
    {
        half = last->mField00 * 0.5f;
        if (lag > half * 0.87f && lag < half * 1.15f)
        {
            same = 1;
        }
    }
    if (same == 1 && first <= 2.0f && ((second <= 0.5f && gain >= 3.5f) || (second <= 0.4f && gain >= 2.5f) || (second <= 0.1f && gain >= 1.5f)))
    {
        same = 1;
    }
    else
    {
        same = 0;
    }
    return same;
}

extern f32 data_0076A7F0[];
extern void func_005C1230(void *, void *, f32 *, s32, f32);

void func_005BEF50(void *arg0, f32 *arg1, f32 *arg2, f32 *arg3, void *arg4, f32 fparg0)
{
    f32 values[13];
    f32 change;
    f32 *scale;
    f32 *old;
    f32 *from;
    s32 i;

    func_005C1230(arg0, arg4, values, 13, fparg0);
    *arg2 = __builtin_fabsf(-values[0] + arg1[0]);
    *arg3 = 0.0f;
    scale = data_0076A7F0;
    old = &arg1[1];
    from = &values[1];
    for (i = 0; i < 12; i++)
    {
        *from *= *scale++;
        change = *from++ - *old++;
        *arg3 += change * change;
    }
    *arg3 *= 0.083333336f;
    if (*arg3 < 0.05f)
    {
        for (i = 0; i < 13; i++)
        {
            arg1[i] = values[i] * 0.9f + arg1[i] * 0.1f;
        }
    }
    else
    {
        for (i = 0; i < 13; i++)
        {
            arg1[i] = values[i];
        }
    }
}

extern f32 data_0076AA10[];
extern f32 data_0076AA18;

s32 func_005BFD38(f32 *arg0, s32 arg1, s32 arg2)
{
    s32 last = arg1 - 1;
    s32 best = 0;

    if (arg2 < last)
    {
        if (arg2 == 0 || arg0[arg2] >= data_0076AA10[0] * arg0[0])
        {
            if (arg0[last] >= data_0076AA10[1] * arg0[arg2])
            {
                best = last;
            }
            else
            {
                best = arg2;
            }
        }
    }
    else if (arg0[last] >= data_0076AA10[2] * arg0[0])
    {
        best = last;
    }
    return best;
}

extern f32 func_005CB238(f32);

void func_005BFF80(f32 *arg0, s32 arg1, f32 fparg0, f32 fparg1)
{
    f32 *end = &arg0[arg1 - 1];
    s32 half = arg1 >> 1;
    s32 i;
    f32 a = fparg1;
    f32 turn, b, c, w;

    turn = func_005CB238(6.2831855f / (arg1 - 1));
    b = turn * fparg1;
    turn = 2.0f * turn;
    w = fparg0 - fparg1;
    *arg0++ *= w;
    *end-- *= w;
    w = fparg0 - b;
    *arg0++ *= w;
    *end-- *= w;
    for (i = 2; i + 2 < half; i += 3)
    {
        c = turn * b;
        c -= a;
        w = fparg0 - c;
        *arg0++ *= w;
        *end-- *= w;
        a = turn * c;
        a -= b;
        w = fparg0 - a;
        *arg0++ *= w;
        *end-- *= w;
        b = turn * a;
        b -= c;
        w = fparg0 - b;
        *arg0++ *= w;
        *end-- *= w;
    }
    if (i < half)
    {
        c = turn * b;
        c -= a;
        w = fparg0 - c;
        *arg0++ *= w;
        *end-- *= w;
        i++;
        if (i < half)
        {
            a = turn * c;
            a -= b;
            w = fparg0 - a;
            *arg0++ *= w;
            *end-- *= w;
        }
    }
    if (arg1 & 1)
    {
        *arg0 *= fparg0 + fparg1;
    }
}

extern void *(*data_00702FA0)(s32, s32);
extern s32 func_005C4AC8();
typedef struct UnkObj5BCBF0
{
    /* 0x00 */ s32 mField00;
    /* 0x04 */ void *mField04;
    /* 0x08 */ void *mField08;
    /* 0x0C */ void *mField0C;
    /* 0x10 */ void *mField10;
    /* 0x14 */ void *mField14;
    /* 0x18 */ void *mField18;
    /* 0x1C */ s32 mField1C;
    /* 0x20 */ f32 mField20;
    /* 0x24 */ f32 mField24;
    /* 0x28 */ s32 mField28;
    /* 0x2C */ f32 mField2C;
    /* 0x30 */ s16 mField30;
    /* 0x32 */ s16 mField32;
    /* 0x34 */ f32 mField34;
    /* 0x38 */ f32 mField38;
    /* 0x3C */ f32 mField3C;
    /* 0x40 */ f32 mField40;
    /* 0x44 */ f32 mField44;
    /* 0x48 */ s32 mField48;
    /* 0x4C */ s32 mField4C;
    /* 0x50 */ s32 mField50;
    /* 0x54 */ s16 mField54;
    /* 0x56 */ s16 mField56;
    /* 0x58 */ s16 mField58;
    /* 0x5C */ s32 mField5C;
    /* 0x60 */ s32 mField60;
    /* 0x64 */ f32 mField64;
    /* 0x68 */ s32 mField68;
} UnkObj5BCBF0;


s32 func_005BCBF0(UnkObj5BCBF0 **arg0)
{
    UnkObj5BCBF0 *object;

    if (arg0 == NULL)
    {
        return 1;
    }
    *arg0 = NULL;
    object = data_00702F90(1, 0x6C);
    if (object == NULL)
    {
        return 1;
    }
    *arg0 = object;
    object->mField00 = 0;
    object->mField04 = NULL;
    object->mField08 = NULL;
    object->mField0C = NULL;
    object->mField10 = NULL;
    object->mField14 = NULL;
    object->mField18 = NULL;
    object->mField50 = 0;
    object->mField1C = 0;
    object->mField20 = 1.0f;
    object->mField24 = 1.0f;
    object->mField28 = 0;
    object->mField2C = 1.0f;
    object->mField30 = 0;
    object->mField32 = 0;
    object->mField34 = 1.0f;
    object->mField38 = 1.0f;
    object->mField3C = 1.0f;
    object->mField40 = 1.0f;
    object->mField48 = 0;
    object->mField4C = 0;
    object->mField54 = 1;
    object->mField60 = 1;
    object->mField56 = 0;
    object->mField5C = 1;
    object->mField44 = 80.0f;
    object->mField58 = 100;
    object->mField64 = 100.0f;
    object->mField04 = data_00702FA0(16, 2576);
    if (object->mField04 == NULL)
    {
        return 1;
    }
    object->mField08 = data_00702FA0(16, 320);
    if (object->mField08 == NULL)
    {
        return 1;
    }
    object->mField0C = data_00702FA0(16, 260);
    if (object->mField0C == NULL)
    {
        return 1;
    }
    object->mField10 = data_00702FA0(16, 260);
    if (object->mField10 == NULL)
    {
        return 1;
    }
    object->mField14 = data_00702FA0(16, 408);
    if (object->mField14 == NULL)
    {
        return 1;
    }
    object->mField18 = data_00702FA0(16, 408);
    if (object->mField18 == NULL)
    {
        return 1;
    }
    if (func_005C4AC8(object) != 0)
    {
        return 1;
    }
    return 0;
}

extern s32 func_005B9D60(void);
typedef struct UnkObj5BCD88
{
    /* 0x00 */ s32 mField00;
    /* 0x04 */ f32 *mField04;
    /* 0x08 */ f32 *mField08;
    /* 0x0C */ f32 *mField0C;
    /* 0x10 */ f32 *mField10;
    /* 0x14 */ f32 *mField14;
    /* 0x18 */ f32 *mField18;
    /* 0x1C */ s32 mField1C;
    /* 0x20 */ f32 mField20;
    /* 0x24 */ f32 mField24;
    /* 0x28 */ s32 mField28;
    /* 0x2C */ f32 mField2C;
    /* 0x30 */ s16 mField30;
    /* 0x32 */ s16 mField32;
    /* 0x34 */ f32 mField34;
    /* 0x38 */ f32 mField38;
    /* 0x3C */ f32 mField3C;
    /* 0x40 */ f32 mField40;
    /* 0x44 */ f32 mField44;
    /* 0x48 */ s32 mField48;
    /* 0x4C */ s32 mField4C;
    /* 0x50 */ s32 mField50;
    /* 0x54 */ s16 mField54;
    /* 0x56 */ s16 mField56;
    /* 0x58 */ s16 mField58;
    /* 0x5C */ s32 mField5C;
    /* 0x60 */ s32 mField60;
    /* 0x64 */ f32 mField64;
    /* 0x68 */ f32 mField68;
} UnkObj5BCD88;

static inline s16 InitialPhase(void)
{
    return 1;
}

s32 func_005BCD88(UnkObj5BCD88 **arg0, UnkObj5BCD88 **arg1, UnkObj5BCD88 **arg2)
{
    s32 i;
    UnkObj5BCD88 *object;
    UnkObj5BCD88 *a;
    UnkObj5BCD88 *b;
    UnkObj5BCD88 *c;
    s32 base;

    if (arg0 == NULL || arg1 == NULL || arg2 == NULL)
    {
        return 1;
    }
    *arg0 = NULL;
    *arg1 = NULL;
    *arg2 = NULL;
    a = data_00702F90(1, 0x6C);
    if (a == NULL)
    {
        return 1;
    }
    *arg0 = a;
    b = data_00702F90(1, 0x6C);
    if (b == NULL)
    {
        return 1;
    }
    *arg1 = b;
    c = data_00702F90(1, 0x6C);
    if (c == NULL)
    {
        return 1;
    }
    *arg2 = c;
    for (i = 0; i < 3; i++)
    {
        switch (i)
        {
        case 0:
            object = a;
            break;
        case 1:
            object = b;
            break;
        case 2:
            object = c;
            break;
        default:
            object = NULL;
            break;
        }
        object->mField00 = 0;
        object->mField04 = NULL;
        object->mField08 = NULL;
        object->mField0C = NULL;
        object->mField10 = NULL;
        object->mField14 = NULL;
        object->mField18 = NULL;
        object->mField50 = 0;
        object->mField1C = 0;
        object->mField20 = 1.0f;
        object->mField24 = 1.0f;
        object->mField28 = 0;
        object->mField2C = 1.0f;
        object->mField30 = 0;
        object->mField32 = 0;
        object->mField34 = 1.0f;
        object->mField38 = 1.0f;
        object->mField3C = 1.0f;
        object->mField40 = 1.0f;
        object->mField48 = 0;
        object->mField4C = 0;
        object->mField54 = InitialPhase();
        object->mField60 = 1;
        object->mField56 = 0;
        object->mField5C = 1;
        object->mField44 = 80.0f;
        object->mField58 = 100;
        object->mField64 = 100.0f;
        if (func_005B9D60() != 0 && data_00703064 == 0)
        {
            base = 0x70000000 + i * 0x10B0;
            object->mField04 = (f32 *)base;
            object->mField08 = (f32 *)(base + 0xA10);
            object->mField0C = (f32 *)(base + 0xB50);
            object->mField10 = (f32 *)(base + 0xC60);
            object->mField14 = (f32 *)(base + 0xD70);
            object->mField18 = (f32 *)(base + 0xF10);
        }
        else
        {
            object->mField04 = data_00702FA0(16, 2576);
            if (object->mField04 == NULL)
            {
                return 1;
            }
            object->mField08 = data_00702FA0(16, 320);
            if (object->mField08 == NULL)
            {
                return 1;
            }
            object->mField0C = data_00702FA0(16, 260);
            if (object->mField0C == NULL)
            {
                return 1;
            }
            object->mField10 = data_00702FA0(16, 260);
            if (object->mField10 == NULL)
            {
                return 1;
            }
            object->mField14 = data_00702FA0(16, 408);
            if (object->mField14 == NULL)
            {
                return 1;
            }
            object->mField18 = data_00702FA0(16, 408);
            if (object->mField18 == NULL)
            {
                return 1;
            }
        }
        if (func_005C4AC8(object) != 0)
        {
            return 1;
        }
    }
    if (data_00703064 == 0)
    {
        data_00703060 = 1;
    }
    return 0;
}

typedef struct UnkObj5BD068
{
    /* 0x00 */ s32 mField00;
    /* 0x04 */ f32 *mField04;
    /* 0x08 */ f32 *mField08;
    /* 0x0C */ f32 *mField0C;
    /* 0x10 */ f32 *mField10;
    /* 0x14 */ f32 *mField14;
    /* 0x18 */ f32 *mField18;
    /* 0x1C */ s32 mField1C;
    /* 0x20 */ f32 mField20;
    /* 0x24 */ f32 mField24;
    /* 0x28 */ s32 mField28;
    /* 0x2C */ f32 mField2C;
    /* 0x30 */ s16 mField30;
    /* 0x32 */ s16 mField32;
    /* 0x34 */ f32 mField34;
    /* 0x38 */ f32 mField38;
    /* 0x3C */ f32 mField3C;
    /* 0x40 */ f32 mField40;
    /* 0x44 */ f32 mField44;
    /* 0x48 */ s32 mField48;
    /* 0x4C */ s32 mField4C;
    /* 0x50 */ s32 mField50;
    /* 0x54 */ s16 mField54;
    /* 0x56 */ s16 mField56;
    /* 0x58 */ s16 mField58;
    /* 0x5C */ s32 mField5C;
    /* 0x60 */ s32 mField60;
    /* 0x64 */ f32 mField64;
    /* 0x68 */ f32 mField68;
} UnkObj5BD068;


s32 func_005BD068(UnkObj5BD068 **arg0, UnkObj5BD068 **arg1, UnkObj5BD068 **arg2, UnkObj5BD068 **arg3)
{
    s32 i;
    UnkObj5BD068 *object;
    UnkObj5BD068 *a;
    UnkObj5BD068 *b;
    UnkObj5BD068 *c;
    UnkObj5BD068 *d;
    s32 base;

    if (arg0 == NULL || arg1 == NULL || arg2 == NULL || arg3 == NULL)
    {
        return 1;
    }
    *arg0 = NULL;
    *arg1 = NULL;
    *arg2 = NULL;
    *arg3 = NULL;
    a = data_00702F90(1, 0x6C);
    if (a == NULL)
    {
        return 1;
    }
    *arg0 = a;
    b = data_00702F90(1, 0x6C);
    if (b == NULL)
    {
        return 1;
    }
    *arg1 = b;
    c = data_00702F90(1, 0x6C);
    if (c == NULL)
    {
        return 1;
    }
    *arg2 = c;
    d = data_00702F90(1, 0x6C);
    if (d == NULL)
    {
        return 1;
    }
    *arg3 = d;
    for (i = 0; i < 4; i++)
    {
        switch (i)
        {
        case 0:
            object = a;
            break;
        case 1:
            object = b;
            break;
        case 2:
            object = c;
            break;
        case 3:
            object = d;
            break;
        default:
            object = NULL;
            break;
        }
        object->mField00 = 0;
        object->mField04 = NULL;
        object->mField08 = NULL;
        object->mField0C = NULL;
        object->mField10 = NULL;
        object->mField14 = NULL;
        object->mField18 = NULL;
        object->mField50 = 0;
        object->mField1C = 0;
        object->mField20 = 1.0f;
        object->mField24 = 1.0f;
        object->mField28 = 0;
        object->mField2C = 1.0f;
        object->mField30 = 0;
        object->mField32 = 0;
        object->mField34 = 1.0f;
        object->mField38 = 1.0f;
        object->mField3C = 1.0f;
        object->mField40 = 1.0f;
        object->mField48 = 0;
        object->mField4C = 0;
        object->mField54 = InitialPhase();
        object->mField60 = 1;
        object->mField56 = 0;
        object->mField5C = 1;
        object->mField44 = 80.0f;
        object->mField58 = 100;
        object->mField64 = 100.0f;
        if (func_005B9D60() != 0 && data_00703060 == 0 && i < 3)
        {
            base = 0x70000000 + i * 0x10B0;
            object->mField04 = (f32 *)base;
            object->mField08 = (f32 *)(base + 0xA10);
            object->mField0C = (f32 *)(base + 0xB50);
            object->mField10 = (f32 *)(base + 0xC60);
            object->mField14 = (f32 *)(base + 0xD70);
            object->mField18 = (f32 *)(base + 0xF10);
        }
        else
        {
            object->mField04 = data_00702FA0(16, 2576);
            if (object->mField04 == NULL)
            {
                return 1;
            }
            object->mField08 = data_00702FA0(16, 320);
            if (object->mField08 == NULL)
            {
                return 1;
            }
            object->mField0C = data_00702FA0(16, 260);
            if (object->mField0C == NULL)
            {
                return 1;
            }
            object->mField10 = data_00702FA0(16, 260);
            if (object->mField10 == NULL)
            {
                return 1;
            }
            object->mField14 = data_00702FA0(16, 408);
            if (object->mField14 == NULL)
            {
                return 1;
            }
            object->mField18 = data_00702FA0(16, 408);
            if (object->mField18 == NULL)
            {
                return 1;
            }
        }
        if (func_005C4AC8(object) != 0)
        {
            return 1;
        }
    }
    if (data_00703060 == 0)
    {
        data_00703064 = 1;
    }
    return 0;
}

typedef struct UnkObj5BD6E8
{
    /* 0x00 */ void *mField00;
    /* 0x04 */ s16 mField04;
    /* 0x08 */ u16 *mField08;
    /* 0x0C */ u8 *mField0C;
    /* 0x10 */ s32 mField10[4];
} UnkObj5BD6E8;

typedef struct UnkObj5BD6E8_2
{
    /* 0x00 */ f32 mField00;
    /* 0x04 */ f32 mField04;
} UnkObj5BD6E8_2;

typedef struct UnkObj5BD6E8_3
{
    /* 0x00 */ UnkObj5BD6E8_2 mField00;
    /* 0x08 */ UnkObj5BD6E8_2 mField08;
    /* 0x10 */ f32 mField10;
    /* 0x14 */ s32 mField14[3];
    /* 0x20 */ f32 mField20[12];
} UnkObj5BD6E8_3;

extern s32 data_007693D8[];
extern void func_005C38B8();
extern void func_005BC3F0();
extern void func_005C31A8(f32 *, f32, f32 *, f32, s16, s16, void *, void *);
extern void func_005C3F48();
typedef struct UnkObj5BD6E8_4
{
    /* 0x00 */ s32 mField00;
    /* 0x04 */ f32 *mField04;
    /* 0x08 */ f32 *mField08;
    /* 0x0C */ f32 *mField0C;
    /* 0x10 */ f32 *mField10;
    /* 0x14 */ f32 *mField14;
    /* 0x18 */ f32 *mField18;
    /* 0x1C */ s32 mField1C;
    /* 0x20 */ f32 mField20;
    /* 0x24 */ f32 mField24;
    /* 0x28 */ f32 mField28;
    /* 0x2C */ f32 mField2C;
    /* 0x30 */ s16 mField30;
    /* 0x32 */ s16 mField32;
    /* 0x34 */ f32 mField34;
    /* 0x38 */ f32 mField38;
    /* 0x3C */ f32 mField3C;
    /* 0x40 */ f32 mField40;
    /* 0x44 */ f32 mField44;
    /* 0x48 */ s32 mField48;
    /* 0x4C */ s32 mField4C;
    /* 0x50 */ s32 mField50;
    /* 0x54 */ s16 mField54;
    /* 0x56 */ s16 mField56;
    /* 0x58 */ s16 mField58;
    /* 0x5C */ s32 mField5C;
    /* 0x60 */ s32 mField60;
    /* 0x64 */ f32 mField64;
    /* 0x68 */ f32 mField68;
} UnkObj5BD6E8_4;


void func_005BD6E8(UnkObj5BD6E8_4 *arg0, s16 *arg1, s16 *arg2, void *arg3, s16 arg4, u16 *arg5, u8 *arg6, void *arg7, void *arg8, f32 *arg9)
{
    UnkObj5BD6E8_3 frame;
    s32 codes[20];
    UnkObj5BD6E8 reader;
    u8 code;
    s32 count;
    s32 i;
    s32 k;
    u16 place = *arg5;
    f32 *work = arg0->mField04;
    u8 bit = *arg6;

    count = 0;
    reader.mField04 = arg4;
    reader.mField00 = arg3;
    reader.mField08 = arg5;
    reader.mField0C = arg6;
    for (i = 0; i < 17; i++)
    {
        func_005C38B8(&reader, &code, data_007693D8[i]);
        codes[i] = code;
    }
    func_005BC3F0(arg0, codes, work, &frame);
    if (arg0->mField54 == 1)
    {
        func_005C31A8(frame.mField20, frame.mField10, arg0->mField04, arg0->mField2C, arg0->mField30, arg0->mField32, arg7, arg8);
    }
    func_005C3F48(arg0, &frame, arg1, &count);
    *arg2 = 80;
    *arg9 = frame.mField10;
    if (arg0->mField54 == 0)
    {
        arg0->mField54 = 1;
        data_00702F9C(&arg0->mField64, &frame.mField08, 8);
    }
    else
    {
        arg0->mField54 = 0;
        *arg5 = place;
        *arg6 = bit;
        if (arg0->mField56 == 1)
        {
            arg0->mField56 = 0;
            for (k = 0; k < count; k++)
            {
                arg1[k] = (s16) ((f32) k * arg1[k] / (count - 1));
            }
        }
    }
    data_00702F9C(arg0->mField0C, &work[514], 260);
    data_00702F9C(arg0->mField10, &work[579], 260);
}

typedef struct UnkObj5BD940
{
    /* 0x00 */ void *mField00;
    /* 0x04 */ s16 mField04;
    /* 0x08 */ u16 *mField08;
    /* 0x0C */ u8 *mField0C;
    /* 0x10 */ s32 mField10[4];
} UnkObj5BD940;

typedef struct UnkObj5BD940_2
{
    /* 0x00 */ f32 mField00;
    /* 0x04 */ f32 mField04;
} UnkObj5BD940_2;

typedef struct UnkObj5BD940_3
{
    /* 0x00 */ UnkObj5BD940_2 mField00;
    /* 0x08 */ UnkObj5BD940_2 mField08;
    /* 0x10 */ f32 mField10;
    /* 0x14 */ s32 mField14[3];
    /* 0x20 */ f32 mField20[12];
} UnkObj5BD940_3;

extern void func_005C4048();
typedef struct UnkObj5BD940_4
{
    /* 0x00 */ s32 mField00;
    /* 0x04 */ f32 *mField04;
    /* 0x08 */ f32 *mField08;
    /* 0x0C */ f32 *mField0C;
    /* 0x10 */ f32 *mField10;
    /* 0x14 */ f32 *mField14;
    /* 0x18 */ f32 *mField18;
    /* 0x1C */ s32 mField1C;
    /* 0x20 */ f32 mField20;
    /* 0x24 */ f32 mField24;
    /* 0x28 */ s32 mField28;
    /* 0x2C */ f32 mField2C;
    /* 0x30 */ s16 mField30;
    /* 0x32 */ s16 mField32;
    /* 0x34 */ f32 mField34;
    /* 0x38 */ f32 mField38;
    /* 0x3C */ f32 mField3C;
    /* 0x40 */ f32 mField40;
    /* 0x44 */ f32 mField44;
    /* 0x48 */ s32 mField48;
    /* 0x4C */ s32 mField4C;
    /* 0x50 */ s32 mField50;
    /* 0x54 */ s16 mField54;
    /* 0x56 */ s16 mField56;
    /* 0x58 */ s16 mField58;
    /* 0x5C */ s32 mField5C;
    /* 0x60 */ s32 mField60;
    /* 0x64 */ f32 mField64;
    /* 0x68 */ f32 mField68;
} UnkObj5BD940_4;


void func_005BD940(UnkObj5BD940_4 *arg0, s16 *arg1, s16 *arg2, void *arg3, s16 arg4, u16 *arg5, u8 *arg6, s32 arg7, s32 arg8, void *arg9, void *arg10, f32 *arg11, s32 arg12)
{
    UnkObj5BD940_3 frame;
    s32 codes[20];
    UnkObj5BD940 reader;
    u8 code;
    s32 count;
    s32 i;
    s32 k;
    u16 place = *arg5;
    f32 *work = arg0->mField04;
    u8 bit = *arg6;

    count = 0;
    reader.mField04 = arg4;
    reader.mField00 = arg3;
    reader.mField08 = arg5;
    reader.mField0C = arg6;
    for (i = 0; i < 17; i++)
    {
        func_005C38B8(&reader, &code, data_007693D8[i]);
        codes[i] = code;
    }
    func_005BC3F0(arg0, codes, work, &frame);
    if (arg12 != 0)
    {
        for (k = 0; k < 80; k++)
        {
            arg1[k] = (s16) (work[k] + 0.5f);
        }
    }
    if (arg0->mField54 == 1)
    {
        func_005C31A8(frame.mField20, frame.mField10, arg0->mField04, arg0->mField2C, arg0->mField30, arg0->mField32, arg9, arg10);
    }
    func_005C4048(arg0, &frame, arg1, &count, arg7, arg8);
    *arg2 = 80;
    *arg11 = frame.mField10;
    if (arg0->mField54 == 0)
    {
        arg0->mField54 = 1;
        data_00702F9C(&arg0->mField64, &frame.mField08, 8);
    }
    else
    {
        arg0->mField54 = 0;
        *arg5 = place;
        *arg6 = bit;
    }
    data_00702F9C(arg0->mField0C, &work[514], 260);
    data_00702F9C(arg0->mField10, &work[579], 260);
}

typedef struct UnkObj5BF560
{
    /* 0x00 */ f32 mField00;
    /* 0x04 */ f32 mField04;
} UnkObj5BF560;

extern f32 func_005BF418(f32);
extern void func_005BF790(f32 *, s32, s32 *, s32 *, f32);
extern s32 func_005C1BB8(f32 *, s32, s32 *, s32, f32 *, f32 *, s32 *, f32, f32);
extern f32 func_005C2DE0(void *, s32, s32, f32);
extern s32 func_005C2FE8(s32, f32);

f32 func_005BF560(void *arg0, s32 arg1, UnkObj5BF560 *arg2)
{
    f32 lines[92];
    f32 levels[4];
    f32 periods[4];
    f32 marks[4];
    s32 peaks[48];
    s32 i;
    f32 most;
    s32 count;
    s32 best;
    s32 size, found;
    f32 period;

    func_005BE778(arg0, arg1, 92, lines);
    func_005BE720(lines, 92, &i, &most);
    size = func_005BFC88(lines, 86);
    func_005BF790(lines, size, peaks, &count, most);
    if (most > 0.0f)
    {
        most = 1.0f / most;
    }
    for (i = size - 1; i >= 0; i--)
    {
        lines[i] *= most;
        lines[i] = func_005BF418(lines[i]);
    }
    found = func_005C1BB8(lines, size, peaks, count, periods, levels, &best, arg2->mField00, arg2->mField04);
    size = func_005C2FE8(size, periods[found - 1]);
    for (i = found - 1; i >= 0; i--)
    {
        marks[i] = func_005C2DE0(arg0, arg1, size, periods[i]);
    }
    best = func_005BFD38(marks, found, best);
    period = periods[best];
    func_005BFDE0(arg2, period, levels[best]);
    return period;
}

extern void func_005BF990(f32 *, s32, f32 *, s32);
extern void func_005BFDF0();
extern void func_005C06C0(f32 *, f32 *, s32, f32);
extern void func_005C06F8(f32 *, s32, f32 *, f32 *, f32 *);
extern void func_005C0878();
extern f32 func_005CB168(f32);

void func_005BF790(f32 *arg0, s32 arg1, s32 *arg2, s32 *arg3, f32 fparg0)
{
    f32 filter[8];
    f32 sums[8];
    f32 other[8];
    f32 shape[88];
    f32 error;
    s32 i, count, place;
    s32 order;

    func_005C0878(arg0, 0, 87, 43, arg2, arg3);
    order = (s32) func_005CB168(arg1 * 5.0f / 86.0f);
    if (order > 7)
    {
        order = 7;
    }
    func_005BFDF0(arg0, arg1, sums, order);
    sums[0] *= 1.000001f;
    func_005C06F8(sums, order, filter, other, &error);
    func_005C06C0(filter, filter, order, 0.98000001f);
    func_005BF990(filter, order, shape, arg1);
    count = 0;
    error *= 0.2f;
    fparg0 *= 0.00065536f;
    for (i = 0; i < *arg3; i++)
    {
        place = arg2[i];
        if (place < arg1 && arg0[place] * shape[place] >= error && arg0[place] > fparg0)
        {
            arg2[count] = place;
            count++;
        }
    }
    arg2[count] = 0x7FFF;
    arg2[count + 1] = 0x7FFF;
    arg2[count + 2] = 0x7FFF;
    arg2[count + 3] = 0x7FFF;
    *arg3 = count;
}

typedef union UnkObj5BF418
{
    f32 value;
    s32 bits;
} UnkObj5BF418;

extern const f32 data_0076A948[7];
extern const f32 data_0076A968[6];
extern const f32 data_0076A980[6][6];

f32 func_005BF418(f32 arg0)
{
    UnkObj5BF418 x;
    s32 part;
    const f32 *limits = data_0076A948;
    const f32 *p;
    f32 sum;

    x.value = arg0;
    if (x.value <= limits[6])
    {
        x.value = limits[6];
    }
    if (x.value > limits[3])
    {
        part = 2;
        if (x.value > limits[2])
        {
            part = 1;
            if (x.value > limits[1])
            {
                part = 0;
            }
        }
    }
    else
    {
        part = 3;
        if (x.value <= limits[4])
        {
            part = 4;
            if (x.value <= limits[5])
            {
                part = 5;
            }
        }
    }
    x.value *= data_0076A968[part];
    p = data_0076A980[part];
    sum = *p++ * x.value;
    sum += *p++;
    sum *= x.value;
    sum += *p++;
    sum *= x.value;
    sum += *p++;
    sum *= x.value;
    sum += *p++;
    sum *= x.value;
    sum += *p;
    return sum;
}

typedef struct UnkObj5BC3F0
{
    /* 0x00 */ s32 mField00;
    /* 0x04 */ s32 mField04;
    /* 0x08 */ s32 mField08;
    /* 0x0C */ s32 mField0C[17];
} UnkObj5BC3F0;

extern const f32 data_007692B8[8];
extern const f32 data_007692D8[64];
extern f32 func_005CB548(f32);
extern void func_005C3990(s32 *, f32 *, s32, void *, f32);

static inline f32 tableEntry(const f32 *table, s32 count, s32 at)
{
    if (at >= count)
    {
        at = 0;
    }
    return table[at];
}

/* The same as func_005BAAB8. */
static inline f32 periodFromCode(s32 code)
{
    return func_005CB548(5.075174f - code * 0.01174797f);
}

/* The same as func_005C1978. */
static inline f32 periodBetween(f32 last, f32 next, f32 lastVoice, f32 nextVoice)
{
    f32 period;
    f32 voice;

    if (next <= last * 1.25f && next >= last * 0.8f)
    {
        period = (last + next) * 0.5f;
    }
    else
    {
        if (nextVoice < lastVoice)
        {
            period = last;
            voice = lastVoice;
        }
        else
        {
            period = next;
            voice = nextVoice;
        }
        if (period < 30.0f && voice * period * 0.5f < 1.0f)
        {
            period = last < next ? next : last;
        }
    }
    return period;
}

/* The frame that a set of codes stands for: pitch, voice, gain and lines. */
void func_005BC3F0(UnkObj5BD6E8_4 *arg0, UnkObj5BC3F0 *arg1, void *arg2, UnkObj5BD6E8_3 *arg3)
{
    UnkObj5BD6E8_2 *now = &arg3->mField08;
    f32 period = arg0->mField64;
    f32 voice = arg0->mField68;
    f32 pitch;
    s32 low;
    s32 code;

    code = arg1->mField04;
    low = code & 8;
    code -= low;
    now->mField04 = tableEntry(data_007692B8, 8, code);
    if (low == 0)
    {
        arg3->mField00.mField04 = voice;
    }
    else
    {
        arg3->mField00.mField04 = now->mField04;
    }
    now->mField00 = periodFromCode(arg1->mField08);
    pitch = 8000.0f / now->mField00;
    pitch = pitch * arg0->mField24 * arg0->mField34 + arg0->mField28;
    now->mField00 = 8000.0f / pitch;
    if (now->mField00 < 8.0f)
    {
        now->mField00 = 8.0f;
    }
    if (now->mField00 > 160.0f)
    {
        now->mField00 = 160.0f;
    }
    arg3->mField00.mField00 = periodBetween(period, now->mField00, voice, now->mField04);
    arg3->mField10 = tableEntry(data_007692D8, 64, arg1->mField00);
    func_005C3990(arg1->mField0C, arg3->mField20, 12, arg2, now->mField04);
    now->mField04 *= arg0->mField38;
}

typedef struct UnkObj5BF0B0
{
    /* 0x00 */ f32 mField00[4];
    /* 0x10 */ f32 mField10[4];
    /* 0x20 */ f32 mField20;
    /* 0x24 */ f32 mField24;
    /* 0x28 */ s32 mField28;
    /* 0x2C */ s32 mField2C;
} UnkObj5BF0B0;

extern void func_005C0428(void *, s32, s32, f32 *);
extern f32 fabsf(f32);

/* How far to move the window of arg3 samples, up to 40: looks for the place where the sound changes most (the energy of each pair
   of samples and their product, smoothed, with the sums of the last 4 of each). */
s32 func_005BF0B0(UnkObj5BF0B0 *arg0, void *arg1, s32 arg2, s32 arg3, f32 *arg4)
{
    s32 best = 0;
    f32 bestAmount = 1.0f;
    f32 bestChange = 0.16f;
    f32 *products = arg0->mField10;
    f32 *energies = arg0->mField00;
    s32 at = arg0->mField28;
    f32 energy, product, energySum, productSum;
    s32 i, from, shift;
    f32 x, change, amount, lastEnergy, lastProduct, move;

    energy = energies[at];
    product = products[at];
    energySum = arg0->mField20;
    productSum = arg0->mField24;
    from = arg0->mField2C - 150;
    func_005C0428(arg1, arg2, 161, arg4);
    for (i = 0; i < 160; i += 2)
    {
        at = (at + 1) % 4;
        x = arg4[0] * 0.031005859f;
        energy = x * arg4[0] + energy * 0.96899414f;
        product = x * arg4[1] + product * 0.96899414f;
        lastEnergy = energies[at];
        lastProduct = products[at];
        energies[at] = energy;
        products[at] = product;
        change = product * energySum;
        change -= energy * productSum;
        amount = energySum * energy;
        x = fabsf(change);
        energySum = energySum + energy - lastEnergy;
        productSum = productSum + product - lastProduct;
        if (i >= from && x * bestAmount > amount * bestChange)
        {
            bestAmount = amount;
            bestChange = x;
            best = i;
        }
        arg4 += 2;
    }
    arg0->mField28 = at;
    arg0->mField20 = energySum;
    arg0->mField24 = productSum;
    arg0->mField2C = best;
    if (best > 80)
    {
        move = (f32) (160 - best) * (f32) (arg2 - (arg3 >> 1)) * 0.0125f;
        shift = (s32) (move + 0.5f);
        if (shift > 40)
        {
            shift = 40;
        }
    }
    else
    {
        move = (f32) (best * (arg2 - (arg3 >> 1))) * 0.0125f;
        shift = (s32) (move + 0.5f);
        shift = -shift;
        if (shift < -40)
        {
            shift = -40;
        }
    }
    return shift;
}

typedef struct UnkObj5BED28
{
    /* 0x00 */ f32 mField00;
    /* 0x04 */ f32 mField04;
} UnkObj5BED28;

/* Corrects a new value (arg1) with the last two (arg0): the mean with the previous one if they are close, or the previous one if it was
   sure enough. mField04 counts how sure it is. */
void func_005BED28(UnkObj5BED28 *arg0, UnkObj5BED28 *arg1)
{
    UnkObj5BED28 *previous = arg0 + 1;
    f32 old, value, sure, older;

    old = previous->mField00;
    value = arg1->mField00;
    sure = arg1->mField04;
    if (old * 0.8f < value && value < old * 1.2f)
    {
        sure = sure + 1.0f;
        value = value * 0.3f + old * 0.7f;
    }
    else if (previous->mField04 >= 0.3f)
    {
        value = old;
        sure = previous->mField04;
    }
    else
    {
        value = 1000.0f;
        sure = 0.0f;
    }
    older = arg0->mField00;
    arg1->mField00 = value;
    if (older * 0.9f < value && value < older * 1.1f)
    {
        sure += 1.0f;
    }
    arg1->mField04 = sure;
}

extern void func_005B9238(f32 *, f32 *, s32);

static inline s32 roundToInt(f32 value)
{
    return (s32) (value > 0.0f ? value + 0.5f : value - 0.5f);
}

/* Autocorrelation of a sound (arg3 + 1 values) from its spectrum: 64 lines of arg0, taken at the scale of arg1, and an inverse transform. */
void func_005BFDF0(f32 *arg0, s32 arg1, f32 *arg2, s32 arg3)
{
    f32 re[65];
    f32 im[65];
    s32 i, step, at, half, count;
    f32 *to;
    f32 *other;
    f32 *q;

    step = roundToInt(arg1 * 0.015625f * 32768.0f);
    re[0] = 0.0f;
    count = arg3 + 1;
    to = &re[1];
    other = im;
    at = step + 0x4000;
    for (i = 0; i < 63; i++)
    {
        *to++ = arg0[at >> 15];
        at += step;
    }
    *to = 0.0f;
    data_00702F98(other, 0, sizeof(im));
    if (func_005B8D90())
    {
        func_005B9238(re, other, 128);
    }
    else
    {
        func_005BE020((s32) re, (s32) other, 128);
    }
    half = count >> 1;
    q = other;
    to = re;
    for (i = 0; i < half; i++)
    {
        *arg2++ = *to++ * 0.0078125f;
        *arg2++ = *q++ * 0.0078125f;
    }
    if (half * 2 != count)
    {
        *arg2 = *to * 0.0078125f;
    }
}
