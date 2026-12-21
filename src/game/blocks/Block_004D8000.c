#include "common/types.h"

// Functions of 0x004D8000..0x004DBFFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

void func_004D7E40();      // 0x004D7E40
void func_004D7F70();      // 0x004D7F70
void func_004D8168();      // 0x004D8168
void func_004D81E0(s32);   // 0x004D81E0
void func_004D8530();      // 0x004D8530
void func_004D8628();      // 0x004D8628
void func_004DBC18();      // 0x004DBC18
extern char data_006D1A30;
extern s32 data_006D6AB4;
extern s32 data_006D6AC0;

void func_004D8110()
{
    func_004D7F70();
}

void func_004D8768(s32 arg0)
{
    func_004D8168();
    func_004D81E0(arg0);
    func_004D8530();
    func_004D8628();
    func_004D7E40();
}

void *func_004D8B28(s32 arg0)
{
    return (arg0 * 0x4C) + &data_006D1A30;
}

void func_004DBCD8()
{
    func_004DBC18();
}

void func_004DBDF0()
{
}

void func_004DBE48()
{
}

void func_004DBF60()
{
    data_006D6AC0 = 0;
    data_006D6AB4 = 0;
}

/* Synthesized from m2c (0x004D9D30) */
typedef struct UnkObj4D9D30
{
    char pad00[0x94];
    u16 mField94; /* 0x94 */
} UnkObj4D9D30;

s32 func_004D9D30(UnkObj4D9D30 *arg0)
{
    return (u32) (arg0->mField94 - 0x89C) < 0xCU;
}

