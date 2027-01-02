#include "common/types.h"

extern s32 data_00814558;

/* Synthesized from m2c (0x0029B4A8) */
typedef struct UnkObj29B4A8_temp_t2
{
    char pad00[0x78];
    s32 mField78; /* 0x78 */
    s32 mField7C; /* 0x7C */
} UnkObj29B4A8_temp_t2;

void func_0029B4A8(s32 arg0, s32 *arg1, s32 *arg2)
{
    void *temp_t2;

    temp_t2 = data_00814558 + (arg0 * 0x90);
    if (arg1 != ((void *)0))
    {
        *arg1 = ((UnkObj29B4A8_temp_t2 *)temp_t2)->mField78;
    }
    if (arg2 != ((void *)0))
    {
        *arg2 = ((UnkObj29B4A8_temp_t2 *)temp_t2)->mField7C;
    }
}

extern void * data_0066D5DC;
extern s32 data_0081458C;
void *memdbAlloc(s32);

/* Synthesized from m2c (0x00299C78) */
typedef struct UnkObj299C78_temp_v0
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
    f32 mField0C; /* 0x0C */
    f32 mField10; /* 0x10 */
    f32 mField14; /* 0x14 */
} UnkObj299C78_temp_v0;
typedef struct UnkObj299C78_var_s1
{
    char pad00[0x110];
    f32 mField110; /* 0x110 */
    f32 mField114; /* 0x114 */
    f32 mField118; /* 0x118 */
    f32 mField11C; /* 0x11C */
    f32 mField120; /* 0x120 */
    f32 mField124; /* 0x124 */
    char pad128[0x80];
    f32 mField1A8; /* 0x1A8 */
    char pad1AC[0xC];
    void *mField1B8; /* 0x1B8 */
    char pad1BC[0x4];
    s32 mField1C0; /* 0x1C0 */
    char pad1C4[0x20];
    u16 mField1E4; /* 0x1E4 */
    char pad1E6[0x16];
    void *mField1FC; /* 0x1FC */
} UnkObj299C78_var_s1;

void func_00299C78(void)
{
    f32 temp_f20;
    u16 temp_s0;
    void *temp_v0;
    void *var_s1;

    var_s1 = data_0066D5DC;
    if (var_s1 != ((void *)0))
    {
        temp_f20 = -9.81f;
        do
        {
            temp_s0 = ((UnkObj299C78_var_s1 *)var_s1)->mField1E4;
            temp_v0 = memdbAlloc(0x18);
            ((UnkObj299C78_var_s1 *)var_s1)->mField1B8 = temp_v0;
            if (temp_v0 != ((void *)0))
            {
                ((UnkObj299C78_temp_v0 *)temp_v0)->mField00 = (f32) ((UnkObj299C78_var_s1 *)var_s1)->mField110;
                ((UnkObj299C78_temp_v0 *)temp_v0)->mField04 = (f32) ((UnkObj299C78_var_s1 *)var_s1)->mField114;
                ((UnkObj299C78_temp_v0 *)temp_v0)->mField08 = (f32) ((UnkObj299C78_var_s1 *)var_s1)->mField118;
                ((UnkObj299C78_temp_v0 *)temp_v0)->mField0C = (f32) ((UnkObj299C78_var_s1 *)var_s1)->mField11C;
                ((UnkObj299C78_temp_v0 *)temp_v0)->mField10 = (f32) ((UnkObj299C78_var_s1 *)var_s1)->mField120;
                ((UnkObj299C78_temp_v0 *)temp_v0)->mField14 = (f32) ((UnkObj299C78_var_s1 *)var_s1)->mField124;
            }
            if (!(((UnkObj299C78_var_s1 *)var_s1)->mField1C0 & 0x40000))
            {
                ((UnkObj299C78_var_s1 *)var_s1)->mField114 = (f32) (((UnkObj299C78_var_s1 *)var_s1)->mField114 + (temp_f20 / ((UnkObj299C78_var_s1 *)var_s1)->mField1A8));
            }
            *(s32 *)((temp_s0 << 5) + data_0081458C) = 0;
            var_s1 = ((UnkObj299C78_var_s1 *)var_s1)->mField1FC;
        } while (var_s1 != ((void *)0));
    }
}

/* Synthesized from m2c (0x0029A8A8) */
typedef struct UnkObj29A8A8_elem
{
    char pad00[0x60];
    s32 mField60; /* 0x60 */
} UnkObj29A8A8_elem;

s32 func_0029A8A8(s32 arg0)
{
    {
        UnkObj29A8A8_elem *elem0 = (UnkObj29A8A8_elem *)(data_00814558 + (arg0 * 0x90));

        return elem0->mField60 != 0;
    }
}

/* Synthesized from m2c (0x0029B2B0) */
typedef struct UnkObj29B2B0_elem
{
    char pad00[0x84];
    s32 mField84; /* 0x84 */
} UnkObj29B2B0_elem;

void func_0029B2B0(s32 arg0, s32 arg1)
{
    {
        UnkObj29B2B0_elem *elem0 = (UnkObj29B2B0_elem *)(data_00814558 + (arg0 * 0x90));

        elem0->mField84 = arg1;
    }
}

/* Synthesized from m2c (0x0029B390) */
typedef struct UnkObj29B390_elem
{
    char pad00[0x80];
    s32 mField80; /* 0x80 */
} UnkObj29B390_elem;

void func_0029B390(s32 arg0, s32 arg1)
{
    {
        UnkObj29B390_elem *elem0 = (UnkObj29B390_elem *)(data_00814558 + (arg0 * 0x90));

        elem0->mField80 = arg1;
    }
}

/* Synthesized from m2c (0x0029B358) */
typedef struct UnkObj29B358_elem
{
    char pad00[0x64];
    f32 mField64; /* 0x64 */
} UnkObj29B358_elem;

void func_0029B358(s32 arg0, f32 fparg0)
{
    {
        UnkObj29B358_elem *elem0 = (UnkObj29B358_elem *)(data_00814558 + (arg0 * 0x90));

        elem0->mField64 = fparg0;
    }
}

/* Synthesized from m2c (0x0029B400) */
typedef struct UnkObj29B400_elem
{
    char pad00[0x6C];
    f32 mField6C; /* 0x6C */
} UnkObj29B400_elem;

void func_0029B400(s32 arg0, f32 fparg0)
{
    {
        UnkObj29B400_elem *elem0 = (UnkObj29B400_elem *)(data_00814558 + (arg0 * 0x90));

        elem0->mField6C = fparg0;
    }
}

extern s32 data_00814580;

/* Synthesized from m2c (0x0029B278) */
typedef struct UnkObj29B278_temp_t2
{
    char pad00[0x1C9];
    s8 mField1C9; /* 0x1C9 */
    s8 mField1CA; /* 0x1CA */
} UnkObj29B278_temp_t2;

void func_0029B278(s32 arg0, s8 arg1, s8 arg2)
{
    void *temp_t2;

    temp_t2 = data_00814580 + ((arg0 & 0xFFFF) << 9);
    ((UnkObj29B278_temp_t2 *)temp_t2)->mField1C9 = arg1;
    ((UnkObj29B278_temp_t2 *)temp_t2)->mField1CA = arg2;
}

/* Synthesized from m2c (0x0029B2E8) */
typedef struct UnkObj29B2E8_temp_t3
{
    char pad00[0x70];
    f32 mField70; /* 0x70 */
    f32 mField74; /* 0x74 */
} UnkObj29B2E8_temp_t3;

void func_0029B2E8(s32 arg0, f32 fparg0)
{
    void *temp_t3;

    temp_t3 = data_00814558 + (arg0 * 0x90);
    ((UnkObj29B2E8_temp_t3 *)temp_t3)->mField74 = fparg0;
    ((UnkObj29B2E8_temp_t3 *)temp_t3)->mField70 = fparg0;
}

/* Synthesized from m2c (0x0029B320) */
typedef struct UnkObj29B320_temp_t3
{
    char pad00[0x70];
    f32 mField70; /* 0x70 */
    f32 mField74; /* 0x74 */
} UnkObj29B320_temp_t3;

void func_0029B320(s32 arg0, f32 fparg0, f32 fparg1)
{
    void *temp_t3;

    temp_t3 = data_00814558 + (arg0 * 0x90);
    ((UnkObj29B320_temp_t3 *)temp_t3)->mField70 = fparg0;
    ((UnkObj29B320_temp_t3 *)temp_t3)->mField74 = fparg1;
}

/* Synthesized from m2c (0x0029B3C8) */
typedef struct UnkObj29B3C8_temp_t3
{
    char pad00[0x40];
    f32 mField40; /* 0x40 */
    f32 mField44; /* 0x44 */
} UnkObj29B3C8_temp_t3;

void func_0029B3C8(s32 arg0, f32 fparg0, f32 fparg1)
{
    void *temp_t3;

    temp_t3 = data_00814558 + (arg0 * 0x90);
    ((UnkObj29B3C8_temp_t3 *)temp_t3)->mField40 = fparg0;
    ((UnkObj29B3C8_temp_t3 *)temp_t3)->mField44 = fparg1;
}

void func_005D7F08();

/* Synthesized from m2c (0x0029B568) */
typedef struct UnkObj29B568
{
    char pad00[0x3C];
    f32 mField3C; /* 0x3C */
} UnkObj29B568;

void func_0029B568(UnkObj29B568 *arg0)
{
    func_005D7F08(arg0, 0, 0x60);
    arg0->mField3C = (f32) 1.0f;
}

extern u16 data_0081455C;

/* Synthesized from m2c (0x0029A8E0) */
typedef struct UnkObj29A8E0_temp_t2
{
    char pad00[0x60];
    s32 mField60; /* 0x60 */
    char pad64[0x1C];
    s32 mField80; /* 0x80 */
    s32 mField84; /* 0x84 */
} UnkObj29A8E0_temp_t2;

void func_0029A8E0(s32 arg0)
{
    void *temp_t2;

    data_0081455C -= 1;
    temp_t2 = data_00814558 + (arg0 * 0x90);
    ((UnkObj29A8E0_temp_t2 *)temp_t2)->mField60 = 0;
    ((UnkObj29A8E0_temp_t2 *)temp_t2)->mField80 = 0;
    ((UnkObj29A8E0_temp_t2 *)temp_t2)->mField84 = 0;
}

/* Synthesized from m2c (0x0029BB18) */
void func_0029BB18(s32 arg0, f32 *arg1, f32 fparg0)
{
    f32 *var_t3;
    s32 var_t1;
    s32 var_t2;

    var_t1 = 0;
    *arg1 *= fparg0;
    do
    {
        var_t2 = 2;
        var_t3 = (var_t1 * 0x10) + arg0;
loop_2:
        var_t2 -= 1;
        *var_t3 *= fparg0;
        var_t3 = (f32 *)((u8 *)var_t3 + 4);
        if (var_t2 >= 0)
        {
            goto loop_2;
        }
        var_t1 += 1;
    } while (var_t1 < 3);
}

/* Synthesized from m2c (0x0029B438) */
typedef struct UnkObj29B438_var_t2
{
    char pad00[0x60];
    s32 mField60; /* 0x60 */
    char pad64[0x1C];
    s32 mField80; /* 0x80 */
} UnkObj29B438_var_t2;

s32 func_0029B438(s32 arg0)
{
    s32 var_t1;
    s32 var_v0;
    void *var_t2;

    var_t1 = 0;
    if (data_0081455C != 0)
    {
        var_t2 = data_00814558;
        while (1)
        {
            if (!((((UnkObj29B438_var_t2 *)var_t2)->mField60 == 0) || (var_v0 = var_t1, (((UnkObj29B438_var_t2 *)var_t2)->mField80 != arg0))))
            {
                break;
            }
            var_t1 += 1;
            var_t2 += 0x90;
            if ((var_t1 >= 0x5D) || (data_0081455C == 0))
            {
                goto block_6;
            }
        }
    }
    else
    {
block_6:
        var_v0 = -1;
    }
    return var_v0;
}

/* Synthesized from m2c (0x0029AAC0) */
typedef struct UnkObj29AAC0_arg2
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
} UnkObj29AAC0_arg2;
typedef struct UnkObj29AAC0_temp_a1
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
} UnkObj29AAC0_temp_a1;

void func_0029AAC0(s32 arg0, s32 arg1, UnkObj29AAC0_arg2 *arg2)
{
    void *temp_a1;

    int tmp1 = (data_00814558 + (arg0 * 0x90));
    temp_a1 = (arg1 * 0x10) + tmp1;
    ((UnkObj29AAC0_temp_a1 *)temp_a1)->mField00 = (f32) arg2->mField00;
    ((UnkObj29AAC0_temp_a1 *)temp_a1)->mField04 = (f32) arg2->mField04;
    ((UnkObj29AAC0_temp_a1 *)temp_a1)->mField08 = (f32) arg2->mField08;
}

/* Synthesized from m2c (0x0029AE08) */
typedef struct UnkObj29AE08_arg2
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
} UnkObj29AE08_arg2;
typedef struct UnkObj29AE08_temp_a1
{
    char pad00[0x20];
    f32 mField20; /* 0x20 */
    f32 mField24; /* 0x24 */
    f32 mField28; /* 0x28 */
} UnkObj29AE08_temp_a1;

void func_0029AE08(s32 arg0, s32 arg1, UnkObj29AE08_arg2 *arg2)
{
    void *temp_a1;

    int tmp1 = (data_00814558 + (arg0 * 0x90));
    temp_a1 = (arg1 * 0x10) + tmp1;
    ((UnkObj29AE08_temp_a1 *)temp_a1)->mField20 = (f32) arg2->mField00;
    ((UnkObj29AE08_temp_a1 *)temp_a1)->mField24 = (f32) arg2->mField04;
    ((UnkObj29AE08_temp_a1 *)temp_a1)->mField28 = (f32) arg2->mField08;
}

/* Synthesized from m2c (0x0029B6F8) */
typedef struct UnkObj29B6F8
{
    f32 mField00; /* 0x00 */
    char pad04[0x10];
    f32 mField14; /* 0x14 */
    char pad18[0x10];
    f32 mField28; /* 0x28 */
    char pad2C[0x14];
    f32 mField40; /* 0x40 */
    f32 mField44; /* 0x44 */
} UnkObj29B6F8;

void func_0029B6F8(UnkObj29B6F8 *arg0, f32 fparg0, f32 fparg1)
{
    f32 temp_f0;
    func_0029B568(arg0);
    f32 var_f0;
    f32 var_f1;
    f32 var_f20;

    var_f20 = fparg0;
    if (!(var_f20 > 0.15f))
    {
        var_f20 = 0.15f;
    }
    var_f0 = var_f20 * 4.18879f * var_f20 * var_f20 * fparg1;
    if (!(var_f0 > 0.5f))
    {
        var_f0 = 0.5f;
    }
    var_f1 = arg0->mField44 = var_f0;
    if (!(var_f0 > 1.0f))
    {
        var_f1 = 1.0f;
    }
    arg0->mField40 = var_f1;
    temp_f0 = var_f1 * 0.4f * var_f20 * var_f20;
    arg0->mField00 = temp_f0;
    arg0->mField28 = temp_f0;
    arg0->mField00 = arg0->mField14 = temp_f0;
}

extern u16 data_0066D5C4;
extern s32 data_00814598;
extern s16 data_0081459A;

/* Synthesized from m2c (0x0029BEB0) */
typedef struct UnkObj29BEB0_elem
{
    char pad00[0x2];
    s16 mField02; /* 0x02 */
    s16 mField04; /* 0x04 */
} UnkObj29BEB0_elem;

s32 func_0029BEB0(s32 arg0)
{
    s32 temp_a0;
    s32 var_v0;

    temp_a0 = arg0 & 0xFF;
    switch (temp_a0)                                /* irregular */
    {
    default:
        var_v0 = 0;
        break;
    case 0:
        var_v0 = *(s16 *)&data_00814598 > 0;
        break;
    case 2:
        return (((UnkObj29BEB0_elem *)(u8 *)(&data_00814598)))->mField04 > (((UnkObj29BEB0_elem *)(u8 *)(&data_00814598)))->mField02;
        break;
    case 1:
        var_v0 = data_0081459A < (data_0066D5C4 + 0x58);
        break;
    }
    return var_v0;
}

void func_00276488(void *, void *);
void func_00298068(void *, void *, void *, void *);
s32 func_0029A838(void);
void func_0029AB10(void *, void *, void *);

/* Synthesized from m2c (0x0029AB80) */
typedef struct UnkObj29AB80_arg2
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
} UnkObj29AB80_arg2;
typedef struct UnkObj29AB80_arg3
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
} UnkObj29AB80_arg3;
typedef struct UnkObj29AB80_temp_s2
{
    char pad00[0x140];
    f32 mField140; /* 0x140 */
    f32 mField144; /* 0x144 */
    f32 mField148; /* 0x148 */
} UnkObj29AB80_temp_s2;
typedef struct UnkObj29AB80_var_s3
{
    char pad00[0x140];
    f32 mField140; /* 0x140 */
    f32 mField144; /* 0x144 */
    f32 mField148; /* 0x148 */
} UnkObj29AB80_var_s3;

typedef struct UnkObj29AB80_temp_s0_f
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
    char pad0C[0x4];
    f32 mField10; /* 0x10 */
    f32 mField14; /* 0x14 */
    f32 mField18; /* 0x18 */
    char pad1C[0x4];
    f32 mField20; /* 0x20 */
    f32 mField24; /* 0x24 */
    f32 mField28; /* 0x28 */
    char pad2C[0x4];
    f32 mField30; /* 0x30 */
    f32 mField34; /* 0x34 */
    f32 mField38; /* 0x38 */
    char pad3C[0x4];
    f32 mField40; /* 0x40 */
    f32 mField44; /* 0x44 */
    char pad48[0x18];
    s32 mField60; /* 0x60 */
    f32 mField64; /* 0x64 */
    f32 mField68; /* 0x68 */
    f32 mField6C; /* 0x6C */
    f32 mField70; /* 0x70 */
    f32 mField74; /* 0x74 */
    s32 mField78; /* 0x78 */
    s32 mField7C; /* 0x7C */
    char pad80[0x4];
    s32 mField84; /* 0x84 */
} UnkObj29AB80_temp_s0_f;

s32 func_0029AB80(s32 arg0, s32 arg1, UnkObj29AB80_arg2 *arg2, UnkObj29AB80_arg3 *arg3)
{
    void *sp0;
    s32 temp_f2;
    s32 temp_v0;
    void *temp_s0;
    void *temp_s2;
    void *var_s3;

    temp_v0 = func_0029A838();
    if (temp_v0 != -1)
    {
        temp_s0 = data_00814558 + (temp_v0 * 0x90);
        temp_s2 = data_00814580 + ((arg0 & 0xFFFF) << 9);
        if (arg1 != 0)
        {
            var_s3 = data_00814580 + ((arg1 & 0xFFFF) << 9);
        }
        else
        {
            var_s3 = ((void *)0);
        }
        ((UnkObj29AB80_temp_s0_f *)temp_s0)->mField6C = 0;
        sp0 = temp_s0 + 0x20;
        temp_f2 = ((UnkObj29AB80_temp_s0_f *)temp_s0)->mField6C;
        ((UnkObj29AB80_temp_s0_f *)temp_s0)->mField74 = temp_f2;
        ((UnkObj29AB80_temp_s0_f *)temp_s0)->mField78 = arg0;
        ((UnkObj29AB80_temp_s0_f *)temp_s0)->mField70 = temp_f2;
        ((UnkObj29AB80_temp_s0_f *)temp_s0)->mField40 = (f32) -3.4028235e+38f;
        ((UnkObj29AB80_temp_s0_f *)temp_s0)->mField7C = arg1;
        ((UnkObj29AB80_temp_s0_f *)temp_s0)->mField44 = (f32) 3.4028235e+38f;
        ((UnkObj29AB80_temp_s0_f *)temp_s0)->mField84 = 0;
        ((UnkObj29AB80_temp_s0_f *)temp_s0)->mField64 = (f32) 0.2f;
        ((UnkObj29AB80_temp_s0_f *)temp_s0)->mField68 = (f32) 1e-05f;
        ((UnkObj29AB80_temp_s0_f *)temp_s0)->mField60 = 3;
        ((UnkObj29AB80_temp_s0_f *)temp_s0)->mField00 = (f32) (arg2->mField00 - ((UnkObj29AB80_temp_s2 *)temp_s2)->mField140);
        ((UnkObj29AB80_temp_s0_f *)temp_s0)->mField04 = (f32) (arg2->mField04 - ((UnkObj29AB80_temp_s2 *)temp_s2)->mField144);
        ((UnkObj29AB80_temp_s0_f *)temp_s0)->mField08 = (f32) (arg2->mField08 - ((UnkObj29AB80_temp_s2 *)temp_s2)->mField148);
        func_00276488(temp_s2, temp_s0);
        ((UnkObj29AB80_temp_s0_f *)temp_s0)->mField20 = (f32) arg3->mField00;
        ((UnkObj29AB80_temp_s0_f *)temp_s0)->mField24 = (f32) arg3->mField04;
        ((UnkObj29AB80_temp_s0_f *)temp_s0)->mField28 = (f32) arg3->mField08;
        func_00276488(temp_s2, sp0);
        if (var_s3 != ((void *)0))
        {
            ((UnkObj29AB80_temp_s0_f *)temp_s0)->mField10 = (f32) (arg2->mField00 - ((UnkObj29AB80_var_s3 *)var_s3)->mField140);
            ((UnkObj29AB80_temp_s0_f *)temp_s0)->mField14 = (f32) (arg2->mField04 - ((UnkObj29AB80_var_s3 *)var_s3)->mField144);
            ((UnkObj29AB80_temp_s0_f *)temp_s0)->mField18 = (f32) (arg2->mField08 - ((UnkObj29AB80_var_s3 *)var_s3)->mField148);
            func_00276488(var_s3, temp_s0 + 0x10);
            ((UnkObj29AB80_temp_s0_f *)temp_s0)->mField30 = (f32) arg3->mField00;
            ((UnkObj29AB80_temp_s0_f *)temp_s0)->mField34 = (f32) arg3->mField04;
            ((UnkObj29AB80_temp_s0_f *)temp_s0)->mField38 = (f32) arg3->mField08;
            func_00276488(var_s3, temp_s0 + 0x30);
        }
        else
        {
            ((UnkObj29AB80_temp_s0_f *)temp_s0)->mField10 = (f32) arg2->mField00;
            ((UnkObj29AB80_temp_s0_f *)temp_s0)->mField14 = (f32) arg2->mField04;
            ((UnkObj29AB80_temp_s0_f *)temp_s0)->mField18 = (f32) arg2->mField08;
            ((UnkObj29AB80_temp_s0_f *)temp_s0)->mField30 = (f32) arg3->mField00;
            ((UnkObj29AB80_temp_s0_f *)temp_s0)->mField34 = (f32) arg3->mField04;
            ((UnkObj29AB80_temp_s0_f *)temp_s0)->mField38 = (f32) arg3->mField08;
        }
        func_0029AB10(temp_s0, temp_s2, var_s3);
        func_00298068(temp_s2, var_s3, sp0, temp_s0 + 0x50);
    }
    return temp_v0;
}

/* Synthesized from m2c (0x0029BA38) */
typedef struct UnkObj29BA38
{
    char pad00[0x40];
    f32 mField40; /* 0x40 */
    f32 mField44; /* 0x44 */
    f32 mField48; /* 0x48 */
    f32 mField4C; /* 0x4C */
    f32 mField50; /* 0x50 */
} UnkObj29BA38;
typedef struct UnkObj29BA38_arg1
{
    char pad00[0x40];
    f32 mField40; /* 0x40 */
    f32 mField44; /* 0x44 */
    f32 mField48; /* 0x48 */
    f32 mField4C; /* 0x4C */
    f32 mField50; /* 0x50 */
} UnkObj29BA38_arg1;

void func_0029BA38(UnkObj29BA38 *arg0, UnkObj29BA38_arg1 *arg1)
{
    f32 *temp_t2;
    f32 temp_f1;
    f32 temp_f2;
    f32 temp_f3;
    f32 temp_f5;
    s32 var_a7;
    s32 var_t0;
    s32 var_t1;

    temp_f3 = arg0->mField40;
    var_a7 = 0;
    temp_f2 = arg1->mField40;
    temp_f5 = temp_f3 + temp_f2;
    arg0->mField48 = (f32) (((temp_f3 * arg0->mField48) + (temp_f2 * arg1->mField48)) / temp_f5);
    arg0->mField4C = (f32) (((temp_f3 * arg0->mField4C) + (temp_f2 * arg1->mField4C)) / temp_f5);
    arg0->mField50 = (f32) (((temp_f3 * arg0->mField50) + (temp_f2 * arg1->mField50)) / temp_f5);
    do
    {
        var_t1 = var_a7 * 0x10;
        var_t0 = 2;
loop_2:
        temp_t2 = var_t1 + (s32)arg0;
        temp_f1 = *(f32 *)(var_t1 + (s32)arg1);
        var_t1 += 4;
        var_t0 -= 1;
        *temp_t2 += temp_f1;
        if (var_t0 >= 0)
        {
            goto loop_2;
        }
        var_a7 += 1;
    } while (var_a7 < 3);
    arg0->mField44 = (f32) (arg0->mField44 + arg1->mField44);
    arg0->mField40 = temp_f5;
}

/* Synthesized from m2c (0x0029B930) */
typedef struct UnkObj29B930
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
    char pad0C[0x4];
    f32 mField10; /* 0x10 */
    f32 mField14; /* 0x14 */
    f32 mField18; /* 0x18 */
    char pad1C[0x4];
    f32 mField20; /* 0x20 */
    f32 mField24; /* 0x24 */
    f32 mField28; /* 0x28 */
    char pad2C[0x14];
    f32 mField40; /* 0x40 */
    char pad44[0x4];
    f32 mField48; /* 0x48 */
    f32 mField4C; /* 0x4C */
    f32 mField50; /* 0x50 */
} UnkObj29B930;

void func_0029B930(UnkObj29B930 *arg0, f32 fparg0, f32 fparg1, f32 fparg2)
{
    f32 xx = fparg0 * fparg0;
    f32 yy = fparg1 * fparg1;
    f32 zz = fparg2 * fparg2;
    f32 m = arg0->mField40;

    arg0->mField00 += m * (yy + zz);
    arg0->mField04 += -m * (fparg0 * fparg1);
    arg0->mField08 += -m * (fparg0 * fparg2);
    arg0->mField10 += -m * (fparg0 * fparg1);
    arg0->mField14 += m * (xx + zz);
    arg0->mField18 += -m * (fparg1 * fparg2);
    arg0->mField20 += -m * (fparg0 * fparg2);
    arg0->mField24 += -m * (fparg1 * fparg2);
    arg0->mField28 += m * (xx + yy);
    arg0->mField48 += fparg0;
    arg0->mField4C += fparg1;
    arg0->mField50 += fparg2;
}

/* Synthesized from m2c (0x0029A838) */
typedef struct UnkObj29A838_var_t2
{
    char pad00[0x60];
    s32 mField60; /* 0x60 */
    char pad64[0x1C];
    s32 mField80; /* 0x80 */
} UnkObj29A838_var_t2;

s32 func_0029A838(void)
{
    s32 var_t1;
    s32 var_v0;
    u16 var_t0;
    void *var_t2;
    var_v0 = -1;
    var_t1 = 0;
    var_t2 = data_00814558;
    do
    {
        if (((UnkObj29A838_var_t2 *)var_t2)->mField60 == 0)
        {
            ((UnkObj29A838_var_t2 *)var_t2)->mField80 = 0;
            data_0081455C += 1;
            ((UnkObj29A838_var_t2 *)var_t2)->mField60 = 1;
            var_v0 = var_t1;
            var_t0 = 0;
            var_t0 += 1;
            break;
        }
        var_t1 += 1;
        var_t2 += 0x90;
    } while (var_t1 < 0x5D);
    return var_v0;
}

/* Synthesized from m2c (0x0029B5B8) */
typedef struct UnkObj29B5B8
{
    f32 mField00; /* 0x00 */
    char pad04[0x10];
    f32 mField14; /* 0x14 */
    char pad18[0x10];
    f32 mField28; /* 0x28 */
    char pad2C[0x14];
    f32 mField40; /* 0x40 */
    f32 mField44; /* 0x44 */
} UnkObj29B5B8;

static inline f32 atLeast(f32 a, f32 b)
{
    return a > b ? a : b;
}

void func_0029B5B8(UnkObj29B5B8 *arg0, f32 fparg0, f32 fparg1, f32 fparg2, f32 fparg3)
{
    f32 k;

    func_0029B568(arg0);
    fparg0 = atLeast(fparg0, 0.15f);
    fparg1 = atLeast(fparg1, 0.15f);
    fparg2 = atLeast(fparg2, 0.15f);
    arg0->mField44 = atLeast(fparg0 * fparg1 * fparg2 * fparg3, 0.5f);
    arg0->mField40 = atLeast(arg0->mField44, 1.0f);
    k = arg0->mField40 * 0.08333333f;
    arg0->mField00 = k * (fparg1 * fparg1 + fparg2 * fparg2);
    arg0->mField14 = k * (fparg0 * fparg0 + fparg2 * fparg2);
    arg0->mField28 = k * (fparg0 * fparg0 + fparg1 * fparg1);
}

/* Synthesized from m2c (0x0029B7D8) */
typedef struct UnkObj29B7D8
{
    f32 mField00; /* 0x00 */
    char pad04[0x10];
    f32 mField14; /* 0x14 */
    char pad18[0x10];
    f32 mField28; /* 0x28 */
    char pad2C[0x14];
    f32 mField40; /* 0x40 */
    f32 mField44; /* 0x44 */
} UnkObj29B7D8;

void func_0029B7D8(UnkObj29B7D8 *arg0, f32 fparg0, f32 fparg1, f32 fparg2)
{
    f32 volume;
    f32 mass;
    f32 turn;

    func_0029B568(arg0);
    fparg1 = 0.15f < fparg1 ? fparg1 : 0.15f;
    fparg0 = 0.15f < fparg0 ? fparg0 : 0.15f;
    volume = ((fparg1 * 3.1415927f * fparg1 * (fparg0 - (2.0f * fparg1))) + (fparg1 * 4.18879f * fparg1 * fparg1)) * fparg2;
    volume = 0.5f < volume ? volume : 0.5f;
    arg0->mField44 = volume;
    arg0->mField40 = mass = 1.0f < volume ? volume : 1.0f;
    turn = (mass * 0.08333333f * fparg0 * fparg0) + (mass * 0.25f * fparg1 * fparg1);
    arg0->mField14 = mass * 0.5f * fparg1 * fparg1;
    arg0->mField28 = arg0->mField00 = turn;
}

extern s32 data_00814560;
extern u16 data_00814564;
void func_00294960(s32);
s32 func_00294A60(s32);

/* Synthesized from m2c (0x0029B138) */
void func_0029B138(void)
{
    typedef struct
    {
        char pad00[0x60];
        s32 on;
        char pad64[0x14];
        s32 a;
        s32 b;
        char pad80[0x10];
    }
    E;
    s32 i;
    data_00814564 = 0;
    for (i = 0; data_00814564 < data_0081455C && i < 0x5D; i++)
    {
        E *e = &((E *)data_00814558)[i];
        if (e->on && ((e->a && !func_00294A60(e->a)) || (e->b && !func_00294A60(e->b))))
        {
            func_00294960(e->a);
            if (e->b)
            {
                func_00294960(e->b);
            }
            ((u16 *)data_00814560)[data_00814564++] = i;
        }
    }
}

extern s32 data_0066D5E0;
extern char data_00814518;
extern u32 data_00814554;
extern s32 updateframesi;
extern f32 data_00669388;
extern s32 data_0066EBA8;
s32 func_001042B0(s32);
void func_00104418(s32);
f32 func_0028ED00();
void func_00291090();
void func_00291940(void *);
void func_00299308(void *, f32);
s32 func_002994D8(void *, s32, s32);
void func_00299D70(s32, s32, f32, f32);
void func_0029A0E8();
void func_0029C450(s32);
void func_0029C588();

/* Synthesized from m2c (0x0029A670) */
void func_0029A670(void)
{
    s32 sp0;
    f32 temp_f20;
    f32 var_f21;
    s32 temp_s0;
    s32 temp_s1;
    s32 temp_t1;
    s32 var_s2;
    u32 temp_t2;

    if (!(updateframesi != 0))
    {
        return;
    }
    var_s2 = 0;
    func_0029C450(0x10);
    data_0066D5E0 = 1;
    temp_s1 = func_001042B0(3);
    temp_t2 = data_00814554;
    temp_t1 = data_00814554 * 4;
    temp_t2 += 1;
    data_00814554 = temp_t2;
    *(f32 *)(temp_t1 + (&data_00814518)) = data_00669388;
    data_00814554 = temp_t2 % 15U;
    temp_f20 = (func_0028ED00() * (1.0f / (f32) data_0066EBA8)) / (f32) updateframesi;
    var_f21 = temp_f20 * 0.125f;
    if (updateframesi > 0)
    {
        do
        {
            func_00299308(&sp0, temp_f20);
            func_00291940(&sp0);
            temp_s0 = func_002994D8(&sp0, temp_s1, 0xA4);
            func_0029B138();
            func_00299C78();
            var_f21 = ((sp0 == 0) && (data_00814564 == 0)) ? temp_f20 : var_f21;
            var_s2 += 1;
            func_00299D70(temp_s1, temp_s0, temp_f20, var_f21);
        }
        while (var_s2 < updateframesi);
    }
    func_00104418(temp_s1);
    func_00291090();
    data_0066D5E0 = 0;
    func_0029C588();
    func_0029A0E8();
}
