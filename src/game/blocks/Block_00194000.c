#include "common/types.h"

// Functions of 0x00194000..0x00197FFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

extern s32 data_0064A4D0;
extern s32 data_0064AEB4;
extern s32 data_0064AEB8;

void func_00196CE8()
{
}

// name: TS2 OPM53 SCUS-97176 symtab propRoomForMoreProps (prop/prop.c)
s32 propRoomForMoreProps(s32 arg0)
{
    return ((data_0064AEB4 - data_0064AEB8) + arg0 + 4) < data_0064A4D0;
}

void propSwipeTest();

/* Synthesized from m2c (0x00196CC0) */
void func_00196CC0(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5)
{
    propSwipeTest(arg0, arg1, arg2, arg3, arg4, arg5, 0);
}

void func_001A6BA0();

/* Synthesized from m2c (0x00195E70) */
typedef struct UnkObj195E70
{
    char pad00[0x20];
    s32 mField20; /* 0x20 */
    char pad24[0x58];
    void *mField7C; /* 0x7C */
} UnkObj195E70;
typedef struct UnkObj195E70_elem
{
    char pad00[0x10];
    s32 mField10; /* 0x10 */
} UnkObj195E70_elem;

s32 func_00195E70(UnkObj195E70 *arg0)
{
    if ((arg0->mField20 == 4) && (((UnkObj195E70_elem *)(u8 *)(arg0->mField7C))->mField10 == 3))
    {
        func_001A6BA0(arg0, 1);
        return 1;
    }
    return 0;
}
