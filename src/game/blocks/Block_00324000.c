#include "common/types.h"

// Functions of 0x00324000..0x00327FFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

void func_00375A08(s32); // 0x00375A08

void func_00326908()
{
    func_00375A08(5);
}

extern void * data_00653AB0;

/* Synthesized from m2c (0x00324748) */
typedef struct UnkObj324748_data_00653AB0
{
    char pad00[0xDF8];
    u32 mFieldDF8; /* 0xDF8 */
} UnkObj324748_data_00653AB0;

s32 func_00324748(void)
{
    s32 var_v0;
    u32 temp_t2;

    temp_t2 = ((UnkObj324748_data_00653AB0 *)data_00653AB0)->mFieldDF8;
    switch (temp_t2)
    {
    case 0x3E:
    case 0x3F:
    case 0x40:
    case 0x55:
    case 0x58:
        var_v0 = 1;
        break;
    case 0x41:
    case 0x42:
        var_v0 = 2;
        break;
    case 0x44:
    case 0x45:
    case 0x48:
    case 0x49:
    case 0x4A:
    case 0x4B:
    case 0x4D:
    case 0x51:
    case 0x52:
    case 0x53:
        var_v0 = 3;
        break;
    default:
        var_v0 = 0;
        break;
    case 0x1:
    case 0x5:
    case 0x7:
    case 0x9:
    case 0xA:
    case 0xB:
    case 0xD:
    case 0xE:
    case 0xF:
    case 0x10:
    case 0x14:
    case 0x15:
    case 0x16:
    case 0x17:
    case 0x18:
    case 0x19:
    case 0x1A:
    case 0x1B:
    case 0x1C:
    case 0x1D:
    case 0x1F:
    case 0x20:
    case 0x21:
    case 0x22:
    case 0x27:
    case 0x28:
    case 0x29:
    case 0x2F:
    case 0x33:
    case 0x5C:
        var_v0 = 4;
        break;
    }
    return var_v0;
}

