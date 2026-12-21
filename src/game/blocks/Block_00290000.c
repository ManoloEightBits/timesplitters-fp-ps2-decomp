#include "common/types.h"

// Functions of 0x00290000..0x00293FFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

extern s32 data_0066D5C0;
extern s32 data_0081456C;

s32 func_00291040()
{
    s32 temp_t1;
    s32 var_v0;

    temp_t1 = data_0066D5C0 - 1;
    if (data_0066D5C0 > 0)
    {
        data_0066D5C0 = temp_t1;
        var_v0 = data_0081456C + (temp_t1 * 0x38);
    }
    else
    {
        var_v0 = 0;
    }
    return var_v0;
}

/* Synthesized from m2c (0x002910C8) */
typedef struct UnkObj2910C8_arg1
{
    char pad00[0x34];
    void *mField34; /* 0x34 */
} UnkObj2910C8_arg1;

void func_002910C8(void **arg0, UnkObj2910C8_arg1 *arg1)
{
    arg1->mField34 = (void *) *arg0;
    *arg0 = arg1;
}

extern s32 data_0066D5C0;
extern s32 data_00814568;
extern s32 data_0081456C;
void func_00291090()
{
    data_0066D5C0 = 0x1F4;
    data_0081456C = data_00814568;
}
