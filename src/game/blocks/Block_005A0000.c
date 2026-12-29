#include "common/types.h"

// Functions of 0x005A0000..0x005A240F whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

void func_005A0F10()
{
}

s32 func_005AD0A0();

/* Synthesized from m2c (0x005A0120) */
s32 func_005A0120(void)
{
    return func_005AD0A0();
}

s32 iWakeupThread();

/* Synthesized from m2c (0x005A02D0) */
s32 func_005A02D0(void)
{
    return iWakeupThread();
}

/* Synthesized from m2c (0x005A13C0) */
s32 func_005A13C0(s32 arg0, s32 arg1, s32 arg2)
{
    return iWakeupThread(arg2);
}

s32 func_00572E58();

/* Synthesized from m2c (0x005A1D40) */
s32 func_005A1D40(s32 arg0, s32 arg1)
{
    return func_00572E58(arg0, arg0 + arg1);
}

u32 func_005A1CA8();

/* Waits arg0 units of the clock func_005A1CA8, or 5. */
void func_005A0B00(s32 arg0)
{
    s32 delay = arg0 != 0 ? arg0 : 5;
    u32 end;

    if (delay > 0)
    {
        end = func_005A1CA8() + delay;
        while (func_005A1CA8() < end)
        {
            func_005A1CA8();
        }
    }
}

s32 func_005A1B58(void *, s32, s32);
s32 func_005A1B28(void *, s32, s32, s32, s32, s32, s32, s32, s32, void *);
void func_0058FEC8(void *);
u32 strlen(const char *);
typedef struct {
    s32 mField00;
    s32 mField04;
} UnkObj85A240;
typedef struct {
    s32 mField00;
    s32 mField04;
    s32 mField08;
    s32 mField0C;
    s32 mField10;
    s32 mField14;
} UnkObj5A0F18;
extern UnkObj85A240 data_0085A240[16];
extern u8 data_0085B2C0[];

s32 func_005A0140(s32 arg0, s32 arg1)
{
    s32 i;

    for (i = 0; i < 16; i++)
    {
        if (data_0085A240[i].mField00 == arg0 && data_0085A240[i].mField04 == arg1)
        {
            return -1;
        }
        if (data_0085A240[i].mField00 == 0)
        {
            data_0085A240[i].mField00 = arg0;
            data_0085A240[i].mField04 = arg1;
            return 0;
        }
    }
    return -2;
}

s32 func_005A01A0(s32 arg0, s32 arg1)
{
    s32 i;

    for (i = 0; i < 16; i++)
    {
        if (data_0085A240[i].mField00 == arg0 && data_0085A240[i].mField04 == arg1)
        {
            data_0085A240[i].mField00 = 0;
            data_0085A240[i].mField04 = 0;
            return 0;
        }
    }
    return -1;
}

void func_005A0EA0(s32 *arg0)
{
    s32 message[4];

    func_005A1B58(message, 0x68747073, 0x64657374);
    func_005A1B28(message, 0, *arg0, 0, 0, 0, 0, 0, 1, 0);
    func_0058FEC8(arg0);
}

s32 func_005A0F18(UnkObj5A0F18 *arg0, const char *arg1, s32 arg2)
{
    s32 message[4];
    s32 result = 0;

    func_005A1B58(message, 0x68747073, 0x67657420);
    func_005A1B28(message, 1, arg0->mField00, arg2, (s32)arg1, strlen(arg1) + 1, 0, 0, 1, &result);
    arg0->mField0C = 1;
    arg0->mField08 = 1;
    arg0->mField14 = 0;
    return result;
}

s32 func_005A0FC0(s32 *arg0, s32 arg1)
{
    s32 result = 0;

    func_005A1B58(data_0085B2C0, 0x68747073, 0x696E666F);
    func_005A1B28(data_0085B2C0, 1, *arg0, arg1, 0, 0, 0, 0, 1, &result);
    return result;
}
