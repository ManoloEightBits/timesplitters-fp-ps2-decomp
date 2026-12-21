#include "common/types.h"

// Functions of 0x00508000..0x0050BFFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

void func_002CDE70(s32, s32, void *); // 0x002CDE70
extern s32 data_006EC5E0;
extern u16 data_006EC198;

s32 func_0050A350(f32 fparg0, f32 fparg1)
{
    s32 var_v0;

    var_v0 = 1;
    if (!(fparg0 < 0.0f))
    {
        var_v0 = 0;
        if (!(fparg1 < 0.0f))
        {
            var_v0 = 3;
            if (!((f32) data_006EC198 <= fparg0))
            {
                var_v0 = 2;
            }
        }
    }
    return var_v0;
}

void func_0050AED0()
{
}

void func_0050B460()
{
    func_002CDE70(0x80, 0x80, &data_006EC5E0);
}
