#include "common/types.h"

// Functions of 0x00374000..0x00377FFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

s32 func_00104B28();               // 0x00104B28
s32 func_001079D8(s32, s32);       // 0x001079D8
void func_00111F70(s32);           // 0x00111F70
void func_0018C410(s32);           // 0x0018C410
void func_00295AD8(s32, s32);      // 0x00295AD8
s32 func_00375628();               // 0x00375628
void func_003B00E0();              // 0x003B00E0
void func_004CE718();              // 0x004CE718
void func_004CE768();              // 0x004CE768
void func_004DAF18();              // 0x004DAF18
void func_005D7F08(s32, s32, s32); // 0x005D7F08
extern s32 * data_0069C3A8;
extern s32 data_00628EB8;
extern s32 data_00687670;
extern s32 data_0069C2C4;
extern s32 data_0069C2C8;
extern s32 data_00828768;
extern s32 data_00828778;
extern s32 data_0082877C;
extern s32 data_00828788;
extern s32 data_0082878C;

void func_003749D0()
{
    func_00111F70(0x51);
    func_00111F70(0x631);
    func_0018C410(0x14);
    func_0018C410(0x15);
    func_0018C410(0x16);
    data_00828768 = func_001079D8(0x10, 1);
}

void func_00374EF0(s32 arg0)
{
    func_003B00E0();
    func_00295AD8(arg0, 0);
}

void func_00375680()
{
    if (data_00687670 == 0x64)
    {
        func_004CE768();
        return;
    }
    func_00104B28(func_00375628());
}

void func_00376018(s32 arg0)
{
    data_0069C2C8 = arg0;
}

s32 func_00376670()
{
    return data_00828778;
}

s32 func_00376698()
{
    return data_0082877C;
}

void func_00376758()
{
    data_0069C2C4 = 0;
    data_0069C2C8 = -1;
}

void func_00376B40(s32 arg0, s32 arg1)
{
    data_00828788 = arg0;
    data_0082878C = arg1;
}

void func_00376EE8()
{
    if (data_00687670 == 0x64)
    {
        func_004CE718();
        return;
    }
    func_00104B28();
}

void func_00377978()
{
    if (data_00687670 == 0x64)
    {
        func_004DAF18();
    }
}

void func_003779C8()
{
}

void func_00377A28()
{
    data_0069C3A8 = func_001079D8(0x50, 1);
    func_00111F70(0xD4A);
    func_0018C410(0x1DA);
    if (data_00628EB8 == 1)
    {
        func_00111F70(0x631);
    }
}

void func_00377A98()
{
    func_005D7F08(data_0069C3A8, 0, 0x4C);
}

s32 func_00377E28()
{
    return *data_0069C3A8;
}


/* Synthesized from m2c (0x00377BA0) */
typedef struct UnkObj377BA0_data_0069C3A8
{
    char pad00[0xC];
    u8 mField0C; /* 0x0C */
    char pad0D[0xF];
    s32 mField1C; /* 0x1C */
} UnkObj377BA0_data_0069C3A8;

void func_00377BA0(void)
{
    ((UnkObj377BA0_data_0069C3A8 *)data_0069C3A8)->mField0C = (u8) (((UnkObj377BA0_data_0069C3A8 *)data_0069C3A8)->mField0C - 1);
    ((UnkObj377BA0_data_0069C3A8 *)data_0069C3A8)->mField1C = (s32) (((UnkObj377BA0_data_0069C3A8 *)data_0069C3A8)->mField1C + 1);
}

