#include "common/types.h"

// Functions of 0x001FC000..0x001FFFFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

s32 func_002D0960(s32);                                               // 0x002D0960
void func_002D8A60(s32, s32, s32, s32, s32, s32);                     // 0x002D8A60
void func_002D8AE8(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32); // 0x002D8AE8
void func_002D8FB8(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32); // 0x002D8FB8

void func_001FDF68(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4)
{
    s32 sp10;
    s32 temp_s0;
    s32 temp_s1;

    temp_s0 = arg0 + ((s32) (arg2 - arg0) >> 1);
    sp10 = arg4;
    temp_s1 = arg1 + ((s32) (arg3 - arg1) >> 1);
    func_002D0960(0xE);
    func_002D8AE8(-6, -2, arg0, arg1, arg2, arg3, 1, 1, 1, 0x8080807F);
    func_002D8AE8(-2, -6, arg0, arg1, temp_s0, temp_s1, 1, 1, 1, 0x8080807F);
    func_002D8A60(-6, -2, arg0, arg1, temp_s0, temp_s1);
    func_002D0960(sp10);
    func_002D8FB8(-2, -6, arg0, arg1, arg2, arg3, 2, 2, 1, 0x8080807F);
}

extern void * data_0061ED4C;
s32 func_002CFD50(s32);
void func_001FEDA0(s32, s32, s32, s32, s32, s32);
void func_001FF030(s32, s32, s32, s32, s32, s32);
void func_001FF330(s32, s32, s32, s32, s32, s32, f32, f32);

/* Synthesized from m2c (0x001FDE98) */
typedef struct UnkObj1FDE98_data_0061ED4C
{
    s32 mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
    char pad08[0xC];
    s32 mField14; /* 0x14 */
    s32 mField18; /* 0x18 */
} UnkObj1FDE98_data_0061ED4C;

void func_001FDE98(void)
{
    func_002D0960(0xE);
    func_002CFD50(0);
    func_002D8AE8(-6, -2, ((UnkObj1FDE98_data_0061ED4C *)data_0061ED4C)->mField00, ((UnkObj1FDE98_data_0061ED4C *)data_0061ED4C)->mField14, ((UnkObj1FDE98_data_0061ED4C *)data_0061ED4C)->mField04 + 1, ((UnkObj1FDE98_data_0061ED4C *)data_0061ED4C)->mField18 + 1, 1, 1, 1, 0x8080807F);
    func_002D8FB8(-2, -6, ((UnkObj1FDE98_data_0061ED4C *)data_0061ED4C)->mField00, ((UnkObj1FDE98_data_0061ED4C *)data_0061ED4C)->mField14, ((UnkObj1FDE98_data_0061ED4C *)data_0061ED4C)->mField04 + 1, ((UnkObj1FDE98_data_0061ED4C *)data_0061ED4C)->mField18 + 1, 1, 1, 1, 0x8080807F);
}

/* Synthesized from m2c (0x001FEED8) */
typedef struct UnkObj1FEED8_data_0061ED4C
{
    s32 mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
    char pad08[0xC];
    s32 mField14; /* 0x14 */
    s32 mField18; /* 0x18 */
} UnkObj1FEED8_data_0061ED4C;

void func_001FEED8(s32 arg0)
{
    s32 temp_s1;
    s32 temp_s2;

    temp_s2 = func_002CFD50(0);
    temp_s1 = func_002D0960(3);
    func_001FEDA0(((UnkObj1FEED8_data_0061ED4C *)data_0061ED4C)->mField00, ((UnkObj1FEED8_data_0061ED4C *)data_0061ED4C)->mField14, ((UnkObj1FEED8_data_0061ED4C *)data_0061ED4C)->mField04, ((UnkObj1FEED8_data_0061ED4C *)data_0061ED4C)->mField18, 0x3B0, arg0);
    func_002CFD50(temp_s2);
    func_002D0960(temp_s1);
}

/* Synthesized from m2c (0x001FEF60) */
typedef struct UnkObj1FEF60_data_0061ED4C
{
    s32 mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
    char pad08[0xC];
    s32 mField14; /* 0x14 */
    s32 mField18; /* 0x18 */
} UnkObj1FEF60_data_0061ED4C;

void func_001FEF60(s32 arg0)
{
    s32 temp_s1;
    s32 temp_s2;

    temp_s2 = func_002CFD50(0);
    temp_s1 = func_002D0960(3);
    func_001FEDA0(((UnkObj1FEF60_data_0061ED4C *)data_0061ED4C)->mField00, ((UnkObj1FEF60_data_0061ED4C *)data_0061ED4C)->mField14, ((UnkObj1FEF60_data_0061ED4C *)data_0061ED4C)->mField04, ((UnkObj1FEF60_data_0061ED4C *)data_0061ED4C)->mField18, 0x331, arg0);
    func_002CFD50(temp_s2);
    func_002D0960(temp_s1);
}

/* Synthesized from m2c (0x001FEFE8) */
typedef struct UnkObj1FEFE8_data_0061ED4C
{
    s32 mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
    char pad08[0xC];
    s32 mField14; /* 0x14 */
    s32 mField18; /* 0x18 */
} UnkObj1FEFE8_data_0061ED4C;

void func_001FEFE8(s32 arg0, s32 arg1)
{
    func_001FF030(((UnkObj1FEFE8_data_0061ED4C *)data_0061ED4C)->mField00, ((UnkObj1FEFE8_data_0061ED4C *)data_0061ED4C)->mField14, ((UnkObj1FEFE8_data_0061ED4C *)data_0061ED4C)->mField04, ((UnkObj1FEFE8_data_0061ED4C *)data_0061ED4C)->mField18, arg0, arg1);
}

/* Synthesized from m2c (0x001FF288) */
typedef struct UnkObj1FF288_data_0061ED4C
{
    s32 mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
    char pad08[0xC];
    s32 mField14; /* 0x14 */
    s32 mField18; /* 0x18 */
} UnkObj1FF288_data_0061ED4C;

void func_001FF288(f32 fparg0, f32 fparg1)
{
    s32 temp_s0;
    s32 temp_s1;

    temp_s1 = func_002CFD50(0);
    temp_s0 = func_002D0960(1);
    func_001FF330(((UnkObj1FF288_data_0061ED4C *)data_0061ED4C)->mField00, ((UnkObj1FF288_data_0061ED4C *)data_0061ED4C)->mField14, ((UnkObj1FF288_data_0061ED4C *)data_0061ED4C)->mField04 + 1, ((UnkObj1FF288_data_0061ED4C *)data_0061ED4C)->mField18 + 1, 0x20, 0x7F7F7F7F, fparg0, fparg1);
    func_002CFD50(temp_s1);
    func_002D0960(temp_s0);
}

/* Synthesized from m2c (0x001FDDD8) */
typedef struct UnkObj1FDDD8_data_0061ED4C
{
    s32 mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
    char pad08[0xC];
    s32 mField14; /* 0x14 */
    s32 mField18; /* 0x18 */
} UnkObj1FDDD8_data_0061ED4C;

void func_001FDDD8(void)
{
    func_002D0960(0xE);
    func_002CFD50(0);
    func_002D8AE8(-6, -2, ((UnkObj1FDDD8_data_0061ED4C *)data_0061ED4C)->mField00, ((UnkObj1FDDD8_data_0061ED4C *)data_0061ED4C)->mField14, ((UnkObj1FDDD8_data_0061ED4C *)data_0061ED4C)->mField04 + 1, ((UnkObj1FDDD8_data_0061ED4C *)data_0061ED4C)->mField18 + 1, 2, 2, 0, 0x8080807F);
    func_002D8FB8(-2, -6, ((UnkObj1FDDD8_data_0061ED4C *)data_0061ED4C)->mField00, ((UnkObj1FDDD8_data_0061ED4C *)data_0061ED4C)->mField14, ((UnkObj1FDDD8_data_0061ED4C *)data_0061ED4C)->mField04 + 1, ((UnkObj1FDDD8_data_0061ED4C *)data_0061ED4C)->mField18 + 1, 2, 2, 0, 0x8080807F);
}

extern char data_00802560;

/* Synthesized from m2c (0x001FE3E0) */
typedef struct UnkObj1FE3E0_elem
{
    char pad00[0x1B0];
    s32 mField1B0; /* 0x1B0 */
} UnkObj1FE3E0_elem;

void func_001FE3E0(s32 arg0, s32 arg1)
{
    ((UnkObj1FE3E0_elem *)(u8 *)(((arg0 * 0x1D8) + &data_00802560)))->mField1B0 = arg1;
}

extern s32 data_00803070;

/* Synthesized from m2c (0x001FE418) */
typedef struct UnkObj1FE418_elem
{
    char pad00[0x14];
    s32 mField14; /* 0x14 */
} UnkObj1FE418_elem;

void func_001FE418(s32 arg0, f32 fparg0)
{
    data_00803070 = 1;
    ((UnkObj1FE418_elem *)(u8 *)(((arg0 * 0x1D8) + &data_00802560)))->mField14 = (s32) (fparg0 * 127.0f);
}

extern s32 data_00628F80;
extern char data_00669400;
extern s32 data_0066EBA8;

/* Synthesized from m2c (0x001FE950) */
f32 func_001FE950(s32 arg0, f32 fparg0, f32 fparg1, f32 fparg2)
{
    return *(f32 *)((((s32) (((((f32) data_00628F80 * ((1.0f / (f32) data_0066EBA8) * fparg2)) + (fparg0 - fparg1)) * 325.9493f) + 0.5f) & 0x7FF) * 4) + (u8 *)&data_00669400) * (f32) arg0;
}

/* Synthesized from m2c (0x001FE0B8) */
typedef struct UnkObj1FE0B8_temp_t3
{
    s32 mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
    char pad08[0xC];
    s32 mField14; /* 0x14 */
    s32 mField18; /* 0x18 */
} UnkObj1FE0B8_temp_t3;

void func_001FE0B8(s32 arg0)
{
    s32 var_s0;

    var_s0 = arg0;
    func_002CFD50(0);
    if (var_s0 > 0)
    {
        do
        {
            var_s0 -= 1;
            func_001FDF68(((UnkObj1FE0B8_temp_t3 *)data_0061ED4C)->mField00, ((UnkObj1FE0B8_temp_t3 *)data_0061ED4C)->mField14, ((UnkObj1FE0B8_temp_t3 *)data_0061ED4C)->mField04 + 1, ((UnkObj1FE0B8_temp_t3 *)data_0061ED4C)->mField18 + 1, 0xE);
        } while (var_s0 != 0);
    }
}
