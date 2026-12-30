#include "common/types.h"

// Functions of 0x005D8000..0x005DBFFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

s32 func_00572D30();                    // 0x00572D30
s32 func_00573030();                    // 0x00573030
void func_0057C430();                   // 0x0057C430
s32 func_005D8160();           // 0x005D8160
void func_005D8BE0(s32, s32, s32);      // 0x005D8BE0
struct UnkObj5D9568;
s32 func_005D9568(struct UnkObj5D9568 *arg0);                // 0x005D9568
void func_005D95D0(s32, s32, s32);      // 0x005D95D0
void func_005D9658(s32, s32);           // 0x005D9658
void func_005D9720(s32, s32);           // 0x005D9720
void func_005DBB50(s32, s32, s32, s32); // 0x005DBB50
void func_005DBDC0(s32, s32, s32, s32); // 0x005DBDC0
extern s32 data_00707460;
extern s32 data_007078C0;
extern s32 data_007078C4;

void func_005D8020()
{
    s32 temp_t3;

    if ((func_00573030() != 1) && (temp_t3 = data_007078C0 - 1, data_007078C0 = temp_t3, (temp_t3 == 0)))
    {
        if (data_007078C4 != 0)
        {
            data_007078C4 = 0;
            func_0057C430();
        }
    }
}

void func_005D81E8(s32 arg0)
{
    func_005D8160(data_00707460, arg0);
}

void func_005D8BB8(s32 arg0, s32 arg1)
{
    func_005D8BE0(data_00707460, arg0, arg1);
}

void func_005D97B8(s32 arg0)
{
    func_005D9658(data_00707460, arg0);
}

void func_005D97D8(s32 arg0, s32 arg1)
{
    func_005D95D0(data_00707460, arg0, arg1);
}

void func_005D9800()
{
    func_005D9568(data_00707460);
}

void func_005D9820(s32 arg0)
{
    func_005D9720(data_00707460, arg0);
}

void func_005D9898()
{
    func_00572D30();
}

s32 func_005D9A88()
{
    return 0;
}

void func_005DBD90(s32 arg0, s32 arg1, s32 arg2)
{
    func_005DBB50(data_00707460, arg0, arg1, arg2);
}

void func_005DBFD8(s32 arg0, s32 arg1, s32 arg2)
{
    func_005DBDC0(data_00707460, arg0, arg1, arg2);
}

s64 func_005DFF68(s32, s16, s32, s32);
typedef struct UnkObj5D9C90
{
    char pad00[0xC];
    u16 mField0C; /* 0x0C */
    s16 mField0E; /* 0x0E */
    char pad10[0x40];
    s32 mField50; /* 0x50 */
    s32 mField54; /* 0x54 */
} UnkObj5D9C90;
void func_005D9C90(UnkObj5D9C90 *arg0, s32 arg1, s32 arg2)
{
    s64 temp_v0;
    u16 var_t3;

    temp_v0 = func_005DFF68(arg0->mField54, arg0->mField0E, arg1, arg2);
    if (temp_v0 == -1)
    {
        var_t3 = arg0->mField0C & 0xEFFF;
    }
    else
    {
        arg0->mField50 = (s32) ((s64) (temp_v0 << 0x20) >> 0x20);
        var_t3 = arg0->mField0C | 0x1000;
    }
    arg0->mField0C = var_t3;
}

void func_005DE998(s32, s16);

/* Synthesized from m2c (0x005D9CF8) */
typedef struct UnkObj5D9CF8
{
    char pad00[0xE];
    s16 mField0E; /* 0x0E */
    char pad10[0x44];
    s32 mField54; /* 0x54 */
} UnkObj5D9CF8;

void func_005D9CF8(UnkObj5D9CF8 *arg0)
{
    func_005DE998(arg0->mField54, arg0->mField0E);
}

void func_005DBAB8();

/* Synthesized from m2c (0x005DBA98) */
void func_005DBA98(s32 arg0, s32 arg1)
{
    func_005DBAB8(arg0, arg1, data_00707460 + 0x5C);
}

void func_005D0AE8(s32);
s32 func_005DAC10(s32, s32, s32);

/* Synthesized from m2c (0x005DBA60) */
void func_005DBA60(s32 arg0, s32 arg1)
{
    func_005D0AE8(func_005DAC10(data_00707460, arg0, arg1));
    return;
}

/* Synthesized from m2c (0x005DBA38) */
void func_005DBA38(s32 arg0, s32 arg1)
{
    func_005DAC10(data_00707460, arg0, arg1);
}

s32 func_005D5700();

/* Synthesized from m2c (0x005D9378) */
typedef struct UnkObj5D9378
{
    char pad00[0xC];
    u16 mField0C; /* 0x0C */
} UnkObj5D9378;

s32 func_005D9378(UnkObj5D9378 *arg0)
{
    if ((arg0->mField0C & 9) == 9)
    {
        return func_005D5700(arg0);
    }
    return 0;
}

s32 *func_005D74F8(s32, s32);

/* Synthesized from m2c (0x005D9568) */
typedef struct UnkObj5D9568
{
    char pad00[0x1D4];
    void *mField1D4; /* 0x1D4 */
} UnkObj5D9568;

s32 func_005D9568(UnkObj5D9568 *arg0)
{
    s32 *var_v0;
    s32 var_t3;
    s32 var_t3_2;

    if (arg0->mField1D4 == ((void *)0))
    {
        var_v0 = func_005D74F8(arg0, 0x80);
        arg0->mField1D4 = var_v0;
        var_t3 = -1;
        if (var_v0 != ((void *)0))
        {
            var_t3_2 = 0;
            do
            {
                *var_v0 = 0;
                var_t3_2 += 1;
                var_v0 += 1;
            } while (var_t3_2 < 0x20);
            goto block_4;
        }
    }
    else
    {
block_4:
        var_t3 = 0;
    }
    return var_t3;
}

extern s32 data_00774B80;
s32 func_00572C20(s32, s32, s32);

/* Synthesized from m2c (0x005D8078) */
typedef struct UnkObj5D8078_elem
{
    s32 mField00; /* 0x00 */
    char pad04[0x4B7C];
    s32 mField4B80; /* 0x4B80 */
} UnkObj5D8078_elem;

void func_005D8078(s32 *arg0, s32 arg1, s32 arg2, s32 arg3)
{
    ((UnkObj5D8078_elem *)(u8 *)(&data_00774B80))->mField00 = 0;
    if ((func_00572C20(arg1, arg2, arg3) == -1) && (((UnkObj5D8078_elem *)(u8 *)(&data_00774B80))->mField00 != 0))
    {
        *arg0 = ((UnkObj5D8078_elem *)(u8 *)(&data_00774B80))->mField00;
    }
    return;
}

s32 func_00572C60(s32);

/* Synthesized from m2c (0x005D9518) */
typedef struct UnkObj5D9518_elem
{
    s32 mField00; /* 0x00 */
    char pad04[0x4B7C];
    s32 mField4B80; /* 0x4B80 */
} UnkObj5D9518_elem;

void func_005D9518(s32 *arg0, s32 arg1)
{
    ((UnkObj5D9518_elem *)(u8 *)(&data_00774B80))->mField00 = 0;
    if ((func_00572C60(arg1) == -1) && (((UnkObj5D9518_elem *)(u8 *)(&data_00774B80))->mField00 != 0))
    {
        *arg0 = ((UnkObj5D9518_elem *)(u8 *)(&data_00774B80))->mField00;
    }
    return;
}

s32 func_00572D38(s32, s32);

/* Synthesized from m2c (0x005D9840) */
typedef struct UnkObj5D9840_elem
{
    s32 mField00; /* 0x00 */
    char pad04[0x4B7C];
    s32 mField4B80; /* 0x4B80 */
} UnkObj5D9840_elem;

void func_005D9840(s32 *arg0, s32 arg1, s32 arg2)
{
    ((UnkObj5D9840_elem *)(u8 *)(&data_00774B80))->mField00 = 0;
    if ((func_00572D38(arg1, arg2) == -1) && (((UnkObj5D9840_elem *)(u8 *)(&data_00774B80))->mField00 != 0))
    {
        *arg0 = ((UnkObj5D9840_elem *)(u8 *)(&data_00774B80))->mField00;
    }
    return;
}

typedef struct UnkObj5D92D8_list
{
    struct UnkObj5D92D8_list *mNext;
    s32 mCount;
    void (*mFunctions[32])(void);
} UnkObj5D92D8_list;

typedef struct UnkObj5D92D8
{
    char pad000[0x3C];
    void (*mField3C)(struct UnkObj5D92D8 *);
    char pad040[0x108];
    UnkObj5D92D8_list *mField148;
} UnkObj5D92D8;

/* Calls the registered functions, last one first, and then the clean-up one. */
void func_005D92D8(UnkObj5D92D8 *arg0)
{
    UnkObj5D92D8_list *list;
    s32 n;

    if (arg0 == 0)
    {
        arg0 = (UnkObj5D92D8 *) data_00707460;
    }
    for (list = arg0->mField148; list != 0; list = list->mNext)
    {
        for (n = list->mCount; --n >= 0;)
        {
            list->mFunctions[n]();
        }
    }
    if (arg0->mField3C != 0)
    {
        arg0->mField3C(arg0);
    }
}

extern char data_0076DBB0;

/* Turns the upper case letters of a string into lower case. */
u8 *func_005DA478(u8 *arg0)
{
    u8 *p;

    for (p = arg0; *p != 0; p++)
    {
        s8 c = *p;
        s8 upper = (&data_0076DBB0)[c] & 1;

        if (upper)
        {
            *p = c + 0x20;
        }
    }
    return arg0;
}

typedef struct UnkObj5D8160
{
    /* 0x00 */ const char *mField00;
    /* 0x04 */ u32 mField04;
} UnkObj5D8160;

typedef struct UnkObj5D8160_2
{
    /* 0x00 */ UnkObj5D8160 *mField00;
    /* 0x04 */ s32 mField04;
    /* 0x08 */ u32 mField08;
} UnkObj5D8160_2;

typedef struct UnkObj5D8160_3
{
    /* 0x00 */ s32 mField00;
    /* 0x04 */ s32 mField04;
    /* 0x08 */ void *mField08;
} UnkObj5D8160_3;

extern u32 strlen(const char *);
extern s32 func_005D6858(void *, UnkObj5D8160_2 *);

s32 func_005D8160(UnkObj5D8160_3 *arg0, const char *arg1)
{
    UnkObj5D8160_2 all;
    UnkObj5D8160 parts[2];
    u32 size = strlen(arg1);

    parts[0].mField00 = arg1;
    parts[0].mField04 = size;
    parts[1].mField00 = "\n";
    parts[1].mField04 = 1;
    all.mField08 = size + 1;
    all.mField00 = parts;
    all.mField04 = 2;
    return func_005D6858(arg0->mField08, &all) != 0 ? -1 : 0xA;
}

typedef struct UnkObj5D9BB0
{
    /* 0x00 */ s32 mField00[3];
    /* 0x0C */ u16 mField0C;
    /* 0x0E */ s16 mField0E;
    /* 0x10 */ s32 mField10[16];
    /* 0x50 */ s32 mField50;
    /* 0x54 */ s32 mField54;
} UnkObj5D9BB0;

extern s64 func_005E0FB8(s32, s32, s32, s32);

s32 func_005D9BB0(UnkObj5D9BB0 *arg0, s32 arg1, s32 arg2)
{
    s32 n = func_005E0FB8(arg0->mField54, arg0->mField0E, arg1, arg2);

    if (n >= 0)
    {
        arg0->mField50 += n;
    }
    else
    {
        arg0->mField0C &= ~0x1000;
    }
    return n;
}



u32 func_005DA2D0(const char *arg0, const char *arg1)
{
    const char *s = arg0;
    const char *p;

    while (*arg0 != 0)
    {
        for (p = arg1; *p != 0; p++)
        {
            if (*arg0 == *p)
            {
                break;
            }
        }
        if (*p != 0)
        {
            break;
        }
        arg0++;
    }
    return arg0 - s;
}

typedef struct UnkObj5D9C10
{
    /* 0x00 */ u8 mField00[0xC];
    /* 0x0C */ s16 mField0C;
    /* 0x0E */ s16 mField0E;
    /* 0x10 */ u8 mField10[0x44];
    /* 0x54 */ s32 *mField54;
} UnkObj5D9C10;

extern s64 func_005DE828(s32 *, s32, const void *, s32);

s32 func_005D9C10(void *cookie, const char *buf, s32 n)
{
    UnkObj5D9C10 *fp = cookie;

    if (fp->mField0C & 0x100)
    {
        func_005DFF68(fp->mField54, fp->mField0E, (s64)0, 2);
    }
    fp->mField0C &= ~0x1000;
    return func_005DE828(fp->mField54, fp->mField0E, buf, n);
}
