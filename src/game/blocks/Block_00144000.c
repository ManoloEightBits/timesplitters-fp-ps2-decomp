#include "common/types.h"

// Functions of 0x00144000..0x00147FFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

s32 func_001079D8(s32, s32);          // 0x001079D8
s32 func_00144FF0();                  // 0x00144FF0
void func_00145A58();                 // 0x00145A58
void func_00145C30();                 // 0x00145C30
void func_005D7F08(void *, s32, s32); // 0x005D7F08
extern s32 data_007BB7E0;
extern s32 data_007BB7E4;
extern s32 data_007BB7F0;

s32 func_00145590(s32 arg0)
{
    if (arg0 < 0)
    {
        return func_00144FF0();
    }
    return arg0;
}

void func_00145D78()
{
    func_00145C30();
}

void func_00145DA0()
{
    func_00145A58();
}

void func_00146490()
{
    data_007BB7E0 = 0;
    data_007BB7E4 = func_001079D8(0xE0, 1);
}

void func_001464D0()
{
    data_007BB7E0 = 0;
    data_007BB7E4 = func_001079D8(0x80, 1);
}

void func_001471B0()
{
    func_005D7F08(&data_007BB7F0, 0, 0x1068);
}
