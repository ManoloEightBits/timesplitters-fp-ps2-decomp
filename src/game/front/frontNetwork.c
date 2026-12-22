#include "common/types.h"

/* Translation unit identified by assertion/checkpoint paths: "front/data/frontNetwork.c"
   (lines 0x11E..0x3C7). */

s32 func_00159008(s32, void *);
void func_00303180(void);
s32 func_004F07C0(void);
s32 func_004F21A8(void);
s32 func_004F21D0(void);
void func_004F65F8(const char *, s32, s32);
s32 func_0052F748(void);
void func_0055BE48(s32, s32);

extern s32 data_0066EBA8;
extern s32 data_00685E98;
extern s32 data_006B3CD4;
extern s32 data_006F6B90;
extern s32 data_0082739C;

void func_00302F28()
{
    func_004F65F8("front/data/frontNetwork.c", 0x11E, 1);
}

void func_00302F60()
{
    data_0082739C = data_0066EBA8 * 0x3C;
}

void func_00302F98(s32 arg0)
{
    if (func_004F21D0() != 0)
    {
        func_0055BE48(arg0, 0x38);
    }
    if ((func_004F21A8() != 0) || (data_0082739C == 0))
    {
        func_0055BE48(arg0, 0x9C);
    }
    if (data_0082739C != 0)
    {
        data_0082739C -= 1;
    }
}

void func_00303020(s32 arg0)
{
    if (func_0052F748() == 0)
    {
        func_0055BE48(arg0, 0xB8);
        data_00685E98 = 1;
    }
}

void func_003032D0()
{
    data_00685E98 = 0;
    func_004F65F8("front/data/frontNetwork.c", 0x18D, 1);
    if (func_004F07C0() != 0)
    {
        func_00159008(data_006B3CD4, &data_006F6B90);
        return;
    }
    func_00303180();
}

void func_00304578()
{
}

void func_003045C0()
{
    func_004F65F8("front/data/frontNetwork.c", 0x3C2, 1);
}

void func_003045F8()
{
    func_004F65F8("front/data/frontNetwork.c", 0x3C7, 1);
}
