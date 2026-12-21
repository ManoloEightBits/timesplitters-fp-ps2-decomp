#include "common/types.h"

// Functions of 0x003B0000..0x003B3FFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

extern f32 data_0082BAF0;
extern s32 data_006AFF20;
extern s32 data_006AFF24;
extern s32 data_0082BAF4;

s32 func_003B0398(s32 arg0)
{
    s32 var_v0;

    switch (arg0)
    {
    case 0x1E:
        var_v0 = 2;
        break;
    case 0x8:
        var_v0 = 8;
        break;
    case 0x10:
        var_v0 = 0xD;
        break;
    case 0x13:
        var_v0 = 0xA;
        break;
    case 0x17:
        var_v0 = 0xB;
        break;
    case 0x18:
        var_v0 = 0;
        break;
    case 0x20:
        var_v0 = 3;
        break;
    case 0x21:
        var_v0 = 5;
        break;
    case 0x22:
        var_v0 = 6;
        break;
    case 0x23:
        var_v0 = 7;
        break;
    case 0x24:
        var_v0 = 0x12;
        break;
    case 0x25:
        var_v0 = 9;
        break;
    case 0x28:
        var_v0 = 0xE;
        break;
    case 0x29:
        var_v0 = 0x10;
        break;
    case 0x2B:
        var_v0 = 0x11;
        break;
    case 0x2C:
        var_v0 = 1;
        break;
    case 0x2D:
        var_v0 = 4;
        break;
    case 0x2F:
        var_v0 = 0xF;
        break;
    case 0x39:
        var_v0 = 0xC;
        break;
    default:
        var_v0 = -1;
        break;
    case 0x52:
        var_v0 = 0x13;
        break;
    }
    return var_v0;
}

f32 func_003B0518()
{
    return data_0082BAF0;
}

void func_003B1548()
{
    data_0082BAF4 = 0;
    data_006AFF20 = 0;
    data_006AFF24 = 0;
}

void func_003B1580()
{
}
