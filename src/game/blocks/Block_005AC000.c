#include "common/types.h"

// Functions of 0x005AC000..0x005AEAE7 whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

s32 func_005AD140()
{
    return 0;
}

void func_005AD9D0()
{
}

void func_005AE1F8()
{
}

void func_005AE370()
{
}

u32 func_005A1CA8();

/* Synthesized from m2c (0x005AD0A0) */
u32 func_005AD0A0(void)
{
    return func_005A1CA8();
}

/* Synthesized from m2c (0x005ADF78) */
s32 func_005ADF78(void)
{
    return func_005A1CA8();
}

struct UnkObj5AE4E0;
struct UnkObj5AE4E0 *func_005AE4E0(s32, s32);

struct UnkObj5AE4E0 *func_005AE5B0(s32 arg0, s32 arg1)
{
    return func_005AE4E0(arg0, arg1);
}

typedef struct UnkObj5ACE28
{
    s32 mField00;
    u32 mField04;
    u32 mField08;
    u32 mField0C;
    u32 mField10;
} UnkObj5ACE28;

void func_005ACE28(UnkObj5ACE28 *arg0)
{
    arg0->mField00 = 0;
    arg0->mField04 = 0x67452301;
    arg0->mField08 = 0xEFCDAB89;
    arg0->mField0C = 0x98BADCFE;
    arg0->mField10 = 0x10325476;
}

/* The two words of each message are four letters each: 'sess' 'disc', 'ping' 'crea'... */
s32 func_005A1B58(void *, s32, s32);
s32 func_005A1B28(void *, s32, s32, s32, s32, s32, s32, s32, s32, void *);
void *memset(void *, s32, u32);
void *func_0058FE88(s32);
void func_0058FEC8(void *);
extern u8 data_008621A0[];
extern u8 data_008621C0[];
extern u8 data_008621E0[];
extern u8 data_00862290[];

typedef struct {
    s32 mField00;
    s32 mField04;
    void *mField08;
    s32 mField0C;
    s32 mField10;
    s32 mField14;
} UnkObj5AD618;

typedef struct {
    u8 pad00[0x58];
    s32 mField58;
} UnkObj5AE458;

typedef struct {
    u8 pad00[0xC];
    s32 mField0C;
    s32 mField10;
    u8 mField14[0x840];
} UnkObj5AE638;

void func_005AD450(UnkObj5AD618 *arg0)
{
    func_005A1B58(data_008621A0, 0x73657373, 0x64657374);
    func_005A1B28(data_008621A0, 1, arg0->mField04, 0, 0, 0, 0, 0, 1, 0);
    func_0058FEC8(arg0);
}

s32 func_005AD618(UnkObj5AD618 *arg0)
{
    func_005A1B58(data_008621C0, 0x73657373, 0x64697363);
    func_005A1B28(data_008621C0, 0, arg0->mField04, 0, 0, 0, 0, 0, 0, 0);
    memset(arg0->mField08, 0, 0x20);
    arg0->mField14 = 0;
    return 0;
}

s32 func_005AD7B0(UnkObj5AD618 *arg0)
{
    func_005A1B58(data_008621E0, 0x73657373, 0x756E6C69);
    func_005A1B28(data_008621E0, 0, arg0->mField04, 0, 0, 0, 0, 0, 0, 0);
    memset(arg0->mField08, 0, 0x20);
    arg0->mField14 = 0;
    return 0;
}

void func_005AE458(UnkObj5AE458 *arg0)
{
    s32 id = arg0->mField58;

    func_005A1B58(data_00862290, 0x6E616D65, 0x66726565);
    func_005A1B28(data_00862290, 1, id, 0, 0, 0, 0, 0, 0, 0);
    func_0058FEC8(arg0);
}

UnkObj5AE638 *func_005AE638(void)
{
    s32 message[4];
    UnkObj5AE638 *ping = func_0058FE88(sizeof(UnkObj5AE638));

    memset(ping, 0, sizeof(UnkObj5AE638));
    ping->mField10 = ((u32)ping + 0x53) & 0xFFFFFFC0;
    func_005A1B58(message, 0x70696E67, 0x63726561);
    func_005A1B28(message, 1, 0, 0, 0, 0, 0, 0, 1, &ping->mField0C);
    return ping;
}

void func_005AE6D8(UnkObj5AE638 *arg0)
{
    s32 message[4];

    func_005A1B58(message, 0x70696E67, 0x64657374);
    func_005A1B28(message, 0, arg0->mField0C, 0, 0, 0, 0, 0, 1, 0);
    func_0058FEC8(arg0);
}

typedef struct UnkObj5AE4E0
{
    s32 mField00;
    s32 mField04;
    s32 (*mField08)(struct UnkObj5AE4E0 *);
    void (*mField0C)(struct UnkObj5AE4E0 *);
    u8 pad10[0x48];
    s32 mField58;
} UnkObj5AE4E0;
void func_0059C1B0(void *, s32, s32);
extern u8 data_00862260[];
extern u8 data_00862280[];
extern u8 data_008622A0[];

s32 func_005AD0C0(const u8 *arg0, const u8 *arg1, s32 arg2)
{
    s32 diff;

    if (arg2 < 0)
    {
        while (*arg0 != 0)
        {
            if (*arg0 != *arg1)
            {
                return *arg0 - *arg1;
            }
            arg0++;
            arg1++;
        }
        return 0;
    }
    for (; arg2 > 0; arg2--)
    {
        diff = *arg0 - *arg1;
        if (diff != 0)
        {
            return diff;
        }
        arg0++;
        arg1++;
    }
    return 0;
}

void func_005ADE68(UnkObj5AD618 *arg0, s32 arg1)
{
    func_005A1B58(data_00862260, 0x73657373, 0x73656375);
    func_005A1B28(data_00862260, 0, arg0->mField04, arg1 != 0, 0, 0, 0, 0, 0, 0);
}

s32 func_005AE378(UnkObj5AE4E0 *arg0)
{
    s32 id = arg0->mField58;

    func_005A1B58(data_00862280, 0x6E616D65, 0x646F6E65);
    func_005A1B28(data_00862280, 1, id, 0, 0, 0, 0, 0, 1, &arg0->mField00);
    if (arg0->mField00 > 0)
    {
        func_005A1B58(data_00862280, 0x6E616D65, 0x61646472);
        func_005A1B28(data_00862280, 1, id, 0, 0, 0, 0, 0, 1, &arg0->mField04);
    }
    return arg0->mField00;
}

UnkObj5AE4E0 *func_005AE4E0(s32 arg0, s32 arg1)
{
    UnkObj5AE4E0 *lookup = func_0058FE88(sizeof(UnkObj5AE4E0));

    if (lookup != NULL)
    {
        memset(lookup, 0, sizeof(UnkObj5AE4E0));
        lookup->mField08 = func_005AE378;
        lookup->mField0C = func_005AE458;
        func_005A1B58(data_008622A0, 0x6E616D65, 0x6C6F6F6B);
        func_005A1B28(data_008622A0, 1, 0, arg1, arg0, -1, 0, 0, 1, &lookup->mField58);
    }
    return lookup;
}

s32 func_005AE748(UnkObj5AE638 *arg0, s32 arg1, s32 arg2, s32 arg3)
{
    s32 message[4];
    s32 result;

    func_005A1B58(message, 0x70696E67, 0x72657175);
    func_005A1B28(message, 1, arg0->mField0C, arg1, arg2, arg3, 0, 0, 1, &result);
    return result;
}

s32 func_005AE7E0(UnkObj5AE638 *arg0, s32 arg1, s32 arg2, s32 arg3)
{
    s32 message[4];
    s32 address;
    s32 result;

    func_0059C1B0(&address, 4, arg1);
    func_005A1B58(message, 0x70696E67, 0x72657175);
    func_005A1B28(message, 1, arg0->mField0C, address, arg2, arg3, 0, 0, 1, &result);
    return result;
}

s32 func_005AE878(UnkObj5AE638 *arg0, s32 arg1, s32 arg2, s32 arg3)
{
    s32 message[4];
    s32 result;

    func_005A1B58(message, 0x70696E67, 0x72657173);
    func_005A1B28(message, 1, arg0->mField0C, arg1, arg2, arg3, 0, 0, 1, &result);
    return result;
}

s32 sprintf(char *, const char *, ...);
u32 func_005A1CA8();
s32 data_007747A8 = 0;
extern u8 data_00862270[];

s32 func_005ADB30(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7, volatile s32 *arg8)
{
    arg8[5] = arg7;
    arg8[4] = 0;
    arg8[3] = 0;
    return 0;
}

void func_005ADEE8(UnkObj5AD618 *arg0, s32 arg1, s32 arg2)
{
    func_005A1B58(data_00862270, 0x73657373, 0x6B657973);
    func_005A1B28(data_00862270, 0, arg0->mField04, 0, arg1, arg2, 0, 0, 0, 0);
}

void func_005AE090(s32 arg0)
{
    s32 message[4];

    func_005A1B58(message, 0x6D6E676C, 0x64657374);
    func_005A1B28(message, 0, arg0, 0, 0, 0, 0, 0, 0, 0);
}

void func_005AE0F8(s32 arg0, s32 arg1, s32 arg2)
{
    s32 message[4];

    func_005A1B58(message, 0x6D6E676C, 0x636F6E6E);
    func_005A1B28(message, 0, arg0, arg1, arg2, -1, 0, 0, 0, 0);
}

void func_005AE178(s32 arg0, s32 arg1, s32 arg2)
{
    s32 message[4];

    func_005A1B58(message, 0x6D6E676C, 0x636F6E73);
    func_005A1B28(message, 0, arg0, arg1, arg2, -1, 0, 0, 0, 0);
}

s32 func_005AE200(s32 arg0, s32 *arg1, s32 *arg2)
{
    s32 message[4];
    s32 value[4];
    s32 result;

    if (func_005A1CA8() - data_007747A8 < 100)
    {
        return 0;
    }
    data_007747A8 = func_005A1CA8();
    func_005A1B58(message, 0x6D6E676C, 0x636D706C);
    func_005A1B28(message, 5, arg0, 0, 0, 0, (s32)value, sizeof(value), 1, &result);
    if (result == 1 && arg1 != NULL && arg2 != NULL)
    {
        *arg1 = value[0];
        *arg2 = value[1];
    }
    return result;
}

s32 func_005AE2D8(s32 arg0, u32 arg1, s32 arg2)
{
    s32 message[4];
    s32 value;

    if (arg1 >= 2)
    {
        return -1;
    }
    value = (arg1 << 24) | (arg2 & 0xFFFFFF);
    func_005A1B58(message, 0x6D6E676C, 0x72657074);
    func_005A1B28(message, 0, arg0, value, 0, 0, 0, 0, 0, 0);
    return 0;
}

s32 func_005AE910(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7, volatile s32 *arg8)
{
    arg8[0] = arg7;
    arg8[1] = 0;
    return 0;
}

s32 func_005AE5D0(s32 arg0, s32 arg1)
{
    UnkObj5AE4E0 *request = func_005AE4E0(arg0, arg1);
    s32 result = 0;

    if (request != NULL)
    {
        while (request->mField08(request) == 0)
        {
        }
        result = request->mField04;
        request->mField0C(request);
    }
    return result;
}
