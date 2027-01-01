#include "common/types.h"

// Functions of 0x00398000..0x0039BFFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

extern s32 data_0082B030;

s32 func_0039BC90()
{
    return data_0082B030 == 0;
}

extern s32 data_0064DCC8;
void func_001A89C8(void *);
void func_001A8A28(s32);
void func_002887B8();

/* Synthesized from m2c (0x0039A960) */
typedef struct UnkObj39A960
{
    char pad00[0x7C];
    void *mField7C; /* 0x7C */
} UnkObj39A960;
typedef struct UnkObj39A960_temp_s0
{
    char pad00[0x6C];
    s32 mField6C; /* 0x6C */
} UnkObj39A960_temp_s0;

void func_0039A960(UnkObj39A960 *arg0)
{
    void *temp_s0;

    temp_s0 = arg0->mField7C;
    func_002887B8();
    func_001A8A28(((UnkObj39A960_temp_s0 *)temp_s0)->mField6C);
    func_001A89C8(temp_s0);
    data_0064DCC8 -= 1;
}

/* Synthesized from m2c (0x0039BC18) */
typedef struct UnkObj39BC18
{
    char pad00[0x7C];
    void *mField7C; /* 0x7C */
} UnkObj39BC18;
typedef struct UnkObj39BC18_elem
{
    char pad00[0xC];
    s32 mField0C; /* 0x0C */
} UnkObj39BC18_elem;

s32 func_0039BC18(UnkObj39BC18 *arg0)
{
    s32 temp_t1;
    s32 var_v0;

    temp_t1 = ((UnkObj39BC18_elem *)(u8 *)(arg0->mField7C))->mField0C;
    if ((temp_t1 == 7) || (var_v0 = 1, (temp_t1 == 9)))
    {
        var_v0 = 0;
    }
    return var_v0;
}

extern s32 data_0082AFE8;

/* Synthesized from m2c (0x0039BCB8) */
typedef struct UnkObj39BCB8_elem
{
    char pad00[0x34];
    s32 mField34; /* 0x34 */
    char pad38[0x10];
    s32 mField48; /* 0x48 */
    char pad4C[0x4];
    s32 mField50; /* 0x50 */
} UnkObj39BCB8_elem;

void func_0039BCB8(s32 arg0)
{
    ((UnkObj39BCB8_elem *)(u8 *)(&data_0082AFE8))->mField48 = arg0;
    ((UnkObj39BCB8_elem *)(u8 *)(&data_0082AFE8))->mField50 = 1;
    if (((UnkObj39BCB8_elem *)(u8 *)(&data_0082AFE8))->mField34 == 0)
    {
        ((UnkObj39BCB8_elem *)(u8 *)(&data_0082AFE8))->mField34 = 1;
    }
}

extern s32 lvlevelnum;

/* Synthesized from m2c (0x0039BC58) */
s32 func_0039BC58(void)
{
    return (!(lvlevelnum != 4)) ? -1 : 0xBFA;
}

/* Synthesized from m2c (0x0039A798) */
typedef struct UnkObj39A798
{
    char pad00[0x7C];
    void *mField7C; /* 0x7C */
} UnkObj39A798;
typedef struct UnkObj39A798_elem
{
    char pad00[0x10];
    s32 mField10; /* 0x10 */
} UnkObj39A798_elem;

s32 func_0039A798(UnkObj39A798 *arg0)
{
    return ((UnkObj39A798_elem *)(u8 *)(arg0->mField7C))->mField10 == 1;
}

void func_0039A590(void *, void *);
s32 func_00397230(s32);

/* Synthesized from m2c (0x00399BF0) */
typedef struct UnkObj399BF0
{
    char pad00[0x4];
    void *mField04; /* 0x04 */
    char pad08[0x74];
    void *mField7C; /* 0x7C */
} UnkObj399BF0;
typedef struct UnkObj399BF0_arg2
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
} UnkObj399BF0_arg2;
typedef struct UnkObj399BF0_temp_t2
{
    char pad00[0x8];
    s32 mField08; /* 0x08 */
    s32 mField0C; /* 0x0C */
} UnkObj399BF0_temp_t2;
typedef struct UnkObj399BF0_temp_t3
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
} UnkObj399BF0_temp_t3;
typedef struct UnkObj399BF0_elem
{
    char pad00[0x3C];
    s32 mField3C; /* 0x3C */
    char pad40[0x2C];
    s32 mField6C; /* 0x6C */
} UnkObj399BF0_elem;

void func_00399BF0(UnkObj399BF0 *arg0, s32 arg1, UnkObj399BF0_arg2 *arg2)
{
    s32 *temp_t2_3;
    s32 temp_t2_2;
    void *temp_t2;
    void *temp_t3;

    temp_t2 = arg0->mField7C;
    if (((UnkObj399BF0_temp_t2 *)temp_t2)->mField08 & 4)
    {
        temp_t2_2 = ((UnkObj399BF0_elem *)(u8 *)(((arg1 * 0xC) + func_00397230(((UnkObj399BF0_temp_t2 *)temp_t2)->mField0C))))->mField3C;
        if (temp_t2_2 >= 0)
        {
            temp_t2_3 = (*(s32 **)((u8 *)(arg0->mField04) + 4));
            temp_t3 = ((UnkObj399BF0_elem *)(u8 *)((((temp_t2_2 >> 0x10) * 0xB0) + ((u8 *)temp_t2_3 - (*temp_t2_3 * 0xB0)))))->mField6C + ((temp_t2_2 & 0xFFFF) * 0x18);
            arg2->mField00 = (f32) ((UnkObj399BF0_temp_t3 *)temp_t3)->mField00;
            arg2->mField04 = (f32) ((UnkObj399BF0_temp_t3 *)temp_t3)->mField04;
            arg2->mField08 = (f32) ((UnkObj399BF0_temp_t3 *)temp_t3)->mField08;
            return;
        }
    }
    func_0039A590(arg0, arg2);
}

void func_00399CE0();
void func_00399FE0(s32, void *, s32);

/* Synthesized from m2c (0x00399F88) */
void func_00399F88(s32 arg0, s32 arg1)
{
    char sp[0x10];
    func_00399CE0(arg0, sp);
    func_00399FE0(arg0, sp, arg1);
}

/* Synthesized from m2c (0x0039A7C8) */
typedef struct UnkObj39A7C8
{
    s32 mField00; /* 0x00 */
    char pad04[0xC];
    s32 mField10; /* 0x10 */
} UnkObj39A7C8;

void func_0039A7C8(UnkObj39A7C8 *arg0)
{
    s32 temp_t2;

    if (func_0039BC18(arg0->mField00) != 0)
    {
        temp_t2 = arg0->mField10;
        int tmp2 = temp_t2;
        if ((tmp2 != 9) && (temp_t2 != 8))
        {
            arg0->mField10 = 1;
        }
    }
}

void func_0039A710(void *, s32);

/* Synthesized from m2c (0x00399E08) */
typedef struct UnkObj399E08
{
    char pad00[0x4];
    void *mField04; /* 0x04 */
    char pad08[0x74];
    void *mField7C; /* 0x7C */
} UnkObj399E08;
typedef struct UnkObj399E08_temp_t3
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
} UnkObj399E08_temp_t3;
typedef struct UnkObj399E08_elem
{
    char pad00[0x28];
    s32 mField28; /* 0x28 */
    char pad2C[0x40];
    s32 mField6C; /* 0x6C */
} UnkObj399E08_elem;
typedef struct UnkObj399E08_sp0
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
    char pad0C[0x4];
} UnkObj399E08_sp0;

void func_00399E08(UnkObj399E08 *arg0, s32 arg1)
{
    UnkObj399E08_sp0 sp0;
    s32 *temp_t2_2;
    s32 temp_t2;
    void *temp_t3;

    temp_t2 = ((UnkObj399E08_elem *)(u8 *)(func_00397230((*(s32 *)((u8 *)(arg0->mField7C) + 0xC)))))->mField28;
    if (temp_t2 >= 0)
    {
        temp_t2_2 = (*(s32 **)((u8 *)(arg0->mField04) + 4));
        temp_t3 = ((UnkObj399E08_elem *)(u8 *)((((temp_t2 >> 0x10) * 0xB0) + ((u8 *)temp_t2_2 - (*temp_t2_2 * 0xB0)))))->mField6C + ((temp_t2 & 0xFFFF) * 0x18);
        sp0.mField00 = ((UnkObj399E08_temp_t3 *)temp_t3)->mField00;
        sp0.mField04 = ((UnkObj399E08_temp_t3 *)temp_t3)->mField04;
        sp0.mField08 = ((UnkObj399E08_temp_t3 *)temp_t3)->mField08;
        func_00399FE0(arg0, &sp0, arg1);
    }
    else
    {
        func_0039A710(arg0, arg1);
    }
    return;
}

u32 newrnd();
void func_0039C770(void *);

/* Synthesized from m2c (0x0039BCF8) */
typedef struct UnkObj39BCF8
{
    char pad00[0x4];
    void *mField04; /* 0x04 */
    char pad08[0x20];
    s32 mField28; /* 0x28 */
} UnkObj39BCF8;
typedef struct UnkObj39BCF8_elem
{
    char pad00[0x30];
    s32 mField30; /* 0x30 */
    s32 mField34; /* 0x34 */
    s32 mField38; /* 0x38 */
    s32 mField3C; /* 0x3C */
    s32 mField40; /* 0x40 */
    s32 mField44; /* 0x44 */
    s32 mField48; /* 0x48 */
    s32 mField4C; /* 0x4C */
} UnkObj39BCF8_elem;

void func_0039BCF8(UnkObj39BCF8 *arg0)
{
    s32 *var_s1;
    s32 var_s0;

    var_s0 = 0;
    var_s1 = &data_0082AFE8;
    do
    {
        var_s0 += 1;
        func_0039C770(var_s1);
        var_s1 += 4;
    } while (var_s0 < 3);
    ((UnkObj39BCF8_elem *)(u8 *)(&data_0082AFE8))->mField30 = 0;
    ((UnkObj39BCF8_elem *)(u8 *)(&data_0082AFE8))->mField38 = 0;
    ((UnkObj39BCF8_elem *)(u8 *)(&data_0082AFE8))->mField44 = 0;
    ((UnkObj39BCF8_elem *)(u8 *)(&data_0082AFE8))->mField34 = 0;
    *(s32 *)&((UnkObj39BCF8_elem *)(u8 *)(arg0->mField04))->mField40 = (s32)7;
    ((UnkObj39BCF8_elem *)(u8 *)(&data_0082AFE8))->mField3C = 0;
    ((UnkObj39BCF8_elem *)(u8 *)(&data_0082AFE8))->mField40 = 0;
    ((UnkObj39BCF8_elem *)(u8 *)(&data_0082AFE8))->mField48 = 0;
    arg0->mField28 = (s32) (arg0->mField28 | 0x400);
    ((UnkObj39BCF8_elem *)(u8 *)(&data_0082AFE8))->mField4C = (s32) ((newrnd() % 10U) + 5);
    return;
}

void func_00191DF8(void *, void *, s32, s32);
void matrixVecMulAligned(void *, void *);

typedef struct UnkObj399EC8_sp0
{
    f32 x;
    f32 y;
    f32 z;
} UnkObj399EC8_sp0;

typedef struct UnkObj399EC8_arg0
{
    u8 pad00[0x04];
    void *mField04; /* 0x04 */
    u8 pad08[0x74];
    void *mField7C; /* 0x7C */
} UnkObj399EC8_arg0;

typedef struct UnkObj399EC8_7C
{
    u8 pad00[0x0C];
    s32 mField0C;   /* 0x0C */
} UnkObj399EC8_7C;

typedef struct UnkObj399EC8_04
{
    u8 pad00[0x10];
    s32 mField10;   /* 0x10 */
} UnkObj399EC8_04;

typedef struct UnkObj399EC8_info
{
    u8 pad00[0x20];
    s32 mField20;   /* 0x20 */
    s32 mField24;   /* 0x24 */
} UnkObj399EC8_info;

typedef struct UnkObj399EC8_mtx
{
    u8 pad00[0x20];
    f32 mField20;   /* 0x20 */
    f32 mField24;   /* 0x24 */
    f32 mField28;   /* 0x28 */
} UnkObj399EC8_mtx;

typedef struct UnkObj399EC8_out
{
    f32 mField00;   /* 0x00 */
    f32 mField04;   /* 0x04 */
    f32 mField08;   /* 0x08 */
} UnkObj399EC8_out;

void func_00399EC8(UnkObj399EC8_arg0 *arg0, UnkObj399EC8_out *arg1)
{
    f32 sp0[16];
    UnkObj399EC8_sp0 sp40;
    UnkObj399EC8_info *info = (UnkObj399EC8_info *)func_00397230(((UnkObj399EC8_7C *)arg0->mField7C)->mField0C);
    s32 idx = info->mField24;
    UnkObj399EC8_mtx *mtx;

    if (idx < 1)
    {
        idx = info->mField20;
    }
    func_00191DF8(sp0, arg0, 0, 0);
    mtx = (UnkObj399EC8_mtx *)((idx << 6) + ((UnkObj399EC8_04 *)arg0->mField04)->mField10);
    sp40.x = mtx->mField20;
    sp40.y = mtx->mField24;
    sp40.z = mtx->mField28;
    matrixVecMulAligned(sp0, &sp40);
    arg1->mField00 = sp40.x;
    arg1->mField04 = sp40.y;
    arg1->mField08 = sp40.z;
}

/* Synthesized from m2c (0x0039A8E0) */
typedef struct UnkObj39A8E0
{
    char pad00[0x4];
    void *mField04; /* 0x04 */
    char pad08[0x74];
    void *mField7C; /* 0x7C */
} UnkObj39A8E0;
typedef struct UnkObj39A8E0_temp_s1
{
    char pad00[0xC];
    s32 mField0C; /* 0x0C */
    s32 mField10; /* 0x10 */
} UnkObj39A8E0_temp_s1;
typedef struct UnkObj39A8E0_elem
{
    char pad00[0x40];
    s32 mField40; /* 0x40 */
    char pad44[0x4C];
    s32 mField90; /* 0x90 */
} UnkObj39A8E0_elem;

s32 func_0039A8E0(UnkObj39A8E0 *arg0)
{
    UnkObj39A8E0_temp_s1 *set = arg0->mField7C;
    UnkObj39A8E0_elem *info = (UnkObj39A8E0_elem *)func_00397230(set->mField0C);

    if (((UnkObj39A8E0_elem *)arg0->mField04)->mField40 & info->mField90)
    {
        return 1;
    }
    if (set->mField10 == 9 || set->mField10 == 0xC)
    {
        return 1;
    }
    return 0;
}
