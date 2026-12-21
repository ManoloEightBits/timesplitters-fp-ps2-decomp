#include "common/types.h"

// Functions of 0x004AC000..0x004AFFFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

void func_00107C90(s32);  // 0x00107C90
void func_004AD870();     // 0x004AD870
extern s32 data_006C5B84;
extern s32 data_006C5B88;

s32 func_004ACA08()
{
    func_00107C90(data_006C5B88);
    return data_006C5B88;
}

void func_004ACAD0(s32 arg0, s32 arg1)
{
    data_006C5B84 = (data_006C5B84 == 0) ? arg1 : data_006C5B84;
}

void func_004AD9B0()
{
    func_004AD870();
}

/* Synthesized from m2c (0x004AC0F8) */
typedef struct UnkObj4AC0F8
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
    s32 mField08; /* 0x08 */
} UnkObj4AC0F8;

s32 func_004AC0F8(UnkObj4AC0F8 *arg0)
{
    s32 var_v0;

    var_v0 = 0;
    if (arg0->mField04 == 8)
    {
        var_v0 = arg0->mField08 == 0x13;
    }
    return var_v0;
}

extern void * data_006C3E60;

/* Synthesized from m2c (0x004AC130) */
typedef struct UnkObj4AC130_data_006C3E60
{
    char pad00[0x284];
    s32 mField284; /* 0x284 */
} UnkObj4AC130_data_006C3E60;

void func_004AC130(void)
{
    ((UnkObj4AC130_data_006C3E60 *)data_006C3E60)->mField284 = -1;
}

