#include "common/types.h"

// Functions of 0x001F8000..0x001FBFFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

s32 func_001079D8(s32, s32);                                               // 0x001079D8
void func_001F8C70();                                                      // 0x001F8C70
void func_002D9A38(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32); // 0x002D9A38
extern char data_00802560;
extern s32 data_00658AE0;
extern s32 data_00658AE4;
extern s32 data_0066EBA4;
extern s32 data_008016B0;
extern s32 data_008016B4;

void func_001F8C08()
{
}

void func_001F8C28()
{
    data_008016B4 = 0xC8;
    data_008016B0 = func_001079D8(0x5780, 1);
    func_001F8C70();
}

void func_001F8E58()
{
}

void func_001FAB10()
{
    data_00658AE0 = 0x40;
    if (data_0066EBA4 != 0)
    {
        data_00658AE4 = 0x40;
    }
    else
    {
        data_00658AE4 = 0x38;
    }
}

void *func_001FAB58(s32 arg0)
{
    return (arg0 * 0x1D8) + &data_00802560;
}

void func_001FB2F0()
{
}

void func_001FB678()
{
}

void func_001FB698(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4)
{
    func_002D9A38(0, 1, -6, -2, arg0, arg1, arg2, arg3, arg4, 0, -1);
}

extern void * data_00653A50;

/* Synthesized from m2c (0x001FAB90) */
typedef struct UnkObj1FAB90_data_00653A50
{
    char pad00[0x214];
    s32 mField214; /* 0x214 */
} UnkObj1FAB90_data_00653A50;

void *func_001FAB90(void)
{
    return (((UnkObj1FAB90_data_00653A50 *)data_00653A50)->mField214 * 0x1D8) + &data_00802560;
}

