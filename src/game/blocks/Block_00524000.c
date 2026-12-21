#include "common/types.h"

// Functions of 0x00524000..0x00527FFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

void func_00107C90(s32);  // 0x00107C90
extern s32 data_006B3CD0;
extern s32 data_006EEC3C;
extern s32 data_006EEC44;
extern s32 data_00839258;

s32 func_00524040()
{
    return 1;
}

void func_00527A30()
{
    if (data_00839258 != 0)
    {
        func_00107C90(data_00839258);
        data_00839258 = 0;
    }
}

s32 func_00527AA8()
{
    s32 var_v0;

    var_v0 = 1;
    if ((data_006EEC3C == 0) && (data_006EEC44 < 0))
    {
        var_v0 = data_006B3CD0;
    }
    return var_v0;
}

