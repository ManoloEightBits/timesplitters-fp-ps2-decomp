#include "common/types.h"

// Functions of 0x004D4000..0x004D7FFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

void func_004D6E10(s32);  // 0x004D6E10
extern s32 data_006D1EC8;

s32 func_004D4408(s32 arg0)
{
    return *(s32 *)((arg0 * 4) + data_006D1EC8);
}

s32 func_004D5320()
{
    return 1;
}

s32 func_004D62A0(s32 arg0)
{
    s32 var_v0;

    var_v0 = -1;
    if (arg0 != 5)
    {
        if (arg0 == 6)
        {
            var_v0 = 0;
        }
    }
    else
    {
        var_v0 = 1;
    }
    return var_v0;
}

s32 func_004D62E0(s32 arg0)
{
    s32 var_v0;

    var_v0 = -1;
    if (arg0 != 5)
    {
        if (arg0 == 6)
        {
            var_v0 = 0;
        }
    }
    else
    {
        var_v0 = 1;
    }
    return var_v0;
}

void func_004D6EA8()
{
    func_004D6E10(0);
}

void func_004D6ED0()
{
    func_004D6E10(1);
}

void func_004D6EF8()
{
    func_004D6E10(2);
}

void func_004D6F20()
{
    func_004D6E10(3);
}

void func_004D6F48()
{
    func_004D6E10(4);
}

void func_004D6F70()
{
    func_004D6E10(5);
}

void func_004D6F98()
{
    func_004D6E10(6);
}

void func_004D6FC0()
{
    func_004D6E10(7);
}

void func_004D6FE8()
{
    func_004D6E10(8);
}

void func_004D7010()
{
    func_004D6E10(9);
}

void func_004D7038()
{
    func_004D6E10(0xA);
}

void func_004D7060()
{
    func_004D6E10(0xB);
}

void func_004D7088()
{
    func_004D6E10(0xC);
}

void func_004D70B0()
{
    func_004D6E10(0xD);
}

void func_004D70D8()
{
    func_004D6E10(0xE);
}

void func_004D7100()
{
    func_004D6E10(0xF);
}

void func_004D7128()
{
    func_004D6E10(0x10);
}

void func_004D7150()
{
    func_004D6E10(0x11);
}

void func_004D7178()
{
    func_004D6E10(0x12);
}

void func_004D71A0()
{
    func_004D6E10(0x13);
}

void func_004D71C8()
{
    func_004D6E10(0x14);
}

void func_004D71F0()
{
    func_004D6E10(0x15);
}

void func_004D7218()
{
    func_004D6E10(0x16);
}

void func_004D7240()
{
    func_004D6E10(0x17);
}

void func_004D7268()
{
    func_004D6E10(0x18);
}

void func_004D7290()
{
    func_004D6E10(0x19);
}

void func_004D72B8()
{
    func_004D6E10(0x1A);
}

void func_004D72E0()
{
    func_004D6E10(0x1B);
}

void func_004D7308()
{
    func_004D6E10(0x1C);
}

void func_004D7330()
{
    func_004D6E10(0x1D);
}

void func_004D7358()
{
    func_004D6E10(0x1E);
}

void func_004D7380()
{
    func_004D6E10(0x1F);
}

/* Synthesized from m2c (0x004D41D0) */
typedef struct UnkObj4D41D0
{
    char pad00[0x4];
    u8 mField04; /* 0x04 */
    char pad05[0x4B];
    s32 mField50; /* 0x50 */
    char pad54[0x34];
    s32 mField88; /* 0x88 */
} UnkObj4D41D0;

s32 func_004D41D0(UnkObj4D41D0 *arg0)
{
    s32 var_v0;

    var_v0 = 0;
    if ((arg0->mField50 != 0) && (arg0->mField88 != 0))
    {
        var_v0 = arg0->mField04 == 1;
    }
    return var_v0;
}

/* Synthesized from m2c (0x004D61B8) */
typedef struct UnkObj4D61B8
{
    char pad00[0xE];
    s16 mField0E; /* 0x0E */
} UnkObj4D61B8;

s32 func_004D61B8(UnkObj4D61B8 *arg0)
{
    s16 temp_t2;
    s32 var_v0;

    temp_t2 = arg0->mField0E;
    var_v0 = -1;
    switch (temp_t2)                                /* irregular */
    {
    case 5:
block_3:
        var_v0 = 0x80;
        break;
    case 7:
        goto block_3;
    case 6:
    case 8:
        var_v0 = 0x100;
        break;
    }
    return var_v0;
}

