#include "common/types.h"

// Functions of 0x005AC000..0x005AFFFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

s32 func_00598768(s32, void *, s32); // 0x00598768
void func_005AF0F8(s32, s32);        // 0x005AF0F8
void func_005FAFB0(s32, s32);        // 0x005FAFB0
extern s32 data_00774978;

s32 func_005AD140()
{
    return 0;
}

void func_005AD9D0()
{
}

void func_005AE1F8()
{
}

void func_005AE370()
{
}

void func_005AEF30(s32 arg0, s32 arg1)
{
    func_005FAFB0(arg1, 0xC0000000);
}

void func_005AF0B8(s32 arg0, s32 arg1)
{
    func_005AF0F8(arg0, func_00598768(arg1, &data_00774978, 0));
}

extern s32 data_007749E0;
void func_0059A798(s32, void *, s32);

/* Synthesized from m2c (0x005AF090) */
typedef struct UnkObj5AF090
{
    char pad00[0x10];
    s32 mField10; /* 0x10 */
} UnkObj5AF090;

void func_005AF090(UnkObj5AF090 *arg0, s32 arg1)
{
    func_0059A798(arg1, &data_007749E0, arg0->mField10);
}

