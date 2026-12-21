#include "common/types.h"

// Functions of 0x0019C000..0x0019FFFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

void func_0019EA60();     // 0x0019EA60
extern s32 data_0064BE00;
extern s32 data_007F71A0;

void func_0019D080()
{
    data_0064BE00 -= 1;
}

void func_0019EA90()
{
    if (data_007F71A0 >= 0x14)
    {
        func_0019EA60();
    }
}

/* Synthesized from m2c (0x0019FAC8) */
typedef struct UnkObj19FAC8
{
    char pad00[0x1C0];
    f32 mField1C0; /* 0x1C0 */
    f32 mField1C4; /* 0x1C4 */
    f32 mField1C8; /* 0x1C8 */
} UnkObj19FAC8;

f32 func_0019FAC8(UnkObj19FAC8 *arg0)
{
    return 2.0f * (2.0f * (2.0f * (arg0->mField1C0 * arg0->mField1C4 * arg0->mField1C8)));
}

