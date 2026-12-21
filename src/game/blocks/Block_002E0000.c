#include "common/types.h"

// Functions of 0x002E0000..0x002E3FFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

s32 func_00135B70();                         // 0x00135B70
s32 func_00136138(s32, s32, s32);            // 0x00136138
void func_002E0B58(s32, s32, s32, s32, s32); // 0x002E0B58
void func_002E23C0(s32);                     // 0x002E23C0
void func_002E29D8();                        // 0x002E29D8
void func_0057A7C8();                        // 0x0057A7C8
void func_005C5730(s32, s32, s32, s32);      // 0x005C5730
extern char data_00672D60;
extern s32 data_0060CD08;
extern s32 data_00673160;
extern s32 data_00673164;

void func_002E03D8(s32 arg0)
{
    *((arg0 & 0xFF) + &data_00672D60) = 1;
}

void func_002E0410(s32 arg0)
{
    *((arg0 & 0xFF) + &data_00672D60) = 0;
}

void func_002E0B18(s32 arg0, s32 arg1, s32 arg2, s32 arg3)
{
    func_002E0B58(5, arg0, arg1, arg2, arg3);
}

s32 func_002E1578()
{
    return 0;
}

void func_002E2458(s32 arg0)
{
    data_00673160 = data_0060CD08;
    data_00673164 = data_0060CD08 + 0x10480;
    func_00136138(arg0, data_00673160, func_00135B70());
    func_002E23C0(data_00673160);
}

void func_002E2A58()
{
    func_002E29D8();
}

void func_002E3130(s32 arg0)
{
    func_005C5730(1, 0x8010, 0xF80, arg0);
    func_005C5730(1, 0x8010, 0x1080, arg0);
}

void func_002E3220()
{
    func_0057A7C8();
}

/* Synthesized from m2c (0x002E2C20) */
typedef struct UnkObj2E2C20
{
    char pad00[0x48];
    s32 mField48; /* 0x48 */
    char pad4C[0x8];
    s32 mField54; /* 0x54 */
} UnkObj2E2C20;

s32 func_002E2C20(UnkObj2E2C20 *arg0)
{
    return arg0->mField54 >= arg0->mField48;
}

