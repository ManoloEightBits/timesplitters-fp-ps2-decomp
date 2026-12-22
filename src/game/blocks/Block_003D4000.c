#include "common/types.h"

// Functions of 0x003D4000..0x003D7FFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

s32 func_001079D8(s32, s32); // 0x001079D8
void func_003D44B8(s32);     // 0x003D44B8
extern s32 data_00628F8C;
extern s32 data_00669380;
extern s32 data_0066B964;
extern s32 data_0066B968;
extern s32 data_00687674;
extern s32 data_0082BAF8;
extern s8 data_00628E52;
extern u8 data_00628E9D;

void func_003D4388()
{
    s32 temp_t2;

    if ((data_00628F8C == 7) && (data_00669380 > 0))
    {
        func_003D44B8(1);
        func_003D44B8(2);
        temp_t2 = data_0082BAF8 + 1;
        data_0082BAF8 = ((temp_t2 ^ data_00687674) == 0) ? 0 : temp_t2;
    }
}

void func_003D4450()
{
    data_0066B964 = func_001079D8(0x100, 1);
    data_0066B968 = func_001079D8(((data_00628E52 * 0xC) + 0xF) & ~0xF, 1);
}

s32 func_003D4578()
{
    return 0;
}

s32 func_003D6598(s32 arg0)
{
    s32 var_v0;

    var_v0 = 0;
    if (data_00628E9D == 2)
    {
        var_v0 = data_0066B968 + ((arg0 - data_00687674) * 0xC);
    }
    return var_v0;
}

void func_003D6628()
{
}

/* Synthesized from m2c (0x003D4F60) */
typedef struct UnkObj3D4F60_arg1
{
    char pad00[0x684];
    s32 mField684; /* 0x684 */
} UnkObj3D4F60_arg1;

s32 func_003D4F60(s32 arg0, UnkObj3D4F60_arg1 *arg1)
{
    return arg1->mField684;
}

/* Synthesized from m2c (0x003D4DD0) */
typedef struct UnkObj3D4DD0
{
    char pad00[0x8];
    s32 mField08; /* 0x08 */
} UnkObj3D4DD0;

s32 func_003D4DD0(UnkObj3D4DD0 *arg0)
{
    s32 var_v0;

    var_v0 = 1;
    if (data_00628E9D == 2)
    {
        var_v0 = *(s32 *)func_003D6598(arg0->mField08) != 0;
    }
    return var_v0;
}

extern char data_0066BBC0;

/* Synthesized from m2c (0x003D4160) */
typedef struct UnkObj3D4160_elem
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj3D4160_elem;

s32 func_003D4160(s32 arg0)
{
    return ((UnkObj3D4160_elem *)(u8 *)(((arg0 * 8) + &data_0066BBC0)))->mField04;
}
