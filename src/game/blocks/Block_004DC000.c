#include "common/types.h"

// Functions of 0x004DC000..0x004DFFFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

extern s32 data_00831B68;
extern s32 data_00831B80;
extern s32 data_00831B84;

void func_004DF830(s32 arg0)
{
    data_00831B80 = arg0;
}

void func_004DF858()
{
    data_00831B80 = 0;
}

void func_004DF880()
{
    data_00831B68 = 0;
    data_00831B84 = 0;
}

s32 func_004DFB90()
{
    return data_00831B80 != 0;
}

extern s32 data_00831B60;
void func_00111CB0(s32);

/* Synthesized from m2c (0x004DCCD8) */
typedef struct UnkObj4DCCD8
{
    s32 mField00; /* 0x00 */
    char pad04[0x254];
    s32 mField258; /* 0x258 */
} UnkObj4DCCD8;

void func_004DCCD8(UnkObj4DCCD8 *arg0)
{
    s32 temp_t1;

    temp_t1 = arg0->mField258;
    data_00831B60 -= 1;
    arg0->mField00 = -1;
    if (temp_t1 >= 0)
    {
        func_00111CB0(temp_t1);
        arg0->mField258 = -1;
    }
}
