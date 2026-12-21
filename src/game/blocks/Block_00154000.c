#include "common/types.h"

// Functions of 0x00154000..0x00157FFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

extern s32 data_0064326C;

void func_00154E48()
{
    data_0064326C = 1;
}

/* Synthesized from m2c (0x00154490) */
typedef struct UnkObj154490
{
    char pad00[0x58];
    f32 mField58; /* 0x58 */
    char pad5C[0xC];
    f32 mField68; /* 0x68 */
    f32 mField6C; /* 0x6C */
    char pad70[0x14];
    f32 mField84; /* 0x84 */
} UnkObj154490;

void func_00154490(UnkObj154490 *arg0, f32 fparg0)
{
    f32 temp_f2;

    arg0->mField84 = fparg0;
    temp_f2 = arg0->mField58 - (arg0->mField6C - arg0->mField68);
    if (fparg0 < 0.0f)
    {
        arg0->mField84 = 0.0f;
    }
    if (temp_f2 < arg0->mField84)
    {
        arg0->mField84 = temp_f2;
    }
}

