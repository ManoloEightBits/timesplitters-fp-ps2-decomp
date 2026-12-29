#include "common/types.h"

/* Synthesized from m2c (0x0059C4F0) */
s32 func_0059C4F0(u32 arg0)
{
    return ((((((arg0 & 0xFF) << 8) | ((arg0 >> 8) & 0xFF)) << 8) | ((arg0 >> 0x10) & 0xFF)) << 8) | (arg0 >> 0x18);
}

s32 func_005A0668(s32, void *, s32);
s32 func_0059C220(char *, u32 *);

/* Synthesized from m2c (0x0059C278) */
/* Writes this machine's address as text. */
s32 func_0059C278(char *arg0)
{
    u32 address = func_005A0668(0x61646472, 0, 0);

    func_0059C220(arg0, &address);
    return 1;
}

char *func_0059D1D8(const char *, const char *);
char *strcat(char *, const char *);
char *strcpy(char *, const char *);

void func_0059D358(const char *arg0, const char *arg1, const char *arg2)
{
    char name[0x100];

    if (arg1 == NULL)
    {
        func_0059D1D8(arg0, arg2);
        return;
    }
    if (arg2 == NULL)
    {
        func_0059D1D8(arg0, arg1);
        return;
    }
    strcpy(name, arg1);
    strcat(name, arg2);
    func_0059D1D8(arg0, name);
}

/* Copies a text of at most arg1 - 1 letters and returns how many it copied. */
s32 func_0059D6B8(char *arg0, s32 arg1, const char *arg2)
{
    s32 left;

    for (left = arg1; left > 1 && *arg2 != 0; left--)
    {
        *arg0++ = *arg2++;
    }
    if (left > 0)
    {
        *arg0 = 0;
    }
    return arg1 - left;
}

s32 func_0059CD08(s32, s32, const char *);

s32 func_0059E750(s32 arg0, s32 arg1, const char *arg2, const char *arg3)
{
    const char *text = func_0059D1D8(arg3, arg2);

    if (text == NULL)
    {
        return 0;
    }
    while (text != arg3 && (u8)text[-1] > ' ')
    {
        text--;
    }
    return func_0059CD08(arg0, arg1, text);
}

char *func_0059CCC0(s32, char *, s32);
s64 func_0059CAA8(s32 *);
void func_0059E4A8(s32, s32, s32, s32);
void *memset(void *, s32, u32);
s32 sprintf(char *, const char *, ...);
extern const char data_007623D0[];
extern s8 data_007623F0[];

char *func_0059D3D0(const char *arg0, s32 arg1, s32 arg2)
{
    char name[0x100];

    sprintf(name, "%s%d", arg1, arg2);
    return func_0059D1D8(arg0, name);
}

void func_0059DA88(s32 arg0, s32 arg1, s32 arg2, s32 arg3)
{
    char text[0x120];
    const char *letter;
    char *end = func_0059CCC0(arg0, text, arg2);

    for (letter = data_007623D0; arg3 != 0 && *letter != 0; arg3 >>= 1, letter++)
    {
        if (arg3 & 1)
        {
            *end++ = *letter;
        }
    }
    *end = 0;
    func_0059CD08(arg0, arg1, text);
}

void func_0059DC58(s32 arg0, s32 arg1, s32 arg2, s32 arg3)
{
    char text[0x120];
    char *end = func_0059CCC0(arg0, text, arg2);

    for (; arg3 != 0; arg3 <<= 8)
    {
        if (arg3 >= 0x21000000)
        {
            *end++ = arg3 >> 24;
        }
    }
    *end = 0;
    func_0059CD08(arg0, arg1, text);
}

void func_0059E668(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5)
{
    s32 tm[9];
    s32 time;

    memset(tm, 0, sizeof(tm));
    tm[8] = -1;
    tm[4] = ((arg3 >> 8) & 0xFF) - 1;
    tm[5] = ((u32)arg3 >> 16) - 1900;
    tm[3] = arg3 & 0xFF;
    tm[2] = (arg4 >> 16) & 0xFF;
    tm[1] = (arg4 >> 8) & 0xFF;
    tm[0] = arg4 & 0xFF;
    time = func_0059CAA8(tm);
    func_0059E4A8(arg0, arg1, arg2, time != 0 ? time - arg5 : 0);
}

s32 func_0059EC70(const char *arg0, s32 arg1)
{
    s32 sign;
    s32 value;

    if (arg0 == NULL)
    {
        return arg1;
    }
    sign = 1;
    if (*arg0 == '+')
    {
        arg0++;
    }
    else if (*arg0 == '-')
    {
        arg0++;
        sign = -1;
    }
    for (value = 0; *arg0 >= '0' && *arg0 <= '9'; arg0++)
    {
        value = value * 10 + (*arg0 & 0xF);
    }
    return sign * value;
}

s32 func_0059ECF0(const char *arg0, s32 arg1)
{
    s32 mask;
    s32 bit;

    if (arg0 == NULL)
    {
        return arg1;
    }
    for (mask = 0; (bit = data_007623F0[*arg0]) >= 0; arg0++)
    {
        mask |= 1 << bit;
    }
    return mask;
}

s32 func_005AD0C0(const u8 *, const u8 *, s32);
void func_0059C308(u8 *, s32);
extern u8 data_0085A230[];
extern char data_00702DE8[];
extern const char data_00762568[];
s8 data_00772600 = 10;
typedef struct
{
    u16 mField00;
    u8 mField02[14];
} UnkObj59C2C0;

s32 func_0059C220(char *arg0, u32 *arg1)
{
    u32 value;

    if (arg1 == NULL || ((u32)arg1 % 4) != 0)
    {
        return 0;
    }
    value = func_0059C4F0(*arg1);
    sprintf(arg0, "$%08x", value);
    return 1;
}

s32 func_0059C5F8(s32 arg0)
{
    u8 parts[8];

    func_0059C308(parts, arg0);
    return (((((parts[4] << 8) | parts[5]) << 8) | parts[6]) << 8) | parts[7];
}

const char *func_0059C868(const char *arg0, s32 *arg1, s32 arg2)
{
    if (arg2 <= 0)
    {
        arg2 = 0x100;
    }
    for (*arg1 = 0; *arg0 >= '0' && *arg0 <= '9' && arg2 > 0; arg2--)
    {
        *arg1 = *arg1 * 10 + (*arg0++ & 0xF);
    }
    return arg0;
}

s8 func_0059D078(s8 arg0)
{
    s8 old = data_00772600;

    data_00772600 = arg0;
    return old;
}

u8 *func_0059FFC8(void)
{
    if (data_00702DE8[0] == 0 && func_005A0668(0x6D616378, data_0085A230, 0x10) > 0)
    {
        data_00702DE8[0] = '$';
        data_00702DE8[1] = data_00762568[data_0085A230[0] >> 4];
        data_00702DE8[2] = data_00762568[data_0085A230[0] & 0xF];
        data_00702DE8[3] = data_00762568[data_0085A230[1] >> 4];
        data_00702DE8[4] = data_00762568[data_0085A230[1] & 0xF];
        data_00702DE8[5] = data_00762568[data_0085A230[2] >> 4];
        data_00702DE8[6] = data_00762568[data_0085A230[2] & 0xF];
        data_00702DE8[7] = data_00762568[data_0085A230[3] >> 4];
        data_00702DE8[8] = data_00762568[data_0085A230[3] & 0xF];
        data_00702DE8[9] = data_00762568[data_0085A230[4] >> 4];
        data_00702DE8[10] = data_00762568[data_0085A230[4] & 0xF];
        data_00702DE8[11] = data_00762568[data_0085A230[5] >> 4];
        data_00702DE8[12] = data_00762568[data_0085A230[5] & 0xF];
        data_00702DE8[13] = 0;
    }
    return (u8 *)data_00702DE8;
}

/* Synthesized from m2c (0x0059C4D8) */
s32 func_0059C4D8(u32 arg0)
{
    do {
        return ((arg0 >> 8) & 0xFF) | ((arg0 & 0xFF) << 8);
    } while (0);
}

/* Synthesized from m2c (0x0059C528) */
s32 func_0059C528(s32 arg0)
{
    u32 temp_a0;

    temp_a0 = arg0 & 0xFFFF;
    do {
        return ((temp_a0 << 8) | (temp_a0 >> 8)) & 0xFFFF;
    } while (0);
}
