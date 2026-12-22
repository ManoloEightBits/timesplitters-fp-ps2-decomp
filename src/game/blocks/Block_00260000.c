#include "common/types.h"

// Functions of 0x00260000..0x00263FFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

extern s32 data_006627D8;
extern s32 data_006627E4;
extern s32 data_006627E8;
extern s32 data_006627EC;
extern s8 data_006627D4;

void func_00261408()
{
}

void func_002614F8()
{
    data_006627D4 = 0;
}

void func_00262D18()
{
    data_006627D8 = 0;
    data_006627E4 = 0;
    data_006627E8 = 0;
    data_006627EC = 0;
}

extern f32 data_00669388;
extern s32 data_0066EBA8;

/* Synthesized from m2c (0x00261240) */
typedef struct UnkObj261240
{
    char pad00[0x1708];
    s32 mField1708; /* 0x1708 */
    f32 mField170C; /* 0x170C */
} UnkObj261240;

void func_00261240(UnkObj261240 *arg0)
{
    f32 temp_f2;

    if (arg0->mField1708 != 0)
    {
        temp_f2 = arg0->mField170C + (data_00669388 * 4.8f * (1.0f / (f32) data_0066EBA8));
        arg0->mField170C = temp_f2;
        if (1.0f <= temp_f2)
        {
            arg0->mField1708 = 0;
            arg0->mField170C = 0.0f;
        }
    }
}
