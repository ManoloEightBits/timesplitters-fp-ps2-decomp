#include "common/types.h"
#include "game/rsqrt.h"
#include "game/prop.h"

// Functions of 0x002A8000..0x002ABFFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

s32 memAlloc(s32, s32); // 0x001079D8
void func_002AAB28();        // 0x002AAB28
extern s32 data_00814744;
extern s32 data_00814748;
extern s32 data_00814750;
extern s32 data_00814754;

void func_002AAAB0()
{
    data_00814748 = memAlloc(0x2600, 1);
    data_00814744 = memAlloc(0x10, 1);
    data_00814750 = memAlloc(0x170, 1);
    data_00814754 = memAlloc(0x170, 1);
    func_002AAB28();
}

/* Synthesized from m2c (0x002A83B0) */
typedef struct UnkObj2A83B0
{
    char pad00[0x7C];
    s32 mField7C; /* 0x7C */
} UnkObj2A83B0;

s32 func_002A83B0(UnkObj2A83B0 *arg0)
{
    return arg0->mField7C + 0x570;
}

extern char data_0066D678;
void func_001A8A58(void *);
void func_0018C410(s32);
void func_002AAE48(s32);

/* Synthesized from m2c (0x002AAF00) */
typedef struct UnkObj2AAF00
{
    char pad00[0x8];
    s32 mField08; /* 0x08 */
    char pad0C[0x18];
    s32 mField24; /* 0x24 */
    char pad28[0x8];
    s32 mField30; /* 0x30 */
    s32 mField34; /* 0x34 */
} UnkObj2AAF00;

void func_002AAF00(UnkObj2AAF00 *arg0)
{
    s32 temp_t3;
    s32 temp_t3_2;

    func_0018C410(arg0->mField08);
    func_002AAE48(arg0->mField24);
    temp_t3 = arg0->mField30;
    if (temp_t3 >= 0)
    {
        func_001A8A58((temp_t3 * 0x8C) + &data_0066D678);
    }
    temp_t3_2 = arg0->mField34;
    if (temp_t3_2 >= 0)
    {
        func_001A8A58((temp_t3_2 * 0x8C) + &data_0066D678);
    }
}

/* Synthesized from m2c (0x002ABC10) */
typedef struct UnkObj2ABC10
{
    char pad00[0x7C];
    s32 mField7C; /* 0x7C */
} UnkObj2ABC10;
typedef struct UnkObj2ABC10_elem
{
    char pad00[0x170];
    s32 mField170; /* 0x170 */
} UnkObj2ABC10_elem;

void func_002ABC10(UnkObj2ABC10 *arg0, s32 arg1, s32 arg2)
{
    ((UnkObj2ABC10_elem *)(u8 *)((arg2 * 4) + arg0->mField7C))->mField170 = arg1;
}

void func_0029D1F8();
void func_0029DEC0();
void func_002A1938();
struct UnkObj2AB148;
void func_002AB148(struct UnkObj2AB148 *arg0);
void func_0018B668(s32, s32, void *);

/* Synthesized from m2c (0x002AAA40) */
void func_002AAA40(void)
{
    func_0018B668(0x400000, 2, func_002A1938);
    func_0018B668(0x400000, 3, func_0029D1F8);
    func_0018B668(0x400000, 4, func_0029DEC0);
    func_0018B668(0x400000, 1, func_002AB148);
}

void func_00111F70(s32);
void *func_002AD740();

/* Synthesized from m2c (0x002AAE48) */
typedef struct UnkObj2AAE48_temp_v0
{
    char pad00[0xB4];
    s32 mFieldB4; /* 0xB4 */
    s32 mFieldB8; /* 0xB8 */
    s32 mFieldBC; /* 0xBC */
    s32 mFieldC0; /* 0xC0 */
    s32 mFieldC4; /* 0xC4 */
    s32 mFieldC8; /* 0xC8 */
    s32 mFieldCC; /* 0xCC */
} UnkObj2AAE48_temp_v0;

void func_002AAE48(s32 arg0)
{
    void *temp_v0;

    temp_v0 = func_002AD740();
    func_00111F70(((UnkObj2AAE48_temp_v0 *)temp_v0)->mFieldB4);
    func_00111F70(((UnkObj2AAE48_temp_v0 *)temp_v0)->mFieldB8);
    func_00111F70(((UnkObj2AAE48_temp_v0 *)temp_v0)->mFieldBC);
    func_00111F70(((UnkObj2AAE48_temp_v0 *)temp_v0)->mFieldC0);
    func_00111F70(((UnkObj2AAE48_temp_v0 *)temp_v0)->mFieldC4);
    func_00111F70(((UnkObj2AAE48_temp_v0 *)temp_v0)->mFieldC8);
    func_00111F70(((UnkObj2AAE48_temp_v0 *)temp_v0)->mFieldCC);
    if (arg0 == 2)
    {
        func_0018C410(0x54D);
        func_0018C410(0x54E);
        func_0018C410(0x54F);
    }
}

/* Synthesized from m2c (0x002A8420) */
typedef struct UnkObj2A8420
{
    char pad00[0x7C];
    void *mField7C; /* 0x7C */
} UnkObj2A8420;
typedef struct UnkObj2A8420_temp_t3
{
    char pad00[0x570];
    s32 mField570; /* 0x570 */
    s32 mField574; /* 0x574 */
    s32 mField578; /* 0x578 */
    s32 mField57C; /* 0x57C */
    s32 mField580; /* 0x580 */
    s32 mField584; /* 0x584 */
    s32 mField588; /* 0x588 */
    s32 mField58C; /* 0x58C */
    s32 mField590; /* 0x590 */
} UnkObj2A8420_temp_t3;

void func_002A8420(UnkObj2A8420 *arg0, s32 arg1, s32 arg2, s32 arg3)
{
    void *temp_t3;

    temp_t3 = arg0->mField7C;
    ((UnkObj2A8420_temp_t3 *)temp_t3)->mField57C = 1;
    ((UnkObj2A8420_temp_t3 *)temp_t3)->mField574 = arg1;
    ((UnkObj2A8420_temp_t3 *)temp_t3)->mField580 = arg2;
    ((UnkObj2A8420_temp_t3 *)temp_t3)->mField584 = arg3;
    ((UnkObj2A8420_temp_t3 *)temp_t3)->mField588 = 0x12;
    ((UnkObj2A8420_temp_t3 *)temp_t3)->mField570 = 0;
    ((UnkObj2A8420_temp_t3 *)temp_t3)->mField578 = -1;
    ((UnkObj2A8420_temp_t3 *)temp_t3)->mField58C = -1;
    ((UnkObj2A8420_temp_t3 *)temp_t3)->mField590 = -1;
}

extern s32 levelpads;
s32 func_00188C10(void *, f32);
void *func_002A74D8();

/* Synthesized from m2c (0x002A8470) */
typedef struct UnkObj2A8470
{
    char pad00[0x64];
    f32 mField64; /* 0x64 */
    f32 mField68; /* 0x68 */
    f32 mField6C; /* 0x6C */
    char pad70[0xC];
    void *mField7C; /* 0x7C */
    char pad80[0x128];
    f32 mField1A8; /* 0x1A8 */
    f32 mField1AC; /* 0x1AC */
    f32 mField1B0; /* 0x1B0 */
} UnkObj2A8470;
typedef struct UnkObj2A8470_temp_s1
{
    char pad00[0x598];
    s32 mField598; /* 0x598 */
    char pad59C[0x8];
    s32 mField5A4; /* 0x5A4 */
    s32 mField5A8; /* 0x5A8 */
} UnkObj2A8470_temp_s1;
typedef struct UnkObj2A8470_temp_s2
{
    char pad00[0x8];
    s32 mField08; /* 0x08 */
} UnkObj2A8470_temp_s2;
typedef struct UnkObj2A8470_sp0
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
    char pad0C[0x4];
} UnkObj2A8470_sp0;

void func_002A8470(UnkObj2A8470 *arg0)
{
    UnkObj2A8470_sp0 sp0;
    s32 temp_t2;
    void *temp_s1;
    void *temp_s2;

    temp_s1 = arg0->mField7C;
    temp_s2 = func_002A74D8();
    sp0.mField00 = arg0->mField64 + arg0->mField1A8;
    sp0.mField04 = arg0->mField68 + arg0->mField1AC;
    sp0.mField08 = arg0->mField6C + arg0->mField1B0;
    temp_t2 = *(s32 *)((func_00188C10(&sp0, 0.0f) << 5) + levelpads);
    ((UnkObj2A8470_temp_s1 *)temp_s1)->mField598 = temp_t2;
    ((UnkObj2A8470_temp_s1 *)temp_s1)->mField5A4 = temp_t2;
    ((UnkObj2A8470_temp_s1 *)temp_s1)->mField5A8 = (s32) *(s32 *)((((UnkObj2A8470_temp_s2 *)temp_s2)->mField08 << 5) + levelpads);
}

/* Synthesized from m2c (0x002A83D8) */
typedef struct UnkObj2A83D8
{
    char pad00[0x7C];
    void *mField7C; /* 0x7C */
} UnkObj2A83D8;
typedef struct UnkObj2A83D8_temp_t2
{
    char pad00[0x574];
    s32 mField574; /* 0x574 */
    char pad578[0x8];
    s32 mField580; /* 0x580 */
    s32 mField584; /* 0x584 */
} UnkObj2A83D8_temp_t2;

s32 func_002A83D8(UnkObj2A83D8 *arg0)
{
    s32 var_v0;
    void *temp_t2;

    temp_t2 = arg0->mField7C;
    var_v0 = 0;
    if ((((UnkObj2A83D8_temp_t2 *)temp_t2)->mField574 >= 0) && (((UnkObj2A83D8_temp_t2 *)temp_t2)->mField580 >= 0))
    {
        char *tmp5 = (((((UnkObj2A83D8_temp_t2 *)temp_t2))->mField584 < 0) == 0);
        char *tmp3 = (!tmp5);
        var_v0 = !tmp3;
    }
    return var_v0;
}

void func_00276DC8(s32, s32, s32, s32);
void *func_00294AB8(s32);
s32 func_00294C28(s32);

/* Synthesized from m2c (0x002AB2F8) */
typedef struct UnkObj2AB2F8
{
    char pad00[0x7C];
    void *mField7C; /* 0x7C */
    s32 mField80; /* 0x80 */
    char pad84[0x148];
    f32 mField1CC; /* 0x1CC */
    char pad1D0[0x114];
    s32 mField2E4; /* 0x2E4 */
} UnkObj2AB2F8;
typedef struct UnkObj2AB2F8_temp_s0_2
{
    s32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
    f32 mField0C; /* 0x0C */
    char pad10[0xC];
    f32 mField1C; /* 0x1C */
    f32 mField20; /* 0x20 */
} UnkObj2AB2F8_temp_s0_2;
typedef struct UnkObj2AB2F8_temp_s4
{
    char pad00[0x560];
    f32 mField560; /* 0x560 */
} UnkObj2AB2F8_temp_s4;
typedef struct UnkObj2AB2F8_temp_v0
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
} UnkObj2AB2F8_temp_v0;

void func_002AB2F8(UnkObj2AB2F8 *arg0, s32 arg1)
{
    s32 temp_s0;
    s32 temp_s3;
    void *temp_s0_2;
    void *temp_s4;
    void *temp_v0;

    temp_s4 = arg0->mField7C;
    temp_s3 = func_00294C28(arg0->mField80);
    temp_s0 = data_00814750;
    temp_s0_2 = temp_s0 + (arg1 * 0x24);
    temp_v0 = func_00294AB8(arg0->mField80);
    temp_s0_2 = temp_s0 + (arg1 * 0x24);
    ((UnkObj2AB2F8_temp_s0_2 *)temp_s0_2)->mField04 = (f32) ((UnkObj2AB2F8_temp_v0 *)temp_v0)->mField00;
    ((UnkObj2AB2F8_temp_s0_2 *)temp_s0_2)->mField08 = (f32) ((UnkObj2AB2F8_temp_v0 *)temp_v0)->mField04;
    ((UnkObj2AB2F8_temp_s0_2 *)temp_s0_2)->mField0C = (f32) ((UnkObj2AB2F8_temp_v0 *)temp_v0)->mField08;
    func_00276DC8(temp_s3, temp_s0_2 + 0x10, temp_s0_2 + 0x14, temp_s0_2 + 0x18);
    ((UnkObj2AB2F8_temp_s0_2 *)temp_s0_2)->mField1C = (f32) arg0->mField1CC;
    ((UnkObj2AB2F8_temp_s0_2 *)temp_s0_2)->mField00 = (s32) arg0->mField2E4;
    ((UnkObj2AB2F8_temp_s0_2 *)temp_s0_2)->mField20 = (f32) ((UnkObj2AB2F8_temp_s4 *)temp_s4)->mField560;
}

void *func_001A8AF8(void *, void *, f32);
void matrixVecRot(s32, void *);

/* Synthesized from m2c (0x002ABA68) */
typedef struct UnkObj2ABA68
{
    char pad00[0x4];
    void *mField04; /* 0x04 */
    char pad08[0x5C];
    f32 mField64; /* 0x64 */
    f32 mField68; /* 0x68 */
    f32 mField6C; /* 0x6C */
    char pad70[0xC];
    s32 mField7C; /* 0x7C */
    s32 mField80; /* 0x80 */
} UnkObj2ABA68;
typedef struct UnkObj2ABA68_temp_s0
{
    char pad00[0x48];
    f32 mField48; /* 0x48 */
} UnkObj2ABA68_temp_s0;
typedef struct UnkObj2ABA68_temp_s2
{
    char pad00[0x14C];
    void *mField14C; /* 0x14C */
} UnkObj2ABA68_temp_s2;
typedef struct UnkObj2ABA68_temp_s3
{
    char pad00[0x4];
    u16 mField04; /* 0x04 */
    u16 mField06; /* 0x06 */
    char pad08[0x4];
    s32 mField0C; /* 0x0C */
} UnkObj2ABA68_temp_s3;
typedef struct UnkObj2ABA68_temp_t1
{
    char pad00[0x10];
    s32 mField10; /* 0x10 */
    char pad14[0x44];
    f32 mField58; /* 0x58 */
    f32 mField5C; /* 0x5C */
} UnkObj2ABA68_temp_t1;
typedef struct UnkObj2ABA68_temp_t3
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
} UnkObj2ABA68_temp_t3;
typedef struct UnkObj2ABA68_temp_v0_2
{
    char pad00[0x28];
    s32 mField28; /* 0x28 */
    char pad2C[0x50];
    void *mField7C; /* 0x7C */
} UnkObj2ABA68_temp_v0_2;
typedef struct UnkObj2ABA68_elem
{
    char pad00[0x6C];
    s32 mField6C; /* 0x6C */
    char pad70[0x34];
    s32 mFieldA4; /* 0xA4 */
} UnkObj2ABA68_elem;
typedef struct UnkObj2ABA68_sp0
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
    char pad0C[0x4];
} UnkObj2ABA68_sp0;

void func_002ABA68(UnkObj2ABA68 *arg0, s32 arg1, s32 arg2)
{
    UnkObj2ABA68_sp0 sp0;
    s32 sp10;
    f32 sp14;
    s32 sp18;
    s32 *temp_t0;
    s32 temp_a0;
    s32 temp_s4;
    s32 temp_s5;
    s32 temp_v0;
    u16 temp_a7;
    void *temp_s0;
    void *temp_s2;
    void *temp_s3;
    void *temp_t1;
    void *temp_t3;
    void *temp_v0_2;

    temp_v0 = func_00294C28(arg0->mField80);
    temp_s5 = arg0->mField7C;
    temp_s4 = temp_v0;
    temp_t0 = (*(s32 **)((u8 *)(arg0->mField04) + 4));
    temp_a0 = temp_v0;
    temp_s2 = temp_s5 + (arg1 * 0x10);
    temp_s3 = temp_s2 + 0x14C;
    temp_a7 = ((UnkObj2ABA68_temp_s3 *)temp_s3)->mField04;
    temp_s0 = (arg2 * 0x8C) + &data_0066D678;
    temp_t3 = ((UnkObj2ABA68_elem *)(u8 *)(((((s32) temp_a7 >> 0x10) * 0xB0) + ((u8 *)temp_t0 - (*temp_t0 * 0xB0)))))->mField6C + (temp_a7 * 0x18);
    sp0.mField00 = ((UnkObj2ABA68_temp_t3 *)temp_t3)->mField00;
    sp0.mField04 = ((UnkObj2ABA68_temp_t3 *)temp_t3)->mField04;
    sp0.mField08 = ((UnkObj2ABA68_temp_t3 *)temp_t3)->mField08;
    matrixVecRot(temp_a0, &sp0);
    sp0.mField00 += arg0->mField64;
    sp0.mField04 = sp0.mField04 + (arg0->mField68);
    sp0.mField08 += arg0->mField6C;
    func_00276DC8(temp_s4, &sp10, &sp14, &sp18);
    temp_v0_2 = func_001A8AF8(temp_s0, &sp0, sp14);
    ((UnkObj2ABA68_temp_s3 *)temp_s3)->mField0C = -1;
    temp_t1 = ((UnkObj2ABA68_temp_v0_2 *)temp_v0_2)->mField7C;
    ((UnkObj2ABA68_temp_s2 *)temp_s2)->mField14C = temp_t1;
    ((UnkObj2ABA68_elem *)(u8 *)(((((UnkObj2ABA68_temp_s3 *)temp_s3)->mField06 * 0x34) + temp_s5)))->mFieldA4 = arg1;
    ((UnkObj2ABA68_temp_t1 *)temp_t1)->mField10 = 8;
    ((UnkObj2ABA68_temp_t1 *)temp_t1)->mField58 = (f32) (((UnkObj2ABA68_temp_s0 *)temp_s0)->mField48 * 0.5f);
    ((UnkObj2ABA68_temp_v0_2 *)temp_v0_2)->mField28 = (s32) (((UnkObj2ABA68_temp_v0_2 *)temp_v0_2)->mField28 & ~0x60);
    ((UnkObj2ABA68_temp_t1 *)temp_t1)->mField5C = (f32) ((UnkObj2ABA68_temp_s0 *)temp_s0)->mField48;
}

f32 func_00294B60(s32);

/* Synthesized from m2c (0x002AB928) */
typedef struct UnkObj2AB928
{
    char pad00[0x7C];
    void *mField7C; /* 0x7C */
    s32 mField80; /* 0x80 */
} UnkObj2AB928;
typedef struct UnkObj2AB928_temp_s0
{
    char pad00[0x58];
    s32 mField58; /* 0x58 */
} UnkObj2AB928_temp_s0;
typedef struct UnkObj2AB928_temp_t3_2
{
    char pad00[0x70];
    f32 mField70; /* 0x70 */
    f32 mField74; /* 0x74 */
} UnkObj2AB928_temp_t3_2;
typedef struct UnkObj2AB928_var_t1
{
    char pad00[0xC];
    f32 mField0C; /* 0x0C */
    f32 mField10; /* 0x10 */
} UnkObj2AB928_var_t1;

void func_002AB928(UnkObj2AB928 *arg0)
{
    f32 temp_f2;
    f32 temp_f3;
    s32 temp_t3;
    s32 var_t0;
    void *temp_s0;
    void *temp_t3_2;

    temp_s0 = arg0->mField7C;
    temp_f3 = func_00294B60(arg0->mField80) * 0.25f;
    temp_f2 = temp_f3 * 0.5f;
    for (var_t0 = 0; var_t0 < 4; var_t0++)
    {
        temp_t3 = 1 - (var_t0 & 1);
        temp_t3_2 = (temp_t3 * 0x14) + ((UnkObj2AB928_temp_s0 *)temp_s0)->mField58;
        ((UnkObj2AB928_var_t1 *)((void *)((var_t0 * 0x18) + (u8 *)(temp_s0 + 0x4A0))))->mField0C = sqrtf(((UnkObj2AB928_temp_t3_2 *)temp_t3_2)->mField70 * temp_f3);
        ((UnkObj2AB928_var_t1 *)((void *)((var_t0 * 0x18) + (u8 *)(temp_s0 + 0x4A0))))->mField10 = (f32) (((UnkObj2AB928_temp_t3_2 *)temp_t3_2)->mField74 * temp_f2);
    }
    return;
}

void func_002AADB8(void *);
void func_00111CB0(s32);
void func_0018F328(void *);
void func_0029FD00(void *, void *, s32, s32, s32);

/* Synthesized from m2c (0x002AB148) */
typedef struct UnkObj2AB148
{
    char pad00[0x7C];
    void *mField7C; /* 0x7C */
} UnkObj2AB148;
typedef struct UnkObj2AB148_temp_a0_3
{
    char pad00[0x28];
    s32 mField28; /* 0x28 */
} UnkObj2AB148_temp_a0_3;
typedef struct UnkObj2AB148_temp_s2
{
    char pad00[0x148];
    s32 mField148; /* 0x148 */
} UnkObj2AB148_temp_s2;
typedef struct UnkObj2AB148_temp_s4
{
    char pad00[0x16C];
    s32 mField16C; /* 0x16C */
} UnkObj2AB148_temp_s4;
typedef struct UnkObj2AB148_temp_t3
{
    char pad00[0x2C];
    s32 mField2C; /* 0x2C */
} UnkObj2AB148_temp_t3;
typedef struct UnkObj2AB148_var_s0
{
    char pad00[0x78];
    u32 mField78; /* 0x78 */
    char pad7C[0xCC];
    s32 mField148; /* 0x148 */
    void *mField14C; /* 0x14C */
    char pad150[0x1C];
    s32 mField16C; /* 0x16C */
    char pad170[0x800];
    s32 mField970; /* 0x970 */
} UnkObj2AB148_var_s0;

void func_002AB148(UnkObj2AB148 *arg0)
{
    s32 temp_a0;
    s32 var_s1;
    void **temp_a0_2;
    void *temp_a0_3;
    void *var_a1;
    void *var_s0;
    UnkObj2AB148_var_s0 *item;

    var_s0 = arg0->mField7C;
    temp_a0 = ((UnkObj2AB148_var_s0 *)var_s0)->mField970;
    if (temp_a0 >= 0)
    {
        func_00111CB0(temp_a0);
        ((UnkObj2AB148_var_s0 *)var_s0)->mField970 = -1;
    }
    for (var_s1 = 0; var_s1 < ((UnkObj2AB148_var_s0 *)var_s0)->mField16C; var_s1++)
    {
        item = (UnkObj2AB148_var_s0 *)((u8 *)var_s0 + (var_s1 * 0x10));
        temp_a0_2 = item->mField14C;
        if (temp_a0_2 != ((void *)0))
        {
            temp_a0_3 = *temp_a0_2;
            if ((temp_a0_3 != ((void *)0)) && !(((UnkObj2AB148_temp_a0_3 *)temp_a0_3)->mField28 & 0x80000000))
            {
                func_0018F328(temp_a0_3);
            }
        }
        item->mField14C = ((void *)0);
    }
    for (var_s1 = 0; var_s1 < ((UnkObj2AB148_var_s0 *)var_s0)->mField148; var_s1++)
    {
        var_a1 = propFromHandle64A4D4((u32 *)&((UnkObj2AB148_var_s0 *)((u8 *)var_s0 + (var_s1 * 0x34)))->mField78);
        if (var_a1 != ((void *)0))
        {
            func_0029FD00(arg0, var_a1, 1, 0, 1);
        }
    }
    func_002AADB8(var_s0);
}

extern s32 data_00814758;
void func_002AAF98(void *, void *, void *);

/* Synthesized from m2c (0x002AB440) */
typedef struct UnkObj2AB440
{
    char pad00[0x7C];
    void *mField7C; /* 0x7C */
    char pad80[0x14C];
    f32 mField1CC; /* 0x1CC */
    char pad1D0[0x114];
    s32 mField2E4; /* 0x2E4 */
} UnkObj2AB440;
typedef struct UnkObj2AB440_temp_s0
{
    char pad00[0x560];
    f32 mField560; /* 0x560 */
} UnkObj2AB440_temp_s0;
typedef struct UnkObj2AB440_temp_s1
{
    s32 mField00; /* 0x00 */
    char pad04[0x18];
    f32 mField1C; /* 0x1C */
    f32 mField20; /* 0x20 */
} UnkObj2AB440_temp_s1;
typedef struct UnkObj2AB440_elem
{
    s32 mField00; /* 0x00 */
    char pad04[0x474C];
    s32 mField4750; /* 0x4750 */
    char pad4754[0x4];
    s32 mField4758; /* 0x4758 */
} UnkObj2AB440_elem;

void func_002AB440(UnkObj2AB440 *arg0)
{
    u8 *temp_s1;
    s32 temp_a7;
    s32 var_t0;
    void *temp_s0;

    var_t0 = 0;
    if (((UnkObj2AB440_elem *)(u8 *)(&data_00814758))->mField00 > 0)
    {
        temp_a7 = arg0->mField2E4;
        do
        {
            temp_s1 = ((UnkObj2AB440_elem *)(u8 *)(&data_00814750))->mField00 + ((var_t0 * 0x24));
            if (((UnkObj2AB440_temp_s1 *)temp_s1)->mField00 == temp_a7)
            {
                temp_s0 = arg0->mField7C;
                func_002AAF98(arg0, (u8 *)temp_s1 + 4, (u8 *)temp_s1 + 0x10);
                arg0->mField1CC = (f32) ((UnkObj2AB440_temp_s1 *)temp_s1)->mField1C;
                ((UnkObj2AB440_temp_s0 *)temp_s0)->mField560 = (f32) ((UnkObj2AB440_temp_s1 *)temp_s1)->mField20;
                break;
            }
            var_t0 += 1;
        } while (!(var_t0 >= ((UnkObj2AB440_elem *)(u8 *)(&data_00814758))->mField00));
    }
    return;
}

void func_002A8A48(void *, void *, s32, f32);
void func_002A9768(void *, void *, s32, f32);

/* Synthesized from m2c (0x002A8838) */
typedef struct UnkObj2A8838
{
    char pad00[0x7C];
    void *mField7C; /* 0x7C */
    s32 mField80; /* 0x80 */
} UnkObj2A8838;
typedef struct UnkObj2A8838_arg1
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
} UnkObj2A8838_arg1;
typedef struct UnkObj2A8838_temp_s3
{
    char pad00[0x60];
    s32 mField60; /* 0x60 */
} UnkObj2A8838_temp_s3;
typedef struct UnkObj2A8838_temp_v0
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
} UnkObj2A8838_temp_v0;
typedef struct UnkObj2A8838_sp0
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
    char pad0C[0x4];
} UnkObj2A8838_sp0;

void func_002A8838(UnkObj2A8838 *arg0, UnkObj2A8838_arg1 *arg1, s32 arg2, f32 fparg0)
{
    UnkObj2A8838_sp0 sp0;
    f32 temp_f0;
    f32 temp_f1;
    f32 temp_f2;
    f32 temp_f3;
    f32 temp_f4;
    void *temp_s3;
    void *temp_v0;

    temp_s3 = arg0->mField7C;
    temp_v0 = func_00294AB8(arg0->mField80);
    temp_f1 = arg1->mField00 - ((UnkObj2A8838_temp_v0 *)temp_v0)->mField00;
    sp0.mField00 = temp_f1;
    temp_f2 = arg1->mField04 - ((UnkObj2A8838_temp_v0 *)temp_v0)->mField04;
    sp0.mField04 = temp_f2;
    temp_f3 = arg1->mField08 - ((UnkObj2A8838_temp_v0 *)temp_v0)->mField08;
    temp_f4 = (temp_f1 * temp_f1) + (temp_f2 * temp_f2) + (temp_f3 * temp_f3);
    sp0.mField08 = temp_f3;
    if (1e-07f < temp_f4)
    {
        temp_f0 = rsqrtf(1.0f, temp_f4);
        sp0.mField00 = temp_f1 * temp_f0;
        sp0.mField04 = temp_f2 * temp_f0;
        sp0.mField08 = temp_f3 * temp_f0;
    }
    if (!(!(((UnkObj2A8838_temp_s3 *)temp_s3)->mField60 & 1)))
    {
        func_002A9768(arg0, &sp0, arg2, fparg0);
    }
    else
    {
        func_002A8A48(arg0, &sp0, arg2, fparg0);
    }
    return;
}
