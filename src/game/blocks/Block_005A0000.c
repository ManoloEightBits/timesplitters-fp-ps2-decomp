#include "common/types.h"

// Functions of 0x005A0000..0x005A240F whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

void func_005A0F10()
{
}

u32 func_005AD0A0(void);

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

void func_005A1958(void);
s32 func_005A13E0();
void func_005A22F8(void);
void func_005A0D38(void);
void TerminateThread(s32);
void DeleteThread(s32);
void func_005C6310(s32, s32);
void func_005C7980(s32, s32);
s32 func_00579F58(const char *, s32, s32, s32, s32, s32);
s32 func_005A0668(s32, void *, s32);
u32 data_00772630 = 0;
s32 data_00772638 = 0;
s32 data_0077263C = 0;
s32 data_00772640 = 0;
s32 data_00772644 = 0;
s32 data_00772648 = 0;
s32 data_00772650 = -1;
s32 data_00772690 = 0;
s32 data_00774B00 = 0;
typedef struct
{
    s32 mLength0;
    const char *mText0;
    s32 mLength1;
    const char *mText1;
    s32 mLength2;
    const char *mText2;
} HttpPost5A11C8;
typedef struct
{
    u8 pad00[0x84];
    char mField84[4];
} UnkObj5A05F8;
typedef struct
{
    u8 pad00[0x4D88];
    s32 mField4D88;
    s32 mField4D8C;
    u8 pad4D90[0x44];
    s32 mField4DD4;
    s32 mField4DD8;
} UnkObj85B300;
extern UnkObj85B300 data_0085B300;

void func_005A01F0(void)
{
    s32 i;

    if (func_005A0668(0x6F70656E, NULL, 0) != 0)
    {
        if (func_005AD0A0() < data_00772630)
        {
            return;
        }
        data_00772630 = func_005AD0A0() + 5;
    }
    func_005A1958();
    for (i = 0; i < 16; i++)
    {
        if (data_0085A240[i].mField00 != 0)
        {
            ((void (*)(s32, u32))data_0085A240[i].mField00)(data_0085A240[i].mField04, func_005AD0A0());
        }
    }
}

void func_005A0298(void)
{
    s32 i;

    for (i = 0; i < 16; i++)
    {
        if (data_0085A240[i].mField00 != 0)
        {
            data_0085A240[i].mField00 = 0;
            data_0085A240[i].mField04 = 0;
        }
    }
    data_00772630 = 0;
}

void func_005A0350(void)
{
    if (data_00772644 == 1)
    {
        func_00579F58("pfs:", 0x5003, 0, 0, 0, 0);
        while (func_00579F58("hdd:", 0x4806, 0, 0, 0, 0) < 0)
        {
        }
    }
    while (func_00579F58("dev9x:", 0x4402, 0, 0, 0, 0) < 0)
    {
    }
}

s32 func_005A0570(s32 arg0, s32 arg1, s32 arg2)
{
    s32 message[4];
    s32 result;

    func_005A1B58(message, 0x6E657477, 0x6C697374);
    func_005A1B28(message, 5, data_0077263C, 0, arg0, -1, arg1, arg2 << 8, 1, &result);
    return result;
}

s32 func_005A09F8(void)
{
    s32 message[4];

    func_005A1B58(message, 0x6E657477, 0x73687574);
    func_005A1B28(message, 1, data_0077263C, 0, 0, 0, 0, 0, 1, 0);
    return 0;
}

s32 func_005A0A58(s32 arg0)
{
    s32 message[4];

    if (data_00772638 == 0)
    {
        return -1;
    }
    func_005A0298();
    func_005A09F8();
    func_005A1B58(message, 0x6E657477, 0x64657374);
    func_005A1B28(message, 1, data_0077263C, 0, 0, 0, 0, 0, 1, 0);
    if (arg0 & 1)
    {
        func_005A22F8();
    }
    data_00772638 = 0;
    return 0;
}

void func_005A0CC0(void)
{
    if (data_00772648 == 1)
    {
        func_005C6310(0, 0);
        func_005A0D38();
        data_00772640 = 0;
        data_00774B00 = 0;
        if (data_00772650 != -1)
        {
            TerminateThread(data_00772650);
            DeleteThread(data_00772650);
            data_00772650 = -1;
        }
        func_005C7980(1, 0);
        func_005A0350();
        data_00772648 = 0;
    }
}

/* The answer to a message: the pointer it was sent with, whose words the sender waits for. */
s32 func_005A0DB0(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7, volatile s32 *arg8)
{
    arg8[5] = arg3 > 0 ? 0 : arg3;
    arg8[3] = arg7;
    arg8[2] = 0;
    arg8[1] = 0;
    return 0;
}

s32 func_005A11C8(UnkObj5A0F18 *arg0, const char *arg1, const char *arg2)
{
    HttpPost5A11C8 parts;
    s32 message[4];
    s32 result = 0;

    parts.mLength0 = strlen(arg1) + 1;
    parts.mText0 = arg1;
    parts.mLength1 = strlen(arg2) + 1;
    parts.mText1 = arg2;
    parts.mLength2 = 0;
    parts.mText2 = NULL;
    func_005A1B58(message, 0x68747073, 0x706F7374);
    func_005A1B28(message, 3, arg0->mField00, parts.mLength0, (s32)&parts, 0, 0, 0, 1, &result);
    arg0->mField0C = 1;
    arg0->mField08 = 1;
    arg0->mField14 = 0;
    return result;
}

s32 func_005A1B28(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7, s32 arg8, void *arg9)
{
    s32 unused[12];

    return func_005A13E0(arg0, arg1, arg2, arg3, arg4, arg5, arg6, arg7, arg8, arg9, arg3);
}

s32 func_005A1C28(void)
{
    s32 message[4];

    message[3] = 1;
    func_005A1B28(message, 1, 0, 0, 0, 0, data_0085B300.mField4D88, data_0085B300.mField4D8C - data_0085B300.mField4D88, 1, 0);
    while (data_0085B300.mField4DD4 != data_0085B300.mField4DD8)
    {
        func_005A1958();
    }
    return 0;
}

s32 func_005A23D0(void)
{
    return data_00772690;
}
