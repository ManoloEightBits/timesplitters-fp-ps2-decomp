#include "common/types.h"

// Functions of 0x004A4000..0x004A7FFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

s32 func_00104B28(s32);            // 0x00104B28
void func_00107C90(s32);           // 0x00107C90
void func_0014FA80(s32, s32, s32); // 0x0014FA80
s32 func_005D7CC0(s32, s32, s32);  // 0x005D7CC0
void func_005D7F08(s32, s32, s32); // 0x005D7F08
extern s32 data_006C3E60;
extern s32 data_0082F3F8;
extern s8 data_0082F400;

s32 func_004A5710(u8 *arg0, u8 *arg1)
{
    return *arg0 != *arg1;
}

void func_004A6B90(s32 arg0)
{
    func_0014FA80(arg0, func_00104B28(0x970), 0);
}

s32 func_004A7070()
{
    func_00107C90(data_0082F3F8);
    return data_0082F3F8;
}

u8 func_004A76C8()
{
    return data_0082F400;
}

void func_004A76F0(s32 arg0)
{
    data_0082F400 = arg0;
}

s32 func_004A7718(s32 arg0)
{
    return data_006C3E60 + ((arg0 & 0xFF) * 0xE4) + 0x288;
}

void func_004A7750()
{
    func_005D7F08(data_006C3E60 + 0x11758, 0, 0xE4);
}

s32 func_004A7890(s32 arg0)
{
    return func_005D7CC0(data_006C3E60 + 0x11758, arg0, 0xE4) != 0;
}

/* Synthesized from m2c (0x004A5698) */
typedef struct UnkObj4A5698
{
    u16 mField00; /* 0x00 */
    char pad02[0x2];
    s32 mField04; /* 0x04 */
    s32 mField08; /* 0x08 */
    f32 mField0C; /* 0x0C */
    f32 mField10; /* 0x10 */
} UnkObj4A5698;
typedef struct UnkObj4A5698_arg1
{
    u16 mField00; /* 0x00 */
    char pad02[0x2];
    s32 mField04; /* 0x04 */
    s32 mField08; /* 0x08 */
    f32 mField0C; /* 0x0C */
    f32 mField10; /* 0x10 */
} UnkObj4A5698_arg1;

s32 func_004A5698(UnkObj4A5698 *arg0, UnkObj4A5698_arg1 *arg1)
{
    s32 var_v0;

    var_v0 = 0;
    if ((arg0->mField00 != arg1->mField00) || (arg0->mField04 != arg1->mField04) || (arg0->mField08 != arg1->mField08) || (arg0->mField0C != arg1->mField0C) || (arg0->mField10 != arg1->mField10))
    {
        var_v0 = 1;
    }
    return var_v0;
}

extern s32 data_006C59A8;
void func_00159008(s32, void *);
extern s32 data_006C5B50;
void func_004A7790(s32);

/* Synthesized from m2c (0x004A63A0) */
typedef struct UnkObj4A63A0
{
    char pad00[0x2C];
    s32 mField2C; /* 0x2C */
} UnkObj4A63A0;

void func_004A63A0(UnkObj4A63A0 *arg0)
{
    func_00159008(arg0->mField2C, &data_006C59A8);
}

/* Synthesized from m2c (0x004A7E10) */
typedef struct UnkObj4A7E10
{
    char pad00[0x2C];
    s32 mField2C; /* 0x2C */
    char pad30[0x158];
    s32 mField188; /* 0x188 */
} UnkObj4A7E10;

void func_004A7E10(UnkObj4A7E10 *arg0)
{
    func_004A76F0(arg0->mField188);
    func_004A7790(data_006C3E60 + (func_004A76C8() * 0xE4) + 0x288);
    func_00159008(arg0->mField2C, &data_006C5B50);
}

