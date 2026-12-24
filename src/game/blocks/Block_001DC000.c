#include "common/types.h"

// Functions of 0x001DC000..0x001DFFFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

void func_001DF418()
{
}

extern s32 data_00628F80;
extern s32 data_007FD358;
s32 func_001DB100();
void decalNewDecal(s32, s32, s32, void *, s32, s32);
s32 netGetNumLocalPlayers();

/* Synthesized from m2c (0x001DF438) */
typedef struct UnkObj1DF438_arg2
{
    char pad00[0x34];
    s32 mField34; /* 0x34 */
} UnkObj1DF438_arg2;

void func_001DF438(s32 arg0, s32 arg1, UnkObj1DF438_arg2 *arg2, s32 arg3, s32 arg4)
{
    if ((arg2 != ((void *)0)) && (func_001DB100() != 0) && ((netGetNumLocalPlayers() < 3) || (data_007FD358 < (data_00628F80 - 6))))
    {
        data_007FD358 = data_00628F80;
        decalNewDecal(arg0, arg1, arg2->mField34, arg2, arg3, arg4);
    }
    return;
}

void func_001DAE08();

/* Synthesized from m2c (0x001DF5A0) */
typedef struct UnkObj1DF5A0_arg1
{
    char pad00[0x20];
    s32 mField20; /* 0x20 */
} UnkObj1DF5A0_arg1;

void func_001DF5A0(s32 arg0, UnkObj1DF5A0_arg1 *arg1)
{
    if ((arg1 != ((void *)0)) && (arg1->mField20 != 8))
    {
        func_001DAE08();
    }
    return;
}

extern s32 data_007FD364;
void func_0021D570(s32, s32, s32, s32, s32);

/* Synthesized from m2c (0x001DF500) */
void func_001DF500(s32 arg0, s32 arg1, s32 arg2, s32 arg3)
{
    if (data_007FD364 < (data_00628F80 - 3))
    {
        data_007FD364 = data_00628F80;
        func_0021D570(0, arg0, 0, arg2, arg3);
        if (arg1 != 0)
        {
            func_0021D570(0, arg1, 0, arg2, arg3);
        }
    }
    return;
}
