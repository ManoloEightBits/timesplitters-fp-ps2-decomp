#include "common/types.h"

// Functions of 0x00580000..0x00583FFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

s32 func_00583D10()
{
    return 1;
}

/* Synthesized from m2c (0x00580F70) */
typedef struct UnkObj580F70
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
} UnkObj580F70;
typedef struct UnkObj580F70_arg1
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
} UnkObj580F70_arg1;

void func_00580F70(UnkObj580F70 *arg0, UnkObj580F70_arg1 *arg1)
{
    arg0->mField00 = (f32) arg1->mField00;
    arg0->mField04 = (f32) arg1->mField04;
    arg0->mField08 = (f32) arg1->mField08;
}

void func_00580898(s32, s32, f32);
void func_005807F0(f32);
void func_00580940(s32, s32, f32);

/* Synthesized from m2c (0x005809E8) */
typedef struct UnkObj5809E8_arg2
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
} UnkObj5809E8_arg2;

void func_005809E8(s32 arg0, s32 arg1, UnkObj5809E8_arg2 *arg2)
{
    func_005807F0(arg2->mField08);
    func_00580940(arg0, arg0, arg2->mField04);
    func_00580898(arg0, arg0, arg2->mField00);
}

