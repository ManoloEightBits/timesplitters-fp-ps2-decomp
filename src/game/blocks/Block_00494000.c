#include "common/types.h"

// Functions of 0x00494000..0x00497FFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

s32 func_00494E60(s32 arg0, s32 arg1)
{
    return arg0 + (arg1 * 0x10) + 0x124;
}

/* Synthesized from m2c (0x00494E90) */
typedef struct UnkObj494E90
{
    char pad00[0x8];
    s32 mField08; /* 0x08 */
} UnkObj494E90;

s32 func_00494E90(UnkObj494E90 *arg0)
{
    s32 var_v0;

    var_v0 = 0;
    if (arg0 != ((void *)0))
    {
        var_v0 = arg0->mField08 == 0;
    }
    return var_v0;
}

