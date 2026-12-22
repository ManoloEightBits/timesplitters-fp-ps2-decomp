#include "common/types.h"

// Functions of 0x001B0000..0x001B3FFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

s32 func_0034E128();      // 0x0034E128
extern s32 data_00687670;

s32 func_001B3DA8()
{
    if (data_00687670 == 6)
    {
        return func_0034E128();
    }
    return 0;
}

extern char data_0064F810;
f32 func_001B14F0();

/* Synthesized from m2c (0x001B2460) */
typedef struct UnkObj1B2460_elem
{
    char pad00[0x30];
    f32 mField30; /* 0x30 */
} UnkObj1B2460_elem;

f32 func_001B2460(s32 arg0)
{
    f32 var_f0;

    var_f0 = 0.0f;
    if (arg0 != -1)
    {
        var_f0 = ((UnkObj1B2460_elem *)(u8 *)(((arg0 * 0x3C) + &data_0064F810)))->mField30 * func_001B14F0();
    }
    return var_f0;
}
