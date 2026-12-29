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

extern s32 data_0076A6D0;
s32 func_005BA368(void *, s32, s32);

/* Synthesized from m2c (0x005BEA20) */
s32 func_005BEA20(s32 arg0)
{
    return func_005BA368(&data_0076A6D0, 0x40, arg0);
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
