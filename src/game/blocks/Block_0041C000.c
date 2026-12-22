#include "common/types.h"

// Functions of 0x0041C000..0x0041FFFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

s32 func_0041D828()
{
    return -1;
}

s32 func_0041D848()
{
    return 0;
}

/* Synthesized from m2c (0x0041E720) */
typedef struct UnkObj41E720
{
    char pad00[0x4];
    void *mField04; /* 0x04 */
    char pad08[0x20];
    s32 mField28; /* 0x28 */
} UnkObj41E720;
typedef struct UnkObj41E720_temp_t1
{
    char pad00[0x40];
    s32 mField40; /* 0x40 */
} UnkObj41E720_temp_t1;

void func_0041E720(UnkObj41E720 *arg0)
{
    void *temp_t1;

    temp_t1 = arg0->mField04;
    arg0->mField28 = (s32) (arg0->mField28 | 0x11);
    ((UnkObj41E720_temp_t1 *)temp_t1)->mField40 = (s32) (((UnkObj41E720_temp_t1 *)temp_t1)->mField40 | 1);
}

