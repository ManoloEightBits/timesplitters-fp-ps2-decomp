#include "common/types.h"

// Functions of 0x00394000..0x00397FFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

extern s32 data_00687670;
extern s32 data_006A7C28;
extern s32 data_006A7DD0;
extern s32 data_006A7DD8;
extern s32 data_0076E880;

void func_00395848(s32 arg0)
{
    data_006A7C28 = arg0;
}

s32 func_00396B08()
{
    return data_00687670 == 0x18;
}

void func_00397060()
{
    if (data_0076E880 == 0)
    {
        data_006A7DD0 = 0;
        data_006A7DD8 = 0;
    }
}

s32 func_00397098()
{
    return 1;
}

void func_003970B8()
{
}

extern s32 data_006A7C70;
typedef struct UnkObj3966E8
{
    char pad00[0x230];
    s32 mField230; /* 0x230 */
} UnkObj3966E8;
void func_003966E8(UnkObj3966E8 *arg0)
{
    if (arg0 != ((void *)0))
    {
        arg0->mField230 = (s32) data_006A7C70;
        data_006A7C70 += 1;
    }
}

void *func_001A8DC8(s32);

/* Synthesized from m2c (0x00397D50) */
typedef struct UnkObj397D50
{
    char pad00[0x8];
    s32 mField08; /* 0x08 */
} UnkObj397D50;
typedef struct UnkObj397D50_arg1
{
    char pad00[0x8];
    s32 mField08; /* 0x08 */
    s32 mField0C; /* 0x0C */
} UnkObj397D50_arg1;
typedef struct UnkObj397D50_temp_v0
{
    char pad00[0x4C];
    s32 mField4C; /* 0x4C */
    char pad50[0x5C];
    s32 mFieldAC; /* 0xAC */
} UnkObj397D50_temp_v0;

s32 func_00397D50(UnkObj397D50 *arg0, UnkObj397D50_arg1 *arg1)
{
    s32 var_s0;
    void *temp_v0;

    var_s0 = arg0->mField08;
    if (arg1->mField08 & 0x40)
    {
        temp_v0 = func_001A8DC8(arg1->mField0C);
        if (((UnkObj397D50_temp_v0 *)temp_v0)->mFieldAC & 1)
        {
            var_s0 = ((UnkObj397D50_temp_v0 *)temp_v0)->mField4C;
        }
    }
    return var_s0;
}

extern s32 data_006A7DE0;
extern s32 data_006A9178;
extern s32 data_006A91C8;
extern s32 data_006A9218;
extern s32 data_006A9268;
void func_00396B38();
s32 memAlloc(s32, s32);
void func_005D7F08(void *, s32, s32);

/* Synthesized from m2c (0x00396F70) */
void func_00396F70(void)
{
    data_006A7DE0 = 0;
    func_005D7F08(&data_006A9178, 0, 0x50);
    func_005D7F08(&data_006A91C8, 0, 0x50);
    func_005D7F08(&data_006A9218, 0, 0x50);
    data_006A9268 = 0;
    data_006A7DD0 = memAlloc(0x7580, 1);
    data_006A7DD8 = memAlloc(0x50, 1);
    func_00396B38();
}

extern char data_006A9270;

/* Synthesized from m2c (0x00397230) */
void *func_00397230(u32 arg0)
{
    void *var_v0;

    if (arg0 < 0x1EU)
    {
        var_v0 = (arg0 * 0xB4) + &data_006A9270;
    }
    else
    {
        var_v0 = NULL;
    }
    return var_v0;
}

void *func_003960C0(s32 arg0);

/* Synthesized from m2c (0x00396AC8) */
typedef struct UnkObj396AC8_temp_v0
{
    char pad00[0x7C];
    s32 mField7C; /* 0x7C */
} UnkObj396AC8_temp_v0;

s32 func_00396AC8(s32 arg0)
{
    s32 var_t3;
    void *temp_v0;

    temp_v0 = func_003960C0(arg0);
    var_t3 = 0;
    if (temp_v0 != ((void *)0))
    {
        var_t3 = ((UnkObj396AC8_temp_v0 *)temp_v0)->mField7C;
    }
    return var_t3;
}

extern s32 data_008293B0;
extern s32 data_0082A350;
extern s32 data_0082AFD8;

/* Synthesized from m2c (0x00395F30) */
typedef struct UnkObj395F30_var_t3
{
    s32 mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
    s32 mField08; /* 0x08 */
} UnkObj395F30_var_t3;

void func_00395F30(void)
{
    s32 *var_t3;
    s32 var_t2;

    var_t2 = 0xF9;
    var_t3 = &data_008293B0;
    do
    {
        ((UnkObj395F30_var_t3 *)var_t3)->mField00 = 0;
        var_t2 -= 1;
        ((UnkObj395F30_var_t3 *)var_t3)->mField04 = 0;
        ((UnkObj395F30_var_t3 *)var_t3)->mField08 = 0;
        var_t3 = (s32 *)((u8 *)var_t3 + 0x10);
    } while (var_t2 >= 0);
    data_0082A350 = 0;
    data_0082AFD8 = 0;
}

extern s32 data_0082A358;
extern s32 data_0082AB28;
extern s32 data_0082AFDC;
extern s32 data_0082AFE0;

/* Synthesized from m2c (0x00395F88) */
typedef struct UnkObj395F88_var_t3
{
    s32 mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
} UnkObj395F88_var_t3;
typedef struct UnkObj395F88_var_t3_2
{
    s32 mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
} UnkObj395F88_var_t3_2;

void func_00395F88(void)
{
    s32 *var_t3;
    s32 *var_t3_2;
    s32 var_t2;
    s32 var_t2_2;

    var_t3 = &data_0082AB28;
    for (var_t2 = 0; var_t2 < 0x96; var_t2++)
    {
        ((UnkObj395F88_var_t3 *)var_t3)->mField00 = -1;
        ((UnkObj395F88_var_t3 *)var_t3)->mField04 = 0;
        var_t3 = (s32 *)((u8 *)var_t3 + 8);
    }
    var_t2_2 = 0xF9;
    var_t3_2 = &data_0082A358;
    do
    {
        ((UnkObj395F88_var_t3_2 *)var_t3_2)->mField00 = 0;
        var_t2_2 -= 1;
        ((UnkObj395F88_var_t3_2 *)var_t3_2)->mField04 = 0;
        var_t3_2 = (s32 *)((u8 *)var_t3_2 + 8);
    } while (var_t2_2 >= 0);
    data_0082AFDC = 0;
    data_0082AFE0 = 0;
}

extern s32 data_0064A4D4;

/* Synthesized from m2c (0x003960C0) */
typedef struct UnkObj3960C0_temp_t2
{
    char pad00[0x2C];
    s32 mField2C; /* 0x2C */
} UnkObj3960C0_temp_t2;
typedef struct UnkObj3960C0_var_t1
{
    u32 mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
    void *mField08; /* 0x08 */
} UnkObj3960C0_var_t1;

void *func_003960C0(s32 arg0)
{
    UnkObj3960C0_var_t1 *p;

    for (p = (UnkObj3960C0_var_t1 *)data_0082A350; p != 0; p = (UnkObj3960C0_var_t1 *)p->mField08)
    {
        if (p->mField04 == arg0)
        {
            u32 h = p->mField00;
            void *r = 0;

            if (h != 0)
            {
                UnkObj3960C0_temp_t2 *o = (UnkObj3960C0_temp_t2 *)(data_0064A4D4 + (h >> 0x16) * 0x300);

                if (o->mField2C != h)
                {
                    p->mField00 = 0;
                }
                else
                {
                    r = o;
                }
            }
            return r;
        }
        if (arg0 < p->mField04)
        {
            return 0;
        }
    }
    return 0;
}

/* Synthesized from m2c (0x003962B0) */
s32 func_003962B0(void)
{
    s32 *var_t2;
    s32 var_v0;

    var_v0 = 0;
    var_t2 = &data_0082A358;
    while (1)
    {
        if (*var_t2 == 0)
        {
            data_0082AFE0 += 1;
            break;
        }
        int tmp1 = ((u8 *)var_t2 + 8);
        var_t2 = (s32 *)tmp1;
        var_v0 += 1;
        if (var_v0 >= 0xFA)
        {
            var_v0 = -1;
            break;
        }
    }
    return var_v0;
}
