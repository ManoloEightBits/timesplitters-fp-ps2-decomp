#include "common/types.h"

// Functions of 0x001CC000..0x001CFFFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

extern s32 data_00653AB0;

void func_001CCF30()
{
}

void func_001CEA38()
{
    data_00653AB0 = 0;
}

/* Synthesized from m2c (0x001CEA60) */
typedef struct UnkObj1CEA60
{
    char pad00[0x118];
    s32 mField118; /* 0x118 */
} UnkObj1CEA60;

s32 func_001CEA60(UnkObj1CEA60 *arg0)
{
    s32 temp_t2;
    s32 var_v0;

    temp_t2 = arg0->mField118;
    var_v0 = 0;
    if ((temp_t2 == 0x10) || (temp_t2 == 0x40000))
    {
        var_v0 = 1;
    }
    return var_v0;
}

void func_0031A0E8(s32, void *);

/* Synthesized from m2c (0x001CCEF8) */
typedef struct UnkObj1CCEF8_data_00653AB0
{
    char pad00[0x8];
    void *mField08; /* 0x08 */
} UnkObj1CCEF8_data_00653AB0;
typedef struct UnkObj1CCEF8_elem
{
    char pad00[0x26C];
    s32 mField26C; /* 0x26C */
} UnkObj1CCEF8_elem;

void func_001CCEF8(void)
{
    func_0031A0E8(((UnkObj1CCEF8_elem *)(u8 *)(((UnkObj1CCEF8_data_00653AB0 *)data_00653AB0)->mField08))->mField26C, data_00653AB0);
}

