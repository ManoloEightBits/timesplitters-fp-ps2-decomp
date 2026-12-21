#include "common/types.h"

// Functions of 0x002A8000..0x002ABFFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

s32 func_001079D8(s32, s32); // 0x001079D8
void func_002AAB28();        // 0x002AAB28
extern s32 data_00814744;
extern s32 data_00814748;
extern s32 data_00814750;
extern s32 data_00814754;

void func_002AAAB0()
{
    data_00814748 = func_001079D8(0x2600, 1);
    data_00814744 = func_001079D8(0x10, 1);
    data_00814750 = func_001079D8(0x170, 1);
    data_00814754 = func_001079D8(0x170, 1);
    func_002AAB28();
}

/* Synthesized from m2c (0x002A83B0) */
typedef struct UnkObj2A83B0
{
    char pad00[0x7C];
    s32 mField7C; /* 0x7C */
} UnkObj2A83B0;

s32 func_002A83B0(UnkObj2A83B0 *arg0)
{
    return arg0->mField7C + 0x570;
}

