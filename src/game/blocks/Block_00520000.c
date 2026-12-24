#include "common/types.h"

// Functions of 0x00520000..0x00523FFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

void func_0027C138(void *, s32, s32, s32); // 0x0027C138
s32 func_0027C1D0(void *);                 // 0x0027C1D0
s32 func_0027C248(s32 *);                  // 0x0027C248
void func_00517C88(void *, s32);           // 0x00517C88
void func_00522E90();                      // 0x00522E90
void func_005D7F08(s32, s32, s32);         // 0x005D7F08
extern s32 data_006EE9E0;
extern s32 data_006EEB98;
extern s32 data_006EEB9C;
extern s32 data_006EEBA0;
extern s32 data_006EEBA8;

s32 func_00520080()
{
    return 1;
}

void func_00521400()
{
}

void func_00521D70(s32 arg0)
{
    func_00517C88(&data_006EE9E0, arg0);
}

void func_00522710()
{
    data_006EEBA0 = 1;
    data_006EEB98 = 0;
    data_006EEB9C = 0;
    func_00522E90();
}

void func_00522750()
{
    func_00522E90();
}

void func_00523FA0()
{
    func_0027C138(&data_006EEBA8, 0xA0, func_0027C248(&data_006EEBA8), 0xF);
}

s32 func_00523FF0()
{
    s32 temp_v0;

    temp_v0 = func_0027C1D0(&data_006EEBA8);
    func_005D7F08(temp_v0, 0, 0xA0);
    return temp_v0;
}

/* Synthesized from m2c (0x00521280) */
typedef struct UnkObj521280
{
    s32 mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
    s32 mField08; /* 0x08 */
    s32 mField0C; /* 0x0C */
    char pad10[0x10];
    s32 mField20; /* 0x20 */
    char pad24[0x4];
    f32 mField28; /* 0x28 */
    f32 mField2C; /* 0x2C */
    f32 mField30; /* 0x30 */
    f32 mField34; /* 0x34 */
    char pad38[0x4C];
    s32 mField84; /* 0x84 */
} UnkObj521280;

void func_00521280(UnkObj521280 *arg0, f32 fparg0, f32 fparg1, f32 fparg2, f32 fparg3)
{
    arg0->mField04 = (s32) fparg1;
    arg0->mField30 = fparg2;
    arg0->mField34 = fparg3;
    arg0->mField08 = (s32) fparg2;
    arg0->mField2C = fparg1;
    arg0->mField28 = fparg0;
    arg0->mField00 = (s32) (fparg2 - (f32) arg0->mField84);
    arg0->mField0C = (s32) (fparg3 - (f32) arg0->mField20);
}

extern s32 data_006A21F0;
extern s32 data_008383A0;

/* Synthesized from m2c (0x005200A0) */
typedef struct UnkObj5200A0
{
    char pad00[0x60];
    s32 mField60; /* 0x60 */
} UnkObj5200A0;

s32 func_005200A0(UnkObj5200A0 *arg0)
{
    s32 temp_a0;
    s32 var_v0;

    var_v0 = 1;
    if ((data_006A21F0 == 0) && ((temp_a0 = arg0->mField60, (temp_a0 == 0x544F5353)) || (temp_a0 == 0x544F5332)))
    {
        var_v0 = 0;
    }
    return var_v0;
}

/* Synthesized from m2c (0x00522930) */
typedef struct UnkObj522930
{
    char pad00[0xC];
    s32 mField0C; /* 0x0C */
} UnkObj522930;

s32 func_00522930(UnkObj522930 *arg0)
{
    return arg0->mField0C == (s32) &data_008383A0;
}

void func_00111CB0(s32);

/* Synthesized from m2c (0x00521BC0) */
typedef struct UnkObj521BC0
{
    char pad00[0x8C];
    s32 mField8C; /* 0x8C */
} UnkObj521BC0;

s32 func_00521BC0(UnkObj521BC0 *arg0)
{
    func_00111CB0(arg0->mField8C);
    return 0;
}

struct UnkObj522840_arg2;
struct UnkObj522840_arg3;
void func_00522840(s32 arg0, s32 arg1, struct UnkObj522840_arg2 *arg2, struct UnkObj522840_arg3 *arg3);

/* Synthesized from m2c (0x005228F0) */
typedef struct UnkObj5228F0
{
    char pad00[0x13];
    u8 mField13; /* 0x13 */
} UnkObj5228F0;

void func_005228F0(UnkObj5228F0 *arg0, s32 arg1, s32 arg2)
{
    func_00522840(arg0->mField13, arg0, arg1, arg2);
}

void dlFillRectangle();

/* Synthesized from m2c (0x00522088) */
typedef struct UnkObj522088_arg2
{
    char pad00[0x88];
    u8 mField88; /* 0x88 */
} UnkObj522088_arg2;

void func_00522088(s32 arg0, s32 arg1, UnkObj522088_arg2 *arg2)
{
    u8 temp_a4;

    temp_a4 = arg2->mField88;
    dlFillRectangle(arg0, arg1, (s32) ((f32) arg0 + (((f32) temp_a4 * 4e+01f) / 255.0f)), arg1 + 4, temp_a4 | 0x17FF1700);
}

s32 func_0010AAA8(s32);

/* Synthesized from m2c (0x005209A0) */
typedef struct UnkObj5209A0
{
    char pad00[0xC];
    s32 mField0C; /* 0x0C */
    char pad10[0x8];
    f32 mField18; /* 0x18 */
    s32 mField1C; /* 0x1C */
    s32 mField20; /* 0x20 */
    f32 mField24; /* 0x24 */
    char pad28[0x4];
    f32 mField2C; /* 0x2C */
    char pad30[0x4];
    f32 mField34; /* 0x34 */
    char pad38[0x40];
    s32 mField78; /* 0x78 */
    s32 mField7C; /* 0x7C */
    s32 mField80; /* 0x80 */
} UnkObj5209A0;
typedef struct UnkObj5209A0_elem
{
    char pad00[0x14];
    u8 mField14; /* 0x14 */
} UnkObj5209A0_elem;

void func_005209A0(UnkObj5209A0 *arg0)
{
    f32 temp_f2;
    s32 temp_f1;
    s32 temp_t1;
    s32 temp_t3;
    s32 temp_v0;
    s32 var_a7;
    s32 var_s0;
    u8 temp_t2;
    void **var_t0;

    var_s0 = 0;
    temp_v0 = func_0010AAA8(arg0->mField80);
    temp_f2 = arg0->mField34;
    temp_t3 = arg0->mField78;
    temp_f1 = (s32) (temp_f2 - arg0->mField2C);
    if (temp_t3 > 0)
    {
        var_a7 = temp_t3;
        var_t0 = ((u8 *)arg0) + 0x3C;
        do
        {
            var_a7 -= 1;
            temp_t2 = ((UnkObj5209A0_elem *)(u8 *)(*var_t0))->mField14;
            var_t0 = (void **)((u8 *)var_t0 + 4);
            var_s0 = !(temp_t2 & 1) ? (var_s0 + 2) : var_s0;
        } while (var_a7 != 0);
    }
    temp_t1 = arg0->mField7C;
    if (temp_t1 < var_s0)
    {
        arg0->mField18 = (f32) ((f32) (var_s0 - temp_t1) + 0.99f);
        arg0->mField20 = (s32) ((s32) (temp_f1 * temp_t1) / var_s0);
    }
    else
    {
        arg0->mField20 = temp_f1;
        arg0->mField18 = (f32) -1.0f;
    }
    arg0->mField1C = 0;
    arg0->mField24 = (f32) -1.0f;
    arg0->mField0C = (s32) (temp_f2 - (f32) arg0->mField20);
    func_0010AAA8(temp_v0);
}

void func_0021D180(s32);

/* Synthesized from m2c (0x00523F08) */
void func_00523F08(s32 *arg0)
{
    s32 *var_s0;
    s32 var_s1;

    var_s0 = arg0;
    var_s1 = 3;
    do
    {
        var_s1 -= 1;
        func_0021D180(*var_s0);
        var_s0 = (s32 *)((u8 *)var_s0 + 4);
    } while (var_s1 >= 0);
}

s32 func_00104B28(s32);
s32 func_0010AE18(s32, f32);
void func_0010D118(s32, s32, f32, f32);
s32 func_00512C08();
void func_00516DE0(void *);
f32 func_00516E90(void *);

/* Synthesized from m2c (0x005206C0) */
typedef struct UnkObj5206C0
{
    char pad00[0x18];
    f32 mField18; /* 0x18 */
    char pad1C[0xC];
    f32 mField28; /* 0x28 */
    f32 mField2C; /* 0x2C */
    f32 mField30; /* 0x30 */
    char pad34[0x4];
    s32 mField38; /* 0x38 */
    char pad3C[0x40];
    s32 mField7C; /* 0x7C */
    char pad80[0x4];
    s32 mField84; /* 0x84 */
} UnkObj5206C0;

void func_005206C0(UnkObj5206C0 *arg0)
{
    f32 var_f20;
    s32 temp_s3;
    s32 temp_s4;
    s32 temp_v0;
    s32 var_s0;
    s32 var_s1;
    s32 var_t2;
    s8 temp_t3;
    s8 temp_t3_2;

    var_s1 = 0;
    var_f20 = 0.0f;
    temp_s4 = func_00512C08();
    var_s0 = (s32) func_00516E90(arg0);
    if (arg0->mField18 != -1.0f)
    {
        func_00516DE0(arg0);
        var_f20 = (f32) arg0->mField84;
    }
    temp_s3 = func_0010AAA8(0x1A);
    temp_v0 = func_0010AE18(func_00104B28(arg0->mField38), (arg0->mField30 - arg0->mField28) - var_f20);
    while (var_s0 != 0)
    {
        temp_t3 = *(s8 *)(temp_v0 + var_s1);
        switch (temp_t3)                        /* switch 1; irregular */
        {
        case 0:                                 /* switch 1 */
            var_s0 = 0;
            var_s1 -= 1;
            break;
        case 10:                                /* switch 1 */
            var_s0 -= 1;
            break;
        }
        var_s1 += 1;
    }
    var_s0 = arg0->mField7C;
    var_t2 = var_s1;
    while (var_s0 != 0)
    {
        temp_t3_2 = *(s8 *)(temp_v0 + var_t2);
        switch (temp_t3_2)                      /* switch 2; irregular */
        {
        case 0:                                 /* switch 2 */
            var_s0 = 0;
            break;
        case 10:                                /* switch 2 */
            var_s0 -= 1;
            break;
        }
        var_t2 += 1;
    }
    (*(s8 *)((u8 *)((temp_v0 + var_t2)) - 1)) = 0;
    func_0010D118(temp_v0 + var_s1, temp_s4, arg0->mField28, arg0->mField2C);
    func_0010AAA8(temp_s3);
}

/* Synthesized from m2c (0x00522840) */
typedef struct UnkObj522840_arg2
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
} UnkObj522840_arg2;
typedef struct UnkObj522840_arg3
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
} UnkObj522840_arg3;
typedef struct UnkObj522840_var_t2
{
    u16 mField00; /* 0x00 */
    u16 mField02; /* 0x02 */
    char pad04[0x4];
    void *mField08; /* 0x08 */
} UnkObj522840_var_t2;

void func_00522840(s32 arg0, s32 arg1, UnkObj522840_arg2 *arg2, UnkObj522840_arg3 *arg3)
{
    u16 temp_a0;
    void *var_t2;

    var_t2 = data_006EEB98;
    if (arg0 == 0)
    {
        arg2->mField00 = (f32) arg3->mField00;
        arg2->mField04 = (f32) arg3->mField04;
        arg2->mField08 = (f32) arg3->mField08;
    }
    else
    {
        if (var_t2 != ((void *)0))
        {
            do
            {
                temp_a0 = ((UnkObj522840_var_t2 *)var_t2)->mField00;
                if (!((arg0 < (s32) temp_a0) || (arg0 >= (temp_a0 + ((UnkObj522840_var_t2 *)var_t2)->mField02))))
                {
                    (*(void (**)(s32, void *, void *, s32))((u8 *)var_t2 + 4))(arg1, arg2, arg3, arg0 - temp_a0);
                    break;
                }
                var_t2 = ((UnkObj522840_var_t2 *)var_t2)->mField08;
            } while (var_t2 != ((void *)0));
        }
    }
}

extern s32 data_0061772C;
s32 func_00111A00(void *);
void func_00111B00(void *);
void func_00113DD8(void *, void *, f32, f32);
void *func_00199580(s32);

/* Synthesized from m2c (0x005212F8) */
typedef struct UnkObj5212F8
{
    s32 mField00; /* 0x00 */
    char pad04[0x70];
    s32 mField74; /* 0x74 */
    s32 mField78; /* 0x78 */
    char pad7C[0x10];
    s32 mField8C; /* 0x8C */
    s32 mField90; /* 0x90 */
} UnkObj5212F8;
typedef struct UnkObj5212F8_temp_s0_2
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
} UnkObj5212F8_temp_s0_2;
typedef struct UnkObj5212F8_elem
{
    char pad00[0x8];
    s32 mField08; /* 0x08 */
} UnkObj5212F8_elem;
typedef struct UnkObj5212F8_sp0
{
    s32 mField00; /* 0x00 */
    char pad04[0x14];
    f32 mField18; /* 0x18 */
    f32 mField1C; /* 0x1C */
    f32 mField20; /* 0x20 */
    f32 mField24; /* 0x24 */
    s8 mField28; /* 0x28 */
    char pad29[0x3];
    f32 mField2C; /* 0x2C */
} UnkObj5212F8_sp0;

void func_005212F8(UnkObj5212F8 *arg0, s32 arg1, s32 arg2)
{
    UnkObj5212F8_sp0 sp0;
    f32 temp_f20;
    s32 temp_s0;
    void *temp_s0_2;

    arg0->mField74 = arg1;
    arg0->mField78 = 0;
    temp_s0 = arg0->mField00;
    temp_f20 = 1.1f;
    func_00113DD8(((u8 *)arg0) + 0x8C, func_00199580(temp_s0), temp_f20, 0.1f);
    temp_s0_2 = func_00199580(temp_s0);
    func_00111B00(&sp0);
    sp0.mField18 = temp_f20;
    sp0.mField00 = arg2;
    sp0.mField2C = 1e+01f;
    sp0.mField28 = 1;
    sp0.mField1C = ((UnkObj5212F8_temp_s0_2 *)temp_s0_2)->mField00;
    sp0.mField20 = ((UnkObj5212F8_temp_s0_2 *)temp_s0_2)->mField04;
    sp0.mField24 = ((UnkObj5212F8_temp_s0_2 *)temp_s0_2)->mField08;
    arg0->mField8C = func_00111A00(&sp0);
    arg0->mField90 = (s32) ((((UnkObj5212F8_elem *)(u8 *)(((arg2 * 0x14) + data_0061772C)))->mField08 & 0x10) ? arg2 : -1);
}

extern char data_006EE920;
s32 func_004EDCE0(void);

/* Synthesized from m2c (0x00521530) */
typedef struct UnkObj521530_arg1
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
} UnkObj521530_arg1;
typedef struct UnkObj521530_temp_s2
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj521530_temp_s2;
typedef struct UnkObj521530_sp0
{
    s32 mField00; /* 0x00 */
    char pad04[0x18];
    f32 mField1C; /* 0x1C */
    f32 mField20; /* 0x20 */
    f32 mField24; /* 0x24 */
    s8 mField28; /* 0x28 */
    char pad29[0x7];
} UnkObj521530_sp0;

void func_00521530(s32 arg0, UnkObj521530_arg1 *arg1)
{
    UnkObj521530_sp0 sp0;
    s32 temp_s0;
    s32 var_s0;
    void *temp_a0;
    void *temp_s2;

    temp_a0 = (arg0 * 0x18) + &data_006EE920;
    temp_s2 = temp_a0 + 0x10;
    var_s0 = ((UnkObj521530_temp_s2 *)temp_s2)->mField04;
    if (var_s0 == 0x5E9)
    {
        var_s0 = (func_004EDCE0() != 0) ? -1 : var_s0;
    }
    if (var_s0 != -1)
    {
        temp_s0 = ((UnkObj521530_temp_s2 *)temp_s2)->mField04;
        func_00111B00(&sp0);
        sp0.mField28 = 1;
        sp0.mField00 = temp_s0;
        sp0.mField1C = arg1->mField00;
        sp0.mField20 = arg1->mField04;
        sp0.mField24 = arg1->mField08;
        func_00111A00(&sp0);
    }
}

/* Synthesized from m2c (0x00520960) */
typedef struct UnkObj520960
{
    char pad00[0x78];
    s32 mField78; /* 0x78 */
} UnkObj520960;
typedef struct UnkObj520960_elem
{
    char pad00[0x3C];
    s32 mField3C; /* 0x3C */
} UnkObj520960_elem;

void func_00520960(UnkObj520960 *arg0, s32 arg1)
{
    s32 temp_t2;

    temp_t2 = arg0->mField78;
    ((UnkObj520960_elem *)(u8 *)(((temp_t2 * 4) + (u8 *)arg0)))->mField3C = arg1;
    arg0->mField78 = (s32) (temp_t2 + 1);
    func_005209A0(arg0);
}

void func_00516F20(s32, void *, s32);
void *func_00512C38();

/* Synthesized from m2c (0x00520630) */
typedef struct UnkObj520630
{
    char pad00[0x8C];
    void *mField8C; /* 0x8C */
} UnkObj520630;
typedef struct UnkObj520630_elem
{
    char pad00[0x10];
    s32 mField10; /* 0x10 */
    char pad14[0x4];
    s32 mField18; /* 0x18 */
} UnkObj520630_elem;

void func_00520630(UnkObj520630 *arg0, s32 arg1, s32 arg2)
{
    char *tmp1 = (func_00512C38());
    if (((UnkObj520630_elem *)(u8 *)(arg0->mField8C))->mField18 == (((UnkObj520630_elem *)(u8 *)tmp1)->mField10 - 1))
    {
        func_00516F20(arg1, arg0, arg2);
    }
}

/* Synthesized from m2c (0x005204B8) */
typedef struct UnkObj5204B8
{
    char pad00[0xC];
    s32 mField0C; /* 0x0C */
    char pad10[0x8];
    f32 mField18; /* 0x18 */
    s32 mField1C; /* 0x1C */
    s32 mField20; /* 0x20 */
    f32 mField24; /* 0x24 */
    f32 mField28; /* 0x28 */
    f32 mField2C; /* 0x2C */
    f32 mField30; /* 0x30 */
    f32 mField34; /* 0x34 */
    s32 mField38; /* 0x38 */
    char pad3C[0x40];
    s32 mField7C; /* 0x7C */
    s32 mField80; /* 0x80 */
    s32 mField84; /* 0x84 */
} UnkObj5204B8;

void func_005204B8(UnkObj5204B8 *arg0, s32 arg1)
{
    s32 temp_s3;
    s32 temp_s4;
    s32 temp_t1;
    s32 var_a7;
    s32 var_s2;
    s32 temp_s0;
    s8 *temp_v0;
    s8 *var_t0;
    s8 temp_t3;

    var_s2 = 1;
    s8 *temp_t2;
    temp_s4 = func_0010AAA8(arg0->mField80);
    arg0->mField38 = arg1;
    temp_s0 = (s32) (arg0->mField30 - arg0->mField28);
    temp_s3 = (s32) (arg0->mField34 - arg0->mField2C);
    temp_v0 = func_0010AE18(func_00104B28(arg1), (f32) (temp_s0 - arg0->mField84));
    var_a7 = 0;
    if (*temp_v0 != 0)
    {
        var_t0 = temp_v0;
        do
        {
            temp_t3 = *var_t0;
            var_a7 += 1;
            temp_t2 = &temp_v0[var_a7];
            var_t0 = temp_t2;
            if (temp_t3 == 0xA)
            {
                var_s2 = (var_s2 + 1);
            }
            else
            {
                var_s2 = var_s2;
            }
        } while (*temp_t2);
    }
    temp_t1 = arg0->mField7C;
    if (temp_t1 < var_s2)
    {
        arg0->mField18 = (f32) ((f32) (var_s2 - temp_t1) + 0.99f);
        arg0->mField20 = (s32) ((s32) (temp_s3 * temp_t1) / var_s2);
    }
    else
    {
        arg0->mField20 = temp_s3;
        arg0->mField18 = (f32) -1.0f;
    }
    *(f32 *)&arg0->mField1C = 0.0f;
    arg0->mField24 = (f32) -1.0f;
    arg0->mField0C = (s32) (arg0->mField34 - (f32) arg0->mField20);
    func_0010AAA8(temp_s4);
}

/* Synthesized from m2c (0x00520258) */
typedef struct UnkObj520258_var_a0
{
    char pad00[0x14];
    s32 mField14; /* 0x14 */
} UnkObj520258_var_a0;

void func_00520258(void *arg0, s32 arg1)
{
    s32 var_t2;
    void *var_a0;

    var_a0 = arg0;
    var_t2 = 0;
    do
    {
        if (((UnkObj520258_var_a0 *)var_a0)->mField14 == 0)
        {
            ((UnkObj520258_var_a0 *)var_a0)->mField14 = arg1;
            break;
        }
        var_t2 += 1;
        var_a0 += 4;
    } while (var_t2 < 0x10);
}

void func_0021D000(void *, s32);
void func_0021D060(void *, s32, s32);

/* Synthesized from m2c (0x00523E38) */
typedef struct UnkObj523E38
{
    char pad00[0x7C];
    s32 mField7C; /* 0x7C */
} UnkObj523E38;
typedef struct UnkObj523E38_arg1
{
    char pad00[0x7C];
    void *mField7C; /* 0x7C */
} UnkObj523E38_arg1;
typedef struct UnkObj523E38_temp_t2_2
{
    char pad00[0x88];
    void *mField88; /* 0x88 */
} UnkObj523E38_temp_t2_2;
typedef struct UnkObj523E38_var_s0
{
    char pad00[0x50];
    void *mField50; /* 0x50 */
} UnkObj523E38_var_s0;

void func_00523E38(UnkObj523E38 *arg0, UnkObj523E38_arg1 *arg1)
{
    s32 i;
    u8 *from;
    u8 *to;

    if (arg0 == NULL)
    {
        return;
    }
    from = (u8 *)arg0->mField7C;
    if (from == NULL || arg1 == NULL)
    {
        return;
    }
    to = (u8 *)arg1->mField7C;
    if (to == NULL)
    {
        return;
    }
    for (i = 0; i < 4; i++)
    {
        UnkObj523E38_temp_t2_2 *held;

        func_0021D000(to + 0x50 + i * 4, from + 0xD30 + i * 4);
        func_0021D060(((void **)(to + 0x50))[i], 0x10000001, 0x100000);
        held = ((void **)(to + 0x50))[i];
        if (held != NULL && held->mField88 == arg0)
        {
            held->mField88 = arg1;
        }
    }
}

void func_00512C60();

/* Synthesized from m2c (0x005200F0) */
typedef struct UnkObj5200F0
{
    s32 mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
    char pad08[0x4];
    s32 mField0C; /* 0x0C */
    s32 mField10; /* 0x10 */
} UnkObj5200F0;

void func_005200F0(UnkObj5200F0 *arg0)
{
    s32 i, skip;
    f32 y;
    s32 font = func_0010AAA8(0x1A);

    y = arg0->mField0C + 0.2f;
    for (i = 0; i < 16 && y < (f32) arg0->mField10; i++)
    {
        u8 *text = func_00104B28(((s32 *)((u8 *)arg0 + 0x14))[i]);

        do
        {
            skip = 0;
            switch (*text)
            {
            case '!':
            case '$':
            case '*':
                text++;
                skip = 1;
                break;
            }
        } while (skip);
        func_0010D118(text, arg0->mField00, (f32) (arg0->mField04 + 4), y);
        y += 14.0f;
    }
    func_0010AAA8(font);
    func_00512C60();
}

/* Synthesized from m2c (0x00521E48) */
typedef struct UnkObj521E48
{
    char pad00[0x38];
    f32 mField38; /* 0x38 */
    f32 mField3C; /* 0x3C */
} UnkObj521E48;

s32 func_00521E48(UnkObj521E48 *arg0)
{
    s32 i;

    for (i = 0; i < 7; i++)
    {
        s32 y[2];

        y[0] = i * 0x1C + 0x1C;
        y[1] = i * 0x1C + 0x26;
        if (arg0->mField38 >= 144.0f && arg0->mField38 <= 176.0f && arg0->mField3C >= (f32)y[0] && arg0->mField3C <= (f32)(y[1] + 10))
        {
            return i;
        }
    }
    return -1;
}
