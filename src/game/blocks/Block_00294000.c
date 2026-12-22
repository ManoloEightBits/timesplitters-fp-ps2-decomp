#include "common/types.h"

// Functions of 0x00294000..0x00297FFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

void func_005806E8(s32, s32); // 0x005806E8
extern s32 data_00814580;

void func_00294A98()
{
}

s32 func_00294AB8(s32 arg0)
{
    return data_00814580 + ((arg0 & 0xFFFF) << 9) + 0x140;
}

s32 func_00294AF0(s32 arg0)
{
    return data_00814580 + ((arg0 & 0xFFFF) << 9) + 0x14C;
}

s32 func_00294B28(s32 arg0)
{
    return data_00814580 + ((arg0 & 0xFFFF) << 9) + 0x134;
}

s32 func_00294BB8(s32 arg0)
{
    return data_00814580 + ((arg0 & 0xFFFF) << 9) + 0x17C;
}

s32 func_00294BF0(s32 arg0)
{
    return data_00814580 + ((arg0 & 0xFFFF) << 9) + 0x188;
}

s32 func_00294C28(s32 arg0)
{
    return data_00814580 + ((arg0 & 0xFFFF) << 9);
}

void func_00294C58(s32 arg0, s32 arg1)
{
    func_005806E8(arg1, data_00814580 + ((arg0 & 0xFFFF) << 9) + 0x80);
}

void func_00295AD8(s32, s32);
void func_00295AB0(s32 arg0)
{
    func_00295AD8(arg0, 1);
}

/* Synthesized from m2c (0x00294EC8) */
typedef struct UnkObj294EC8_arg1
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
} UnkObj294EC8_arg1;
typedef struct UnkObj294EC8_temp_t2
{
    char pad00[0x140];
    f32 mField140; /* 0x140 */
    f32 mField144; /* 0x144 */
    f32 mField148; /* 0x148 */
} UnkObj294EC8_temp_t2;

void func_00294EC8(s32 arg0, UnkObj294EC8_arg1 *arg1)
{
    void *temp_t2;

    temp_t2 = data_00814580 + ((arg0 & 0xFFFF) << 9);
    ((UnkObj294EC8_temp_t2 *)temp_t2)->mField140 = (f32) arg1->mField00;
    ((UnkObj294EC8_temp_t2 *)temp_t2)->mField144 = (f32) arg1->mField04;
    ((UnkObj294EC8_temp_t2 *)temp_t2)->mField148 = (f32) arg1->mField08;
}

/* Synthesized from m2c (0x00295610) */
typedef struct UnkObj295610_temp_t2
{
    char pad00[0x1C0];
    s32 mField1C0; /* 0x1C0 */
} UnkObj295610_temp_t2;

s32 func_00295610(s32 arg0, s32 arg1)
{
    s32 temp_v0;
    void *temp_t2;

    temp_t2 = data_00814580 + ((arg0 & 0xFFFF) << 9);
    temp_v0 = ((UnkObj295610_temp_t2 *)temp_t2)->mField1C0;
    ((UnkObj295610_temp_t2 *)temp_t2)->mField1C0 = arg1;
    return temp_v0;
}

void func_00276028(s32, s32, s32);

/* Synthesized from m2c (0x00294828) */
typedef struct UnkObj294828
{
    char pad00[0x4];
    void *mField04; /* 0x04 */
    char pad08[0x20];
    s32 mField28; /* 0x28 */
    char pad2C[0x44];
    s32 mField70; /* 0x70 */
    char pad74[0xC];
    u16 mField80; /* 0x80 */
    char pad82[0x3E];
    s32 mFieldC0; /* 0xC0 */
    char padC4[0x4];
    s32 mFieldC8; /* 0xC8 */
} UnkObj294828;
typedef struct UnkObj294828_temp_t1
{
    char pad00[0x4];
    void *mField04; /* 0x04 */
    char pad08[0x8];
    s32 mField10; /* 0x10 */
} UnkObj294828_temp_t1;
typedef struct UnkObj294828_elem
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj294828_elem;

void func_00294828(UnkObj294828 *arg0)
{
    s32 temp_t3;
    void *temp_t1;

    temp_t1 = arg0->mField04;
    temp_t3 = ((UnkObj294828_temp_t1 *)temp_t1)->mField10;
    if (temp_t3 != 0)
    {
        func_00276028(temp_t3, data_00814580 + (arg0->mField80 << 9), ((UnkObj294828_elem *)(u8 *)(((UnkObj294828_temp_t1 *)temp_t1)->mField04))->mField04);
        arg0->mFieldC0 = 0;
        arg0->mField70 = 0;
        arg0->mFieldC8 = 0;
    }
    arg0->mField28 = (s32) (arg0->mField28 | 0x200000);
}

f32 func_00294B60(s32);
void func_00294D28(s32, void *);
void func_0029BB18(void *, f32 *, f32);
void *func_003AED10(u8);

/* Synthesized from m2c (0x00295118) */
typedef struct UnkObj295118_temp_s1
{
    char pad00[0x10];
    f32 mField10; /* 0x10 */
} UnkObj295118_temp_s1;
typedef struct UnkObj295118_temp_s3
{
    char pad00[0x1A8];
    f32 mField1A8; /* 0x1A8 */
    char pad1AC[0x20];
    u8 mField1CC; /* 0x1CC */
} UnkObj295118_temp_s3;
typedef struct UnkObj295118_elem
{
    char pad00[0x10];
    f32 mField10; /* 0x10 */
} UnkObj295118_elem;

void func_00295118(s32 arg0, s32 arg1)
{
    char sp[0x40];
    f32 sp40;
    f32 temp_f20;
    u8 temp_s0;
    void *temp_s1;
    void *temp_s3;

    temp_s3 = data_00814580 + ((arg0 & 0xFFFF) << 9);
    temp_s0 = arg1 & 0xFF;
    temp_s1 = func_003AED10(((UnkObj295118_temp_s3 *)temp_s3)->mField1CC);
    temp_f20 = ((UnkObj295118_temp_s1 *)temp_s1)->mField10 / ((UnkObj295118_elem *)(u8 *)(func_003AED10(temp_s0)))->mField10;
    sp40 = func_00294B60(arg0);
    ((UnkObj295118_temp_s3 *)temp_s3)->mField1CC = temp_s0;
    func_005806E8(sp, temp_s3 + 0x80);
    func_0029BB18(sp, &sp40, temp_f20);
    func_00294D28(arg0, sp);
    if (sp40 > 0.0f)
    {
        ((UnkObj295118_temp_s3 *)temp_s3)->mField1A8 = (f32) (1.0f / sp40);
    }
}

/* Synthesized from m2c (0x00294A60) */
typedef struct UnkObj294A60_elem
{
    char pad00[0x1C8];
    s8 mField1C8; /* 0x1C8 */
} UnkObj294A60_elem;

s32 func_00294A60(s32 arg0)
{
    return ((UnkObj294A60_elem *)(u8 *)((data_00814580 + ((arg0 & 0xFFFF) << 9))))->mField1C8 < 1;
}

/* Synthesized from m2c (0x002955A0) */
typedef struct UnkObj2955A0_elem
{
    char pad00[0x1D0];
    s32 mField1D0; /* 0x1D0 */
} UnkObj2955A0_elem;

s32 func_002955A0(s32 arg0)
{
    return ((UnkObj2955A0_elem *)(u8 *)((data_00814580 + ((arg0 & 0xFFFF) << 9))))->mField1D0;
}

/* Synthesized from m2c (0x002955D8) */
typedef struct UnkObj2955D8_elem
{
    char pad00[0x1C0];
    s32 mField1C0; /* 0x1C0 */
} UnkObj2955D8_elem;

s32 func_002955D8(s32 arg0)
{
    return ((UnkObj2955D8_elem *)(u8 *)((data_00814580 + ((arg0 & 0xFFFF) << 9))))->mField1C0;
}

/* Synthesized from m2c (0x002956C8) */
typedef struct UnkObj2956C8_elem
{
    char pad00[0x1C4];
    s32 mField1C4; /* 0x1C4 */
} UnkObj2956C8_elem;

void func_002956C8(s32 arg0, s32 arg1)
{
    ((UnkObj2956C8_elem *)(u8 *)((data_00814580 + ((arg0 & 0xFFFF) << 9))))->mField1C4 = arg1;
}

extern s32 data_00628F80;
extern s32 data_0066EBA8;

/* Synthesized from m2c (0x00295520) */
typedef struct UnkObj295520_elem
{
    char pad00[0x1D0];
    s32 mField1D0; /* 0x1D0 */
} UnkObj295520_elem;

f32 func_00295520(s32 arg0)
{
    f32 var_f0;
    s32 temp_t1;

    temp_t1 = ((UnkObj295520_elem *)(u8 *)((data_00814580 + ((arg0 & 0xFFFF) << 9))))->mField1D0;
    if (temp_t1 > 0)
    {
        var_f0 = (1.0f / (f32) data_0066EBA8) * (f32) (data_00628F80 - temp_t1);
    }
    else
    {
        var_f0 = 3.4028235e+38f;
    }
    return var_f0;
}
