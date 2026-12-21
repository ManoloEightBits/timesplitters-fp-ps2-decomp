#include "common/types.h"

// Functions of 0x00310000..0x00313FFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

extern s32 data_00688430;

void func_00310610()
{
    data_00688430 = 1;
}

extern void * data_008275F0;

/* Synthesized from m2c (0x00313258) */
typedef struct UnkObj313258_data_008275F0
{
    char pad00[0x20];
    s32 mField20; /* 0x20 */
} UnkObj313258_data_008275F0;

void func_00313258(void)
{
    if (((UnkObj313258_data_008275F0 *)data_008275F0)->mField20 == 1)
    {
        ((UnkObj313258_data_008275F0 *)data_008275F0)->mField20 = 2;
    }
}

