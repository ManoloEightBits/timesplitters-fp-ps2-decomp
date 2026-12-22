#include "common/types.h"

// Functions of 0x004EC000..0x004EFFFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

void func_004EF288(s32, s32);                 // 0x004EF288
s32 func_004EFA18(s32);                       // 0x004EFA18
void func_004EFC38();                         // 0x004EFC38
extern s32 data_0060CD0C;

s32 func_004EDCE0()
{
    return (data_0060CD0C < 0) ? 0 : data_0060CD0C;
}

void func_004EF218(s32 arg0, s32 arg1)
{
    if (func_004EFA18(arg1) == 0)
    {
        func_004EF288(arg0, arg1);
    }
}

void func_004EF6A0(s32 *arg0, s32 arg1)
{
    *arg0 = arg1;
}

void func_004EFCB8()
{
    func_004EFC38();
}

void func_004EDF18(s16);

/* Synthesized from m2c (0x004EDEF0) */
typedef struct UnkObj4EDEF0
{
    char pad00[0x48];
    s16 mField48; /* 0x48 */
} UnkObj4EDEF0;

void func_004EDEF0(UnkObj4EDEF0 *arg0)
{
    func_004EDF18(arg0->mField48);
}

extern char data_006D91A8;
void func_005DA1B8(s32, s32);

/* Synthesized from m2c (0x004EDDB8) */
typedef struct UnkObj4EDDB8_elem
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj4EDDB8_elem;

void func_004EDDB8(s32 arg0)
{
    func_005DA1B8(arg0, ((UnkObj4EDDB8_elem *)(u8 *)(((func_004EDCE0() * 8) + &data_006D91A8)))->mField04);
}
