#include "common/types.h"

// Functions of 0x003FC000..0x003FFFFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

void func_003FE9A0(s32);  // 0x003FE9A0
extern s32 data_006B0BAC;

void func_003FEA28()
{
    func_003FE9A0(data_006B0BAC + 0x4F4);
    func_003FE9A0(data_006B0BAC + 0x494);
}

void func_003FF8E8(void *, s32, s32, s32);
s32 func_003FF138(void *);

/* Synthesized from m2c (0x003FFEB8) */
typedef struct UnkObj3FFEB8_data_006B0BAC
{
    char pad00[0x58C];
    s32 mField58C; /* 0x58C */
} UnkObj3FFEB8_data_006B0BAC;

void func_003FFEB8(s32 arg0)
{
    s32 temp_t2;
    void *temp_s0;

    temp_t2 = ((UnkObj3FFEB8_data_006B0BAC *)data_006B0BAC)->mField58C;
    if (((u32) (temp_t2 - 0x11) >= 2U) && (temp_t2 != 0x14))
    {
        func_003FF8E8(data_006B0BAC + 0x110, arg0, 4, func_003FF138(data_006B0BAC + 0x110));
        temp_s0 = data_006B0BAC + 0x23C;
        func_003FF8E8(temp_s0, arg0, 8, func_003FF138(temp_s0));
    }
}

