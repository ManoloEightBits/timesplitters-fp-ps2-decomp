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
