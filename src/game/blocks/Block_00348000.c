#include "common/types.h"

// Functions of 0x00348000..0x0034BFFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

s32 func_001079D8(s32, s32); // 0x001079D8
void func_00111F70(s32);     // 0x00111F70
extern s32 data_0082869C;

void func_0034BBB8()
{
    data_0082869C = func_001079D8(0x10, 1);
    func_00111F70(0x1E);
    func_00111F70(0x1F);
}

void func_0034BDF8()
{
}

/* Synthesized from m2c (0x0034BE18) */
typedef struct UnkObj34BE18
{
    char pad00[0x34];
    s32 mField34; /* 0x34 */
} UnkObj34BE18;

s32 func_0034BE18(UnkObj34BE18 *arg0)
{
    return arg0->mField34 != 0x29;
}

/* Synthesized from m2c (0x0034BE40) */
typedef struct UnkObj34BE40
{
    char pad00[0x34];
    s32 mField34; /* 0x34 */
} UnkObj34BE40;

s32 func_0034BE40(UnkObj34BE40 *arg0)
{
    return arg0->mField34 != 0x29;
}

extern s32 data_00669380;
extern s32 data_0066EBA8;

/* Synthesized from m2c (0x003488F0) */
typedef struct UnkObj3488F0
{
    char pad00[0x1A4];
    f32 mField1A4; /* 0x1A4 */
} UnkObj3488F0;

void func_003488F0(UnkObj3488F0 *arg0)
{
    f32 temp_f0;

    temp_f0 = arg0->mField1A4 + ((1.0f / (f32) data_0066EBA8) * (f32) data_00669380);
    arg0->mField1A4 = temp_f0;
    if (1.0f < temp_f0)
    {
        arg0->mField1A4 = (f32) 1.0f;
    }
}

