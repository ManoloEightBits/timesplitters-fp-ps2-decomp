#include "common/types.h"

// Functions of 0x001E0000..0x001E3FFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

s32 func_001E3398();      // 0x001E3398
extern s32 data_007FD314;
extern s32 data_007FD320;
extern s32 data_007FD330;

s32 func_001E3398()
{
    return data_007FD320;
}

s32 func_001E33C0()
{
    return data_007FD330;
}

s32 func_001E33E8()
{
    return 0x1E;
}

s32 func_001E3408(s32 arg0)
{
    return data_007FD314 + ((func_001E3398() + arg0) * 0x230);
}
