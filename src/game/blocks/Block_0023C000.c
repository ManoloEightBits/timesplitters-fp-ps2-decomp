#include "common/types.h"

// Functions of 0x0023C000..0x0023FFFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

extern s32 data_006612CC;
extern s32 data_0076E880;

void func_0023C898()
{
}

void func_0023E788()
{
}

void func_0023E830()
{
}

s32 func_0023E850()
{
    return 0xF0;
}

s32 func_0023F178(s32 arg0)
{
    return data_006612CC + (arg0 * 0x98);
}

void func_0023F5E8()
{
    if (data_0076E880 == 0)
    {
        data_006612CC = 0;
    }
}

/* Synthesized from m2c (0x0023DED8) */
typedef struct UnkObj23DED8
{
    char pad00[0xC78];
    s32 mFieldC78; /* 0xC78 */
} UnkObj23DED8;

s32 func_0023DED8(UnkObj23DED8 *arg0)
{
    return ((s32) arg0->mFieldC78 >> 0x15) & 1;
}

/* Synthesized from m2c (0x0023DF70) */
typedef struct UnkObj23DF70
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
    char pad08[0x174];
    s32 mField17C; /* 0x17C */
    s32 mField180; /* 0x180 */
} UnkObj23DF70;

void func_0023DF70(UnkObj23DF70 *arg0)
{
    if ((arg0->mField04 & 0x200000) && (arg0->mField17C != 2))
    {
        arg0->mField17C = 2;
        arg0->mField180 = 0;
    }
}

/* Synthesized from m2c (0x0023E1F8) */
typedef struct UnkObj23E1F8
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
    char pad08[0x194];
    s32 mField19C; /* 0x19C */
} UnkObj23E1F8;

void func_0023E1F8(UnkObj23E1F8 *arg0)
{
    arg0->mField19C = 0;
    arg0->mField04 = (s32) (arg0->mField04 | 0x02000000);
}

