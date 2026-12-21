#include "common/types.h"

// Functions of 0x00238000..0x0023BFFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

void func_00238140()
{
}

/* Synthesized from m2c (0x002385B0) */
typedef struct UnkObj2385B0
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
    char pad08[0xC4];
    s32 mFieldCC; /* 0xCC */
} UnkObj2385B0;

void func_002385B0(UnkObj2385B0 *arg0)
{
    s32 temp_t3;

    temp_t3 = arg0->mField04;
    if (temp_t3 & 0x2000)
    {
        arg0->mField04 = (s32) (temp_t3 | 0x4000);
        arg0->mFieldCC = 0;
    }
}

