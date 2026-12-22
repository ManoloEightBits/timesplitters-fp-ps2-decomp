#include "common/types.h"

// Functions of 0x004C4000..0x004C7FFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

void func_004C4F08()
{
}

void func_0018BFE0(u16);
struct UnkObj4C6190;
s32 func_004C6190(struct UnkObj4C6190 *);
s32 func_004C5F78(s32);
s32 func_00487770();
s32 func_004C5EA0(s32, s32);

/* Synthesized from m2c (0x004C4EE0) */
typedef struct UnkObj4C4EE0
{
    char pad00[0x96];
    u16 mField96; /* 0x96 */
} UnkObj4C4EE0;

void func_004C4EE0(UnkObj4C4EE0 *arg0)
{
    func_0018BFE0(arg0->mField96);
}

/* Synthesized from m2c (0x004C6130) */
typedef struct UnkObj4C6130
{
    char pad00[0x10];
    s32 mField10; /* 0x10 */
} UnkObj4C6130;

s32 func_004C6130(UnkObj4C6130 *arg0)
{
    if (func_004C5F78(arg0->mField10) == 0)
    {
        return func_004C6190((struct UnkObj4C6190 *)arg0);
    }
    return 1;
}

/* Synthesized from m2c (0x004C6190) */
typedef struct UnkObj4C6190
{
    char pad00[0x10];
    s32 mField10; /* 0x10 */
} UnkObj4C6190;

s32 func_004C6190(UnkObj4C6190 *arg0)
{
    s32 var_v0;

    var_v0 = 0;
    if (arg0 != ((void *)0))
    {
        var_v0 = func_004C5EA0(arg0->mField10, func_00487770()) == 0;
    }
    return var_v0;
}

/* Synthesized from m2c (0x004C6460) */
typedef struct UnkObj4C6460
{
    s16 mField00; /* 0x00 */
    s16 mField02; /* 0x02 */
    s16 mField04; /* 0x04 */
} UnkObj4C6460;

void func_004C6460(UnkObj4C6460 *arg0)
{
    arg0->mField00 = -0x7FF8;
    arg0->mField02 = -0x7FF8;
    arg0->mField04 = -0x7FF8;
}

/* Synthesized from m2c (0x004C5F40) */
s32 func_004C5F40(s32 arg0)
{
    s32 temp_a0;
    s32 var_v0;

    temp_a0 = arg0 & 0x09000000;
    var_v0 = 5;
    if (temp_a0 != 0x09000000)
    {
        var_v0 = (!(temp_a0 == 0)) ? 4 : 1;
    }
    return var_v0;
}
