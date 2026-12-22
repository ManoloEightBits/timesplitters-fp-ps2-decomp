#include "common/types.h"

// Functions of 0x004E8000..0x004EBFFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

extern s32 data_00832C00;
extern s32 data_00832C28;
extern s32 data_00832C2C;

void func_004E8980(s32 arg0, s32 arg1)
{
    data_00832C2C = arg1;
    data_00832C28 = arg0;
}

s32 func_004EA738()
{
    return data_00832C00;
}

extern s32 data_00672E14;
extern s32 data_00672E18;
extern s32 data_00672E1C;
void func_002D0488(s32);
void func_002D1048(s32, s32, s32, s32, s32, s32, s32, s32, s32);
void func_004E8DB0(s32, s32, s32, s32, s32, s32, s32);

/* Synthesized from m2c (0x004E9920) */
void func_004E9920(void)
{
    func_004E8DB0(0, 0, 0x100, 0x100, 0x100, 0, 0x64641B3C);
    func_002D1048(0xF, data_00672E14, data_00672E18, data_00672E1C, 0x100, 0, 0x200, 0x100, 0);
    func_002D0488(1);
    return;
}

void func_00294828();

/* Synthesized from m2c (0x004EBB98) */
typedef struct UnkObj4EBB98
{
    char pad00[0x80];
    s32 mField80; /* 0x80 */
} UnkObj4EBB98;

void func_004EBB98(UnkObj4EBB98 *arg0)
{
    if (arg0->mField80 != 0)
    {
        func_00294828(arg0);
    }
}
