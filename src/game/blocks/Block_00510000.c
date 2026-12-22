#include "common/types.h"
#include "game/unk_006EC848.h"

// Functions of 0x00510000..0x00513FFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

void func_002D0BF8(s32, s32, s32, s32); // 0x002D0BF8
void func_0030D0F8();                   // 0x0030D0F8
void func_00511908();                   // 0x00511908
extern s32 data_00687670;
extern s32 data_006EC860;

void func_00511BE0()
{
    if (data_00687670 == 1)
    {
        func_00511908();
        func_0030D0F8();
    }
}

void func_00512768(s32 arg0)
{
    data_006EC860 = arg0;
}

s32 func_00512C38()
{
    return (s32)data_006EC848;
}

void func_00512C60()
{
    func_002D0BF8(0, 0, 0xFF, 0xFF);
}

/* Synthesized from m2c (0x00512240) */
typedef struct UnkObj512240
{
    char pad00[0x14];
    s32 mField14; /* 0x14 */
} UnkObj512240;

void func_00512240(UnkObj512240 *arg0, s32 arg1)
{
    arg0->mField14 = arg1;
}

/* Synthesized from m2c (0x00512260) */
typedef struct UnkObj512260
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    s32 mField08; /* 0x08 */
    s32 mField0C; /* 0x0C */
    s32 mField10; /* 0x10 */
    s32 mField14; /* 0x14 */
} UnkObj512260;

void func_00512260(UnkObj512260 *arg0, s32 arg1, s32 arg2, s32 arg3, f32 fparg0, f32 fparg1)
{
    arg0->mField08 = arg1;
    arg0->mField0C = arg2;
    arg0->mField10 = arg3;
    arg0->mField00 = fparg0;
    arg0->mField04 = fparg1;
    arg0->mField14 = data_006EC848->mField00->mField38;
}

/* Synthesized from m2c (0x00512C08) */

s32 func_00512C08(void)
{
    return data_006EC848->mField00->mField10;
}

/* Synthesized from m2c (0x00512990) */
typedef struct UnkObj512990_elem
{
    char pad00[0xB4];
    s32 mFieldB4; /* 0xB4 */
} UnkObj512990_elem;

s32 func_00512990(s32 arg0, s32 arg1)
{
    return data_006EC848->mField0C + (((UnkObj512990_elem *)(u8 *)((arg1 * 4) + arg0))->mFieldB4 * 0x4C);
}

