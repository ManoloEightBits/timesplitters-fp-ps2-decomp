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

