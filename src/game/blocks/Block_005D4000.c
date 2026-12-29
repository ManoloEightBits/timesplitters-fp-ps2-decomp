#include "common/types.h"

// Functions of 0x005D4000..0x005D7FFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

void func_005D5AE0(s32);           // 0x005D5AE0
void func_005D5E48(s32, s32);      // 0x005D5E48
void func_005D6D88(); // 0x005D6D88
s32 func_005D74F8();      // 0x005D74F8
void func_005D7E04(s32, s32);      // 0x005D7E04
void func_005D9EE4();              // 0x005D9EE4
extern s32 data_00707460;

void func_005D53A0(s32 arg0, s32 arg1)
{
    func_005D7E04(arg1, arg0);
}

s32 func_005D5568()
{
    return data_00707460;
}

void func_005D5B00()
{
    func_005D5AE0(data_00707460);
}

void func_005D6D38(s32 arg0, s32 arg1)
{
    func_005D6D88(data_00707460, arg0, arg1);
}

void func_005D6ED8()
{
    func_005D9EE4();
}

void func_005D7260(s32 arg0)
{
    func_005D74F8(data_00707460, arg0);
}

void func_005D7280(s32 arg0)
{
    func_005D5E48(data_00707460, arg0);
}

void func_005DBA38(s32, s32);
void func_005D5360(s32 arg0)
{
    func_005DBA38(arg0, 0);
}

void func_005D54B0(s32, s32, s32);

/* Synthesized from m2c (0x005D5488) */
void func_005D5488(s32 arg0, s32 arg1)
{
    func_005D54B0(data_00707460, arg0, arg1);
}

void func_005D5BA0(s32, s32, s32);

/* Synthesized from m2c (0x005D5C88) */
void func_005D5C88(s32 arg0, s32 arg1)
{
    func_005D5BA0(data_00707460, arg0, arg1);
}

void func_005D7098(s32, s32, s32);

/* Synthesized from m2c (0x005D7070) */
void func_005D7070(s32 arg0, s32 arg1)
{
    func_005D7098(data_00707460, arg0, arg1);
}

extern s32 data_007078C0;
extern s32 data_007078C4;
s32 func_00573030();
s32 func_0057C3E0();

/* Synthesized from m2c (0x005D7FC8) */
void func_005D7FC8(void)
{

    if (func_00573030() != 1)
    {
        if (data_007078C0 == 0)
        {
            data_007078C4 = func_0057C3E0();
        }
        data_007078C0 = (data_007078C0 + 1);
    }
}

struct UnkObj5D5938;
void func_005D5938(struct UnkObj5D5938 *arg0, s16 arg1, s16 arg2, s32 arg3);

/* Synthesized from m2c (0x005D5B20) */
typedef struct UnkObj5D5B20
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
    s32 mField08; /* 0x08 */
    s32 mField0C; /* 0x0C */
    char pad10[0x28];
    s32 mField38; /* 0x38 */
    void *mField3C; /* 0x3C */
    char pad40[0x198];
    s32 mField1D8; /* 0x1D8 */
    s32 mField1DC; /* 0x1DC */
    void *mField1E0; /* 0x1E0 */
} UnkObj5D5B20;

void func_005D5B20(UnkObj5D5B20 *arg0)
{
    arg0->mField1D8 = 0;
    arg0->mField3C = func_005D5AE0;
    arg0->mField38 = 1;
    arg0->mField1E0 = (void *) (((u8 *)arg0) + 0x1E4);
    arg0->mField1DC = 3;
    func_005D5938(arg0->mField04, 4, 0, arg0);
    func_005D5938(arg0->mField08, 9, 1, arg0);
    func_005D5938(arg0->mField0C, 0xA, 2, arg0);
}

void func_005D5700();
s32 func_005D6C20();

/* Synthesized from m2c (0x005D5AE0) */
void func_005D5AE0(s32 arg0)
{
    func_005D6C20(arg0, func_005D5700);
}

extern char data_0076DBB0;

/* Synthesized from m2c (0x005D6EF0) */
s32 func_005D6EF0(s32 arg0)
{
    return *(arg0 + &data_0076DBB0) & 0x17;
}

/* Synthesized from m2c (0x005D6F08) */
s32 func_005D6F08(s32 arg0)
{
    return *(arg0 + &data_0076DBB0) & 0x97;
}

/* Synthesized from m2c (0x005D6D60) */
void func_005D6D60(s32 arg0)
{
    s32 sp0;

    func_005D6D88(data_00707460, arg0, &sp0);
    return;
}

void func_005D9BB0();
void func_005D9C10();
void func_005D9C90();
void func_005D9CF8();

/* Synthesized from m2c (0x005D5938) */
typedef struct UnkObj5D5938
{
    s32 mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
    s32 mField08; /* 0x08 */
    s16 mField0C; /* 0x0C */
    s16 mField0E; /* 0x0E */
    s32 mField10; /* 0x10 */
    s32 mField14; /* 0x14 */
    s32 mField18; /* 0x18 */
    void *mField1C; /* 0x1C */
    void *mField20; /* 0x20 */
    void *mField24; /* 0x24 */
    void *mField28; /* 0x28 */
    void *mField2C; /* 0x2C */
    char pad30[0x24];
    s32 mField54; /* 0x54 */
} UnkObj5D5938;

void func_005D5938(UnkObj5D5938 *arg0, s16 arg1, s16 arg2, s32 arg3)
{
    arg0->mField0C = arg1;
    arg0->mField0E = arg2;
    arg0->mField20 = func_005D9BB0;
    arg0->mField24 = func_005D9C10;
    *(f32 *)&arg0->mField00 = 0.0f;
    *(f32 *)&arg0->mField04 = 0.0f;
    *(f32 *)&arg0->mField08 = 0.0f;
    arg0->mField28 = func_005D9C90;
    arg0->mField2C = func_005D9CF8;
    *(f32 *)&arg0->mField10 = 0.0f;
    *(f32 *)&arg0->mField14 = 0.0f;
    arg0->mField18 = 0;
    arg0->mField1C = arg0;
    arg0->mField54 = arg3;
    return;
}

void func_005D7F08(s32, s32, s32);

/* Synthesized from m2c (0x005D5998) */
typedef struct UnkObj5D5998_temp_v0
{
    s32 mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
    s32 mField08; /* 0x08 */
} UnkObj5D5998_temp_v0;

void *func_005D5998(s32 arg0, s32 arg1)
{
    s32 temp_s0;
    void *temp_v0;
    void *var_v0;

    temp_s0 = arg1 * 0x58;
    temp_v0 = func_005D74F8(arg0, temp_s0 + 0xC);
    var_v0 = ((void *)0);
    if (temp_v0 != ((void *)0))
    {
        ((UnkObj5D5998_temp_v0 *)temp_v0)->mField04 = arg1;
        *(f32 *)&((UnkObj5D5998_temp_v0 *)temp_v0)->mField00 = 0.0f;
        ((UnkObj5D5998_temp_v0 *)temp_v0)->mField08 = (temp_v0 + 0xC);
        func_005D7F08((temp_v0 + 0xC), 0, temp_s0);
        var_v0 = temp_v0;
    }
    return var_v0;
    return;
}

void func_005D5188(s32 *);

/* Synthesized from m2c (0x005D4F00) */
typedef struct UnkObj5D4F00_sp0
{
    s32 mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
    s32 mField08; /* 0x08 */
    s32 mField0C; /* 0x0C */
} UnkObj5D4F00_sp0;

void func_005D4F00(s32 arg0, s32 arg1, s32 arg2, s32 arg3)
{
    UnkObj5D4F00_sp0 sp0;

    sp0.mField00 = arg0;
    sp0.mField04 = arg1;
    sp0.mField08 = arg2;
    sp0.mField0C = arg3;
    func_005D5188(&sp0);
    return;
}

extern s32 data_00774B80;
s32 func_00572D18(s32, s32);

/* Synthesized from m2c (0x005D6700) */
typedef struct UnkObj5D6700_elem
{
    s32 mField00; /* 0x00 */
    char pad04[0x4B7C];
    s32 mField4B80; /* 0x4B80 */
} UnkObj5D6700_elem;

void func_005D6700(s32 *arg0, s32 arg1, s32 arg2)
{
    ((UnkObj5D6700_elem *)(u8 *)(&data_00774B80))->mField00 = 0;
    if ((func_00572D18(arg1, arg2) == -1) && (((UnkObj5D6700_elem *)(u8 *)(&data_00774B80))->mField00 != 0))
    {
        *arg0 = ((UnkObj5D6700_elem *)(u8 *)(&data_00774B80))->mField00;
    }
    return;
}

/* Synthesized from m2c (0x005D6EB8) */
void func_005D6EB8(s32 arg0, s32 arg1)
{
    s32 sp0;

    func_005D6D88(arg0, arg1, &sp0);
    return;
}

s32 func_005D7D54(u8 *, u8 *, u32);

typedef struct UnkObj5D5D38
{
    u8 *mField00;
    s32 mField04;
} UnkObj5D5D38;

s32 func_005D93A8(UnkObj5D5D38 *);

/* Reads arg2 items of arg1 bytes; returns how many were read. */
u32 func_005D5D38(u8 *arg0, u32 arg1, u32 arg2, UnkObj5D5D38 *arg3)
{
    u32 left;
    u32 total;
    s32 ready;
    u8 *out;

    if ((left = arg2 * arg1) == 0)
    {
        return 0;
    }
    if (arg3->mField04 < 0)
    {
        arg3->mField04 = 0;
    }
    total = left;
    out = arg0;
    while (left > (ready = arg3->mField04))
    {
        func_005D7D54(out, arg3->mField00, ready);
        arg3->mField00 += ready;
        out += ready;
        left -= ready;
        if (func_005D93A8(arg3))
        {
            return (total - left) / arg1;
        }
    }
    func_005D7D54(out, arg3->mField00, left);
    arg3->mField04 -= left;
    arg3->mField00 += left;
    return arg2;
}

typedef struct UnkObj5D6C20_item
{
    char pad00[0xC];
    s16 mField0C;
    char pad0E[0x4A];
} UnkObj5D6C20_item;

typedef struct UnkObj5D6C20_list
{
    struct UnkObj5D6C20_list *mNext;
    s32 mCount;
    UnkObj5D6C20_item *mItems;
} UnkObj5D6C20_list;

typedef struct UnkObj5D6C20
{
    char pad000[0x1D8];
    UnkObj5D6C20_list mField1D8;
} UnkObj5D6C20;

/* Calls arg1 for each item in use and joins the results. */
s32 func_005D6C20(UnkObj5D6C20 *arg0, s32 (*arg1)(UnkObj5D6C20_item *))
{
    UnkObj5D6C20_list *list;
    UnkObj5D6C20_item *item;
    s32 n;
    s32 result = 0;

    for (list = &arg0->mField1D8; list != 0; list = list->mNext)
    {
        for (n = list->mCount, item = list->mItems; --n >= 0; item++)
        {
            if (item->mField0C != 0)
            {
                result |= arg1(item);
            }
        }
    }
    return result;
}

extern char data_00707930;

/* Synthesized from m2c (0x005D5240) */
void func_005D5240(void)
{
    s32 (**destructor)() = (s32 (**)())&data_00707930 - 1;

    while (*destructor != (s32 (*)())-1)
    {
        (*destructor--)();
    }
}

void func_005D6858(s32, s32 **);
s32 func_005DA340();

/* Synthesized from m2c (0x005D5CE8) */
typedef struct UnkObj5D5CE8_sp0
{
    s32 *mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
    s32 mField08; /* 0x08 */
    char pad0C[0x4];
} UnkObj5D5CE8_sp0;
typedef struct UnkObj5D5CE8_sp10
{
    s32 mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
    char pad08[0x8];
} UnkObj5D5CE8_sp10;

void func_005D5CE8(s32 arg0, s32 arg1)
{
    UnkObj5D5CE8_sp0 sp0;
    UnkObj5D5CE8_sp10 sp10;
    s32 temp_v0;

    sp10.mField00 = arg0;
    temp_v0 = func_005DA340();
    sp0.mField08 = temp_v0;
    sp0.mField00 = &sp10;
    sp10.mField04 = temp_v0;
    sp0.mField04 = 1;
    func_005D6858(arg1, &sp0);
}

extern void func_005D97B8(s32);
extern void func_00100260(s32) __attribute__((noreturn));

void func_005D52B0(void)
{
    func_005D97B8(6);
    func_00100260(1);
}



void *func_005D53C0(const void *arg0, const void *arg1, u32 arg2, u32 arg3, s32 (*arg4)(const void *, const void *))
{
    u32 low = 0;
    u32 high = arg2;

    if (arg2 == 0 || arg3 == 0)
    {
        return NULL;
    }
    while (low < high)
    {
        u32 middle = (low + high) / 2;
        const char *entry = (const char *)arg1 + middle * arg3;
        s32 order = arg4(arg0, entry);

        if (order < 0)
        {
            high = middle;
        }
        else if (order > 0)
        {
            low = middle + 1;
        }
        else
        {
            return (void *)entry;
        }
    }
    return NULL;
}
