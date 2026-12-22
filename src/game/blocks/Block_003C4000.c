#include "common/types.h"

// Functions of 0x003C4000..0x003C7FFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

void func_003C5728()
{
}

/* Synthesized from m2c (0x003C7B28) */
typedef struct UnkObj3C7B28
{
    char pad00[0x7C];
    void *mField7C; /* 0x7C */
} UnkObj3C7B28;
typedef struct UnkObj3C7B28_temp_t1
{
    char pad00[0x20];
    s32 mField20; /* 0x20 */
    char pad24[0x9B8];
    s32 mField9DC; /* 0x9DC */
} UnkObj3C7B28_temp_t1;

void func_003C7B28(UnkObj3C7B28 *arg0)
{
    void *temp_t1;

    temp_t1 = arg0->mField7C;
    if (((UnkObj3C7B28_temp_t1 *)temp_t1)->mField20 == 3)
    {
        ((UnkObj3C7B28_temp_t1 *)temp_t1)->mField9DC = 1;
    }
}

