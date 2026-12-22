#include "common/types.h"

// Functions of 0x001F4000..0x001F7FFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

void func_002047C8(); // 0x002047C8

void func_001F49F8()
{
}

void func_001F4A18()
{
}

void func_001F4A38()
{
}

void func_001F59D0()
{
    func_002047C8();
}

/* Synthesized from m2c (0x001F69F8) */
typedef struct UnkObj1F69F8
{
    char pad00[0x20C];
    s32 mField20C; /* 0x20C */
} UnkObj1F69F8;

void func_001F69F8(UnkObj1F69F8 *arg0)
{
    if (arg0 != ((void *)0))
    {
        arg0->mField20C = 0;
    }
}

void func_001F59A0();
void func_00288A18();

/* Synthesized from m2c (0x001F5960) */
typedef struct UnkObj1F5960
{
    char pad00[0x158];
    void *mField158; /* 0x158 */
} UnkObj1F5960;

void func_001F5960(UnkObj1F5960 *arg0)
{
    func_00288A18();
    arg0->mField158 = func_001F59A0;
}
