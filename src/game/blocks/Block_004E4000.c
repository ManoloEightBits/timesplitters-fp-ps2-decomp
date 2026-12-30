#include "common/types.h"
#include "game/player.h"

// Functions of 0x004E4000..0x004E7FFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

void func_004E5748();     // 0x004E5748
extern s32 data_006D6C94;

void func_004E5720()
{
    func_004E5748();
}

void func_004E5748()
{
    data_006D6C94 = 0;
}

void func_004E5770()
{
}

extern char data_006D6D28;
void func_002CDE70(s32, s32, void *);

/* Synthesized from m2c (0x004E59A0) */
typedef struct UnkObj4E59A0_temp_s0
{
    s32 mField00; /* 0x00 */
    char pad04[0x2C];
    s32 mField30; /* 0x30 */
    s32 mField34; /* 0x34 */
    char pad38[0xC];
    s32 mField44; /* 0x44 */
} UnkObj4E59A0_temp_s0;

s32 func_004E59A0(s32 arg0)
{
    void *temp_s0;

    temp_s0 = (arg0 * 0x68) + &data_006D6D28;
    if (((UnkObj4E59A0_temp_s0 *)temp_s0)->mField44 == -1)
    {
        func_002CDE70(((UnkObj4E59A0_temp_s0 *)temp_s0)->mField30, ((UnkObj4E59A0_temp_s0 *)temp_s0)->mField34, temp_s0 + 0x44);
    }
    ((UnkObj4E59A0_temp_s0 *)temp_s0)->mField00 = (s32) (((UnkObj4E59A0_temp_s0 *)temp_s0)->mField00 | 2);
    return ((UnkObj4E59A0_temp_s0 *)temp_s0)->mField44;
}

s32 func_00461DF8(s32);
void func_004E6A58(s32);
void func_004E8068();

/* Synthesized from m2c (0x004E69D0) */
typedef struct UnkObj4E69D0_temp_t1
{
    s32 mField00; /* 0x00 */
    char pad04[0x3C];
    s32 mField40; /* 0x40 */
} UnkObj4E69D0_temp_t1;

void func_004E69D0(void)
{
    s32 temp_a0;
    void *temp_t1;

    temp_a0 = currentplayer->localnum;
    temp_t1 = (temp_a0 * 0x68) + &data_006D6D28;
    if ((((UnkObj4E69D0_temp_t1 *)temp_t1)->mField40 != 2) && !(((UnkObj4E69D0_temp_t1 *)temp_t1)->mField00 & 2) && (func_00461DF8(temp_a0) == 0))
    {
        func_004E6A58(0);
        func_004E8068();
    }
    return;
}

/* Synthesized from m2c (0x004E5A10) */
typedef struct UnkObj4E5A10_temp_t2
{
    s32 mField00; /* 0x00 */
    char pad04[0x3C];
    s32 mField40; /* 0x40 */
} UnkObj4E5A10_temp_t2;

void func_004E5A10(s32 arg0)
{
    void *temp_t2;

    temp_t2 = (arg0 * 0x68) + &data_006D6D28;
    ((UnkObj4E5A10_temp_t2 *)temp_t2)->mField40 = 2;
    ((UnkObj4E5A10_temp_t2 *)temp_t2)->mField00 = (s32) (((UnkObj4E5A10_temp_t2 *)temp_t2)->mField00 & ~2);
    func_004E5770(arg0);
    return;
}

void func_005D7F08(void *, s32, s32);

/* Synthesized from m2c (0x004E5840) */
typedef struct UnkObj4E5840_var_s0
{
    char pad00[0x40];
    s32 mField40; /* 0x40 */
    s32 mField44; /* 0x44 */
} UnkObj4E5840_var_s0;

void func_004E5840(void)
{
    s32 *var_a0;
    s32 *var_s0;

    var_s0 = &data_006D6D28;
    var_a0 = &data_006D6D28;
    do
    {
        var_a0 = var_s0;
        func_005D7F08(var_a0, 0, 0x68);
        ((UnkObj4E5840_var_s0 *)var_s0)->mField40 = 2;
        ((UnkObj4E5840_var_s0 *)var_s0)->mField44 = -1;
        var_s0 = (s32 *)((u8 *)var_s0 + 0x68);
        var_a0 = var_s0;
    } while ((s32) var_s0 < (s32) (&data_006D6D28 + 0x1A0));
}

/* Synthesized from m2c (0x004E55F8) */
typedef struct UnkObj4E55F8
{
    char pad00[0x8];
    s32 mField08; /* 0x08 */
    f32 mField0C; /* 0x0C */
    f32 mField10; /* 0x10 */
    f32 mField14; /* 0x14 */
    f32 mField18; /* 0x18 */
    f32 mField1C; /* 0x1C */
    f32 mField20; /* 0x20 */
    char pad24[0x14];
    s32 mField38; /* 0x38 */
} UnkObj4E55F8;
typedef struct UnkObj4E55F8_arg1
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
} UnkObj4E55F8_arg1;
typedef struct UnkObj4E55F8_arg2
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
} UnkObj4E55F8_arg2;

void func_004E55F8(UnkObj4E55F8 *arg0, UnkObj4E55F8_arg1 *arg1, UnkObj4E55F8_arg2 *arg2)
{
    arg0->mField0C = (f32) arg1->mField00;
    arg0->mField08 = 1;
    arg0->mField10 = (f32) arg1->mField04;
    arg0->mField14 = (f32) arg1->mField08;
    arg0->mField18 = (f32) arg2->mField00;
    arg0->mField1C = (f32) arg2->mField04;
    arg0->mField20 = (f32) arg2->mField08;
    *(f32 *)&arg0->mField38 = 0.0f;
}

extern char data_00832638;
extern s32 data_00832BB8;

/* Synthesized from m2c (0x004E4028) */
typedef struct UnkObj4E4028_temp_t3
{
    char pad00[0x8];
    s32 mField08; /* 0x08 */
    char pad0C[0x14];
    f32 mField20; /* 0x20 */
    s32 mField24; /* 0x24 */
} UnkObj4E4028_temp_t3;
typedef struct UnkObj4E4028_temp_t3_3
{
    char pad00[0x58];
    s32 mField58; /* 0x58 */
} UnkObj4E4028_temp_t3_3;

void func_004E4028(s32 arg0, s32 arg1, s32 arg2, f32 fparg0)
{
    s32 i;

    if ((data_00832BB8 < 0x20) && (arg1 != 0))
    {
        func_005D7F08((data_00832BB8 * 0x2C) + &data_00832638, 0, 0x2C);
        ((UnkObj4E4028_temp_t3 *)((data_00832BB8 * 0x2C) + &data_00832638))->mField24 = arg0;
        ((UnkObj4E4028_temp_t3 *)((data_00832BB8 * 0x2C) + &data_00832638))->mField20 = fparg0;
        ((UnkObj4E4028_temp_t3 *)((data_00832BB8 * 0x2C) + &data_00832638))->mField08 = arg1;
        for (i = 4; i >= 0; i--)
        {
            if (((s32 *)arg2)[i] > 0)
            {
                ((UnkObj4E4028_temp_t3_3 *)((((s32 *)arg2)[i] * 0x2C) + ((UnkObj4E4028_temp_t3 *)((data_00832BB8 * 0x2C) + &data_00832638))->mField08))->mField58 |= 1;
                *(s32 *)((u8 *)((UnkObj4E4028_temp_t3 *)((data_00832BB8 * 0x2C) + &data_00832638)) + (i * 4) + 0xC) = ((s32 *)arg2)[i];
            }
        }
        data_00832BB8 += 1;
    }
}

/* Synthesized from m2c (0x004E6988) */
typedef struct UnkObj4E6988_row
{
    char pad00[0x3C];
    s32 mField3C; /* 0x3C */
    char pad40[0x28];
} UnkObj4E6988_row;

void func_004E6988(s32 arg0)
{
    s32 var_t2;

    for (var_t2 = 0; var_t2 < 4; var_t2++)
    {
        ((UnkObj4E6988_row *)&data_006D6D28)[var_t2].mField3C = arg0;
    }
}

/* Synthesized from m2c (0x004E58C0) */
typedef struct UnkObj4E58C0_temp_a0
{
    s32 mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
    s32 mField08; /* 0x08 */
    s32 mField0C; /* 0x0C */
    s32 mField10; /* 0x10 */
    s32 mField14; /* 0x14 */
    s32 mField18; /* 0x18 */
    s32 mField1C; /* 0x1C */
    s32 mField20; /* 0x20 */
    s32 mField24; /* 0x24 */
    s32 mField28; /* 0x28 */
    s32 mField2C; /* 0x2C */
    s32 mField30; /* 0x30 */
    s32 mField34; /* 0x34 */
    f32 mField38; /* 0x38 */
    s32 mField3C; /* 0x3C */
    s32 mField40; /* 0x40 */
    char pad44[0x4];
    s32 mField48; /* 0x48 */
    char pad4C[0x4];
    s32 mField50; /* 0x50 */
    char pad54[0x8];
    s32 mField5C; /* 0x5C */
} UnkObj4E58C0_temp_a0;

void func_004E58C0(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, f32 fparg0)
{
    f32 temp_f0;
    s32 temp_f1;
    void *temp_a0;

    temp_a0 = (arg0 * 0x68) + &data_006D6D28;
    ((UnkObj4E58C0_temp_a0 *)temp_a0)->mField00 = arg1;
    ((UnkObj4E58C0_temp_a0 *)temp_a0)->mField04 = arg2;
    if (arg1 & 1)
    {
        ((UnkObj4E58C0_temp_a0 *)temp_a0)->mField28 = arg3;
        ((UnkObj4E58C0_temp_a0 *)temp_a0)->mField30 = arg5;
        ((UnkObj4E58C0_temp_a0 *)temp_a0)->mField34 = arg6;
        ((UnkObj4E58C0_temp_a0 *)temp_a0)->mField08 = arg5;
        temp_f0 = sqrtf((f32) ((arg5 * arg5) + (arg6 * arg6)));
        ((UnkObj4E58C0_temp_a0 *)temp_a0)->mField0C = arg4;
        ((UnkObj4E58C0_temp_a0 *)temp_a0)->mField2C = arg4;
        temp_f1 = (s32) temp_f0;
        ((UnkObj4E58C0_temp_a0 *)temp_a0)->mField10 = temp_f1;
        ((UnkObj4E58C0_temp_a0 *)temp_a0)->mField14 = temp_f1;
    }
    else
    {
        ((UnkObj4E58C0_temp_a0 *)temp_a0)->mField28 = arg3;
        ((UnkObj4E58C0_temp_a0 *)temp_a0)->mField2C = arg4;
        ((UnkObj4E58C0_temp_a0 *)temp_a0)->mField30 = arg5;
        ((UnkObj4E58C0_temp_a0 *)temp_a0)->mField34 = arg6;
        ((UnkObj4E58C0_temp_a0 *)temp_a0)->mField08 = arg3;
        ((UnkObj4E58C0_temp_a0 *)temp_a0)->mField0C = arg4;
        ((UnkObj4E58C0_temp_a0 *)temp_a0)->mField10 = arg5;
        ((UnkObj4E58C0_temp_a0 *)temp_a0)->mField14 = arg6;
    }
    ((UnkObj4E58C0_temp_a0 *)temp_a0)->mField5C = 0;
    ((UnkObj4E58C0_temp_a0 *)temp_a0)->mField40 = 0;
    ((UnkObj4E58C0_temp_a0 *)temp_a0)->mField3C = 0;
    ((UnkObj4E58C0_temp_a0 *)temp_a0)->mField48 = 0;
    ((UnkObj4E58C0_temp_a0 *)temp_a0)->mField50 = 0;
    ((UnkObj4E58C0_temp_a0 *)temp_a0)->mField18 = (s32) ((UnkObj4E58C0_temp_a0 *)temp_a0)->mField08;
    ((UnkObj4E58C0_temp_a0 *)temp_a0)->mField1C = (s32) ((UnkObj4E58C0_temp_a0 *)temp_a0)->mField0C;
    ((UnkObj4E58C0_temp_a0 *)temp_a0)->mField20 = (s32) ((UnkObj4E58C0_temp_a0 *)temp_a0)->mField10;
    ((UnkObj4E58C0_temp_a0 *)temp_a0)->mField24 = (s32) ((UnkObj4E58C0_temp_a0 *)temp_a0)->mField14;
    ((UnkObj4E58C0_temp_a0 *)temp_a0)->mField38 = fparg0;
}

extern s32 data_00832BC0;
extern s32 data_00832BC4;
extern s32 data_00832BC8;

/* Synthesized from m2c (0x004E5790) */
typedef struct UnkObj4E5790_var_s0
{
    char pad00[0x40];
    s32 mField40; /* 0x40 */
    s32 mField44; /* 0x44 */
} UnkObj4E5790_var_s0;
typedef struct UnkObj4E5790_elem
{
    s32 mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
    s32 mField08; /* 0x08 */
} UnkObj4E5790_elem;

void func_004E5790(void)
{
    s32 *var_a0;
    s32 *var_s0;

    data_00832BC0 = 0;
    var_s0 = &data_006D6D28;
    data_00832BC4 = 0;
    *(f32 *)&((UnkObj4E5790_elem *)(u8 *)(&data_00832BC8))->mField00 = 0.0f;
    UnkObj4E5790_elem *tmp1 = ((UnkObj4E5790_elem *)(u8 *)(&data_00832BC8));
    *(f32 *)&tmp1->mField08 = tmp1->mField04 = 0.0f;
    var_a0 = &data_006D6D28;
    do
    {
        var_a0 = var_s0;
        func_005D7F08(var_a0, 0, 0x68);
        ((UnkObj4E5790_var_s0 *)var_s0)->mField40 = 2;
        ((UnkObj4E5790_var_s0 *)var_s0)->mField44 = -1;
        var_s0 += 26;
        var_a0 = var_s0;
    } while ((s32) var_s0 < (s32) (&data_006D6D28 + 0x1A0));
    func_004E5770(0);
    return;
}

extern char data_006D6C98;

/* Synthesized from m2c (0x004E5508) */
typedef struct UnkObj4E5508_arg2
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
} UnkObj4E5508_arg2;
typedef struct UnkObj4E5508_arg3
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
} UnkObj4E5508_arg3;
typedef struct UnkObj4E5508_temp_s0
{
    s32 mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
    s32 mField08; /* 0x08 */
    f32 mField0C; /* 0x0C */
    f32 mField10; /* 0x10 */
    f32 mField14; /* 0x14 */
    f32 mField18; /* 0x18 */
    f32 mField1C; /* 0x1C */
    f32 mField20; /* 0x20 */
} UnkObj4E5508_temp_s0;

void *func_004E5508(s32 arg0, s32 arg1, UnkObj4E5508_arg2 *arg2, UnkObj4E5508_arg3 *arg3)
{
    void *temp_s0;
    void *var_v0;

    if (((s32)*(void **)&data_006D6C94) <= 0)
    {
        temp_s0 = (((s32)*(void **)&data_006D6C94) * 0x3C) + &data_006D6C98;
        func_005D7F08(temp_s0, 0, 0x3C);
        var_v0 = temp_s0;
        ((UnkObj4E5508_temp_s0 *)temp_s0)->mField0C = (f32) arg2->mField00;
        ((UnkObj4E5508_temp_s0 *)temp_s0)->mField00 = arg0;
        ((s32)*(void **)&data_006D6C94) += 1;
        ((UnkObj4E5508_temp_s0 *)temp_s0)->mField10 = (f32) arg2->mField04;
        ((UnkObj4E5508_temp_s0 *)temp_s0)->mField04 = arg1;
        ((UnkObj4E5508_temp_s0 *)temp_s0)->mField08 = 1;
        ((UnkObj4E5508_temp_s0 *)temp_s0)->mField14 = (f32) arg2->mField08;
        ((UnkObj4E5508_temp_s0 *)temp_s0)->mField18 = (f32) arg3->mField00;
        ((UnkObj4E5508_temp_s0 *)temp_s0)->mField1C = (f32) arg3->mField04;
        ((UnkObj4E5508_temp_s0 *)temp_s0)->mField20 = (f32) arg3->mField08;
    }
    else
    {
        var_v0 = ((void *)0);
    }
    return var_v0;
    return;
}

void func_00180308(s32, s32);

/* Synthesized from m2c (0x004E4140) */
typedef struct UnkObj4E4140_arg3
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
    char pad08[0x24];
    s32 mField2C; /* 0x2C */
} UnkObj4E4140_arg3;
typedef struct UnkObj4E4140_temp_t1
{
    char pad00[0x8];
    s32 mField08; /* 0x08 */
    s32 mField0C; /* 0x0C */
} UnkObj4E4140_temp_t1;
typedef struct UnkObj4E4140_temp_t2
{
    char pad00[0x58];
    s32 mField58; /* 0x58 */
} UnkObj4E4140_temp_t2;
typedef struct UnkObj4E4140_temp_t3
{
    s32 mField00; /* 0x00 */
    char pad04[0x4];
    s32 mField08; /* 0x08 */
    char pad0C[0x14];
    f32 mField20; /* 0x20 */
    s32 mField24; /* 0x24 */
} UnkObj4E4140_temp_t3;

void func_004E4140(s32 arg0, s32 arg1, s32 arg2, UnkObj4E4140_arg3 *arg3, f32 fparg0)
{
    s32 value;
    void *temp_t1;
    void *temp_t2;
    void *temp_t3;

    if ((data_00832BB8 < 0x20) && (arg1 != 0) && (arg3 != ((void *)0)))
    {
        func_005D7F08((data_00832BB8 * 0x2C) + &data_00832638, 0, 0x2C);
        temp_t3 = (data_00832BB8 * 0x2C) + &data_00832638;
        ((UnkObj4E4140_temp_t3 *)temp_t3)->mField24 = arg0;
        ((UnkObj4E4140_temp_t3 *)temp_t3)->mField20 = fparg0;
        value = arg3->mField2C;
        ((UnkObj4E4140_temp_t3 *)temp_t3)->mField08 = arg1;
        ((UnkObj4E4140_temp_t3 *)temp_t3)->mField00 = value;
        func_00180308(*(void **)&arg3->mField04, 8);
        if (arg2 > 0)
        {
            temp_t1 = (data_00832BB8 * 0x2C) + &data_00832638;
            temp_t2 = (arg2 * 0x2C) + ((UnkObj4E4140_temp_t1 *)temp_t1)->mField08;
            ((UnkObj4E4140_temp_t2 *)temp_t2)->mField58 = (s32) (((UnkObj4E4140_temp_t2 *)temp_t2)->mField58 | 1);
            ((UnkObj4E4140_temp_t1 *)temp_t1)->mField0C = arg2;
        }
        data_00832BB8 += 1;
    }
    return;
}

extern f32 data_00832BBC;

/* Synthesized from m2c (0x004E4258) */
void func_004E4258(f32 fparg0)
{
    f32 var_f0;

    var_f0 = 1.0f;
    f32 *tmp2 = &data_00832BBC;
    f32 tmp1 = (u8) var_f0;
    if (fparg0 > 1.0f)
    {
block_4:
    }
    else
    {
        tmp1 = 0.0f;
        if (!(fparg0 < 0.0f))
        {
            tmp1 = fparg0;
            if (fparg0 > 1.0f)
            {
                tmp1 = 1.0f;
                goto block_4;
            }
        }
    }
    (*tmp2) = tmp1;
}

void func_004E42B8(void *);

/* Synthesized from m2c (0x004E5470) */
typedef struct UnkObj4E5470_var_s1
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj4E5470_var_s1;

void func_004E5470(void)
{
    UnkObj4E5470_var_s1 *item;
    s32 i;

    for (i = data_006D6C94; --i >= 0;)
    {
        item = (UnkObj4E5470_var_s1 *)((i * 0x3C) + (s32)&data_006D6C98);
        if (currentplayer != NULL && currentplayer->localnum == item->mField04)
        {
            func_004E42B8(item);
        }
    }
}
