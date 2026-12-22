#include "common/types.h"

// Functions of 0x001EC000..0x001EFFFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

void func_0021D570(s32, void *, s32, s32, s32); // 0x0021D570
extern s32 data_008004A8;

void func_001EC508(s32 arg0, s32 arg1, s32 arg2, s32 arg3)
{
    func_0021D570(0, &data_008004A8, 0, arg2, arg3);
}

u32 func_00277E40(void);

/* Synthesized from m2c (0x001EE388) */
s32 func_001EE388(f32 fparg0)
{
    f32 temp_f12;
    s32 temp_f0;
    u32 temp_s0;
    u32 var_v0;

    temp_f12 = (fparg0 * 3.0f) + 2.0f;
    temp_f0 = (s32) temp_f12;
    temp_s0 = 5 - temp_f0;
    var_v0 = 0;
    if (temp_s0 != 0)
    {
        var_v0 = func_00277E40() % temp_s0;
    }
    return temp_f0 + var_v0;
}
