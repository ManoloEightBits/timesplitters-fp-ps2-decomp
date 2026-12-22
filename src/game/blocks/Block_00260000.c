#include "common/types.h"

// Functions of 0x00260000..0x00263FFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

extern s32 data_006627D8;
extern s32 data_006627E4;
extern s32 data_006627E8;
extern s32 data_006627EC;
extern s8 data_006627D4;

void func_00261408()
{
}

void func_002614F8()
{
    data_006627D4 = 0;
}

void func_00262D18()
{
    data_006627D8 = 0;
    data_006627E4 = 0;
    data_006627E8 = 0;
    data_006627EC = 0;
}

extern f32 data_00669388;
extern s32 data_0066EBA8;

/* Synthesized from m2c (0x00261240) */
typedef struct UnkObj261240
{
    char pad00[0x1708];
    s32 mField1708; /* 0x1708 */
    f32 mField170C; /* 0x170C */
} UnkObj261240;

void func_00261240(UnkObj261240 *arg0)
{
    f32 temp_f2;

    if (arg0->mField1708 != 0)
    {
        temp_f2 = arg0->mField170C + (data_00669388 * 4.8f * (1.0f / (f32) data_0066EBA8));
        arg0->mField170C = temp_f2;
        if (1.0f <= temp_f2)
        {
            arg0->mField1708 = 0;
            arg0->mField170C = 0.0f;
        }
    }
}

extern void * data_0061ED4C;
void func_002D0960(s32);
void func_002D19D0(s32, s32, s32, s32, s32);

/* Synthesized from m2c (0x002612C0) */
typedef struct UnkObj2612C0
{
    char pad00[0x1708];
    s32 mField1708; /* 0x1708 */
    f32 mField170C; /* 0x170C */
} UnkObj2612C0;
typedef struct UnkObj2612C0_data_0061ED4C
{
    s32 mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
    char pad08[0xC];
    s32 mField14; /* 0x14 */
    s32 mField18; /* 0x18 */
    char pad1C[0x4];
    s32 mField20; /* 0x20 */
} UnkObj2612C0_data_0061ED4C;

void func_002612C0(UnkObj2612C0 *arg0)
{
    f32 temp_f20;
    f32 temp_f21;
    f32 temp_f21_2;
    f32 var_f2;
    s32 temp_a1;
    s32 temp_s0;

    if (arg0->mField1708 != 0)
    {
        var_f2 = 2.0f * arg0->mField170C;
        if (1.0f < var_f2)
        {
            var_f2 = 2.0f - var_f2;
        }
        temp_f21 = (f32) ((UnkObj2612C0_data_0061ED4C *)data_0061ED4C)->mField20;
        temp_f20 = temp_f21 * 0.5f * var_f2;
        temp_f21_2 = temp_f21 - temp_f20;
        temp_s0 = (s32) (var_f2 * 127.0f);
        func_002D0960(1);
        func_002D19D0(((UnkObj2612C0_data_0061ED4C *)data_0061ED4C)->mField00, ((UnkObj2612C0_data_0061ED4C *)data_0061ED4C)->mField14, ((UnkObj2612C0_data_0061ED4C *)data_0061ED4C)->mField04, ((UnkObj2612C0_data_0061ED4C *)data_0061ED4C)->mField18, temp_s0 | 0x7F7F7F00);
        temp_a1 = ((UnkObj2612C0_data_0061ED4C *)data_0061ED4C)->mField14;
        func_002D19D0(((UnkObj2612C0_data_0061ED4C *)data_0061ED4C)->mField00, temp_a1, ((UnkObj2612C0_data_0061ED4C *)data_0061ED4C)->mField04, (s32) ((f32) temp_a1 + temp_f20), 0x7F000000);
        func_002D19D0(((UnkObj2612C0_data_0061ED4C *)data_0061ED4C)->mField00, (s32) ((f32) ((UnkObj2612C0_data_0061ED4C *)data_0061ED4C)->mField14 + temp_f21_2), ((UnkObj2612C0_data_0061ED4C *)data_0061ED4C)->mField04, ((UnkObj2612C0_data_0061ED4C *)data_0061ED4C)->mField18, 0x7F000000);
    }
    return;
}

extern f32 data_00661CFC;
extern s32 data_00810EF4;
s32 func_003071D8();

/* Synthesized from m2c (0x00263BD8) */
s32 func_00263BD8(void)
{
    s32 var_t3;

    var_t3 = 0;
    if (func_003071D8() >= 2)
    {
        var_t3 = (s32) (data_00661CFC * (f32) (((s32) data_00810EF4 / 2) + 6));
    }
    return var_t3;
}

extern u8 data_00628E9D;
s32 func_00263C48();

/* Synthesized from m2c (0x00263CC8) */
s32 func_00263CC8(void)
{
    s32 var_v0;

    if ((func_00263C48() != 0) || (var_v0 = 0, (data_00628E9D == 9)))
    {
        var_v0 = 1;
    }
    return var_v0;
}

/* Synthesized from m2c (0x00263BA0) */
s32 func_00263BA0(void)
{
    if (data_006627E8 == 6)
    {
        data_006627E8 = 0;
        return 1;
    }
    return 0;
}
