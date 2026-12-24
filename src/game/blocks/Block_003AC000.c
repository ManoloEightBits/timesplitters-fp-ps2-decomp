#include "common/types.h"

// Functions of 0x003AC000..0x003AFFFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

extern char data_006ABE70;
extern s32 data_006AB814;
extern s32 data_006AC0E0;
extern s32 data_006AC0E4;

s32 func_003AE9C0()
{
    return 0;
}

s32 func_003AE9E0()
{
    return data_006AB814 == 0xA;
}

void *func_003AED10(s32 arg0)
{
    u32 temp_a0;
    void *var_v0;

    temp_a0 = arg0 & 0xFF;
    if (temp_a0 < 0x1AU)
    {
        var_v0 = (temp_a0 * 0x18) + &data_006ABE70;
    }
    else
    {
        var_v0 = NULL;
    }
    return var_v0;
}

void func_003AFC38()
{
    data_006AC0E0 = 0;
    data_006AC0E4 = -1;
}

extern s32 data_006AB7E0;

/* Synthesized from m2c (0x003ACDF0) */
typedef struct UnkObj3ACDF0
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
} UnkObj3ACDF0;
typedef struct UnkObj3ACDF0_elem
{
    char pad00[0x20];
    f32 mField20; /* 0x20 */
    f32 mField24; /* 0x24 */
    f32 mField28; /* 0x28 */
} UnkObj3ACDF0_elem;

void func_003ACDF0(UnkObj3ACDF0 *arg0)
{
    ((UnkObj3ACDF0_elem *)(u8 *)(&data_006AB7E0))->mField20 = (f32) arg0->mField00;
    ((UnkObj3ACDF0_elem *)(u8 *)(&data_006AB7E0))->mField24 = (f32) arg0->mField04;
    ((UnkObj3ACDF0_elem *)(u8 *)(&data_006AB7E0))->mField28 = (f32) arg0->mField08;
}

/* Synthesized from m2c (0x003AE9A0) */
void func_003AE9A0(void)
{

}

extern s32 data_006AB7D8;
void func_003ADEC0();

/* Synthesized from m2c (0x003ADE88) */
typedef struct UnkObj3ADE88_elem
{
    s32 mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
} UnkObj3ADE88_elem;

void func_003ADE88(s32 arg0, s32 arg1)
{
    func_003ADEC0(arg0, arg1, ((UnkObj3ADE88_elem *)(u8 *)(&data_006AB7D8))->mField00, ((UnkObj3ADE88_elem *)(u8 *)(&data_006AB7D8))->mField04);
    return;
}

extern f32 data_00669388;
extern s32 data_0066EBA8;
void func_0018F328(void *);
void func_0019E470(s32, void *, s32 *, s32, f32);
void func_001E2720(s32, s32, void *, s32 *, s32, s32, s32, f32);
u32 func_00277E40();

/* Synthesized from m2c (0x003AE700) */
typedef struct UnkObj3AE700
{
    char pad00[0x64];
    f32 mField64; /* 0x64 */
    f32 mField68; /* 0x68 */
    f32 mField6C; /* 0x6C */
    char pad70[0x134];
    f32 mField1A4; /* 0x1A4 */
    f32 mField1A8; /* 0x1A8 */
    f32 mField1AC; /* 0x1AC */
    f32 mField1B0; /* 0x1B0 */
    char pad1B4[0x64];
    f32 mField218; /* 0x218 */
} UnkObj3AE700;
typedef struct UnkObj3AE700_elem
{
    s32 mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
    s32 mField08; /* 0x08 */
} UnkObj3AE700_elem;
typedef struct UnkObj3AE700_sp0
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
    char pad0C[0x4];
} UnkObj3AE700_sp0;
typedef struct UnkObj3AE700_sp10
{
    s32 mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
    s32 mField08; /* 0x08 */
    char pad0C[0x4];
} UnkObj3AE700_sp10;

void func_003AE700(UnkObj3AE700 *arg0)
{
    UnkObj3AE700_sp0 sp0;
    UnkObj3AE700_sp10 sp10;
    f32 temp_f0;
    f32 temp_f21;

    temp_f21 = 1.0f;
    temp_f0 = arg0->mField1A4 - (data_00669388 * (temp_f21 / (f32) data_0066EBA8));
    arg0->mField1A4 = temp_f0;
    if (temp_f0 <= 0.0f)
    {
        sp10.mField04 = ((UnkObj3AE700_elem *)(u8 *)(""))->mField04;
        sp10.mField00 = ((UnkObj3AE700_elem *)(u8 *)(""))->mField00;
        sp10.mField08 = ((UnkObj3AE700_elem *)(u8 *)(""))->mField08;
        sp0.mField00 = arg0->mField64 + arg0->mField1A8;
        sp0.mField04 = arg0->mField68 + arg0->mField1AC;
        sp0.mField08 = arg0->mField6C + arg0->mField1B0;
        func_0019E470(0, &sp0, &sp10, (func_00277E40() % 6U) + 8, arg0->mField218);
        func_001E2720(0x12, 0x17, &sp0, &sp10, 0, 0, 1, 0.0f);
        sp0.mField04 -= temp_f21;
        func_001E2720(0x16, 0x17, &sp0, &sp10, 0, 0, 1, 0.4f);
        func_0018F328(arg0);
    }
}

void matrixTrans(void *, f32, f32, f32);
void func_003AD2E0(void *, s32, s32, f32, f32, f32);
void func_00580458(s32, s32, void *);

/* Synthesized from m2c (0x003AD8D8) */
typedef struct UnkObj3AD8D8
{
    char pad00[0x4];
    void *mField04; /* 0x04 */
} UnkObj3AD8D8;
typedef struct UnkObj3AD8D8_temp_s0
{
    f32 mField00; /* 0x00 */
    char pad04[0x8];
    f32 mField0C; /* 0x0C */
    char pad10[0x14];
    s32 mField24; /* 0x24 */
    s32 mField28; /* 0x28 */
    s32 mField2C; /* 0x2C */
    s32 mField30; /* 0x30 */
} UnkObj3AD8D8_temp_s0;
typedef struct UnkObj3AD8D8_elem
{
    s32 mField00; /* 0x00 */
    char pad04[0xC];
    s32 mField10; /* 0x10 */
    char pad14[0x8];
    f32 mField1C; /* 0x1C */
} UnkObj3AD8D8_elem;
typedef struct UnkObj3AD8D8_sp0
{
    char pad00[0x40];
} UnkObj3AD8D8_sp0;

void func_003AD8D8(UnkObj3AD8D8 *arg0)
{
    UnkObj3AD8D8_sp0 sp0;
    f32 temp_f21;
    f32 temp_f22;
    s32 temp_a0;
    s32 var_s2;
    void *temp_s0;

    var_s2 = 0;
    temp_f22 = 3.1415927f;
    temp_f21 = 1.8e+02f;
    do
    {
        temp_s0 = ((UnkObj3AD8D8_elem *)(u8 *)(&data_006AB7E0))->mField00 + (var_s2 * 0x4C);
        func_003AD2E0(arg0, ((UnkObj3AD8D8_temp_s0 *)temp_s0)->mField24, ((UnkObj3AD8D8_temp_s0 *)temp_s0)->mField2C, 0.0f, (((UnkObj3AD8D8_temp_s0 *)temp_s0)->mField00 * temp_f22) / temp_f21, 0.0f);
        func_003AD2E0(arg0, ((UnkObj3AD8D8_temp_s0 *)temp_s0)->mField28, ((UnkObj3AD8D8_temp_s0 *)temp_s0)->mField2C, 0.0f, (((UnkObj3AD8D8_temp_s0 *)temp_s0)->mField00 * temp_f22) / temp_f21, 0.0f);
        func_003AD2E0(arg0, ((UnkObj3AD8D8_temp_s0 *)temp_s0)->mField28, ((UnkObj3AD8D8_temp_s0 *)temp_s0)->mField30, (((UnkObj3AD8D8_temp_s0 *)temp_s0)->mField0C * temp_f22) / temp_f21, 0.0f, 0.0f);
        if (var_s2 == 4)
        {
            matrixTrans(&sp0, 0.0f, 0.0f, ((UnkObj3AD8D8_elem *)(u8 *)(&data_006AB7E0))->mField1C);
            temp_a0 = ((UnkObj3AD8D8_elem *)(u8 *)(arg0->mField04))->mField10 + 0x180;
            func_00580458(temp_a0, temp_a0, &sp0);
            func_003AD2E0(arg0, 5, ((UnkObj3AD8D8_temp_s0 *)temp_s0)->mField2C, 0.0f, (((UnkObj3AD8D8_temp_s0 *)temp_s0)->mField00 * temp_f22) / temp_f21, 0.0f);
            func_003AD2E0(arg0, 5, ((UnkObj3AD8D8_temp_s0 *)temp_s0)->mField30, (((UnkObj3AD8D8_temp_s0 *)temp_s0)->mField0C * temp_f22) / temp_f21, 0.0f, 0.0f);
        }
        var_s2 += 1;
    } while (var_s2 < 5);
    return;
}

extern s32 data_0074A340;
extern s32 data_0082BA60;
void func_0021D570(s32, void *, s32, void *, s32 *);

/* Synthesized from m2c (0x003AEB00) */
typedef struct UnkObj3AEB00_elem
{
    s32 mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
    s32 mField08; /* 0x08 */
} UnkObj3AEB00_elem;
typedef struct UnkObj3AEB00_sp0
{
    s32 mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
    s32 mField08; /* 0x08 */
    char pad0C[0x4];
} UnkObj3AEB00_sp0;
typedef struct UnkObj3AEB00_sp10
{
    s32 mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
    s32 mField08; /* 0x08 */
    char pad0C[0x4];
} UnkObj3AEB00_sp10;

void func_003AEB00(void)
{
    UnkObj3AEB00_sp0 sp0;
    UnkObj3AEB00_sp10 sp10;

    sp0.mField00 = ((UnkObj3AEB00_elem *)(u8 *)(&data_0074A340))->mField00;
    sp0.mField04 = ((UnkObj3AEB00_elem *)(u8 *)(&data_0074A340))->mField04;
    sp0.mField08 = ((UnkObj3AEB00_elem *)(u8 *)(&data_0074A340))->mField08;
    sp10.mField00 = ((UnkObj3AEB00_elem *)(u8 *)(""))->mField00;
    sp10.mField04 = ((UnkObj3AEB00_elem *)(u8 *)(""))->mField04;
    sp10.mField08 = ((UnkObj3AEB00_elem *)(u8 *)(""))->mField08;
    func_0021D570(0, &data_0082BA60, 0, &sp0, &sp10);
    func_001E2720(0x13, 0, &sp0, &sp10, 0, 0, 1, 0);
    return;
}

extern s32 data_0074A360;

/* Synthesized from m2c (0x003AEBB0) */
typedef struct UnkObj3AEBB0_elem
{
    s32 mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
    s32 mField08; /* 0x08 */
} UnkObj3AEBB0_elem;
typedef struct UnkObj3AEBB0_sp0
{
    s32 mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
    s32 mField08; /* 0x08 */
    char pad0C[0x4];
} UnkObj3AEBB0_sp0;
typedef struct UnkObj3AEBB0_sp10
{
    s32 mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
    s32 mField08; /* 0x08 */
    char pad0C[0x4];
} UnkObj3AEBB0_sp10;

void func_003AEBB0(void)
{
    UnkObj3AEBB0_sp0 sp0;
    UnkObj3AEBB0_sp10 sp10;

    sp0.mField00 = ((UnkObj3AEBB0_elem *)(u8 *)(&data_0074A360))->mField00;
    sp0.mField04 = ((UnkObj3AEBB0_elem *)(u8 *)(&data_0074A360))->mField04;
    sp0.mField08 = ((UnkObj3AEBB0_elem *)(u8 *)(&data_0074A360))->mField08;
    sp10.mField00 = ((UnkObj3AEBB0_elem *)(u8 *)(""))->mField00;
    sp10.mField04 = ((UnkObj3AEBB0_elem *)(u8 *)(""))->mField04;
    sp10.mField08 = ((UnkObj3AEBB0_elem *)(u8 *)(""))->mField08;
    func_0021D570(0, &data_0082BA60, 0, &sp0, &sp10);
    func_001E2720(0x13, 0, &sp0, &sp10, 0, 0, 1, 0);
    return;
}

extern s32 data_0074A380;

/* Synthesized from m2c (0x003AEC60) */
typedef struct UnkObj3AEC60_elem
{
    s32 mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
    s32 mField08; /* 0x08 */
} UnkObj3AEC60_elem;
typedef struct UnkObj3AEC60_sp0
{
    s32 mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
    s32 mField08; /* 0x08 */
    char pad0C[0x4];
} UnkObj3AEC60_sp0;
typedef struct UnkObj3AEC60_sp10
{
    s32 mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
    s32 mField08; /* 0x08 */
    char pad0C[0x4];
} UnkObj3AEC60_sp10;

void func_003AEC60(void)
{
    UnkObj3AEC60_sp0 sp0;
    UnkObj3AEC60_sp10 sp10;

    sp0.mField00 = ((UnkObj3AEC60_elem *)(u8 *)(&data_0074A380))->mField00;
    sp0.mField04 = ((UnkObj3AEC60_elem *)(u8 *)(&data_0074A380))->mField04;
    sp0.mField08 = ((UnkObj3AEC60_elem *)(u8 *)(&data_0074A380))->mField08;
    sp10.mField00 = ((UnkObj3AEC60_elem *)(u8 *)(""))->mField00;
    sp10.mField04 = ((UnkObj3AEC60_elem *)(u8 *)(""))->mField04;
    sp10.mField08 = ((UnkObj3AEC60_elem *)(u8 *)(""))->mField08;
    func_0021D570(0, &data_0082BA60, 0, &sp0, &sp10);
    func_001E2720(0x13, 0, &sp0, &sp10, 0, 0, 1, 0);
    return;
}

void matrixRotX(void *, f32);

/* Synthesized from m2c (0x003ADA98) */
typedef struct UnkObj3ADA98
{
    char pad00[0x4];
    void *mField04; /* 0x04 */
} UnkObj3ADA98;
typedef struct UnkObj3ADA98_temp_s0_2
{
    char pad00[0x24];
    s32 mField24; /* 0x24 */
    s32 mField28; /* 0x28 */
} UnkObj3ADA98_temp_s0_2;
typedef struct UnkObj3ADA98_temp_s2
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
} UnkObj3ADA98_temp_s2;
typedef struct UnkObj3ADA98_elem
{
    s32 mField00; /* 0x00 */
    char pad04[0xC];
    s32 mField10; /* 0x10 */
    char pad14[0x4];
    f32 mField18; /* 0x18 */
} UnkObj3ADA98_elem;
typedef struct UnkObj3ADA98_sp0
{
    char pad00[0x40];
} UnkObj3ADA98_sp0;
typedef struct UnkObj3ADA98_sp40
{
    s32 mField00; /* 0x00 */
    char pad04[0x3C];
} UnkObj3ADA98_sp40;

void func_003ADA98(UnkObj3ADA98 *arg0)
{
    UnkObj3ADA98_sp0 sp0;
    UnkObj3ADA98_sp40 sp40;
    s32 *temp_a0;
    s32 *temp_a0_2;
    s32 *temp_a0_3;
    s32 *temp_a0_4;
    s32 *temp_a0_5;
    s32 *temp_t1;
    s32 temp_t3;
    s32 var_s4;
    s32 var_s5;
    void *temp_s0_2;
    void *temp_s2;

    var_s4 = 0;
    var_s5 = 0;
    temp_t1 = (*(s32 **)((u8 *)(arg0->mField04) + 4));
    temp_s2 = (*(void **)((u8 *)(((u8 *)temp_t1 - (*temp_t1 * 0xB0))) + 0x27C));
    matrixTrans(&sp40, ((UnkObj3ADA98_temp_s2 *)temp_s2)->mField00, ((UnkObj3ADA98_temp_s2 *)temp_s2)->mField04, ((UnkObj3ADA98_temp_s2 *)temp_s2)->mField08);
    matrixRotX(&sp0, (((UnkObj3ADA98_elem *)(u8 *)(&data_006AB7E0))->mField18 * 3.1415927f) / 1.8e+02f);
    func_00580458(&sp40, &sp40, &sp0);
    matrixTrans(&sp0, -((UnkObj3ADA98_temp_s2 *)temp_s2)->mField00, -((UnkObj3ADA98_temp_s2 *)temp_s2)->mField04, -((UnkObj3ADA98_temp_s2 *)temp_s2)->mField08);
    func_00580458(&sp40, &sp40, &sp0);
    temp_a0 = ((UnkObj3ADA98_elem *)(u8 *)(arg0->mField04))->mField10 + 0x3C0;
    func_00580458(temp_a0, temp_a0, &sp40);
    temp_a0_2 = ((UnkObj3ADA98_elem *)(u8 *)(arg0->mField04))->mField10 + 0x440;
    func_00580458(temp_a0_2, temp_a0_2, &sp40);
    temp_a0_3 = ((UnkObj3ADA98_elem *)(u8 *)(arg0->mField04))->mField10 + 0x140;
    func_00580458(temp_a0_3, temp_a0_3, &sp40);
    do
    {
        var_s4 += 1;
        temp_s0_2 = ((UnkObj3ADA98_elem *)(u8 *)(&data_006AB7E0))->mField00 + var_s5;
        temp_t3 = ((UnkObj3ADA98_temp_s0_2 *)temp_s0_2)->mField24;
        var_s5 += 0x4C;
        temp_a0_4 = ((UnkObj3ADA98_elem *)(u8 *)(arg0->mField04))->mField10 + (temp_t3 << 6);
        func_00580458(temp_a0_4, temp_a0_4, &sp40);
        temp_a0_5 = ((UnkObj3ADA98_elem *)(u8 *)(arg0->mField04))->mField10 + (((UnkObj3ADA98_temp_s0_2 *)temp_s0_2)->mField28 << 6);
        func_00580458(temp_a0_5, temp_a0_5, &sp40);
    } while (var_s4 < 5);
    return;
}

/* Synthesized from m2c (0x003AEA10) */
typedef struct UnkObj3AEA10_elem
{
    s32 mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
    s32 mField08; /* 0x08 */
} UnkObj3AEA10_elem;
typedef struct UnkObj3AEA10_sp0
{
    s32 mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
    s32 mField08; /* 0x08 */
    char pad0C[0x4];
} UnkObj3AEA10_sp0;

typedef struct UnkObj3AEA10_copy
{
    f32 x;
    f32 y;
    f32 z;
} UnkObj3AEA10_copy;

void func_003AEA10(s32 arg0)
{
    UnkObj3AEA10_copy sp0 = { 0.0f, 1.0f, 0.0f };

    s32 tmp1 = arg0;
    func_001E2720(0x1C, 0, tmp1, &sp0, 0, 0, 1, 0);
    return;
}
