#include "common/types.h"

// Functions of 0x00394000..0x00397FFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

extern s32 lvlevelnum;
extern s32 data_006A7C28;
extern s32 data_006A7DD0;
extern s32 data_006A7DD8;
extern s32 restart;

void func_00395848(s32 arg0)
{
    data_006A7C28 = arg0;
}

s32 func_00396B08()
{
    return lvlevelnum == 0x18;
}

void func_00397060()
{
    if (restart == 0)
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

extern s32 levelprops;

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
                UnkObj3960C0_temp_t2 *o = (UnkObj3960C0_temp_t2 *)(levelprops + (h >> 0x16) * 0x300);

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

s32 func_00396148(s32);

/* Synthesized from m2c (0x00396910) */
typedef struct UnkObj396910_data_0082A350
{
    char pad00[0x8];
    void *mField08; /* 0x08 */
} UnkObj396910_data_0082A350;
typedef struct UnkObj396910_temp_t2
{
    char pad00[0x2C];
    s32 mField2C; /* 0x2C */
} UnkObj396910_temp_t2;
typedef struct UnkObj396910_temp_t2_2
{
    char pad00[0x8];
    void *mField08; /* 0x08 */
} UnkObj396910_temp_t2_2;
typedef struct UnkObj396910_temp_t3
{
    s32 mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
} UnkObj396910_temp_t3;
typedef struct UnkObj396910_temp_t3_2
{
    char pad00[0xC];
    s32 mField0C; /* 0x0C */
} UnkObj396910_temp_t3_2;
typedef struct UnkObj396910_temp_v0_3
{
    char pad00[0x8];
    void *mField08; /* 0x08 */
    void *mField0C; /* 0x0C */
} UnkObj396910_temp_v0_3;
typedef struct UnkObj396910_temp_v0_4
{
    char pad00[0xC];
    void *mField0C; /* 0x0C */
} UnkObj396910_temp_v0_4;
typedef struct UnkObj396910_var_a0
{
    char pad00[0x60];
    s32 mField60; /* 0x60 */
} UnkObj396910_var_a0;

void func_00396910(u32 arg0)
{
    s32 temp_a0;
    s32 temp_v0;
    u32 temp_v0_2;
    void *temp_t2_2;
    void *temp_t2;
    void *temp_t3;
    void *temp_t3_2;
    void *temp_v0_3;
    void *temp_v0_4;
    void *var_a0;

    var_a0 = (void *)0;
    if (arg0)
    {
        temp_t2 = levelprops + ((arg0 >> 0x16) * 0x300);
        var_a0 = ((((UnkObj396910_temp_t2 *)temp_t2)->mField2C ^ arg0) == 0) ? temp_t2 : ((void *)0);
    }
    if (var_a0 != ((void *)0))
    {
        temp_a0 = ((UnkObj396910_var_a0 *)var_a0)->mField60;
        if ((temp_a0 > 0) && (temp_a0 != 0x3F3F3F3F))
        {
            temp_v0 = func_00396148(temp_a0);
            if (temp_v0 != -1)
            {
                temp_v0_2 = temp_v0 * 0x10;
                temp_t3 = temp_v0_2 + (u8 *)&data_008293B0;
                data_0082AFD8 -= 1;
                ((UnkObj396910_temp_t3 *)temp_t3)->mField00 = ((UnkObj396910_temp_t3 *)temp_t3)->mField04 = 0;
                if (data_0082A350 == temp_t3)
                {
                    temp_t3_2 = ((UnkObj396910_data_0082A350 *)data_0082A350)->mField08;
                    data_0082A350 = temp_t3_2;
                    if (temp_t3_2 != ((void *)0))
                    {
                        ((UnkObj396910_temp_t3_2 *)temp_t3_2)->mField0C = 0;
                    }
                }
                temp_v0_3 = temp_v0_2 + (u8 *)&data_008293B0;
                temp_t2_2 = ((UnkObj396910_temp_v0_3 *)temp_v0_3)->mField0C;
                if (temp_t2_2 != ((void *)0))
                {
                    ((UnkObj396910_temp_t2_2 *)temp_t2_2)->mField08 = (void *) ((UnkObj396910_temp_v0_3 *)temp_v0_3)->mField08;
                }
                temp_v0_4 = ((UnkObj396910_temp_v0_3 *)temp_v0_3)->mField08;
                if (temp_v0_4 != ((void *)0))
                {
                    ((UnkObj396910_temp_v0_4 *)temp_v0_4)->mField0C = temp_t2_2;
                }
            }
        }
    }
    return;
}

void sceVu0MulMatrix(s32, s32, s32);
void matrixTransRotY(s32, f32, f32, f32, f32);
void matrixTrans(s32, f32, f32, f32);

/* Synthesized from m2c (0x003973E8) */
typedef struct UnkObj3973E8
{
    char pad00[0x4];
    void *mField04; /* 0x04 */
    char pad08[0x74];
    void *mField7C; /* 0x7C */
} UnkObj3973E8;
typedef struct UnkObj3973E8_temp_a6
{
    char pad00[0x4];
    void *mField04; /* 0x04 */
    char pad08[0x8];
    s32 mField10; /* 0x10 */
} UnkObj3973E8_temp_a6;
typedef struct UnkObj3973E8_temp_s0
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
} UnkObj3973E8_temp_s0;
typedef struct UnkObj3973E8_elem
{
    char pad00[0x10];
    s32 mField10; /* 0x10 */
    char pad14[0x10];
    f32 mField24; /* 0x24 */
    char pad28[0x44];
    s32 mField6C; /* 0x6C */
} UnkObj3973E8_elem;

void func_003973E8(UnkObj3973E8 *arg0, s32 arg1, s32 arg2, s32 arg3)
{
    s32 *temp_t0;
    s32 temp_a0;
    s32 temp_a1;
    s32 temp_s1;
    void *temp_a6;
    void *temp_s0;

    temp_s1 = arg2 << 6;
    temp_a6 = arg0->mField04;
    temp_t0 = ((UnkObj3973E8_temp_a6 *)temp_a6)->mField04;
    temp_a1 = (arg1 & 0xFFFF) * 0x18;
    temp_s0 = ((UnkObj3973E8_elem *)(u8 *)((((arg1 >> 0x10) * 0xB0) + ((u8 *)temp_t0 - (*temp_t0 * 0xB0)))))->mField6C + temp_a1;
    matrixTransRotY(((UnkObj3973E8_temp_a6 *)temp_a6)->mField10 + temp_s1, ((UnkObj3973E8_temp_s0 *)temp_s0)->mField00, ((UnkObj3973E8_temp_s0 *)temp_s0)->mField04, ((UnkObj3973E8_temp_s0 *)temp_s0)->mField08, (((UnkObj3973E8_elem *)(u8 *)(arg0->mField7C))->mField24 * 3.1415927f) / 1.8e+02f);
    matrixTrans(arg3, -((UnkObj3973E8_temp_s0 *)temp_s0)->mField00, -((UnkObj3973E8_temp_s0 *)temp_s0)->mField04, -((UnkObj3973E8_temp_s0 *)temp_s0)->mField08);
    temp_a0 = ((UnkObj3973E8_elem *)(u8 *)(arg0->mField04))->mField10 + temp_s1;
    sceVu0MulMatrix(temp_a0, temp_a0, arg3);
}

extern s32 updateframesi;
extern f32 data_00669388;
extern s32 data_0066EBA8;
void func_001A9EB8();
void func_00398920(void *);

/* Synthesized from m2c (0x00397270) */
typedef struct UnkObj397270
{
    char pad00[0x28];
    s32 mField28; /* 0x28 */
    char pad2C[0x50];
    void *mField7C; /* 0x7C */
} UnkObj397270;
typedef struct UnkObj397270_temp_a7
{
    char pad00[0x8];
    s32 mField08; /* 0x08 */
    char pad0C[0x60];
    void *mField6C; /* 0x6C */
    char pad70[0x68];
    s32 mFieldD8; /* 0xD8 */
    f32 mFieldDC; /* 0xDC */
} UnkObj397270_temp_a7;
typedef struct UnkObj397270_temp_t1
{
    char pad00[0xF0];
    s32 mFieldF0; /* 0xF0 */
    s32 mFieldF4; /* 0xF4 */
} UnkObj397270_temp_t1;

void func_00397270(UnkObj397270 *arg0)
{
    s32 var_t3;
    void *temp_a7;
    void *temp_t1;

    temp_a7 = arg0->mField7C;
    if (((UnkObj397270_temp_a7 *)temp_a7)->mFieldD8)
    {
        ((UnkObj397270_temp_a7 *)temp_a7)->mFieldDC = (f32) (((UnkObj397270_temp_a7 *)temp_a7)->mFieldDC + (data_00669388 * (1.0f / (f32) data_0066EBA8)));
    }
    if (1 & arg0->mField28)
    {
        if (!(((UnkObj397270_temp_a7 *)temp_a7)->mField08 & 2))
        {
            temp_t1 = ((UnkObj397270_temp_a7 *)temp_a7)->mField6C;
            ((UnkObj397270_temp_t1 *)temp_t1)->mFieldF0 = (s32) (((UnkObj397270_temp_t1 *)temp_t1)->mFieldF0 + updateframesi);
            ((UnkObj397270_temp_t1 *)temp_t1)->mFieldF4 = (s32) (((UnkObj397270_temp_t1 *)temp_t1)->mFieldF4 + updateframesi);
            var_t3 = ((UnkObj397270_temp_a7 *)temp_a7)->mField08 & 0x40;
        }
        var_t3 = ((UnkObj397270_temp_a7 *)temp_a7)->mField08 & 0x40;
        if (var_t3)
        {
            func_001A9EB8();
            return;
        }
        func_00398920(arg0);
    }
}

typedef struct UnkObj396148 {
    s32 mField00;
    u32 mField04;
    struct UnkObj396148 *mField08;
    s32 mField0C;
} UnkObj396148;

s32 func_00396148(s32 arg0)
{
    UnkObj396148 *cur = (UnkObj396148 *)data_0082A350;
    s32 res = -1;
    if (cur != NULL)
    {
        do
        {
            if (cur->mField04 == (u32)arg0)
            {
                return cur - (UnkObj396148 *)&data_008293B0;
            }
            if ((u32)arg0 < cur->mField04)
            {
                return -1;
            }
            cur = cur->mField08;
        } while (cur != NULL);
    }
    return res;
}

extern u8 data_00628E9D;
extern s32 data_00628EA0;
void func_00395870(void *arg0, s32 arg1, s32 *arg2);

typedef struct UnkObj395B50_elem
{
    u8 pad00[0x08];
    s32 mField08; /* 0x08 */
    u8 pad0C[0x10];
    u8 mField1C;  /* 0x1C */
    u8 pad1D[0x03];
} UnkObj395B50_elem;

typedef struct UnkObj395B50
{
    u8 pad00[0x24];
    UnkObj395B50_elem *mField24; /* 0x24 */
    s32 mField28;                /* 0x28 */
} UnkObj395B50;

#ifdef NON_MATCHING
/* 136 vs 132 insns; loop preheader/register differences */
void func_00395B50(UnkObj395B50 *arg0)
{
    s32 indices[32];
    s32 i;
    s32 j;
    s32 k;
    s32 count;
    s32 n;
    UnkObj395B50_elem *elem;

    if (data_00628E9D == 3)
    {
        if (data_006A7C28 > 0)
        {
            i = 0;
            do
            {
                s32 id = i + 1;
                j = 0;
                do
                {
                    n = arg0->mField28;
                    count = 0;
                    if (n > 0)
                    {
                        for (k = 0; k < n; k++)
                        {
                            elem = &arg0->mField24[k];
                            if (elem->mField1C == id && ((j == 0 && (elem->mField08 & 0x80)) || (j == 1 && (elem->mField08 & 0x100))))
                            {
                                indices[count++] = k;
                            }
                        }
                    }
                    if (count < 0x10)
                    {
                        func_00395870(arg0, count, indices);
                    }
                    j++;
                } while (j < 2);
                i = id;
            } while (i < data_006A7C28);
        }
    }
    else if (data_00628EA0 & 1)
    {
        for (i = 0; i < 4; i++)
        {
            n = arg0->mField28;
            count = 0;
            if (n > 0)
            {
                for (k = 0; k < n; k++)
                {
                    if ((arg0->mField24[k].mField08 >> (i + 2)) & 1)
                    {
                        indices[count++] = k;
                    }
                }
            }
            if (count < 0x10)
            {
                func_00395870(arg0, count, indices);
            }
        }
    }
    else
    {
        n = arg0->mField28;
        if (n < 0x10)
        {
            count = 0;
            if (n > 0)
            {
                for (k = 0; k < n; k++)
                {
                    if (arg0->mField24[k].mField08 & 3)
                    {
                        indices[count++] = k;
                    }
                }
            }
            func_00395870(arg0, count, indices);
        }
    }
}
#endif

/* Synthesized from m2c (0x00396458) */
typedef struct UnkObj396458_var_t1
{
    s32 mField00; /* 0x00 */
    void *mField04; /* 0x04 */
} UnkObj396458_var_t1;
typedef struct UnkObj396458_var_t3
{
    char pad00[0x4];
    void *mField04; /* 0x04 */
} UnkObj396458_var_t3;

s32 func_00396458(s32 arg0)
{
    s32 n = 0;
    s32 i;
    s32 *p;

    for (i = 0; i < 0x96; i++)
    {
        if (((s32 *)&data_0082AB28)[i * 2] == arg0)
        {
            for (p = (s32 *)((s32 *)&data_0082AB28)[i * 2 + 1]; p != ((void *)0); p = (s32 *)p[1])
            {
                n++;
            }
            break;
        }
    }
    return n;
}

extern s32 data_006A7DDC;

/* Synthesized from m2c (0x003970D8) */
typedef struct UnkObj3970D8
{
    char pad00[0x7C];
    void *mField7C; /* 0x7C */
} UnkObj3970D8;

void func_003970D8(UnkObj3970D8 *arg0)
{
    s32 *p = (s32 *)(data_006A7DD8 + data_006A7DDC * 8);

    arg0->mField7C = p;
    func_005D7F08(p, 0, 8);
    *p = data_006A7DDC++;
}

void func_001AB028();
void func_003974F0();

/* Synthesized from m2c (0x00397360) */
typedef struct UnkObj397360
{
    char pad00[0x18];
    s32 mField18; /* 0x18 */
    char pad1C[0xC];
    s32 mField28; /* 0x28 */
    char pad2C[0x50];
    void *mField7C; /* 0x7C */
} UnkObj397360;
typedef struct UnkObj397360_elem
{
    char pad00[0x8];
    s32 mField08; /* 0x08 */
} UnkObj397360_elem;

void func_00397360(UnkObj397360 *arg0)
{
    UnkObj397360_elem *set = arg0->mField7C;

    if (arg0->mField28 & 0x100)
    {
        return;
    }
    if (set->mField08 & 0x40)
    {
        func_001AB028(arg0);
    }
    else
    {
        func_003974F0(arg0);
    }
    arg0->mField18 |= 8;
    arg0->mField28 |= 0x200000;
}

/* Synthesized from m2c (0x00396A08) */
void func_00396A08(s32 arg0)
{
    typedef struct N
    {
        s32 id;
        struct N *next;
    }
    N;
    typedef struct
    {
        s32 used;
        N *list;
    }
    H;
    H *h;
    N *p;
    N *prev;
    s32 i;
    for (i = 0; i < 0x96; i++)
    {
        h = &((H *)&data_0082AB28)[i];
        if (h->used)
        {
            prev = NULL;
            for (p = h->list; p != NULL; p = p->next)
            {
                if (p->id == arg0)
                {
                    if (prev == NULL)
                    {
                        if (p->next)
                        {
                            h->list = p->next;
                        }
                        else
                        {
                            h->list = NULL;
                            h->used = -1;
                            data_0082AFDC--;
                        }
                    }
                    else
                    {
                        prev->next = p->next;
                    }
                    p->next = NULL;
                    p->id = 0;
                    data_0082AFE0--;
                    return;
                }
                prev = p;
            }
        }
    }
}
