#include "common/types.h"

// Functions of 0x00270000..0x00273FFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

s32 func_00273DD8(s32 arg0)
{
    return ((arg0 >> 4) * 0xA) + (arg0 & 0xF);
}

/* Synthesized from m2c (0x00270D90) */
typedef struct UnkObj270D90
{
    s32 mField00; /* 0x00 */
    char pad04[0x14];
    s32 mField18; /* 0x18 */
} UnkObj270D90;

void func_00270D90(UnkObj270D90 *arg0)
{
    arg0->mField18 = 0;
    arg0->mField00 = -1;
}

/* Synthesized from m2c (0x00270E58) */
typedef struct UnkObj270E58
{
    char pad00[0xC];
    s32 mField0C; /* 0x0C */
    char pad10[0x8];
    s32 mField18; /* 0x18 */
} UnkObj270E58;

void func_00270E58(UnkObj270E58 *arg0, s32 arg1)
{
    arg0->mField0C = arg1;
    arg0->mField18 = -1;
}

extern char data_00668AB0;

/* Synthesized from m2c (0x00272D40) */
typedef struct UnkObj272D40_temp_a0
{
    char pad00[0xF4];
    s32 mFieldF4; /* 0xF4 */
    s32 mFieldF8; /* 0xF8 */
} UnkObj272D40_temp_a0;

void func_00272D40(s32 arg0)
{
    void *temp_a0;

    if (arg0 >= 0)
    {
        temp_a0 = (arg0 * 0x114) + &data_00668AB0;
        if (((UnkObj272D40_temp_a0 *)temp_a0)->mFieldF4 != 0)
        {
            ((UnkObj272D40_temp_a0 *)temp_a0)->mFieldF8 = 3;
        }
    }
}

