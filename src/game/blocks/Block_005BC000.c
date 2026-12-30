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
void func_005BE7F0(f32 *arg0, s32 arg1, f32 *arg2, f32 fparg0)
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
void func_005BE5F8(s32, s32, s32);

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
