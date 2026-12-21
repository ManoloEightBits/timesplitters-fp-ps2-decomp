#include "common/types.h"

// Functions of 0x001E4000..0x001E7FFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

void func_001E6088()
{
}

/* Synthesized from m2c (0x001E5ED8) */
typedef struct UnkObj1E5ED8
{
    char pad00[0x1B0];
    s32 mField1B0; /* 0x1B0 */
} UnkObj1E5ED8;

void func_001E5ED8(UnkObj1E5ED8 *arg0)
{
    arg0->mField1B0 = 0;
}

/* Synthesized from m2c (0x001E6758) */
typedef struct UnkObj1E6758
{
    char pad00[0xA0];
    f32 mFieldA0; /* 0xA0 */
} UnkObj1E6758;

void func_001E6758(UnkObj1E6758 *arg0, f32 fparg0)
{
    if (arg0 != ((void *)0))
    {
        arg0->mFieldA0 = fparg0;
    }
}

