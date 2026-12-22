#include "common/types.h"

// Functions of 0x00120000..0x00123FFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

void func_00122828(s32);  // 0x00122828
void func_00122A20(s32);  // 0x00122A20
extern s32 data_0061ED4C;

void func_001226A0()
{
}

void func_001226C0(s32 arg0)
{
    data_0061ED4C = arg0;
}

void func_00122868()
{
    func_00122828(data_0061ED4C);
}

void func_001229F0()
{
    func_00122A20(data_0061ED4C);
}

/* Synthesized from m2c (0x00122CF8) */
typedef struct UnkObj122CF8
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
} UnkObj122CF8;
typedef struct UnkObj122CF8_arg1
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
} UnkObj122CF8_arg1;
typedef struct UnkObj122CF8_data_0061ED4C
{
    char pad00[0x8];
    s32 mField08; /* 0x08 */
    char pad0C[0x4];
    s32 mField10; /* 0x10 */
    char pad14[0x8];
    s32 mField1C; /* 0x1C */
    char pad20[0x4];
    s32 mField24; /* 0x24 */
} UnkObj122CF8_data_0061ED4C;

void func_00122CF8(UnkObj122CF8 *arg0, UnkObj122CF8_arg1 *arg1)
{
    arg0->mField00 = (f32) ((f32) ((UnkObj122CF8_data_0061ED4C *)data_0061ED4C)->mField08 + ((f32) ((UnkObj122CF8_data_0061ED4C *)data_0061ED4C)->mField10 * arg1->mField00));
    arg0->mField04 = (f32) ((f32) ((UnkObj122CF8_data_0061ED4C *)data_0061ED4C)->mField1C + ((f32) -((UnkObj122CF8_data_0061ED4C *)data_0061ED4C)->mField24 * arg1->mField04));
    arg0->mField08 = (f32) arg1->mField08;
}

void func_00122558();

/* Synthesized from m2c (0x00122670) */
void func_00122670(void)
{
    func_00122558();
    return;
}

void func_00122738(s32, s32, s32, s32, s32);

/* Synthesized from m2c (0x001226E8) */
void func_001226E8(s32 arg0, s32 arg1, s32 arg2, s32 arg3)
{
    func_00122738(data_0061ED4C, arg0, arg1, arg2, arg3);
    return;
}
