#include "common/types.h"

// Functions of 0x003F8000..0x003FBFFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

s32 func_001079D8(s32, s32); // 0x001079D8
void func_003F9FA8();        // 0x003F9FA8
extern s32 data_006B0A3C;

void func_003FA028()
{
    data_006B0A3C = func_001079D8(0x4C, 1);
    func_003F9FA8();
}

extern u8 data_00628E9D;
extern void * data_00653A50;
extern s32 data_00687674;
void func_0040E550(s32, f32);
void func_002D0960(s32);
s32 func_003960C0(s32);

/* Synthesized from m2c (0x003FA060) */
typedef struct UnkObj3FA060_data_00653A50
{
    char pad00[0x208];
    s32 mField208; /* 0x208 */
} UnkObj3FA060_data_00653A50;
typedef struct UnkObj3FA060_data_006B0A3C
{
    char pad00[0x48];
    s32 mField48; /* 0x48 */
} UnkObj3FA060_data_006B0A3C;

void func_003FA060(void)
{
    if ((func_003960C0(0x4D454348) != 0) && (data_006B0A3C != ((void *)0)) && (((UnkObj3FA060_data_006B0A3C *)data_006B0A3C)->mField48 == 1) && ((data_00628E9D != 0xA) || (data_00687674 < 2)))
    {
        func_002D0960(1);
        func_0040E550(((UnkObj3FA060_data_00653A50 *)data_00653A50)->mField208, 2.5f);
    }
}

