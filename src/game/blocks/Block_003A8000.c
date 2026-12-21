#include "common/types.h"

// Functions of 0x003A8000..0x003ABFFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

s32 func_003AAF40(s32);   // 0x003AAF40
extern s32 data_006AB830;

s32 func_003AAEA8()
{
    s32 var_v0;

    var_v0 = 0;
    if (data_006AB830 != 0)
    {
        var_v0 = func_003AAF40(data_006AB830 + 0x64) != 0;
    }
    return var_v0;
}

extern f32 data_00669388;
f32 func_005CB300(f32);

/* Synthesized from m2c (0x003AB380) */
typedef struct UnkObj3AB380
{
    char pad00[0xC];
    f32 mField0C; /* 0x0C */
    char pad10[0x4];
    f32 mField14; /* 0x14 */
} UnkObj3AB380;

void func_003AB380(UnkObj3AB380 *arg0)
{
    f32 temp_f20;

    temp_f20 = arg0->mField0C + (data_00669388 * arg0->mField14);
    arg0->mField0C = (f32) (temp_f20 - func_005CB300(temp_f20));
}

