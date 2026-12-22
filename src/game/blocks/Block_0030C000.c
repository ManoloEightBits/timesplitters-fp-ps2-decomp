#include "common/types.h"
#include "game/player.h"

// Functions of 0x0030C000..0x0030FFFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

void func_0030C180();       // 0x0030C180

void func_0030C130()
{
    if (data_00653AB0->mField00 == 0)
    {
        func_0030C180();
    }
}
