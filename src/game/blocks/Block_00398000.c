#include "common/types.h"

// Functions of 0x00398000..0x0039BFFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

extern s32 data_0082B030;

s32 func_0039BC90()
{
    return data_0082B030 == 0;
}

extern s32 data_0064DCC8;
void func_001A89C8(void *);
void func_001A8A28(s32);
void func_002887B8();

/* Synthesized from m2c (0x0039A960) */
typedef struct UnkObj39A960
{
    char pad00[0x7C];
    void *mField7C; /* 0x7C */
} UnkObj39A960;
typedef struct UnkObj39A960_temp_s0
{
    char pad00[0x6C];
    s32 mField6C; /* 0x6C */
} UnkObj39A960_temp_s0;

void func_0039A960(UnkObj39A960 *arg0)
{
    void *temp_s0;

    temp_s0 = arg0->mField7C;
    func_002887B8();
    func_001A8A28(((UnkObj39A960_temp_s0 *)temp_s0)->mField6C);
    func_001A89C8(temp_s0);
    data_0064DCC8 -= 1;
}

