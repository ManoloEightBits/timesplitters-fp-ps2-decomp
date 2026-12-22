#include "common/types.h"

// Functions of 0x004F8000..0x004FBFFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

extern s32 data_006E6494;
extern s32 data_006E64A4;

void func_004F8830()
{
    data_006E64A4 = 1;
}

void func_004F8A28()
{
}

void func_004F8A48()
{
}

void func_004F8A68()
{
}

void func_004F8A88()
{
}

s32 func_004F8AA8()
{
    return data_006E6494;
}

extern s32 data_00836484;
s32 func_004FAB18(s32);
s32 func_004F5550();

/* Synthesized from m2c (0x004FABE0) */
typedef struct UnkObj4FABE0
{
    char pad00[0x14];
    s32 mField14; /* 0x14 */
} UnkObj4FABE0;

s32 func_004FABE0(UnkObj4FABE0 *arg0)
{
    if ((func_004F5550() != 0) && (data_00836484 == 0))
    {
        return func_004FAB18(arg0->mField14);
    }
    return 1;
}

/* Synthesized from m2c (0x004F96F0) */
typedef struct UnkObj4F96F0
{
    char pad00[0x94];
    u16 mField94; /* 0x94 */
} UnkObj4F96F0;

s32 func_004F96F0(UnkObj4F96F0 *arg0)
{
    s32 var_v0;

    var_v0 = 1;
    if (arg0 != ((void *)0))
    {
        {
            s32 value = ((u32) (arg0->mField94 - 0x14) < 3U);

            var_v0 = value == 0;
        }
    }
    return var_v0;
}
