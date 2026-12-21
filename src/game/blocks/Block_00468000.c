#include "common/types.h"

// Functions of 0x00468000..0x0046BFFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

s32 func_0014E2A0(s32);                      // 0x0014E2A0
void func_00469458();                        // 0x00469458
void func_00469548(s32, s32, s32);           // 0x00469548
void func_004695D8(s32, s32, s32, s32);      // 0x004695D8
void func_00469680(s32, s32, s32, s32, s32); // 0x00469680

void func_00469790(s32 arg0)
{
    func_00469458();
    func_00469548(arg0, 3, 4);
    func_00469548(arg0, 0x10, 0x200);
    func_00469548(arg0, 0xD, 0x400);
    func_00469548(arg0, 4, 1);
    func_00469548(arg0, 5, 8);
    func_00469548(arg0, 6, 2);
    func_00469548(arg0, 7, 0x80);
    func_00469548(arg0, 8, 0x10);
    func_00469548(arg0, 9, 0x20);
    func_00469548(arg0, 0xA, 0x40);
    func_004695D8(arg0, 0xB, func_0014E2A0(arg0), 4);
    func_004695D8(arg0, 0xC, func_0014E2A0(arg0), 3);
    func_004695D8(arg0, 0xE, func_0014E2A0(arg0), 2);
    func_004695D8(arg0, 0xF, func_0014E2A0(arg0), 1);
    func_00469680(arg0, 0x11, func_0014E2A0(arg0), 0x1000, 0x4000);
    func_00469680(arg0, 0x12, func_0014E2A0(arg0), 0x8000, 0x2000);
}

extern s32 data_00643670;
extern char data_0064377C;
extern void * data_00653AB0;
s32 func_005D7CC0(s32, void *, s32);

/* Synthesized from m2c (0x0046B7E0) */
typedef struct UnkObj46B7E0_data_00653AB0
{
    char pad00[0x13A4];
    s32 mField13A4; /* 0x13A4 */
} UnkObj46B7E0_data_00653AB0;

s32 func_0046B7E0(void)
{
    return func_005D7CC0(((UnkObj46B7E0_data_00653AB0 *)data_00653AB0)->mField13A4, (data_00643670 * 0x1E8) + &data_0064377C, 0x80) != 0;
}

