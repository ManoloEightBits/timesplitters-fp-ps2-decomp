#include "common/types.h"

// Functions of 0x005DC000..0x005DFFFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

void func_005DDA00();              // 0x005DDA00
void func_005DFE88(s32, s32, s32); // 0x005DFE88
s32 *func_005DFF10(s32 arg0);           // 0x005DFF10
extern s32 data_00707460;

void func_005DD9B8(s32 arg0, s32 arg1, s32 arg2)
{
    func_005DDA00(data_00707460, arg0, arg1, arg2);
}

void func_005DD9E8()
{
    func_005DDA00();
}

void func_005DFDE0()
{
}

void func_005DFDE8()
{
}

void func_005DFF20(s32 arg0, s32 arg1)
{
    func_005DFE88(data_00707460, arg0, arg1);
}

void func_005DFF48()
{
    func_005DFF10(data_00707460);
}

s32 func_005DC178(void *, void *, s32, s32);
void func_005D5B20(void *);

/* Synthesized from m2c (0x005DC100) */
typedef struct UnkObj5DC100
{
    char pad00[0x54];
    void *mField54; /* 0x54 */
} UnkObj5DC100;
typedef struct UnkObj5DC100_var_a0
{
    char pad00[0x38];
    s32 mField38; /* 0x38 */
} UnkObj5DC100_var_a0;

void func_005DC100(UnkObj5DC100 *arg0, s32 arg1, s32 arg2)
{
    void *var_a0;

    var_a0 = arg0->mField54;
    if (var_a0 == ((void *)0))
    {
        arg0->mField54 = (void *) data_00707460;
        var_a0 = data_00707460;
    }
    if (((UnkObj5DC100_var_a0 *)var_a0)->mField38 == 0)
    {
        func_005D5B20(var_a0);
    }
    func_005DC178(arg0->mField54, arg0, arg1, arg2);
}

/* Synthesized from m2c (0x005DD940) */
typedef struct UnkObj5DD940
{
    char pad00[0x54];
    void *mField54; /* 0x54 */
} UnkObj5DD940;
typedef struct UnkObj5DD940_var_a0
{
    char pad00[0x38];
    s32 mField38; /* 0x38 */
} UnkObj5DD940_var_a0;

void func_005DD940(UnkObj5DD940 *arg0, s32 arg1, s32 arg2)
{
    void *var_a0;

    var_a0 = arg0->mField54;
    if (var_a0 == ((void *)0))
    {
        arg0->mField54 = (void *) data_00707460;
        var_a0 = data_00707460;
    }
    if (((UnkObj5DD940_var_a0 *)var_a0)->mField38 == 0)
    {
        func_005D5B20(var_a0);
    }
    func_005DDA00(arg0->mField54, arg0, arg1, arg2);
}

s32 func_005D6858();

/* Synthesized from m2c (0x005DC008) */
typedef struct UnkObj5DC008_arg1
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
    s32 mField08; /* 0x08 */
} UnkObj5DC008_arg1;

s32 func_005DC008(s32 arg0, UnkObj5DC008_arg1 *arg1)
{
    s32 var_v0;

    if (arg1->mField08 == 0)
    {
        arg1->mField04 = 0;
        var_v0 = 0;
    }
    else
    {
        var_v0 = func_005D6858();
        arg1->mField08 = 0;
        arg1->mField04 = 0;
    }
    return var_v0;
}

extern s32 data_0076E448;

/* Synthesized from m2c (0x005DFF10) */
s32 *func_005DFF10(s32 arg0)
{
    return &data_0076E448;
}

extern s32 data_00774B80;
s32 func_00572C48(s32);

/* Synthesized from m2c (0x005DE998) */
typedef struct UnkObj5DE998_elem
{
    s32 mField00; /* 0x00 */
    char pad04[0x4B7C];
    s32 mField4B80; /* 0x4B80 */
} UnkObj5DE998_elem;

void func_005DE998(s32 *arg0, s32 arg1)
{
    ((UnkObj5DE998_elem *)(u8 *)(&data_00774B80))->mField00 = 0;
    if ((func_00572C48(arg1) == -1) && (((UnkObj5DE998_elem *)(u8 *)(&data_00774B80))->mField00 != 0))
    {
        *arg0 = ((UnkObj5DE998_elem *)(u8 *)(&data_00774B80))->mField00;
    }
    return;
}

s32 func_00572C58(s32, s32, s32);

/* Synthesized from m2c (0x005DFF68) */
typedef struct UnkObj5DFF68_elem
{
    s32 mField00; /* 0x00 */
    char pad04[0x4B7C];
    s32 mField4B80; /* 0x4B80 */
} UnkObj5DFF68_elem;

void func_005DFF68(s32 *arg0, s32 arg1, s32 arg2, s32 arg3)
{
    ((UnkObj5DFF68_elem *)(u8 *)(&data_00774B80))->mField00 = 0;
    if ((func_00572C58(arg1, arg2, arg3) == -1) && (((UnkObj5DFF68_elem *)(u8 *)(&data_00774B80))->mField00 != 0))
    {
        *arg0 = ((UnkObj5DFF68_elem *)(u8 *)(&data_00774B80))->mField00;
    }
    return;
}

/* Reads the mode of an opened file ("r", "w", "a", with "+" or not). */
s32 func_005DFDF0(s32 *arg0, char *arg1, s32 *arg2)
{
    s32 result;
    s32 mode;
    s32 options;

    switch (*arg1)
    {
    case 'r':
        result = 4;
        mode = 0;
        options = 0;
        break;
    case 'w':
        result = 8;
        mode = 1;
        options = 0x600;
        break;
    case 'a':
        result = 0x108;
        mode = 1;
        options = 0x208;
        break;
    default:
        *arg0 = 0x16;
        return 0;
    }
    if (arg1[1] != 0 && (arg1[1] == '+' || arg1[2] == '+'))
    {
        result = 0x10;
        mode = 2;
    }
    *arg2 = mode | options;
    return result;
}

s32 write(); s64 g6(); s64 func_005DE828(s32 *arg0, s32 arg1, const void *arg2, s32 arg3)
{
    s64 result;

    data_00774B80 = 0;
    if ((result = write(arg1, arg2, arg3)) == -1 && data_00774B80 != 0)
    {
        *arg0 = data_00774B80;
    }
    return result;
}

typedef struct UnkObj5DE7D8
{
    /* 0x00 */ u8 *mField00;
    /* 0x04 */ s32 mField04;
    /* 0x08 */ s32 mField08;
    /* 0x0C */ s16 mField0C;
    /* 0x0E */ s16 mField0E;
    /* 0x10 */ u8 *mField10;
    /* 0x14 */ s32 mField14;
    /* 0x18 */ s32 mField18[15];
    /* 0x54 */ s32 mField54;
    /* 0x58 */ s32 mField58[2];
} UnkObj5DE7D8;


s32 func_005DE7D8(s32 arg0, u8 *arg1, const char *arg2, s32 arg3)
{
    s32 n;
    UnkObj5DE7D8 file;

    file.mField0C = 0x208;
    file.mField10 = file.mField00 = arg1;
    file.mField14 = file.mField08 = 0x7FFFFFFF;
    file.mField54 = arg0;
    n = func_005DC178(arg0, &file, arg2, arg3);
    *file.mField00 = 0;
    return n;
}
