#include "common/types.h"

// Functions of 0x004A0000..0x004A3FFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

s32 func_00159008(s32, void *); // 0x00159008
void func_004806C8(s32);        // 0x004806C8
void func_004BACB8();           // 0x004BACB8
void func_004BADD8();           // 0x004BADD8
extern s32 data_006C3E58;
extern s32 data_006C5860;
extern s32 data_006C6540;

s32 func_004A1FA0()
{
    return 0x38;
}

void func_004A20C8()
{
    func_00159008(data_006C3E58, &data_006C6540);
}

void func_004A2100(s32 arg0)
{
    func_004BACB8();
    func_004BADD8();
    func_004806C8(arg0);
}

void func_004A2198(s32 arg0)
{
    data_006C5860 = arg0;
}

s32 func_004A21C0()
{
    return data_006C5860;
}
