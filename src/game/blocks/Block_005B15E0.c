#include "common/types.h"

#include "common/types.h"

extern char D_007663C0[];
extern char D_00774A90[];
extern char D_00774A98[];

s32 sprintf(char *, const char *, ...);
s32 func_005A1B58(void *, s32, s32);
s32 func_005A1B28(void *, s32, s32, s32, s32, s32, s32, s32, s32, s32 *);

s32 func_005B15E0(void)
{
    char sp10[16];
    s32 sp20;
    func_005A1B58(sp10, 0x676D7574, 0x63726561);
    func_005A1B28(sp10, 1, 0, 0, 0, 0, 0, 0, 1, &sp20);
    return sp20;
}

void func_005B1648(s32 arg0)
{
    char sp10[16];
    func_005A1B58(sp10, 0x676D7574, 0x64657374);
    func_005A1B28(sp10, 1, arg0, 0, 0, 0, 0, 0, 1, 0);
}

void func_005B16B0(s32 arg0)
{
    char sp10[16];
    func_005A1B58(sp10, 0x676D7574, 0x72736574);
    func_005A1B28(sp10, 1, arg0, 0, 0, 0, 0, 0, 1, 0);
}

void func_005B1718(s32 arg0, s32 arg1, s32 arg2)
{
    char sp10[16];
    s32 sp20 = arg2;
    func_005A1B58(sp10, 0x676D7574, 0x6374726C);
    func_005A1B28(sp10, 1, arg0, arg1, (s32)&sp20, 4, 0, 0, 1, 0);
}

s32 func_005B1790(s32 arg0, s32 arg1, s32 arg2)
{
    char sp10[16];
    s32 sp20;
    func_005A1B58(sp10, 0x676D7574, 0x636F6E6E);
    func_005A1B28(sp10, 1, arg0, arg1, arg2, -1, 0, 0, 1, &sp20);
    return sp20;
}

s32 func_005B1818(s32 arg0)
{
    char sp10[16];
    s32 sp20;
    func_005A1B58(sp10, 0x676D7574, 0x636F6D70);
    func_005A1B28(sp10, 1, arg0, 0, 0, 0, 0, 0, 1, &sp20);
    return sp20;
}

s32 func_005B1888(s32 arg0, s32 arg1)
{
    char sp10[16];
    s32 sp20;
    func_005A1B58(sp10, 0x676D7574, 0x73746174);
    func_005A1B28(sp10, 1, arg0, arg1, 0, 0, 0, 0, 1, &sp20);
    return sp20;
}

void func_005B1908(s32 arg0)
{
    char sp10[16];
    func_005A1B58(sp10, 0x676D7574, 0x73746174);
    func_005A1B28(sp10, 1, arg0, 0, 0, 0, 0, 0, 1, 0);
}

void func_005B1970(s32 arg0, s32 arg1, s32 arg2, s32 arg3)
{
    char sp10[256];
    char sp110[16];
    sprintf(sp10, D_007663C0, arg1, arg2, arg3);
    func_005A1B58(sp110, 0x676D7574, 0x61647674);
    func_005A1B28(sp110, 1, arg0, 0, (s32)sp10, -1, 0, 0, 1, 0);
}

void func_005B1A08(s32 arg0, s32 arg1, s32 arg2)
{
    char sp10[256];
    char sp110[16];
    sprintf(sp10, D_00774A90, arg1, arg2);
    func_005A1B58(sp110, 0x676D7574, 0x77697468);
    func_005A1B28(sp110, 1, arg0, 0, (s32)sp10, -1, 0, 0, 1, 0);
}

s32 func_005B1A98(s32 arg0, s32 arg1, char *arg2)
{
    char sp10[16];
    s32 sp20;
    if (arg2 == 0)
    {
        arg2 = D_00774A98;
    }
    func_005A1B58(sp10, 0x676D7574, 0x6C6F6361);
    func_005A1B28(sp10, 1, arg0, 0, (s32)arg2, -1, 0, 0, 1, &sp20);
    return sp20;
}

s32 func_005B1B20(s32 arg0, char *arg1, s32 arg2, s32 arg3)
{
    char sp10[16];
    s32 sp20;
    if (arg1 == 0)
    {
        arg1 = D_00774A98;
    }
    func_005A1B58(sp10, 0x676D7574, 0x71756572);
    func_005A1B28(sp10, 5, arg0, 0, (s32)arg1, -1, arg2, arg3, 1, &sp20);
    return sp20;
}
