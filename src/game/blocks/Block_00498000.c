#include "common/types.h"

// Functions of 0x00498000..0x0049BFFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

void func_00159190();         // 0x00159190
void func_0047DBD0(s32);      // 0x0047DBD0
void func_004858F0();         // 0x004858F0
void func_00489E80(s32, s32); // 0x00489E80
void func_00490590();         // 0x00490590
void func_00499B40(s32);      // 0x00499B40
void func_0049A9A0();         // 0x0049A9A0
void func_004CB658(s32);      // 0x004CB658
extern char data_006C4740;
extern s32 data_006C3E74;
extern s32 data_006C3EA4;
extern s32 data_006C3EAC;
extern s32 data_006C4C60;
extern s32 data_0082F398;
extern s32 data_0082F3D8;
extern s32 data_0082F3DC;

s32 func_004995C8(s32 arg0)
{
    return (u32) (arg0 - 1) < 5U;
}

void func_004995F0()
{
}

void *func_00499610(s32 arg0)
{
    return (arg0 * 0x58) + &data_006C4740;
}

s32 func_00499978()
{
    return 0xB;
}

s32 func_004999C8()
{
    return data_006C3E74;
}

void func_004999F0(s32 arg0)
{
    data_006C3E74 = arg0;
}

s32 func_00499A18()
{
    return 0xF;
}

void *func_00499A38()
{
    return &data_0082F398;
}

s32 func_00499C38(s32 arg0)
{
    return arg0 == 2;
}

s32 func_00499C60(s32 arg0)
{
    return arg0 == 3;
}

void func_00499C88(s32 arg0)
{
    func_0047DBD0(1);
    func_00489E80(data_006C3EAC, 5);
    func_00490590();
    func_004CB658(1);
    func_00499B40(arg0);
    func_004858F0();
    data_006C3EA4 = 0;
}

void *func_0049A498()
{
    return &data_006C4C60;
}

void func_0049A598()
{
    data_0082F3D8 = data_0082F3DC;
}

void func_0049AAF0()
{
    func_0049A9A0();
}

void func_0049B708()
{
    func_00159190();
}
