#include "common/types.h"

// Functions of 0x0015C000..0x0015FFFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

extern s32 data_00644E44;
extern s32 data_00644E48;
extern s32 data_00644E4C;
extern s32 data_007CB198;
extern s32 data_007CB19C;
extern s32 data_007CB1A0;
extern s32 data_007CB1A4;
extern s8 data_007CAD98;

void func_0015EBD8()
{
}

void func_0015F058(s32 arg0)
{
    *((arg0 << 8) + &data_007CAD98) = 0;
}

void func_0015F088()
{
    s32 var_t2;
    s8 *var_t3;

    var_t2 = 3;
    var_t3 = &data_007CAD98;
    do
    {
        *var_t3 = 0;
        var_t2 -= 1;
        var_t3 += 0x100;
    } while (var_t2 >= 0);
}

void func_0015FD60()
{
    data_007CB198 = 0;
    data_007CB19C = 0;
    data_007CB1A0 = 0;
    data_007CB1A4 = 0;
}

s32 func_0015FEE0()
{
    return data_00644E44;
}

s32 func_0015FF70()
{
    return data_00644E48;
}

s32 func_0015FFF0()
{
    return data_00644E4C;
}

extern s32 data_00644E40;
void *func_0015FDA0();
s32 func_001600F0(s32);
void *func_0015FDF0();

/* Synthesized from m2c (0x0015FF08) */
typedef struct UnkObj15FF08_data_00644E44
{
    char pad00[0x48];
    s32 mField48; /* 0x48 */
} UnkObj15FF08_data_00644E44;

s32 func_0015FF08(s32 arg0)
{
    s32 var_s1;

    var_s1 = -1;
    if (data_00644E44 != ((void *)0))
    {
        var_s1 = ((UnkObj15FF08_data_00644E44 *)data_00644E44)->mField48;
    }
    data_00644E44 = func_0015FDA0();
    func_001600F0(data_00644E40);
    return var_s1;
}

/* Synthesized from m2c (0x0015FF98) */
typedef struct UnkObj15FF98_data_00644E48
{
    char pad00[0xDC];
    s32 mFieldDC; /* 0xDC */
} UnkObj15FF98_data_00644E48;

s32 func_0015FF98(void)
{
    s32 var_s1;

    var_s1 = -1;
    if (data_00644E48 != ((void *)0))
    {
        var_s1 = ((UnkObj15FF98_data_00644E48 *)data_00644E48)->mFieldDC;
    }
    data_00644E48 = func_0015FDF0();
    return var_s1;
}

extern void * data_00643E1C;

/* Synthesized from m2c (0x0015E910) */
typedef struct UnkObj15E910
{
    char pad00[0x1C];
    void *mField1C; /* 0x1C */
} UnkObj15E910;
typedef struct UnkObj15E910_data_00643E1C
{
    char pad00[0x30];
    f32 mField30; /* 0x30 */
    f32 mField34; /* 0x34 */
} UnkObj15E910_data_00643E1C;
typedef struct UnkObj15E910_temp_t3
{
    char pad00[0x1C];
    f32 mField1C; /* 0x1C */
    f32 mField20; /* 0x20 */
} UnkObj15E910_temp_t3;

f32 func_0015E910(UnkObj15E910 *arg0)
{
    void *temp_t3;

    temp_t3 = arg0->mField1C;
    return ((((((UnkObj15E910_data_00643E1C *)data_00643E1C)->mField34 - ((UnkObj15E910_data_00643E1C *)data_00643E1C)->mField30) - 0.8f) - 0.8f) - (((UnkObj15E910_temp_t3 *)temp_t3)->mField1C + 0.8f)) - (((UnkObj15E910_temp_t3 *)temp_t3)->mField20 + 0.8f);
}

void func_00150970(s32, s32);

/* Synthesized from m2c (0x0015F5B8) */
typedef struct UnkObj15F5B8
{
    char pad00[0x194];
    void *mField194; /* 0x194 */
} UnkObj15F5B8;
typedef struct UnkObj15F5B8_temp_t3
{
    char pad00[0x8C];
    s32 mField8C; /* 0x8C */
    char pad90[0x40];
    s32 mFieldD0; /* 0xD0 */
} UnkObj15F5B8_temp_t3;

void func_0015F5B8(UnkObj15F5B8 *arg0)
{
    void *temp_t3;

    temp_t3 = arg0->mField194;
    func_00150970(((UnkObj15F5B8_temp_t3 *)temp_t3)->mField8C, ((UnkObj15F5B8_temp_t3 *)temp_t3)->mFieldD0);
    return;
}

/* Synthesized from m2c (0x0015F5F0) */
typedef struct UnkObj15F5F0
{
    char pad00[0x194];
    void *mField194; /* 0x194 */
} UnkObj15F5F0;
typedef struct UnkObj15F5F0_temp_a0
{
    char pad00[0xC8];
    s32 mFieldC8; /* 0xC8 */
} UnkObj15F5F0_temp_a0;

void func_0015F5F0(UnkObj15F5F0 *arg0)
{
    void *temp_a0;

    temp_a0 = arg0->mField194;
    func_00150970(temp_a0, 1 - ((UnkObj15F5F0_temp_a0 *)temp_a0)->mFieldC8);
    return;
}

void func_00158990();

/* Synthesized from m2c (0x0015C760) */
typedef struct UnkObj15C760
{
    char pad00[0x224];
    s32 mField224; /* 0x224 */
} UnkObj15C760;

void func_0015C760(UnkObj15C760 *arg0)
{
    arg0->mField224 = (s32) ((arg0->mField224 ^ 2) & ~8);
    func_00158990(arg0);
    return;
}

void func_0015F7A8();

/* Synthesized from m2c (0x0015FA08) */
typedef struct UnkObj15FA08
{
    char pad00[0xB4];
    s32 mFieldB4; /* 0xB4 */
} UnkObj15FA08;

void func_0015FA08(UnkObj15FA08 *arg0)
{
    if (arg0->mFieldB4 == 7)
    {
        func_0015F7A8(arg0);
    }
}

extern s32 data_00644678;
extern s32 data_00644720;
extern s32 data_00644750;
extern s32 data_006447F8;
extern s32 data_00644828;
extern s32 data_006448D0;
extern s32 data_00644900;
extern s32 data_006449A8;
extern s32 data_006449D8;
extern s32 data_00644A80;
extern s32 data_00644AB0;
extern s32 data_00644B28;
extern s32 data_00644B48;
extern s32 data_00644BC0;
extern s32 data_00644BE0;
extern s32 data_00644C58;
extern s32 data_00644C78;
extern s32 data_00644CF0;
extern s32 data_00644D10;
extern s32 data_00644D88;

/* Synthesized from m2c (0x0015C5F0) */
s32 *func_0015C5F0(s32 arg0, s32 **arg1)
{
    s32 *var_t3;
    s32 *var_v0;
    s32 temp_t2;
    s32 temp_t2_2;

    if (arg0 & 0x80)
    {
        var_v0 = &data_00644AB0;
        if (arg1 != NULL)
        {
            *arg1 = &data_00644B28;
        }
        temp_t2 = arg0 & 6;
        if ((temp_t2 != 0) && (temp_t2 != 6))
        {
            var_v0 = &data_00644B48;
            if (arg1 != NULL)
            {
                *arg1 = &data_00644BC0;
            }
        }
        if (arg0 & 8)
        {
            var_v0 = &data_00644BE0;
            if (arg1 != NULL)
            {
                var_t3 = &data_00644C58;
                goto block_10;
            }
        }
        else if (arg0 & 0x1000)
        {
            var_v0 = &data_00644C78;
            if (arg1 != NULL)
            {
                *arg1 = &data_00644CF0;
            }
            if ((temp_t2 != 0) && (temp_t2 != 6))
            {
                var_v0 = &data_00644D10;
                if (arg1 != NULL)
                {
                    var_t3 = &data_00644D88;
                    goto block_10;
                }
            }
        }
    }
    else
    {
        var_v0 = &data_00644678;
        if (arg1 != NULL)
        {
            *arg1 = &data_00644720;
        }
        temp_t2_2 = arg0 & 6;
        if ((temp_t2_2 != 0) && (temp_t2_2 != 6))
        {
            var_v0 = &data_00644750;
            if (arg1 != NULL)
            {
                *arg1 = &data_006447F8;
            }
        }
        if (arg0 & 8)
        {
            var_v0 = &data_00644828;
            if (arg1 != NULL)
            {
                var_t3 = &data_006448D0;
                goto block_10;
            }
        }
        else if (arg0 & 0x1000)
        {
            var_v0 = &data_00644900;
            if (arg1 != NULL)
            {
                *arg1 = &data_006449A8;
            }
            if ((temp_t2_2 != 0) && (temp_t2_2 != 6))
            {
                var_v0 = &data_006449D8;
                if (arg1 != NULL)
                {
                    var_t3 = &data_00644A80;
block_10:
                    *arg1 = var_t3;
                }
            }
        }
    }
    return var_v0;
}

void func_00159100();

/* Synthesized from m2c (0x0015D9A0) */
typedef struct UnkObj15D9A0
{
    char pad00[0x2C];
    s32 mField2C; /* 0x2C */
    char pad30[0x19C];
    s32 mField1CC; /* 0x1CC */
} UnkObj15D9A0;

void func_0015D9A0(UnkObj15D9A0 *arg0)
{
    s32 (*temp_t3)(s32);

    func_00159100();
    temp_t3 = arg0->mField1CC;
    if (temp_t3 != ((void *)0))
    {
        temp_t3(arg0->mField2C);
    }
}

/* Synthesized from m2c (0x0015CA18) */
s32 func_0015CA18(u8 *arg0)
{
    s32 var_v0;
    u8 *var_a0;
    u8 var_t3;

    var_a0 = arg0;
    var_t3 = *var_a0;
    var_v0 = 1;
    if (var_t3 != 0)
    {
        while (1)
        {
            var_v0 = 0;
            if ((s8) var_t3 != 0x20)
            {
                break;
            }
            var_a0 += 1;
            var_t3 = *var_a0;
            if (var_t3 == 0)
            {
                var_v0 = 1;
                break;
            }
        }
    }
    return var_v0;
}

extern s32 lvlevelnum;
s32 func_00111A00(s32 *);
void func_00111B00(s32 *);
u32 newrnd();

/* Synthesized from m2c (0x0015CC70) */
typedef struct UnkObj15CC70_sp0
{
    s32 mField00; /* 0x00 */
    char pad04[0x10];
    f32 mField14; /* 0x14 */
    char pad18[0x18];
} UnkObj15CC70_sp0;
typedef struct UnkObj15CC70_sp30
{
    s32 mField00; /* 0x00 */
    char pad04[0x10];
    f32 mField14; /* 0x14 */
    char pad18[0x18];
} UnkObj15CC70_sp30;

void func_0015CC70(void)
{
    UnkObj15CC70_sp0 sp0;
    UnkObj15CC70_sp30 sp30;
    f32 temp_f20;
    f32 temp_f20_2;
    f32 var_f0;
    f32 var_f0_2;
    s32 *var_a0;
    s32 temp_s0;
    s32 temp_s1;
    u32 temp_v0;
    u32 temp_v0_2;

    if (lvlevelnum == 0x66)
    {
        temp_s0 = (newrnd() % 3U) + 0x1641;
        temp_v0 = newrnd();
        var_f0 = (f32) (u32) temp_v0;
        temp_f20 = (var_f0 * 2.3283064e-10f * 0.2f) + 0.9f;
        func_00111B00(&sp0);
        sp0.mField00 = temp_s0;
        var_a0 = &sp0;
        sp0.mField14 = temp_f20;
    }
    else
    {
        temp_s1 = (newrnd() % 3U) + 0x163E;
        temp_v0_2 = newrnd();
        var_f0_2 = (f32) (u32) temp_v0_2;
        temp_f20_2 = (var_f0_2 * 2.3283064e-10f * 0.2f) + 0.9f;
        func_00111B00(&sp30);
        sp30.mField00 = temp_s1;
        var_a0 = &sp30;
        sp30.mField14 = temp_f20_2;
    }
    func_00111A00(var_a0);
}

void func_0015C110(s32, s32, s32, s32, s32, s32, s32);

/* Synthesized from m2c (0x0015C490) */
void func_0015C490(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4)
{
    func_0015C110(arg0, arg1, arg2, arg2, arg4, arg3, 0);
    return;
}

s32 func_0010B448(s32);

/* Synthesized from m2c (0x0015C7A0) */
typedef struct UnkObj15C7A0
{
    char pad00[0x21C];
    s32 mField21C; /* 0x21C */
    char pad220[0x4];
    s32 mField224; /* 0x224 */
    s32 mField228; /* 0x228 */
} UnkObj15C7A0;

void func_0015C7A0(UnkObj15C7A0 *arg0)
{
    s32 temp_hi;
    s32 temp_s0;
    s32 temp_t3;
    s32 var_t1;

    var_t1 = arg0->mField224;
    if (var_t1 & 0x20)
    {
        do
        {
            temp_s0 = arg0->mField228 + func_0010B448(arg0->mField21C);
            temp_hi = (s32) (temp_s0 - 1) % func_0010B448(arg0->mField21C);
            arg0->mField228 = temp_hi;
        } while ((u32) (*(u8 *)(arg0->mField21C + temp_hi) - 0x30) >= 0xAU);
        var_t1 = arg0->mField224;
    }
    else
    {
        temp_t3 = arg0->mField228;
        if (temp_t3 > 0)
        {
            arg0->mField228 = (s32) (temp_t3 - 1);
        }
    }
    arg0->mField224 = (s32) (var_t1 & ~0x12);
    if (!(var_t1 & 0x100))
    {
        func_00158990(arg0);
    }
    return;
}

struct UnkObj15C868;
void func_0015C868(struct UnkObj15C868 *arg0);

/* Synthesized from m2c (0x0015CBD0) */
typedef struct UnkObj15CBD0
{
    char pad00[0x21C];
    void *mField21C; /* 0x21C */
    char pad220[0x4];
    s32 mField224; /* 0x224 */
    s32 mField228; /* 0x228 */
} UnkObj15CBD0;

void func_0015CBD0(UnkObj15CBD0 *arg0)
{
    s32 temp_s1;
    s32 temp_t3;
    s32 var_t2;

    if (arg0->mField224 & 0x20)
    {
        temp_s1 = arg0->mField228;
        var_t2 = temp_s1;
        do
        {
            *(u8 *)(arg0->mField21C + var_t2) = 0x30;
            func_0015C868(arg0);
            temp_t3 = arg0->mField228;
            var_t2 = temp_t3;
        } while (temp_t3 != temp_s1);
    }
    else
    {
        arg0->mField228 = 0;
        *(u8 *)arg0->mField21C = 0;
    }
    arg0->mField224 = (s32) (arg0->mField224 & ~0x12);
    func_00158990(arg0);
    return;
}

extern s32 data_007CB1A8;
extern s32 data_007CB1AC;
extern s32 data_007CB1B0;
extern s32 data_007CB1B4;
extern s32 data_007CB1B8;
extern s32 data_007CB1BC;
extern s32 data_007CB1C0;
extern s32 data_007CB1C4;
void *func_001601D0(s32, s32);
void func_00160290(s32, s32, s32);
void func_001602F8(s32);
void *func_00160320(s32, s32);
void func_00160408(s32, s32);
void func_00160470(f32, f32);
void func_001604D0(f32, f32);
void func_00160500(f32, f32, f32, f32);
void func_00160538(s32, s32, s32);
void func_001605A8(f32, f32, f32, f32, f32);
void func_001605E0(s32, s32, f32, f32);
void func_001606E0(s32);
void func_00160730(f32);
void func_00160758(f32);
void *func_00160780(s32, s32);
void func_00160840(f32, f32, f32, f32);
void *func_00160878(s32, s32);
void func_00160938(s32, s32, s32);
void func_00160970(s32, s32);
void func_00160A78(s32, s32, s32);

/* Synthesized from m2c (0x0015FAD8) */
void func_0015FAD8(void)
{
    f32 temp_f20;

    data_007CB198 = 0;
    data_007CB19C = 0;
    data_007CB1A0 = 0;
    data_007CB1A4 = 0;
    data_007CB1A8 = 0;
    data_007CB1AC = 0;
    data_007CB1B0 = 0;
    data_007CB1B4 = 0;
    data_007CB1B8 = 0;
    data_007CB1BC = 0;
    data_007CB1C0 = 0;
    data_007CB1C4 = 0;
    temp_f20 = 2.0f;
    func_00160320(-1, -1);
    func_00160408(0, 1);
    func_00160470(temp_f20, temp_f20);
    func_001604D0(temp_f20, temp_f20);
    func_00160500(0.0f, 0.0f, 0.0f, 1.0f);
    func_00160538(0x12, 0x15, 0x16);
    func_001605A8(0.2f, 4.0f, 4.0f, temp_f20, temp_f20);
    func_001605E0(1, 0, -2.5f, 0.0f);
    func_00160780(-1, -1);
    func_00160840(temp_f20, temp_f20, temp_f20, temp_f20);
    func_00160730(0.0f);
    func_00160758(1e+02f);
    func_00160878(-1, -1);
    func_00160938(0, 0x6E6E6E7F, 0x1414147F);
    func_00160938(1, 0x78787F, 0x507F);
    func_00160938(2, 0x7F7F7F7F, 0x40);
    func_00160938(3, 0x46464650, 0x40);
    func_00160938(4, 0x46464650, 0x40);
    func_00160970(0, 0x1E2D4646);
    func_00160970(1, 0x2D4B697F);
    func_00160970(2, 0x69737F7F);
    func_00160970(3, 0x1E283237);
    func_00160A78(0x1E235A00, 0, 0);
    func_001606E0(0);
    func_001601D0(-1, -1);
    func_00160290(-1, -1, -1);
    func_001602F8(-1);
    func_0015FD60();
    data_00644E40 = 0;
    func_0015FF08(-1);
    return;
}

/* Synthesized from m2c (0x0015F628) */
typedef struct UnkObj15F628
{
    char pad00[0x20];
    f32 mField20; /* 0x20 */
} UnkObj15F628;
typedef struct UnkObj15F628_arg1
{
    char pad00[0x19C];
    f32 mField19C; /* 0x19C */
} UnkObj15F628_arg1;
typedef struct UnkObj15F628_arg2
{
    char pad00[0x9A];
    s16 mField9A; /* 0x9A */
} UnkObj15F628_arg2;
typedef struct UnkObj15F628_arg3
{
    f32 mField00; /* 0x00 */
    char pad04[0x4];
    f32 mField08; /* 0x08 */
} UnkObj15F628_arg3;

void func_0015F628(UnkObj15F628 *arg0, UnkObj15F628_arg1 *arg1, UnkObj15F628_arg2 *arg2, UnkObj15F628_arg3 *arg3)
{
    f32 temp_f0;
    f32 temp_f3;
    f32 temp_f4;
    f32 temp_f6;
    f32 var_f0;
    f32 var_f2;
    f32 var_f3;
    s32 var_t2;
    var_t2 = 0;
    temp_f6 = arg3->mField08 - arg3->mField00;
    temp_f3 = arg0->mField20;
    temp_f0 = temp_f6 / (f32) arg2->mField9A;
    var_f2 = arg3->mField00 + temp_f0;
    if (arg2->mField9A > 0)
    {
        do
        {
            temp_f4 = var_f2 + temp_f0;
            if (temp_f3 < var_f2)
            {
                var_f3 = arg3->mField00;
                if (!((temp_f3 - arg3->mField00) < (var_f2 - temp_f3)))
                {
                    var_f3 = var_f2;
                }
                var_f0 = var_f3 - arg3->mField00;
                goto block_6;
            }
            if (!(var_f2 <= temp_f3))
            {
                var_t2 += 1;
                goto block_18;
            }
            if (temp_f3 <= temp_f4)
            {
                if (!((temp_f3 - var_f2) < (temp_f4 - temp_f3)))
                {
                    var_f2 = temp_f4;
                }
                var_f0 = var_f2 - arg3->mField00;
block_6:
                arg1->mField19C = (f32) (var_f0 / temp_f6);
                break;
            }
            var_t2 += 1;
block_18:
            if (var_t2 != 0)
            {
                var_f2 = temp_f4;
            }
            else
            {
                var_f2 += 0.0f;
            }
        } while (!(var_t2 >= arg2->mField9A));
    }
}

/* Synthesized from m2c (0x0015C868) */
typedef struct UnkObj15C868
{
    char pad00[0x21C];
    s32 mField21C; /* 0x21C */
    char pad220[0x4];
    s32 mField224; /* 0x224 */
    s32 mField228; /* 0x228 */
} UnkObj15C868;

void func_0015C868(UnkObj15C868 *arg0)
{
    s32 temp_hi;
    s32 temp_s0;
    s32 temp_t2;

    if (arg0->mField224 & 0x20)
    {
        do
        {
            temp_s0 = arg0->mField228 + 1;
            temp_hi = temp_s0 % func_0010B448(arg0->mField21C);
            arg0->mField228 = temp_hi;
        } while ((u32) (*(u8 *)(arg0->mField21C + temp_hi) - 0x30) >= 0xAU);
    }
    else
    {
        if (arg0->mField228 < func_0010B448(arg0->mField21C))
        {
            arg0->mField228 = (s32) (arg0->mField228 + 1);
        }
    }
    temp_t2 = arg0->mField224;
    arg0->mField224 = (s32) (temp_t2 & ~0x12);
    if (!(temp_t2 & 0x100))
    {
        func_00158990(arg0);
    }
    return;
}

void func_0015C930(void *);
void func_0015CA68(void *);

/* Synthesized from m2c (0x0015CDF0) */
typedef struct UnkObj15CDF0
{
    char pad00[0x188];
    s32 mField188; /* 0x188 */
    char pad18C[0x98];
    s32 mField224; /* 0x224 */
} UnkObj15CDF0;

void func_0015CDF0(UnkObj15CDF0 *arg0)
{
    func_0015CC70();
    switch (arg0->mField188)
    {
    case 0x0:
        func_0015CA68(arg0);
        break;
    case 0x3E9:
        arg0->mField224 ^= 4;
        arg0->mField224 &= ~0xA;
        func_00158990(arg0);
        break;
    case 0x3E8:
        func_0015C760(arg0);
        break;
    case 0x3EE:
        func_0015CBD0(arg0);
        break;
    case 0x3ED:
        func_0015C868(arg0);
        break;
    case 0x3EB:
        func_0015C930(arg0);
        break;
    case 0x3EC:
        func_0015C7A0(arg0);
        break;
    case 0x3EA:
        if (arg0->mField224 & 8)
        {
            arg0->mField224 &= ~8;
            if (!(arg0->mField224 & 0x4000))
            {
                arg0->mField224 |= 0x1000;
            }
        }
        else if (arg0->mField224 & 0x1000)
        {
            arg0->mField224 &= ~0x1000;
        }
        else
        {
            arg0->mField224 |= 8;
        }
        func_00158990(arg0);
        break;
    }
}

extern s32 data_00644620;
extern char data_00643678;
s32 func_0010E7E8(s32);
void *func_00151020(void *, s32);
s32 func_00151C38();
void func_00159488(void *, s32, s32);
u32 func_005DA340(s32);

/* Synthesized from m2c (0x0015D800) */
typedef struct UnkObj15D800
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
    char pad08[0x30];
    s32 mField38; /* 0x38 */
    char pad3C[0x4];
    s32 mField40; /* 0x40 */
    char pad44[0x7C];
    s32 mFieldC0; /* 0xC0 */
    char padC4[0xC4];
    s32 mField188; /* 0x188 */
    char pad18C[0x90];
    s32 mField21C; /* 0x21C */
    char pad220[0x4];
    s32 mField224; /* 0x224 */
} UnkObj15D800;
typedef struct UnkObj15D800_var_v0
{
    char pad00[0x28];
    s32 mField28; /* 0x28 */
} UnkObj15D800_var_v0;
typedef struct UnkObj15D800_elem
{
    char pad00[0x10];
    s32 mField10; /* 0x10 */
} UnkObj15D800_elem;

void func_0015D800(UnkObj15D800 *arg0)
{
    void *var_v0;
    s32 temp_a0;
    s32 var_t3_2;

    if (func_00151C38() == 0)
    {
        temp_a0 = arg0->mField38;
        if ((((UnkObj15D800_elem *)(u8 *)(((temp_a0 * 0x1E8) + &data_00643678)))->mField10) && !(arg0->mField40 & 0x40000))
        {
            if (func_0010E7E8(temp_a0) & 0x8000)
            {
                func_0015C7A0(arg0);
            }
            if (func_0010E7E8(arg0->mField38) & 0x2000)
            {
                func_0015C868(arg0);
            }
        }
        if (0x800000 & arg0->mFieldC0)
        {
            func_0015C930(arg0);
        }
        if (func_0010E7E8(arg0->mField38) & 4)
        {
            func_0015C760(arg0);
        }
        if (arg0->mField04 == &data_00644620)
        {
            if (arg0->mField21C)
            {
                if (0x800 & arg0->mField224)
                {
                    if (func_005DA340(arg0->mField21C) >= 3U)
                    {
                        goto block_16;
                    }
                    goto block_18;
                }
block_16:
                if ((arg0->mField21C) && (func_0015CA18(arg0->mField21C)))
                {
block_18:
                    func_00159488(arg0, 3, 1);
                    var_v0 = func_00151020(arg0, 0);
                    var_t3_2 = ((UnkObj15D800_var_v0 *)var_v0)->mField28 | 1;
                }
                else
                {
                    goto block_23;
                }
                ((UnkObj15D800_var_v0 *)var_v0)->mField28 = var_t3_2;
            }
            else
            {
block_23:
                func_00159488(arg0, 3, 0);
                var_v0 = func_00151020(arg0, 0);
                ((UnkObj15D800_var_v0 *)var_v0)->mField28 &= ~1;
            }
        }
    }
    if (-1 == arg0->mField188)
    {
        arg0->mField188 = 0;
    }
    return;
}

s32 func_005DA1B8();

void func_0015F0D0(s32 arg0, s32 arg1, s32 arg2, s32 arg3)
{
    func_005DA1B8(&data_007CAD98, arg0);
    func_005DA1B8(&data_007CAD98 + 0x100, arg1);
    func_005DA1B8(&data_007CAD98 + 0x200, arg2);
    func_005DA1B8(&data_007CAD98 + 0x300, arg3);
}

extern s32 data_00644DA8;
void *func_0014C798(void *, void *, s32);
void func_00158378(void *, void *);
s32 func_0015C088(s32, s32, s32);

/* Synthesized from m2c (0x0015F490) */
typedef struct UnkObj15F490
{
    char pad00[0x38];
    s32 mField38; /* 0x38 */
} UnkObj15F490;
typedef struct UnkObj15F490_temp_v0
{
    char pad00[0x21C];
    void *mField21C; /* 0x21C */
    void *mField220; /* 0x220 */
    s32 mField224; /* 0x224 */
    s32 mField228; /* 0x228 */
    s32 mField22C; /* 0x22C */
    s32 mField230; /* 0x230 */
    void *mField234; /* 0x234 */
} UnkObj15F490_temp_v0;

void *func_0015F490(UnkObj15F490 *arg0, s32 *arg1, s32 arg2, s32 arg3, s32 arg4)
{
    s32 var_t3;
    void *temp_v0;

    temp_v0 = func_0014C798(arg0, &data_00644DA8, 2);
    func_00158378(arg0, temp_v0);
    s32 var_v0;
    ((UnkObj15F490_temp_v0 *)temp_v0)->mField21C = (void *) ((arg0->mField38 << 8) + &data_007CAD98);
    ((UnkObj15F490_temp_v0 *)temp_v0)->mField234 = arg2;
    ((UnkObj15F490_temp_v0 *)temp_v0)->mField224 = arg4;
    ((UnkObj15F490_temp_v0 *)temp_v0)->mField220 = arg1;
    ((UnkObj15F490_temp_v0 *)temp_v0)->mField230 = arg3;
    if (func_0015C088(arg3, arg4, 1) < 0x101)
    {
        var_t3 = func_0015C088(((UnkObj15F490_temp_v0 *)temp_v0)->mField230, arg4, 1);
    }
    else
    {
        var_t3 = 0x100;
    }
    ((UnkObj15F490_temp_v0 *)temp_v0)->mField22C = var_t3;
    ((UnkObj15F490_temp_v0 *)temp_v0)->mField234 = 0;
    func_0015C110(((UnkObj15F490_temp_v0 *)temp_v0)->mField21C, 0x100, *arg1, arg3, arg4, 0, 0);
    var_v0 = 0;
    if (!(arg4 & 0x20))
    {
        var_v0 = func_0010B448(((UnkObj15F490_temp_v0 *)temp_v0)->mField21C);
    }
    ((UnkObj15F490_temp_v0 *)temp_v0)->mField228 = var_v0;
    return temp_v0;
}

/* Synthesized from m2c (0x0015C040) */
s32 func_0015C040(s32 arg0)
{
    s32 res = 1;

    while (arg0 > 0)
    {
        res *= 10;
        arg0--;
    }
    return res;
}

void func_0015BD00();
void func_0015EF40();

/* Synthesized from m2c (0x0015FA50) */
typedef struct UnkObj15FA50_arg1
{
    char pad00[0xB4];
    u32 mFieldB4; /* 0xB4 */
} UnkObj15FA50_arg1;

void func_0015FA50(s32 arg0, UnkObj15FA50_arg1 *arg1)
{
    switch (arg1->mFieldB4)
    {
    case 2: func_0015BD00(); break;
    case 4: func_0015F5F0(arg0); break;
    case 5: case 6: func_0015EF40(); break;
    default: break;
    case 0: case 1: case 3: case 7: break;
    }
}

s32 func_005CACC0(s32);
s32 func_005D01B8();
s32 func_005D0A18(s32);
double func_005CAB00(double);

/* Synthesized from m2c (0x0015F710) */
double floor(double);

s32 func_0015F710(f32 fparg0)
{
    s32 up = (s32)func_005CAB00((double)fparg0);
    s32 down = (s32)floor((double)fparg0);

    return (f32)up - fparg0 < fparg0 - (f32)down ? up : down;
}
