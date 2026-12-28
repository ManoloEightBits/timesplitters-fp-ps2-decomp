#include "common/types.h"

typedef __builtin_va_list va_list;
#define va_start __builtin_stdarg_start
#define va_arg __builtin_va_arg
#define va_end __builtin_va_end

// Functions of 0x005B1BC0..0x005B3FFF: the calls of Sony's Libnet, and the start of the USB audio library (liblgaud).
// Names are address based.
// Compiled with ee-gcc2.96 (docs/MATCHING.md, "Two stretches with gcc 2.96").

typedef struct UnkObj5B1BC0
{
    char pad00[0x24];
    s32 mField24;
    char pad28[0x8];
    s32 mField30;
} UnkObj5B1BC0;

s32 func_00575010(const char *, ...);
s32 func_0058F010(void *, s32, s32, void *, s32, void *, s32, s32, s32);
void *func_005D7D54(void *, const void *, s32);
char *func_005DA1B8(char *, const char *);
s32 func_005DA340(const char *);

/* Sends a request of Sony's Libnet and waits for the answer. */
s32 func_005B1BC0(UnkObj5B1BC0 *arg0, s32 arg1, void *arg2, s32 arg3, s32 arg4)
{
    s32 send = (arg3 + 0x3F) & ~0x3F;
    s32 receive = (arg4 + 0x3F) & ~0x3F;

    if (arg0->mField30 < send || arg0->mField30 < receive)
    {
        func_00575010("CallRpc() in Libnet send:%d, recv:%d, max:%d\n", send, receive, arg0->mField30);
        return -0x21F;
    }
    return func_0058F010(arg0, arg1, 0, arg2, send, arg2, receive, 0, 0);
}

/* Copies arg4 bytes into the buffer, from its word arg2 on. */
s32 func_005B1C40(UnkObj5B1BC0 *arg0, s32 *arg1, s32 arg2, void *arg3, s32 arg4)
{
    s32 offset = arg2 * 4;
    s32 room = arg0->mField30 - offset;

    if (arg3 == 0)
    {
        return 0;
    }
    if (arg4 < 0 || room < arg4)
    {
        return -0x21F;
    }
    func_005D7D54((void *) (offset + (s32) arg1), arg3, arg4);
    return 0;
}

/* Copies arg4 bytes out of the buffer, from its word arg3 on. */
s32 func_005B1C98(UnkObj5B1BC0 *arg0, void *arg1, s32 *arg2, s32 arg3, s32 arg4)
{
    s32 offset = arg3 * 4;
    s32 room = arg0->mField30 - offset;

    if (arg1 == 0)
    {
        return 0;
    }
    if (arg4 < 0 || room < arg4)
    {
        return -0x21F;
    }
    func_005D7D54(arg1, (void *) (offset + (s32) arg2), arg4);
    return 0;
}

/* Copies a string into the buffer; returns its size with the final zero. */
s32 func_005B1CF0(UnkObj5B1BC0 *arg0, s32 *arg1, s32 arg2, const char *arg3)
{
    s32 room = arg0->mField30 - arg2 * 4;
    s32 size;

    if (arg3 == 0)
    {
        return 0;
    }
    size = func_005DA340(arg3) + 1;
    if (size < 0 || room < size)
    {
        return -0x21F;
    }
    func_005DA1B8((char *) &arg1[arg2], arg3);
    return size;
}

/* Copies a string out of the buffer. */
s32 func_005B1D80(UnkObj5B1BC0 *arg0, char *arg1, s32 *arg2, s32 arg3)
{
    if (arg1 == 0)
    {
        return 0;
    }
    func_005DA1B8(arg1, (const char *) &arg2[arg3]);
    return 0;
}

s32 func_005B1DC0(UnkObj5B1BC0 *arg0, s32 *arg1, void *arg2, s32 arg3, s32 arg4)
{
    s32 result;
    s32 size = arg3 * 8;

    arg1[0] = arg3;
    arg1[1] = arg4;
    result = func_005B1C40(arg0, arg1, 2, arg2, size);
    if (result < 0)
    {
        return result;
    }
    if (func_005B1BC0(arg0, 0x14, arg1, size + 8, size + 4) < 0)
    {
        return -0x21E;
    }
    result = func_005B1C98(arg0, arg2, arg1, 2, size);
    if (result < 0)
    {
        return result;
    }
    return arg1[0];
}

/* Two calls with a variable argument: it is stored when bit 0x80 of the flags says so. */
s32 func_005B1E68(UnkObj5B1BC0 *arg0, s32 *arg1, s32 arg2, void *arg3, const char *arg4, s32 arg5, s32 arg6, ...)
{
    s32 result;
    va_list args;

    arg1[0] = arg2;
    arg1[1] = arg5;
    arg1[2] = arg6;
    arg1[3] = 0;
    if (arg2 & 0x80)
    {
        va_start(args, arg6);
        arg1[3] = va_arg(args, s32);
        va_end(args);
    }
    result = func_005B1CF0(arg0, arg1, 5, arg4);
    if (result < 0)
    {
        return result;
    }
    arg1[4] = result;
    if (func_005B1BC0(arg0, 6, arg1, result + 0x14, 0x14) < 0)
    {
        return -0x21E;
    }
    result = func_005B1C98(arg0, arg3, arg1, 1, 0x10);
    if (result < 0)
    {
        return result;
    }
    return arg1[0];
}

s32 func_005B1F50(UnkObj5B1BC0 *arg0, s32 *arg1, char *arg2, s32 arg3, void *arg4)
{
    s32 result;

    arg1[0] = arg3;
    result = func_005B1C40(arg0, arg1, 1, arg4, 0x10);
    if (result < 0)
    {
        return result;
    }
    if (func_005B1BC0(arg0, 7, arg1, 0x14, arg3 + 0x14) < 0)
    {
        return -0x21E;
    }
    result = func_005B1D80(arg0, arg2, arg1, 5);
    if (result < 0)
    {
        return result;
    }
    return arg1[0];
}

s32 func_005B1FF8(UnkObj5B1BC0 *arg0, s32 *arg1, s32 arg2, char *arg3, s32 arg4, void *arg5, s32 arg6, s32 arg7, ...)
{
    s32 result;
    va_list args;

    arg1[0] = arg2;
    arg1[1] = arg4;
    arg1[2] = arg6;
    arg1[3] = arg7;
    arg1[8] = 0;
    if (arg2 & 0x80)
    {
        va_start(args, arg7);
        arg1[8] = va_arg(args, s32);
        va_end(args);
    }
    result = func_005B1C40(arg0, arg1, 4, arg5, 0x10);
    if (result < 0)
    {
        return result;
    }
    if (func_005B1BC0(arg0, 0x12, arg1, 0x24, arg4 + 0x20) < 0)
    {
        return -0x21E;
    }
    result = func_005B1D80(arg0, arg3, arg1, 8);
    if (result < 0)
    {
        return result;
    }
    return arg1[0];
}

s32 func_005B20E0(UnkObj5B1BC0 *arg0, s32 *arg1, void *arg2)
{
    s32 result;

    result = func_005B1C40(arg0, arg1, 1, arg2, 0x40);
    if (result < 0)
    {
        return result;
    }
    if (func_005B1BC0(arg0, 1, arg1, 0x44, 4) < 0)
    {
        return -0x21E;
    }
    if (arg1[0] == 0)
    {
        return -0x21C;
    }
    return arg1[0];
}

s32 func_005B2158(UnkObj5B1BC0 *arg0, s32 *arg1, s32 arg2, s32 arg3)
{
    arg1[0] = arg2;
    arg1[1] = arg3;
    if (func_005B1BC0(arg0, 2, arg1, 8, 4) < 0)
    {
        return -0x21E;
    }
    return arg1[0];
}

s32 func_005B21A0(UnkObj5B1BC0 *arg0, s32 *arg1, s32 arg2, s32 arg3)
{
    arg1[0] = arg2;
    arg1[1] = arg3;
    if (func_005B1BC0(arg0, 3, arg1, 8, 4) < 0)
    {
        return -0x21E;
    }
    return arg1[0];
}

s32 func_005B21E8(UnkObj5B1BC0 *arg0, s32 *arg1, s32 arg2, void *arg3, s32 arg4, s32 *arg5, s32 arg6)
{
    s32 result;

    arg1[0] = arg2;
    if (arg5 != 0)
    {
        arg1[1] = *arg5;
    }
    else
    {
        arg1[1] = 0;
    }
    arg1[2] = arg4;
    arg1[3] = arg6;
    if (func_005B1BC0(arg0, 4, arg1, 0x10, arg4 + 8) < 0)
    {
        return -0x21E;
    }
    if (arg1[0] < 0)
    {
        return arg1[0];
    }
    if (arg5 != 0)
    {
        *arg5 = arg1[1];
    }
    result = func_005B1C98(arg0, arg3, arg1, 2, arg1[0]);
    if (result < 0)
    {
        return result;
    }
    return arg1[0];
}

s32 func_005B22B0(UnkObj5B1BC0 *arg0, s32 *arg1, s32 arg2, void *arg3, s32 arg4, s32 *arg5, void *arg6, s32 *arg7,
    s32 arg8)
{
    s32 result;

    arg1[0] = arg2;
    if (arg5 != 0)
    {
        arg1[1] = *arg5;
    }
    else
    {
        arg1[1] = 0;
    }
    arg1[2] = arg4;
    arg1[3] = arg8;
    if (func_005B1BC0(arg0, 0xD, arg1, 0x10, arg4 + 0x1C) < 0)
    {
        return -0x21E;
    }
    if (arg1[0] < 0)
    {
        return arg1[0];
    }
    if (arg5 != 0)
    {
        *arg5 = arg1[1];
    }
    result = func_005B1C98(arg0, arg6, arg1, 2, 0x10);
    if (result < 0)
    {
        return result;
    }
    if (arg7 != 0)
    {
        *arg7 = arg1[6];
    }
    result = func_005B1C98(arg0, arg3, arg1, 7, arg1[0]);
    if (result < 0)
    {
        return result;
    }
    return arg1[0];
}

s32 func_005B23C0(UnkObj5B1BC0 *arg0, s32 *arg1, s32 arg2, void *arg3, s32 arg4, s32 *arg5, s32 arg6)
{
    s32 result;

    arg1[0] = arg2;
    if (arg5 != 0)
    {
        arg1[1] = *arg5;
    }
    else
    {
        arg1[1] = 0;
    }
    arg1[2] = arg4;
    arg1[3] = arg6;
    result = func_005B1C40(arg0, arg1, 4, arg3, arg4);
    if (result < 0)
    {
        return result;
    }
    if (func_005B1BC0(arg0, 5, arg1, arg4 + 0x10, 8) < 0)
    {
        return -0x21E;
    }
    if (arg5 != 0)
    {
        *arg5 = arg1[1];
    }
    return arg1[0];
}

s32 func_005B2468(UnkObj5B1BC0 *arg0, s32 *arg1, s32 arg2, void *arg3, s32 arg4, s32 *arg5, void *arg6, s32 arg7,
    s32 arg8)
{
    s32 result;

    arg1[0] = arg2;
    if (arg5 != 0)
    {
        arg1[1] = *arg5;
    }
    else
    {
        arg1[1] = 0;
    }
    arg1[2] = arg4;
    arg1[3] = arg8;
    arg1[4] = arg7;
    result = func_005B1C40(arg0, arg1, 5, arg6, 0x10);
    if (result < 0)
    {
        return result;
    }
    result = func_005B1C40(arg0, arg1, 9, arg3, arg4);
    if (result < 0)
    {
        return result;
    }
    if (func_005B1BC0(arg0, 0xE, arg1, arg4 + 0x24, 8) < 0)
    {
        return -0x21E;
    }
    if (arg5 != 0)
    {
        *arg5 = arg1[1];
    }
    return arg1[0];
}

s32 func_005B2550(UnkObj5B1BC0 *arg0, s32 *arg1, s32 arg2, s32 arg3)
{
    arg1[0] = arg2;
    arg1[1] = arg3;
    if (func_005B1BC0(arg0, 0xF, arg1, 8, 4) < 0)
    {
        return -0x21E;
    }
    return arg1[0];
}

s32 func_005B2598(UnkObj5B1BC0 *arg0, s32 *arg1, s32 arg2, s32 arg3, void *arg4, s32 arg5)
{
    s32 result;

    arg1[0] = arg2;
    arg1[1] = arg3;
    arg1[2] = arg5;
    result = func_005B1C40(arg0, arg1, 3, arg4, arg5);
    if (result < 0)
    {
        return result;
    }
    if (func_005B1BC0(arg0, 0x13, arg1, arg5 + 0xC, arg5 + 0xC) < 0)
    {
        return -0x21E;
    }
    result = func_005B1C98(arg0, arg4, arg1, 3, arg5);
    if (result < 0)
    {
        return result;
    }
    return arg1[0];
}

s32 func_005B2648(UnkObj5B1BC0 *arg0, s32 *arg1, void *arg2, s32 arg3)
{
    s32 result;

    arg1[0] = arg3;
    if (func_005B1BC0(arg0, 8, arg1, 4, arg3 * 4 + 4) < 0)
    {
        return -0x21E;
    }
    if (arg1[0] < 0)
    {
        return arg1[0];
    }
    result = func_005B1C98(arg0, arg2, arg1, 1, arg1[0] * 4);
    if (result < 0)
    {
        return result;
    }
    return arg1[0];
}

s32 func_005B26D8(UnkObj5B1BC0 *arg0, s32 *arg1, s32 arg2, s32 arg3, void *arg4, s32 arg5)
{
    s32 result;

    arg1[0] = arg2;
    arg1[1] = arg3;
    arg1[2] = arg5;
    result = func_005B1C40(arg0, arg1, 3, arg4, arg5);
    if (result < 0)
    {
        return result;
    }
    if (func_005B1BC0(arg0, 9, arg1, arg5 + 0xC, arg5 + 0xC) < 0)
    {
        return -0x21E;
    }
    result = func_005B1C98(arg0, arg4, arg1, 3, arg5);
    if (result < 0)
    {
        return result;
    }
    return arg1[0];
}

s32 func_005B2788(UnkObj5B1BC0 *arg0, s32 *arg1, void *arg2, s32 arg3)
{
    s32 result;

    arg1[0] = arg3;
    if (func_005B1BC0(arg0, 0xA, arg1, 4, arg3 * 0x48 + 4) < 0)
    {
        return -0x21E;
    }
    if (arg1[0] < 0)
    {
        return arg1[0];
    }
    result = func_005B1C98(arg0, arg2, arg1, 1, arg1[0] * 0x48);
    if (result < 0)
    {
        return result;
    }
    return arg1[0];
}

s32 func_005B2828(UnkObj5B1BC0 *arg0, s32 *arg1, void *arg2, s32 arg3)
{
    s32 result;

    arg1[0] = arg3;
    if (func_005B1BC0(arg0, 0xB, arg1, 4, arg3 * 0x10 + 4) < 0)
    {
        return -0x21E;
    }
    if (arg1[0] < 0)
    {
        return arg1[0];
    }
    result = func_005B1C98(arg0, arg2, arg1, 1, arg1[0] * 0x10);
    if (result < 0)
    {
        return result;
    }
    return arg1[0];
}

s32 func_005B28B8(UnkObj5B1BC0 *arg0, s32 *arg1, s32 arg2)
{
    arg1[0] = arg2;
    if (func_005B1BC0(arg0, 0xC, arg1, 4, 4) < 0)
    {
        return -0x21E;
    }
    return arg1[0];
}

s32 func_005B2900(UnkObj5B1BC0 *arg0, s32 *arg1, void *arg2, s32 arg3, s32 arg4)
{
    s32 result;

    arg1[0] = arg3;
    arg1[1] = arg4;
    if (func_005B1BC0(arg0, 0x11, arg1, 8, arg3 + 4) < 0)
    {
        return -0x21E;
    }
    result = func_005B1C98(arg0, arg2, arg1, 1, arg3);
    if (result < 0)
    {
        return result;
    }
    return arg1[0];
}

s32 func_005B2998(UnkObj5B1BC0 *arg0, s32 *arg1)
{
    if (func_005B1BC0(arg0, 0x10, arg1, 0, 4) < 0)
    {
        return -0x21E;
    }
    return arg1[0];
}

s32 func_005B29D8(UnkObj5B1BC0 *arg0, s32 *arg1, s32 arg2)
{
    arg1[0] = arg2;
    if (func_005B1BC0(arg0, 0x32, arg1, 4, 4) < 0)
    {
        return -0x21E;
    }
    return arg1[0];
}

s32 func_005B2A20(UnkObj5B1BC0 *arg0, s32 *arg1, s32 arg2)
{
    arg1[0] = arg2;
    if (func_005B1BC0(arg0, 0x33, arg1, 4, 4) < 0)
    {
        return -0x21E;
    }
    return arg1[0];
}

s32 func_005B2A68(UnkObj5B1BC0 *arg0, s32 *arg1, s32 arg2)
{
    arg1[0] = arg2;
    if (func_005B1BC0(arg0, 0x34, arg1, 4, 4) < 0)
    {
        return -0x21E;
    }
    return arg1[0];
}

s32 func_005B2AB0(UnkObj5B1BC0 *arg0, s32 *arg1, s32 arg2, s32 *arg3)
{
    arg1[0] = arg2;
    if (arg3 != 0)
    {
        arg1[1] = *arg3;
    }
    else
    {
        arg1[1] = 0;
    }
    if (func_005B1BC0(arg0, 0x35, arg1, 8, 8) < 0)
    {
        return -0x21E;
    }
    if (arg3 != 0)
    {
        *arg3 = arg1[1];
    }
    return arg1[0];
}

s32 func_0058ED00(UnkObj5B1BC0 *, s32, s32, s32, s32, s32);
s32 func_0058EED0(s32, s32);

/* Connects to the module, trying again until it answers. */
s32 func_005B2B28(UnkObj5B1BC0 *arg0, u32 arg1, s32 arg2, s32 arg3)
{
    s32 i;

    if (arg1 < 0x80)
    {
        return -0x21F;
    }
    if (arg1 != ((arg1 + 0x3F) & ~0x3F))
    {
        func_00575010("sceLibnetInitialize() buffersize\n");
        return -0x21F;
    }
    while (1)
    {
        if (func_0058ED00(arg0, 0x80001201, 0, arg1, arg2, arg3) < 0)
        {
            return -0x21C;
        }
        if (arg0->mField24 != 0)
        {
            break;
        }
        i = 0x10000;
        while (i-- != 0)
        {
        }
    }
    return 0;
}

s32 func_005B2C00(s32 arg0)
{
    s32 result;
    s32 i;

    while (1)
    {
        result = func_0058EED0(arg0, 0);
        if (result < 0)
        {
            return -0x21C;
        }
        if (result == 1)
        {
            break;
        }
        i = 0x10000;
        while (i-- != 0)
        {
        }
    }
    return 0;
}

s32 func_005B2C80(UnkObj5B1BC0 *arg0, s32 *arg1)
{
    if (func_005B1BC0(arg0, 0x1E, arg1, 0, 4) < 0)
    {
        return -0x21E;
    }
    return arg1[0];
}

s32 func_005B2CC0(UnkObj5B1BC0 *arg0, s32 *arg1)
{
    if (func_005B1BC0(arg0, 0x1F, arg1, 0, 4) < 0)
    {
        return -0x21E;
    }
    return arg1[0];
}

s32 func_005B2D00(UnkObj5B1BC0 *arg0, s32 *arg1, s32 arg2)
{
    arg1[0] = arg2;
    if (func_005B1BC0(arg0, 0x20, arg1, 4, 4) < 0)
    {
        return -0x21E;
    }
    return arg1[0];
}

s32 func_005B2D48(UnkObj5B1BC0 *arg0, s32 *arg1, s32 *arg2, s32 arg3, s32 arg4)
{
    s32 i;

    if (func_005B1BC0(arg0, arg4, arg1, 0, arg3 * 4 + 4) < 0)
    {
        return -0x21E;
    }
    for (i = 0; i < arg3; i++)
    {
        arg2[i] = arg1[i + 1];
    }
    return arg1[0];
}

s32 func_005B2DD0(UnkObj5B1BC0 *arg0, s32 *arg1, s32 *arg2, s32 arg3)
{
    return func_005B2D48(arg0, arg1, arg2, arg3, 0x21);
}

s32 func_005B2DE8(UnkObj5B1BC0 *arg0, s32 *arg1, s32 *arg2, s32 arg3)
{
    return func_005B2D48(arg0, arg1, arg2, arg3, 0x22);
}

/* The first interface whose flags do not have bit 2. */
s32 func_005B2E00(UnkObj5B1BC0 *arg0, s32 *arg1, s32 *arg2)
{
    s32 ids[0x100];
    s32 flags;
    s32 count;
    s32 i;

    count = func_005B2648(arg0, arg1, ids, 0x100);
    if (count < 0)
    {
        return -1;
    }
    if (count == 0)
    {
        return -2;
    }
    for (i = 0; i < count; i++)
    {
        if (func_005B26D8(arg0, arg1, ids[i], 8, &flags, 4) < 0)
        {
            return -1;
        }
        if (flags & 2)
        {
            break;
        }
    }
    if (i == count)
    {
        return -2;
    }
    *arg2 = ids[i];
    return 0;
}

s32 func_005B2EE0(UnkObj5B1BC0 *arg0, s32 *arg1, s32 arg2, void *arg3)
{
    return func_005B26D8(arg0, arg1, arg2, 9, arg3, 0x10);
}

s32 func_005B2F00(UnkObj5B1BC0 *arg0, s32 *arg1, s32 *arg2, s32 arg3, void *arg4)
{
    s32 result;

    if (func_005B2E00(arg0, arg1, arg2) < 0)
    {
        result = func_005B2DE8(arg0, arg1, arg2, arg3);
        if (result < 0)
        {
            return result;
        }
    }
    result = func_005B2EE0(arg0, arg1, *arg2, arg4);
    if (result < 0)
    {
        return result;
    }
    return 0;
}

s32 func_005B2F98(UnkObj5B1BC0 *arg0, s32 *arg1, s32 *arg2, s32 arg3, void *arg4)
{
    s32 result;

    result = func_005B2DE8(arg0, arg1, arg2, arg3);
    if (result < 0)
    {
        return result;
    }
    result = func_005B2EE0(arg0, arg1, *arg2, arg4);
    if (result < 0)
    {
        return result;
    }
    return 0;
}

s32 func_005B3000(UnkObj5B1BC0 *arg0, s32 *arg1, s32 *arg2, s32 arg3)
{
    s32 result;

    if (arg2 == 0)
    {
        return -0x21C;
    }
    if (func_005B2E00(arg0, arg1, arg2) < 0)
    {
        result = func_005B2DD0(arg0, arg1, arg2, arg3);
        if (result < 0)
        {
            return result;
        }
    }
    return 0;
}

s32 func_005B3080(UnkObj5B1BC0 *arg0, s32 *arg1, s32 *arg2, s32 *arg3)
{
    if (func_005B1BC0(arg0, 0x23, arg1, 0, 0xC) < 0)
    {
        return -0x21E;
    }
    if (arg2 != 0)
    {
        *arg2 = arg1[1];
    }
    if (arg3 != 0)
    {
        *arg3 = arg1[2];
    }
    return arg1[0];
}

s32 func_005B30F8(UnkObj5B1BC0 *arg0, s32 *arg1, s32 *arg2, s32 arg3, void *arg4, s32 arg5)
{
    s32 result;

    if (arg5 & 2)
    {
        result = func_005B2F00(arg0, arg1, arg2, arg3, arg4);
    }
    else
    {
        result = func_005B2F98(arg0, arg1, arg2, arg3, arg4);
    }
    return result;
}

typedef struct UnkObj5B35E8
{
    u8 mField00; // the mode
    u8 mField01[11];
    s16 mField0C;
} UnkObj5B35E8;

typedef struct UnkObj702F5C
{
    s32 mField00; // the result
    s32 mField04;
    s32 mField08;
    s32 mField0C; // the device
    s8 mField10;
    s8 mField11;
    s8 mField12;
    char pad13[0xD];
    union
    {
        s32 mField00;
        UnkObj5B35E8 mOpen;
    } mField20;
    char mField30[4];
} UnkObj702F5C;

typedef struct UnkObj5B46A0
{
    s32 mField00[3];
    u16 mField0C;
    u16 mField0E;
} UnkObj5B46A0;

extern UnkObj702F5C *data_00702F5C;
extern s32 data_00702F64;
extern s32 data_00702F54;
extern s32 data_008622C0[];
s32 WaitSema(s32);
s32 SignalSema(s32);
s32 func_00576270(void *, s32, s32, void *, s32, void *, s32, void *, void *);
s32 sceSifCheckStatRpc(void *);
s32 func_005D8110(const char *, ...);

typedef struct UnkObj862300
{
    char pad00[8];
    s32 mField08; // the version of lgaud.irx
    char pad0C[0x14];
    u32 mField20;
    char pad24[0x15C];
} UnkObj862300;

typedef struct UnkObj5B3130
{
    s32 mField00;
    s32 mField04;
    s32 mField08;
    s32 mField0C;
    s32 mField10;
    s32 mField14;
} UnkObj5B3130;

typedef struct UnkObj862480
{
    void *mField00; // the buffer
    s32 *mField04; // its size
    s32 mField08; // the result
} UnkObj862480;

extern UnkObj862480 data_00862480;
extern UnkObj862300 data_00862300;
extern s32 data_008624C0[];
extern s32 *data_00702F60;
extern u32 data_00702F50;
extern s32 data_00702F58;
extern void *(*data_00702F68)(s32);
extern void (*data_00702F6C)(s32);
extern const char *data_00702F70;
void sceSifInitRpc(s32);
s32 func_00576090(void *, u32, s32);
s32 CreateSema(UnkObj5B3130 *);
void func_00572F98(void *, void *);
void *func_005D7260(s32);
void func_005D7280(s32);
void *memset(void *, s32, u32);

/* lgAudInit */
// name: printed in its error messages
s32 lgAudInit(void *(*arg0)(s32), void (*arg1)(s32))
{
    UnkObj5B3130 sema;
    s32 i;
    s32 size;

    sceSifInitRpc(0);
    data_00702F60 = (s32 *) ((u32) data_008624C0 | 0x20000000);
    *data_00702F60 = 0;
    data_00862480.mField08 = 0;
    while (1)
    {
        i = 0x10000;
        if (func_00576090(data_008622C0, 0x50494C42, 0) < 0)
        {
            func_005D8110("lgAudInit: rpc binding error\n");
            func_005D8110("lgAudInit: system halted.\n");
            while (1)
            {
            }
        }
        if (data_008622C0[9] != 0)
        {
            break;
        }
        while (i-- != 0)
        {
        }
    }
    data_00862300.mField08 = 0;
    if (func_00576270(data_008622C0, 0x10, 0, &data_00862300, 0x20, &data_00862300, 0x30, 0, 0) != 0)
    {
        func_005D8110("lgAudInit: rpc error\n");
        func_005D8110("lgAudInit: system halted.\n");
        while (1)
        {
        }
    }
    if (data_00862300.mField08 != 0x010A0100)
    {
        if ((data_00862300.mField08 & 0xFFFF0000) != 0x010A0000)
        {
            func_005D8110("lgAudInit: wrong version of lgaud.irx!\n");
            i = data_00862300.mField08;
            func_005D8110("lgAudInit:  liblgaud.a is version %d.%02d.%03d\n", 1, 10, 1);
            func_005D8110("lgAudInit:  lgaud.irx is version %d.%02d.%03d\n", i >> 24, (i >> 16) & 0xFF, (i >> 8) & 0xFF);
            func_005D8110("lgAudInit: system halted.\n");
            while (1)
            {
            }
        }
        func_005D8110("lgAudInit: warning: version mismatch between lgdev.irx and liblgdev.a \n");
        i = data_00862300.mField08;
        func_005D8110("lgAudInit:  liblgaud.a is version %d.%02d.%03d\n", 1, 10, 1);
        func_005D8110("lgAudInit:  lgaud.irx is version %d.%02d.%03d\n", i >> 24, (i >> 16) & 0xFF, (i >> 8) & 0xFF);
        func_005D8110("lgAudInit: continuing.\n");
    }
    if (arg0 == 0)
    {
        arg0 = func_005D7260;
    }
    if (arg1 == 0)
    {
        arg1 = func_005D7280;
    }
    data_00702F68 = arg0;
    data_00702F6C = arg1;
    if (data_00702F58 != 0 && data_00702F50 != data_00862300.mField20)
    {
        arg1(data_00702F58);
        data_00702F58 = 0;
    }
    if (data_00702F58 == 0)
    {
        if (data_00862300.mField20 <= 0x180)
        {
            data_00702F5C = (UnkObj702F5C *) &data_00862300;
            data_00702F50 = 0x180;
            data_00702F54 = 0x150;
        }
        else
        {
            size = ((data_00862300.mField20 + 0x3F) & ~0x3F);
            size += 0x40;
            data_00702F58 = (s32) arg0(size);
            if (data_00702F58 == 0)
            {
                func_005D8110("lgAudInit: unable to allocate %d bytes!\n", size);
                func_005D8110("lgAudInit: system halted.\n");
                while (1)
                {
                }
            }
            data_00702F5C = (UnkObj702F5C *) ((data_00702F58 + 0x3F) & ~0x3F);
            data_00702F50 = data_00862300.mField20;
            data_00702F54 = data_00862300.mField20 - 0x30;
        }
    }
    if (data_00702F64 == -1)
    {
        memset(&sema, 0, sizeof(sema));
        sema.mField08 = 1;
        sema.mField04 = 1;
        sema.mField14 = 0;
        data_00702F64 = CreateSema(&sema);
        if (data_00702F64 == -1)
        {
            func_005D8110("lgAudInit: unable to create semaphore!\n");
            func_005D8110("lgAudInit: system halted.\n");
            while (1)
            {
            }
        }
    }
    func_00572F98(data_008624C0, (char *) data_008624C0 + 0x3F);
    data_00862300.mField20 = (u32) data_008624C0;
    func_00576270(data_008622C0, 0x17, 0, &data_00862300, 0x30, &data_00862300, 0, 0, 0);
    func_005D8110("%s\nlgAudInit: max streaming data size: %d\n", data_00702F70, data_00702F54);
    return 0;
}


/* lgAudOpen */
// name: printed in its error messages
s32 lgAudOpen(s32 arg0, UnkObj5B35E8 *arg1, s32 *arg2)
{
    s32 result;

    if (data_00702F64 == -1)
    {
        return 0x8000000A;
    }
    if (arg2 == 0)
    {
        func_005D8110("lgAudOpen: invalid parameter (device)\n");
        return 0x80000004;
    }
    if (arg1 == 0)
    {
        func_005D8110("lgAudOpen: invalid parameter (openparam)\n");
        return 0x80000004;
    }
    if (arg1->mField00 == 0)
    {
        func_005D8110("lgAudOpen: invalid parameter (openparam->Mode)\n");
        return 0x80000004;
    }
    WaitSema(data_00702F64);
    data_00702F5C->mField08 = arg0;
    data_00702F5C->mField20.mOpen = *arg1;
    if (func_00576270(data_008622C0, 2, 0, data_00702F5C, 0x30, data_00702F5C, 0x20, 0, 0) == 0)
    {
        result = data_00702F5C->mField00;
        *arg2 = data_00702F5C->mField0C;
        SignalSema(data_00702F64);
        return result;
    }
    func_005D8110("lgAudOpen: rpc call failed\n");
    SignalSema(data_00702F64);
    return 0x80000000;
}

// name: printed in its error messages
s32 lgAudRead(s32 arg0, s32 arg1, void *arg2, s32 *arg3)
{
    s32 result;

    if (data_00702F64 == -1)
    {
        return 0x8000000A;
    }
    if (arg2 == 0)
    {
        func_005D8110("lgAudRead: invalid parameter (dest)\n");
        return 0x80000004;
    }
    if (arg3 == 0 || *arg3 > data_00702F54)
    {
        func_005D8110("lgAudRead: invalid parameter (size too big)\n");
        return 0x80000004;
    }
    WaitSema(data_00702F64);
    data_00702F5C->mField0C = arg0;
    data_00702F5C->mField20.mField00 = *arg3;
    data_00702F5C->mField12 = arg1;
    if (func_00576270(data_008622C0, 8, 0, data_00702F5C, 0x30, data_00702F5C, ((*arg3 + 0x3F) >> 4) * 0x10, 0, 0) == 0)
    {
        result = data_00702F5C->mField00;
        func_005D7D54(arg2, data_00702F5C->mField30, data_00702F5C->mField20.mField00);
        *arg3 = data_00702F5C->mField20.mField00;
        SignalSema(data_00702F64);
        return result;
    }
    *arg3 = 0;
    func_005D8110("lgAudRead: rpc call failed\n");
    SignalSema(data_00702F64);
    return 0x80000000;
}

// name: printed in its error messages
s32 lgAudWrite(s32 arg0, s32 arg1, void *arg2, s32 *arg3)
{
    s32 result;

    if (data_00702F64 == -1)
    {
        return 0x8000000A;
    }
    if (arg2 == 0)
    {
        func_005D8110("lgAudWrite: invalid parameter (src)\n");
        return 0x80000004;
    }
    if (arg3 == 0 || *arg3 > data_00702F54)
    {
        func_005D8110("lgAudWrite: invalid parameter (size too big)\n");
        return 0x80000004;
    }
    WaitSema(data_00702F64);
    data_00702F5C->mField0C = arg0;
    data_00702F5C->mField20.mField00 = *arg3;
    func_005D7D54(data_00702F5C->mField30, arg2, *arg3);
    data_00702F5C->mField12 = arg1;
    if (func_00576270(data_008622C0, 9, 0, data_00702F5C, ((*arg3 + 0x3F) >> 4) * 0x10, data_00702F5C, 0x30, 0, 0) == 0)
    {
        result = data_00702F5C->mField00;
        *arg3 = data_00702F5C->mField20.mField00;
        SignalSema(data_00702F64);
        return result;
    }
    *arg3 = 0;
    func_005D8110("lgAudWrite: rpc call failed\n");
    SignalSema(data_00702F64);
    return 0x80000000;
}

// name: printed in its error messages
s32 lgAudWriteVag(s32 arg0, s32 arg1, void *arg2, s32 *arg3)
{
    s32 result;

    if (data_00702F64 == -1)
    {
        return 0x8000000A;
    }
    if (arg2 == 0)
    {
        func_005D8110("lgAudWriteVag: invalid parameter (src)\n");
        return 0x80000004;
    }
    if (arg3 == 0 || *arg3 > data_00702F54)
    {
        func_005D8110("lgAudWriteVag: invalid parameter (size too big)\n");
        return 0x80000004;
    }
    WaitSema(data_00702F64);
    data_00702F5C->mField0C = arg0;
    data_00702F5C->mField20.mField00 = *arg3;
    func_005D7D54(data_00702F5C->mField30, arg2, *arg3);
    data_00702F5C->mField12 = arg1;
    if (func_00576270(data_008622C0, 0x15, 0, data_00702F5C, ((*arg3 + 0x3F) >> 4) * 0x10, data_00702F5C, 0x30, 0, 0) == 0)
    {
        result = data_00702F5C->mField00;
        *arg3 = data_00702F5C->mField20.mField00;
        SignalSema(data_00702F64);
        return result;
    }
    *arg3 = 0;
    func_005D8110("lgAudWriteVag: rpc call failed\n");
    SignalSema(data_00702F64);
    return 0x80000000;
}

s32 func_005B4EB0(s32, s32 *);

// name: printed in its error messages
s32 lgAudPrepareForReboot(void)
{
    s32 result;

    if (data_00702F64 == -1)
    {
        return 0x8000000A;
    }
    if (func_005B4EB0(1, 0) != 0)
    {
        func_005D8110("lgAudPrepareForReboot: error: an async call is in progress...\n");
        return 0x80000008;
    }
    WaitSema(data_00702F64);
    data_00702F5C->mField0C = -1;
    if (func_00576270(data_008622C0, 0x14, 0, data_00702F5C, 0x20, data_00702F5C, 0x20, 0, 0) == 0)
    {
        result = data_00702F5C->mField00;
        SignalSema(data_00702F64);
        return result;
    }
    func_005D8110("lgAudPrepareForReboot: rpc call failed\n");
    SignalSema(data_00702F64);
    return 0x80000000;
}

void func_005B4F50(UnkObj862480 *);
void func_005B4FB8(UnkObj862480 *);

// name: printed in its error messages
s32 lgAudARead(s32 arg0, s32 arg1, void *arg2, s32 *arg3)
{
    s32 result;

    if (data_00702F64 == -1)
    {
        return 0x8000000A;
    }
    if (arg2 == 0)
    {
        func_005D8110("lgAudARead: invalid parameter (dest)\n");
        return 0x80000004;
    }
    if (arg3 == 0 || *arg3 > data_00702F54)
    {
        func_005D8110("lgAudARead: invalid parameter (*size too big)\n");
        return 0x80000004;
    }
    if (sceSifCheckStatRpc(data_008622C0) != 0)
    {
        func_005D8110("lgAudARead: error: another async call is in progress...\n");
        return 0x80000008;
    }
    WaitSema(data_00702F64);
    data_00702F5C->mField0C = arg0;
    data_00702F5C->mField20.mField00 = *arg3;
    data_00702F5C->mField12 = arg1;
    data_00862480.mField00 = arg2;
    data_00862480.mField04 = arg3;
    result = func_00576270(data_008622C0, 8, 1, data_00702F5C, 0x30, data_00702F5C, ((*arg3 + 0x3F) >> 4) * 0x10, func_005B4F50,
        &data_00862480);
    if (result != 0)
    {
        *arg3 = 0;
        func_005D8110("lgAudARead: rpc call failed\n");
        return 0x80000000;
    }
    return result;
}

// name: printed in its error messages
s32 lgAudAWrite(s32 arg0, s32 arg1, void *arg2, s32 *arg3)
{
    s32 result;

    if (data_00702F64 == -1)
    {
        return 0x8000000A;
    }
    if (arg2 == 0)
    {
        func_005D8110("lgAudAWrite: invalid parameter (src)\n");
        return 0x80000004;
    }
    if (arg3 == 0 || *arg3 > data_00702F54)
    {
        func_005D8110("lgAudAWrite: invalid parameter (*size too big)\n");
        return 0x80000004;
    }
    if (sceSifCheckStatRpc(data_008622C0) != 0)
    {
        func_005D8110("lgAudAWrite: error: another async call is in progress...\n");
        return 0x80000008;
    }
    WaitSema(data_00702F64);
    data_00702F5C->mField0C = arg0;
    data_00702F5C->mField20.mField00 = *arg3;
    data_00702F5C->mField12 = arg1;
    ((s32 *) &data_00862480)[0] = (s32) arg2;
    ((s32 *) &data_00862480)[1] = (s32) arg3;
    func_005D7D54(data_00702F5C->mField30, arg2, data_00702F5C->mField20.mField00);
    result = func_00576270(data_008622C0, 9, 1, data_00702F5C, ((*arg3 + 0x3F) >> 4) * 0x10, data_00702F5C, 0x30, func_005B4FB8,
        &data_00862480);
    if (result != 0)
    {
        *arg3 = 0;
        func_005D8110("lgAudAWrite: rpc call failed\n");
        return 0x80000000;
    }
    return result;
}

// name: printed in its error messages
s32 lgAudAWriteVag(s32 arg0, s32 arg1, void *arg2, s32 *arg3)
{
    s32 result;

    if (data_00702F64 == -1)
    {
        return 0x8000000A;
    }
    if (arg2 == 0)
    {
        func_005D8110("lgAudAWriteVag: invalid parameter (src)\n");
        return 0x80000004;
    }
    if (arg3 == 0 || *arg3 > data_00702F54)
    {
        func_005D8110("lgAudAWriteVag: invalid parameter (*size too big)\n");
        return 0x80000004;
    }
    if (sceSifCheckStatRpc(data_008622C0) != 0)
    {
        func_005D8110("lgAudAWriteVag: error: another async call is in progress...\n");
        return 0x80000008;
    }
    WaitSema(data_00702F64);
    data_00702F5C->mField0C = arg0;
    data_00702F5C->mField20.mField00 = *arg3;
    data_00702F5C->mField12 = arg1;
    ((s32 *) &data_00862480)[0] = (s32) arg2;
    ((s32 *) &data_00862480)[1] = (s32) arg3;
    func_005D7D54(data_00702F5C->mField30, arg2, data_00702F5C->mField20.mField00);
    result = func_00576270(data_008622C0, 0x15, 1, data_00702F5C, ((*arg3 + 0x3F) >> 4) * 0x10, data_00702F5C, 0x30, func_005B4FB8,
        &data_00862480);
    if (result != 0)
    {
        *arg3 = 0;
        func_005D8110("lgAudAWriteVag: rpc call failed\n");
        return 0x80000000;
    }
    return result;
}
