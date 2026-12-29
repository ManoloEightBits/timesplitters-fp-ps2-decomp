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

s32 func_0059CD08(char *, s32, const char *);

s32 func_0059E750(char *arg0, s32 arg1, const char *arg2, const char *arg3)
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

char *func_0059CCC0(char *, char *, const char *);
s64 func_0059CAA8(s32 *);
s32 func_0059E4A8(char *, s32, const char *, u32);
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

void func_0059DA88(char *arg0, s32 arg1, const char *arg2, s32 arg3)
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

void func_0059DC58(char *arg0, s32 arg1, const char *arg2, s32 arg3)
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

void func_0059E668(char *arg0, s32 arg1, const char *arg2, s32 arg3, s32 arg4, s32 arg5)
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

s32 func_0059C2C0(u16 *arg0, u16 *arg1)
{
    s32 size = 14;

    if (*arg0 != *arg1)
    {
        return *arg0 - *arg1;
    }
    if (*arg0 == 2)
    {
        size = 6;
    }
    return func_005AD0C0((u8 *)arg0 + 2, (u8 *)arg1 + 2, size);
}

typedef struct UnkObj59C540
{
    u32 mField00 : 8;
    u32 mField01 : 8;
    u32 mField02 : 8;
    u32 mField03 : 8;
} UnkObj59C540;

UnkObj59C540 func_0059C540(u32 arg0)
{
    UnkObj59C540 address;

    address.mField03 = arg0;
    arg0 >>= 8;
    address.mField02 = arg0;
    arg0 >>= 8;
    address.mField01 = arg0;
    arg0 >>= 8;
    address.mField00 = arg0;
    return address;
}

typedef struct UnkObj59C5A0
{
    /* 0x00 */ u16 mField00;
    /* 0x02 */ u8 mField02[2];
    /* 0x04 */ u8 mField04[4];
    /* 0x08 */ s32 mField08[2];
} UnkObj59C5A0;

extern char data_0085A218[];
extern char *func_0059C3C0(UnkObj59C5A0 *, char *, s32);

char *func_0059C5A0(u32 arg0)
{
    UnkObj59C5A0 address;
    u32 rest = arg0;

    address.mField04[3] = rest;
    rest >>= 8;
    address.mField04[2] = rest;
    rest >>= 8;
    address.mField04[1] = rest;
    rest >>= 8;
    address.mField04[0] = rest;
    func_0059C3C0(&address, data_0085A218, 0x14);
    return data_0085A218;
}

/* Writes arg2 (arg3 bytes) in groups of 7 bits, each with bit 0x80 set, or returns -1 when arg1 bytes are not enough. */
s32 func_0059CBB8(s8 *arg0, s32 arg1, u8 *arg2, s32 arg3)
{
    s8 *out = arg0;
    s32 left = arg3;
    u32 value = 0;
    s32 bits = 0;

    if (arg1 < (left * 8 + 6) / 7)
    {
        return -1;
    }
    while (left-- > 0)
    {
        value |= *arg2++ << bits;
        bits += 8;
        while (bits >= 7)
        {
            *out++ = value | 0x80;
            value >>= 7;
            bits -= 7;
        }
    }
    if (bits > 0)
    {
        *out++ = value | 0x80;
    }
    return out - arg0;
}

/* The opposite of func_0059CBB8: up to arg1 bytes, until a character without bit 0x80. */
s32 func_0059CC60(u8 *arg0, s32 arg1, s8 *arg2)
{
    u8 *out = arg0;
    u32 value = 0;
    s32 bits = 0;

    while (*arg2 < 0 && arg1 > 0)
    {
        value |= (*arg2++ & 0x7F) << bits;
        bits += 7;
        if (bits >= 8)
        {
            *out++ = value;
            value >>= 8;
            bits -= 8;
            arg1--;
        }
    }
    return out - arg0;
}

char *func_0059CCC0(char *arg0, char *arg1, const char *arg2)
{
    if (arg2 == NULL)
    {
        *arg0 = 0;
    }
    else
    {
        while (*arg2 != 0)
        {
            *arg1++ = *arg2++;
        }
        *arg1++ = '=';
    }
    return arg1;
}

extern const char data_00772610[];

const char *func_0059D418(const char *arg0)
{
    const u8 *text = (const u8 *)func_0059D1D8(arg0, data_00772610);

    if (text != NULL)
    {
        while (*text != 0 && *text <= ' ')
        {
            text++;
        }
        if (*text == 0)
        {
            text = NULL;
        }
    }
    return (const char *)text;
}

/* Writes "<arg2>=<arg3>" in decimal. */
void func_0059D998(char *arg0, s32 arg1, const char *arg2, s32 arg3)
{
    char text[0x120];
    u32 value;
    u8 *digit;
    char *end = func_0059CCC0(arg0, text, arg2);

    if (arg3 < 0)
    {
        value = -arg3;
        *end++ = '-';
    }
    else
    {
        value = arg3;
    }
    digit = (u8 *)end + 31;
    *digit = 0;
    for (; value != 0; value /= 10)
    {
        *--digit = value % 10 + '0';
    }
    if (*digit == 0)
    {
        *--digit = '0';
    }
    do
    {
        *end++ = *digit++;
    } while (*digit != 0);
    *end = 0;
    func_0059CD08(arg0, arg1, text);
}

typedef struct UnkObj59C8D0
{
    /* 0x00 */ s32 mField00;
    /* 0x04 */ s32 mField04;
    /* 0x08 */ s32 mField08;
    /* 0x0C */ s32 mField0C;
    /* 0x10 */ s32 mField10;
    /* 0x14 */ s32 mField14;
    /* 0x18 */ s32 mField18[6];
} UnkObj59C8D0;

extern u32 func_005AD140(void);
extern UnkObj59C8D0 *func_0059C8D0(UnkObj59C8D0 *, u64);
extern const char data_00762550[];

/* Writes "<arg2>=" and the date and time arg3, or the present one when it is 0. */
s32 func_0059E4A8(char *arg0, s32 arg1, const char *arg2, u32 arg3)
{
    UnkObj59C8D0 date;
    char text[0x120];
    UnkObj59C8D0 *now;
    u64 time = arg3;

    if (time == 0)
    {
        time = func_005AD140();
    }
    now = func_0059C8D0(&date, time);
    if (now == NULL)
    {
        return -1;
    }
    sprintf(func_0059CCC0(arg0, text, arg2), data_00762550, now->mField14 + 1900, now->mField10 + 1, now->mField0C,
            now->mField08, now->mField04, now->mField00);
    return func_0059CD08(arg0, arg1, text);
}
