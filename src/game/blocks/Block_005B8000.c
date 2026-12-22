#include "common/types.h"

// Functions of 0x005B8000..0x005BBFFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

s32 func_005B99A0()
{
    return 0;
}

void func_005BDD28(s32);

/* Synthesized from m2c (0x005B8818) */
typedef struct UnkObj5B8818
{
    char pad00[0x1C];
    s32 mField1C; /* 0x1C */
} UnkObj5B8818;

s32 func_005B8818(UnkObj5B8818 *arg0)
{
    func_005BDD28(arg0->mField1C);
    return 0x1967;
}

void func_005B9958();

/* Synthesized from m2c (0x005B97F8) */
s32 func_005B97F8(void)
{
    func_005B9958();
    return 0;
}

void func_005B6D00();

/* Synthesized from m2c (0x005B8358) */
void func_005B8358(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5)
{
    func_005B6D00(arg0, arg1, arg2, arg3, arg4, arg5, 0, 0, 0);
}
