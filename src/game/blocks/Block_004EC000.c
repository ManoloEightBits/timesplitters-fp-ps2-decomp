#include "common/types.h"
#include "game/rsqrt.h"
#include "game/gun.h"
#include "game/prop.h"

// Functions of 0x004EC000..0x004EFFFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

void func_004EF288(s32, s32);                 // 0x004EF288
s32 func_004EFA18();                       // 0x004EFA18
void func_004EFC38();                         // 0x004EFC38
extern s32 data_0060CD0C;

s32 func_004EDCE0()
{
    return (data_0060CD0C < 0) ? 0 : data_0060CD0C;
}

void func_004EF218(s32 arg0, s32 arg1)
{
    if (func_004EFA18(arg1) == 0)
    {
        func_004EF288(arg0, arg1);
    }
}

void func_004EF6A0(s32 *arg0, s32 arg1)
{
    *arg0 = arg1;
}

void func_004EFCB8()
{
    func_004EFC38();
}

s32 func_004EDF18(s32 arg0, s32 arg1);

/* Synthesized from m2c (0x004EDEF0) */
typedef struct UnkObj4EDEF0
{
    char pad00[0x48];
    s16 mField48; /* 0x48 */
} UnkObj4EDEF0;

void func_004EDEF0(UnkObj4EDEF0 *arg0, s32 arg1)
{
    func_004EDF18(arg0->mField48, arg1);
}

extern char data_006D91A8;
void func_005DA1B8(s32, s32);

/* Synthesized from m2c (0x004EDDB8) */
typedef struct UnkObj4EDDB8_elem
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj4EDDB8_elem;

void func_004EDDB8(s32 arg0)
{
    func_005DA1B8(arg0, ((UnkObj4EDDB8_elem *)(u8 *)(((func_004EDCE0() * 8) + &data_006D91A8)))->mField04);
}

extern char data_006E1A90;
void func_00294960(s32);

/* Synthesized from m2c (0x004EF8E8) */
typedef struct UnkObj4EF8E8
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj4EF8E8;
typedef struct UnkObj4EF8E8_elem
{
    char pad00[0x80];
    s32 mField80; /* 0x80 */
} UnkObj4EF8E8_elem;

void func_004EF8E8(UnkObj4EF8E8 *arg0)
{
    s32 *temp_s2;
    s32 temp_t2;
    s32 var_s1;
    void **var_s0;

    temp_s2 = (arg0->mField04 * 0x4E0) + &data_006E1A90;
    var_s1 = 0;
    if (*temp_s2 > 0)
    {
        var_s0 = ((u8 *)arg0) + 8;
        do
        {
            temp_t2 = ((UnkObj4EF8E8_elem *)(u8 *)(*var_s0))->mField80;
            var_s0 = (void **)((u8 *)var_s0 + 4);
            if (temp_t2 != 0)
            {
                func_00294960(temp_t2);
            }
            var_s1 += 1;
        } while (var_s1 < *temp_s2);
    }
}

void func_002948A8(s32);

/* Synthesized from m2c (0x004EF980) */
typedef struct UnkObj4EF980
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj4EF980;
typedef struct UnkObj4EF980_elem
{
    char pad00[0x80];
    s32 mField80; /* 0x80 */
} UnkObj4EF980_elem;

void func_004EF980(UnkObj4EF980 *arg0)
{
    s32 *temp_s2;
    s32 temp_t2;
    s32 var_s1;
    void **var_s0;

    temp_s2 = (arg0->mField04 * 0x4E0) + &data_006E1A90;
    var_s1 = 0;
    if (*temp_s2 > 0)
    {
        var_s0 = ((u8 *)arg0) + 8;
        do
        {
            temp_t2 = ((UnkObj4EF980_elem *)(u8 *)(*var_s0))->mField80;
            var_s0 = (void **)((u8 *)var_s0 + 4);
            if (temp_t2 != 0)
            {
                func_002948A8(temp_t2);
            }
            var_s1 += 1;
        } while (var_s1 < *temp_s2);
    }
}

void func_00290C10(s32, s32);

/* Synthesized from m2c (0x004EFF68) */
typedef struct UnkObj4EFF68
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj4EFF68;
typedef struct UnkObj4EFF68_elem
{
    char pad00[0x80];
    s32 mField80; /* 0x80 */
} UnkObj4EFF68_elem;

void func_004EFF68(UnkObj4EFF68 *arg0, s32 arg1)
{
    s32 *temp_s2;
    s32 temp_t2;
    s32 var_s1;
    void **var_s0;

    var_s1 = 0;
    temp_s2 = (arg0->mField04 * 0x4E0) + &data_006E1A90;
    if (*temp_s2 > 0)
    {
        var_s0 = ((u8 *)arg0) + 8;
        do
        {
            temp_t2 = ((UnkObj4EFF68_elem *)(u8 *)(*var_s0))->mField80;
            var_s0 = (void **)((u8 *)var_s0 + 4);
            if (temp_t2 != 0)
            {
                func_00290C10(temp_t2, arg1);
            }
            var_s1 += 1;
        } while (var_s1 < *temp_s2);
    }
}

void func_004EB008();
void func_0018C060();

/* Synthesized from m2c (0x004ECA18) */
typedef struct UnkObj4ECA18
{
    char pad00[0x16C];
    s32 mField16C; /* 0x16C */
} UnkObj4ECA18;

void func_004ECA18(UnkObj4ECA18 *arg0)
{
    if (arg0->mField16C == 0)
    {
        func_0018C060(arg0, 6, func_004EB008);
    }
}

void func_004EB2B0();

/* Synthesized from m2c (0x004ECA68) */
typedef struct UnkObj4ECA68
{
    char pad00[0x16C];
    s32 mField16C; /* 0x16C */
} UnkObj4ECA68;

void func_004ECA68(UnkObj4ECA68 *arg0)
{
    if (arg0->mField16C == 0)
    {
        func_0018C060(arg0, 6, func_004EB2B0);
    }
}

void func_004EC060();

/* Synthesized from m2c (0x004ECAB8) */
typedef struct UnkObj4ECAB8
{
    char pad00[0x16C];
    s32 mField16C; /* 0x16C */
} UnkObj4ECAB8;

void func_004ECAB8(UnkObj4ECAB8 *arg0)
{
    if (arg0->mField16C == 0)
    {
        func_0018C060(arg0, 6, func_004EC060);
    }
}

struct UnkObj4EC858;
void func_004EC858(struct UnkObj4EC858 *arg0);

/* Synthesized from m2c (0x004ECDD0) */
typedef struct UnkObj4ECDD0
{
    char pad00[0x16C];
    s32 mField16C; /* 0x16C */
} UnkObj4ECDD0;

void func_004ECDD0(UnkObj4ECDD0 *arg0)
{
    if (arg0->mField16C == 0)
    {
        func_0018C060(arg0, 6, func_004EC858);
    }
}

extern char data_006D7948;

/* Synthesized from m2c (0x004EDCA0) */
s32 func_004EDCA0(u32 arg0)
{
    s32 var_v0;

    if (arg0 < 0xCAU)
    {
        var_v0 = *(s32 *)((arg0 * 4) + (u8 *)&data_006D7948);
    }
    else
    {
        var_v0 = 0xAC44;
    }
    return var_v0;
}

extern char data_008361D8;
extern s32 data_008361E4;

/* Synthesized from m2c (0x004EF6C0) */
s32 func_004EF6C0(void)
{
    s32 var_v0;

    if (data_008361E4 != 0)
    {
        data_008361E4 = data_008361E4 - 1;
        var_v0 = *(s32 *)((data_008361E4 * 4) + (u8 *)&data_008361D8);
    }
    else
    {
        var_v0 = -1;
    }
    return var_v0;
}

extern s32 data_00835EB0;
extern s32 data_00835EC0;
extern s32 data_008362E8;
void func_0027C138(void *, s32, void *, s32);

/* Synthesized from m2c (0x004EFC38) */
void func_004EFC38(void)
{
    s32 *var_t2;
    s32 var_t1;

    func_0027C138(&data_00835EB0, 0x48, &data_00835EC0, 0xB);
    data_008361E4 = 3;
    var_t2 = &data_008361D8;
    var_t1 = 0;
    do
    {
        *var_t2 = var_t1 + 0xE5;
        var_t1 += 1;
        var_t2 = (s32 *)((u8 *)var_t2 + 4);
    } while (var_t1 < 3);
    data_008362E8 = 8;
}

s32 func_00294A60(s32);

/* Synthesized from m2c (0x004EFA18) */
typedef struct UnkObj4EFA18
{
    char pad00[0x8];
    void *mField08; /* 0x08 */
} UnkObj4EFA18;
typedef struct UnkObj4EFA18_elem
{
    char pad00[0x80];
    s32 mField80; /* 0x80 */
} UnkObj4EFA18_elem;

s32 func_004EFA18(UnkObj4EFA18 *arg0)
{
    s32 temp_t2;

    temp_t2 = ((UnkObj4EFA18_elem *)(u8 *)(arg0->mField08))->mField80;
    if (temp_t2 != 0)
    {
        return func_00294A60(temp_t2);
    }
    return 1;
}

extern s32 data_00628EA0;
void func_0018C410(s32);

/* Synthesized from m2c (0x004EE4A0) */
typedef struct UnkObj4EE4A0_var_s2
{
    s32 mField00; /* 0x00 */
    char pad04[0x8];
    s32 mField0C; /* 0x0C */
} UnkObj4EE4A0_var_s2;
typedef struct UnkObj4EE4A0_elem
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj4EE4A0_elem;

void func_004EE4A0(void)
{
    s32 *var_s2;
    s32 temp_a0;
    s32 var_s0;
    s32 var_s1;

    if (!(data_00628EA0 & 0x20000000))
    {
        var_s2 = &data_006E1A90;
        do
        {
            var_s1 = 0;
            if (((UnkObj4EE4A0_var_s2 *)var_s2)->mField00 > 0)
            {
                var_s0 = 0;
                do
                {
                    var_s1 += 1;
                    temp_a0 = ((UnkObj4EE4A0_elem *)(u8 *)((((UnkObj4EE4A0_var_s2 *)var_s2)->mField0C + var_s0)))->mField04;
                    var_s0 += 0x1C;
                    func_0018C410(temp_a0);
                } while (var_s1 < ((UnkObj4EE4A0_var_s2 *)var_s2)->mField00);
            }
            var_s2 = (s32 *)((u8 *)var_s2 + 0x4E0);
        } while ((s32) var_s2 < (s32) (&data_006E1A90 + 0x2220));
    }
}

void func_004EBFB8();

/* Synthesized from m2c (0x004ECE20) */
typedef struct UnkObj4ECE20
{
    char pad00[0x7C];
    void *mField7C; /* 0x7C */
    char pad80[0xEC];
    s32 mField16C; /* 0x16C */
    char pad170[0x178];
    f32 mField2E8; /* 0x2E8 */
    char pad2EC[0x4];
    u32 mField2F0; /* 0x2F0 */
} UnkObj4ECE20;
typedef struct UnkObj4ECE20_temp_s1
{
    char pad00[0x10];
    s32 mField10; /* 0x10 */
} UnkObj4ECE20_temp_s1;
typedef struct UnkObj4ECE20_var_a1
{
    char pad00[0x2C];
    s32 mField2C; /* 0x2C */
} UnkObj4ECE20_var_a1;

void func_004ECE20(UnkObj4ECE20 *arg0)
{
    s32 (*temp_a7)(void *, void *);
    s32 temp_t1;
    s32 temp_t2;
    u32 temp_t0;
    void *temp_s1;
    void *var_a1;

    temp_s1 = arg0->mField7C;
    if (arg0->mField16C == 0)
    {
        func_0018C060(arg0, 6, func_004EBFB8);
    }
    temp_t2 = ((UnkObj4ECE20_temp_s1 *)temp_s1)->mField10;
    if (0.25f <= arg0->mField2E8)
    {
        temp_t1 = temp_t2 & 0x100;
        if (temp_t1 != 0)
        {
            arg0->mField2E8 = 0.0f;
        }
        if (!(temp_t2 & 0x80))
        {
            if (temp_t1 == 0)
            {
                ((UnkObj4ECE20_temp_s1 *)temp_s1)->mField10 = (s32) (temp_t2 | 0x80);
            }
            temp_a7 = (*(s32 (**)(void *, void *))((u8 *)arg0 + 0x154));
            if (temp_a7 != ((void *)0))
            {
                temp_t0 = arg0->mField2F0;
                var_a1 = ((void *)0);
                if (temp_t0 != 0)
                {
                    var_a1 = levelprops + ((temp_t0 >> 0x16) * 0x300);
                    if (((UnkObj4ECE20_var_a1 *)var_a1)->mField2C != temp_t0)
                    {
                        arg0->mField2F0 = 0U;
                        var_a1 = ((void *)0);
                    }
                }
                temp_a7(arg0, var_a1);
            }
        }
    }
    else if (temp_t2 & 0x400)
    {
        ((UnkObj4ECE20_temp_s1 *)temp_s1)->mField10 = (s32) (temp_t2 & ~0x80);
    }
}

extern char data_006DE300;
extern s32 data_00628E50;

/* Synthesized from m2c (0x004EDF18) */
typedef struct UnkObj4EDF18_elem
{
    char pad00[0x10];
    s32 mField10; /* 0x10 */
    char pad14[0x39];
    u8 mField4D; /* 0x4D */
    char pad4E[0x2];
    s32 mField50; /* 0x50 */
} UnkObj4EDF18_elem;

s32 func_004EDF18(s32 arg0, s32 arg1)
{
    s32 var_v0;

    if ((!(arg1 & 1) || (var_v0 = 1, ((((UnkObj4EDF18_elem *)(u8 *)(((arg0 * 0x14) + &data_006DE300)))->mField10 & arg1) == 0))) && ((((UnkObj4EDF18_elem *)(u8 *)(&data_00628E50))->mField4D == 0xA) || (var_v0 = 0, ((((UnkObj4EDF18_elem *)(u8 *)(&data_00628E50))->mField50 & 0x80000) != 0))))
    {
        var_v0 = ((UnkObj4EDF18_elem *)(u8 *)(((arg0 * 0x14) + &data_006DE300)))->mField10 & arg1;
    }
    return var_v0;
}

void func_004EDAD0(s32, s32, f32);

/* Synthesized from m2c (0x004EDAA0) */
void func_004EDAA0(s32 arg0)
{
    func_004EDAD0(arg0, 0, 0.0f);
}

void *func_00294AB8(s32);
void func_0029AE58(s32, s32, void *);

/* Synthesized from m2c (0x004EFCE0) */
typedef struct UnkObj4EFCE0
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
    void *mField08; /* 0x08 */
} UnkObj4EFCE0;
typedef struct UnkObj4EFCE0_arg1
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
} UnkObj4EFCE0_arg1;
typedef struct UnkObj4EFCE0_temp_v0
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
} UnkObj4EFCE0_temp_v0;
typedef struct UnkObj4EFCE0_elem
{
    char pad00[0x8];
    s32 mField08; /* 0x08 */
    char pad0C[0x1C];
    s32 mField28; /* 0x28 */
    char pad2C[0x54];
    s32 mField80; /* 0x80 */
} UnkObj4EFCE0_elem;

s32 func_004EFCE0(UnkObj4EFCE0 *arg0, UnkObj4EFCE0_arg1 *arg1)
{
    s32 temp_t2;
    void *temp_v0;

    temp_t2 = ((UnkObj4EFCE0_elem *)(u8 *)(((arg0->mField04 * 0x4E0) + &data_006E1A90)))->mField08;
    if (temp_t2 >= 0)
    {
        func_0029AE58(((UnkObj4EFCE0_elem *)(u8 *)(((temp_t2 * 4) + (u8 *)arg0)))->mField28, 0, arg1);
    }
    else
    {
        temp_v0 = func_00294AB8(((UnkObj4EFCE0_elem *)(u8 *)(arg0->mField08))->mField80);
        arg1->mField00 = (f32) ((UnkObj4EFCE0_temp_v0 *)temp_v0)->mField00;
        arg1->mField04 = (f32) ((UnkObj4EFCE0_temp_v0 *)temp_v0)->mField04;
        arg1->mField08 = (f32) ((UnkObj4EFCE0_temp_v0 *)temp_v0)->mField08;
    }
    return ((UnkObj4EFCE0_elem *)(u8 *)(arg0->mField08))->mField80;
}

void func_001985C8(void *, void *, s32 *, s32 *, s32 *, void *, s32);

/* Synthesized from m2c (0x004ED6A8) */
typedef struct UnkObj4ED6A8_arg1
{
    char pad00[0x20];
    s32 mField20; /* 0x20 */
} UnkObj4ED6A8_arg1;

s32 func_004ED6A8(s32 arg0, UnkObj4ED6A8_arg1 *arg1, f32 fparg0, f32 fparg1)
{
    s32 sp0;
    s32 sp4;
    s32 sp8;
    s32 spC;
    s32 sp10;
    s32 temp_t2;
    s32 temp_t2_2;
    s32 temp_t3;
    s32 var_v0;

    func_001985C8(arg1, &sp0, &sp4, &sp8, &spC, &sp10, 0);
    temp_t2 = arg1->mField20;
    var_v0 = 0;
    if ((temp_t2 == 0x40) || (temp_t2 == 0x800) || (temp_t2 == 0x20000))
    {
        temp_t3 = (s32) (sp8 - sp0) >> 1;
        temp_t2_2 = (s32) (spC - sp4) >> 1;
        sp0 -= temp_t3;
        sp8 += temp_t3;
        sp4 -= temp_t2_2;
        spC += temp_t2_2;
    }
    if (((f32) sp0 <= fparg0) && (fparg0 <= (f32) sp8) && ((f32) sp4 <= fparg1) && (fparg1 <= (f32) spC))
    {
        var_v0 = 1;
    }
    return var_v0;
}

void func_00191DF8(void *, void *, s32, s32);
s32 func_0029A930(s32, s32, void *);
void func_00580458(void *, void *, s32);

/* Synthesized from m2c (0x004EFD88) */
typedef struct UnkObj4EFD88
{
    char pad00[0x4];
    void *mField04; /* 0x04 */
    char pad08[0x20];
    s32 mField28; /* 0x28 */
} UnkObj4EFD88;
typedef struct UnkObj4EFD88_temp_s0
{
    char pad00[0x80];
    s32 mField80; /* 0x80 */
} UnkObj4EFD88_temp_s0;
typedef struct UnkObj4EFD88_elem
{
    char pad00[0x10];
    s32 mField10; /* 0x10 */
} UnkObj4EFD88_elem;
typedef struct UnkObj4EFD88_sp0
{
    char pad00[0x40];
} UnkObj4EFD88_sp0;
typedef struct UnkObj4EFD88_sp40
{
    s32 mField00; /* 0x00 */
    char pad04[0x2C];
} UnkObj4EFD88_sp40;

s32 func_004EFD88(UnkObj4EFD88 *arg0, s32 arg1, s32 arg2, s32 arg3)
{
    UnkObj4EFD88_sp0 sp0;
    UnkObj4EFD88_sp40 sp40;
    s8 sp70;
    s32 var_v0;
    void *temp_s0;

    if (arg0->mField28 & 0x200000)
    {
        temp_s0 = (*(void **)((u8 *)(((arg2 * 4) + arg1)) + 8));
        func_00191DF8(&sp0, arg0, 1, 0);
        func_00580458(&sp40, &sp0, ((UnkObj4EFD88_elem *)(u8 *)(arg0->mField04))->mField10 + (arg3 << 6));
        var_v0 = func_0029A930(((UnkObj4EFD88_temp_s0 *)temp_s0)->mField80, 0, &sp70);
    }
    else
    {
        var_v0 = -1;
    }
    return var_v0;
}

void func_0029AAC0(s32, s32, s32);
void func_0029B2E8(s32, f32);
void func_0029B358(s32, f32);
void func_0029B390(s32, s32);
s32 func_0029B438(s32);
s32 func_004EEA40(s32);

/* Synthesized from m2c (0x004EFE38) */
typedef struct UnkObj4EFE38
{
    char pad00[0x28];
    s64 mField28; /* 0x28 */
    char pad30[0x4C];
    void *mField7C; /* 0x7C */
} UnkObj4EFE38;
typedef struct UnkObj4EFE38_temp_s7
{
    char pad00[0x4C];
    s32 mField4C; /* 0x4C */
} UnkObj4EFE38_temp_s7;

s32 func_004EFE38(UnkObj4EFE38 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4)
{
    s32 var_s0;
    s32 var_v0;
    void *temp_s7;

    var_s0 = func_0029B438(arg1);
    if ((var_s0 == -1) && (arg0 != ((void *)0)))
    {
        if ((arg0->mField28 & 0x300000) == 0x300000)
        {
            temp_s7 = arg0->mField7C;
            if (func_004EEA40(temp_s7 + 0x4C) != 0)
            {
                var_s0 = func_004EFD88(arg0, ((UnkObj4EFE38_temp_s7 *)temp_s7)->mField4C, arg2, arg3);
                if (var_s0 != -1)
                {
                    func_0029B390(var_s0, arg1);
                    func_0029B358(var_s0, 0.33f);
                    func_0029B2E8(var_s0, 0.05f);
                }
            }
        }
    }
    if (var_s0 != -1)
    {
        func_0029AAC0(var_s0, 1, arg4);
        var_v0 = 1;
    }
    else
    {
        var_v0 = 0;
    }
    return var_v0;
}

extern s32 data_00628F80;
extern f32 data_00669388;
extern char data_00669400;
extern s32 data_0066EBA8;
void func_004EAD18();

/* Synthesized from m2c (0x004EC858) */
typedef struct UnkObj4EC858
{
    char pad00[0x8];
    s32 mField08; /* 0x08 */
    char pad0C[0xC];
    s32 mField18; /* 0x18 */
    char pad1C[0x60];
    void *mField7C; /* 0x7C */
    char pad80[0x268];
    f32 mField2E8; /* 0x2E8 */
} UnkObj4EC858;
typedef struct UnkObj4EC858_temp_t0
{
    char pad00[0xC];
    s32 mField0C; /* 0x0C */
    char pad10[0x18];
    f32 mField28; /* 0x28 */
} UnkObj4EC858_temp_t0;

void func_004EC858(UnkObj4EC858 *arg0)
{
    f32 temp_f0;
    f32 temp_f2;
    f32 temp_f2_2;
    f32 temp_f3;
    f32 temp_f5;
    f32 temp_f6;
    f32 temp_f8;
    f32 var_f0;
    void *temp_t0;

    temp_t0 = arg0->mField7C;
    if (!((arg0->mField18 | arg0->mField08) & 0x10))
    {
        temp_f2 = arg0->mField2E8;
        temp_f0 = temp_f2 * 0.05f * data_00669388;
        if (temp_f0 < 0.001f)
        {
            var_f0 = temp_f2 - 0.001f;
        }
        else
        {
            var_f0 = temp_f2 - temp_f0;
        }
        arg0->mField2E8 = var_f0;
    }
    temp_f8 = arg0->mField2E8;
    if (temp_f8 <= 0.0f)
    {
        ((UnkObj4EC858_temp_t0 *)temp_t0)->mField0C = (s32) (((UnkObj4EC858_temp_t0 *)temp_t0)->mField0C & 0xFDFFFFFF);
        func_004EAD18();
        return;
    }
    temp_f6 = 325.9493f;
    temp_f2_2 = (f32) data_00628F80;
    ((UnkObj4EC858_temp_t0 *)temp_t0)->mField0C = (s32) (((UnkObj4EC858_temp_t0 *)temp_t0)->mField0C | 0x02000000);
    temp_f3 = 1.0f / (f32) data_0066EBA8;
    temp_f5 = ((UnkObj4EC858_temp_t0 *)temp_t0)->mField28 + (*(f32 *)((((s32) ((temp_f2_2 * 0.73f * temp_f6) + 0.5f) & 0x7FF) * 4) + &data_00669400) * temp_f8 * 0.41f * temp_f3);
    ((UnkObj4EC858_temp_t0 *)temp_t0)->mField28 = temp_f5;
    ((UnkObj4EC858_temp_t0 *)temp_t0)->mField28 = (f32) (temp_f5 + (*(f32 *)(((((s32) ((temp_f2_2 * 0.81f * temp_f6) + 0.5f) + 0x200) & 0x7FF) * 4) + &data_00669400) * arg0->mField2E8 * 0.27f * temp_f3));
}

void func_004ED540();
void func_004ED7C8();
void func_004ED9C8();
void func_003B7718(void *, void *, s32, void *, void *);
s32 func_003B78C8(void *, f32 *, s32, f32, f32, f32, f32, f32);
s32 func_004ED168(void *, void *);

/* Synthesized from m2c (0x004ED3D0) */
typedef struct UnkObj4ED3D0
{
    char pad00[0xE10];
    f32 mFieldE10; /* 0xE10 */
    f32 mFieldE14; /* 0xE14 */
    char padE18[0x5D8];
    f32 mField13F0; /* 0x13F0 */
    s32 mField13F4; /* 0x13F4 */
    s32 mField13F8; /* 0x13F8 */
    s32 mField13FC; /* 0x13FC */
} UnkObj4ED3D0;
typedef struct UnkObj4ED3D0_sp0
{
    char pad00[0x20];
    s32 mField20; /* 0x20 */
    char pad24[0x8];
    s32 mField2C; /* 0x2C */
    char pad30[0x4C];
    void *mField7C; /* 0x7C */
} UnkObj4ED3D0_sp0;
typedef struct UnkObj4ED3D0_temp_a0
{
    char pad00[0x58];
    s32 mField58; /* 0x58 */
} UnkObj4ED3D0_temp_a0;
typedef struct UnkObj4ED3D0_var_s1
{
    char pad00[0x44];
    s32 mField44; /* 0x44 */
    char pad48[0xBB0];
    void *mFieldBF8; /* 0xBF8 */
} UnkObj4ED3D0_var_s1;

s32 func_004ED3D0(UnkObj4ED3D0 *arg0)
{
    s32 sp0;
    f32 sp4;
    s32 var_v0;
    void *temp_a0;
    void *var_s1;

    arg0->mField13FC = 0;
    func_003B7718(func_004ED7C8, func_004ED6A8, 0, func_004ED9C8, func_004ED540);
    if (func_003B78C8(&sp0, &sp4, 0, arg0->mFieldE10, arg0->mFieldE14, 8e+01f, 8e+01f, 5e+01f) != 0)
    {
        var_s1 = ((void *)0);
        if (((UnkObj4ED3D0_sp0 *)sp0)->mField20 == 8)
        {
            var_s1 = ((UnkObj4ED3D0_sp0 *)sp0)->mField7C;
        }
        if (var_s1 != ((void *)0))
        {
            if (((UnkObj4ED3D0_var_s1 *)var_s1)->mField44 == 1)
            {
                arg0->mField13F8 = func_004ED168(arg0, sp0);
            }
            else
            {
                goto block_16;
            }
        }
        else
        {
block_16:
            arg0->mField13F8 = -1;
        }
        if (var_s1 != ((void *)0))
        {
            if (arg0->mField13F8 < 0)
            {
                if ((func_004EEA40(var_s1 + 0x4C) != 0) || ((temp_a0 = ((UnkObj4ED3D0_var_s1 *)var_s1)->mFieldBF8, (temp_a0 != ((void *)0))) && (((UnkObj4ED3D0_temp_a0 *)temp_a0)->mField58 & 0x400000)))
                {
                    goto block_11;
                }
                goto block_14;
            }
            goto block_12;
        }
block_11:
block_12:
        func_003B7718(((void *)0), ((void *)0), 0, ((void *)0), ((void *)0));
        var_v0 = 1;
        arg0->mField13F0 = sp4;
        arg0->mField13F4 = (s32) ((UnkObj4ED3D0_sp0 *)sp0)->mField2C;
    }
    else
    {
block_14:
        func_003B7718(((void *)0), ((void *)0), 0, ((void *)0), ((void *)0));
        var_v0 = 0;
    }
    return var_v0;
}

/* Synthesized from m2c (0x004EF710) */
void func_004EF710(s32 arg0)
{
    s32 *temp_t3;

    if ((((s32)*(void **)&data_008361E4) < 3) && (arg0 >= 0xE5) && (arg0 < 0xE8))
    {
        temp_t3 = (((s32)*(void **)&data_008361E4) * 4) + &data_008361D8;
        ((s32)*(void **)&data_008361E4) += 1;
        *temp_t3 = arg0;
    }
}

extern s32 data_006227BC;
extern char data_00624520;
void matrixToQuaternion(f32 *, void *);
void func_00580570(void *, s32);

/* Synthesized from m2c (0x004EF0B0) */
typedef struct UnkObj4EF0B0
{
    char pad00[0x28];
    s32 mField28; /* 0x28 */
} UnkObj4EF0B0;
typedef struct UnkObj4EF0B0_arg2
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj4EF0B0_arg2;
typedef struct UnkObj4EF0B0_temp_s1
{
    char pad00[0x4];
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
    f32 mField0C; /* 0x0C */
} UnkObj4EF0B0_temp_s1;
typedef struct UnkObj4EF0B0_temp_s4
{
    char pad00[0xC];
    f32 mField0C; /* 0x0C */
} UnkObj4EF0B0_temp_s4;
typedef struct UnkObj4EF0B0_temp_s5
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
    char pad08[0xC];
    s32 mField14; /* 0x14 */
    s32 mField18; /* 0x18 */
} UnkObj4EF0B0_temp_s5;
typedef struct UnkObj4EF0B0_temp_t3
{
    char pad00[0x14];
    void *mField14; /* 0x14 */
} UnkObj4EF0B0_temp_t3;
typedef struct UnkObj4EF0B0_elem
{
    char pad00[0x14];
    s32 mField14; /* 0x14 */
} UnkObj4EF0B0_elem;
typedef struct UnkObj4EF0B0_sp0
{
    char pad00[0x40];
} UnkObj4EF0B0_sp0;
typedef struct UnkObj4EF0B0_sp40
{
    f32 mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
    s32 mField08; /* 0x08 */
    s32 mField0C; /* 0x0C */
    void *mField10; /* 0x10 */
    char pad14[0xC];
} UnkObj4EF0B0_sp40;

typedef struct UnkObj4EF0B0_sp40_f
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
    f32 mField0C; /* 0x0C */
} UnkObj4EF0B0_sp40_f;

void func_004EF0B0(UnkObj4EF0B0 *arg0, s32 arg1, UnkObj4EF0B0_arg2 *arg2, s32 arg3)
{
    UnkObj4EF0B0_sp0 sp0;
    UnkObj4EF0B0_sp40_f sp40;
    s32 *temp_t2;
    s32 temp_s2;
    s32 temp_s7;
    s32 temp_t3_2;
    s32 var_s3;
    void *temp_a2;
    void *temp_s1;
    void *temp_s4;
    void *temp_s5;
    void *temp_t3;
    void *var_s0;

    var_s3 = 0;
    temp_s5 = (arg2->mField04 * 0x4E0) + &data_006E1A90;
    temp_s7 = ((UnkObj4EF0B0_elem *)(u8 *)(*(s32 *)((*(s16 *)((((UnkObj4EF0B0_temp_s5 *)temp_s5)->mField04 * 2) + &data_00624520) * 4) + ((s32)*(void **)&data_006227BC))))->mField14;
    if (temp_s7 > 0)
    {
        do
        {
            temp_s2 = var_s3 * 4;
            var_s0 = arg3 + (var_s3 << 6);
            temp_t2 = temp_s2 + ((UnkObj4EF0B0_temp_s5 *)temp_s5)->mField18;
            temp_t3 = arg0->mField28 + (var_s3 << 5);
            var_s3 += 1;
            temp_s4 = ((UnkObj4EF0B0_temp_t3 *)temp_t3)->mField14;
            temp_t3_2 = *temp_t2;
            temp_s1 = temp_s4 + 0xC;
            if (temp_t3_2 != -1)
            {
                func_00580570(&sp0, arg3 + (temp_t3_2 << 6));
                func_00580458(&sp0, &sp0, var_s0);
                var_s0 = &sp0;
            }
            if (*(s32 *)(temp_s2 + ((UnkObj4EF0B0_temp_s5 *)temp_s5)->mField14) != -1)
            {
                matrixToQuaternion(&sp40, var_s0);
                ((UnkObj4EF0B0_temp_s4 *)temp_s4)->mField0C = sp40.mField00;
                ((UnkObj4EF0B0_temp_s1 *)temp_s1)->mField04 = sp40.mField04;
                ((UnkObj4EF0B0_temp_s1 *)temp_s1)->mField08 = sp40.mField08;
                ((UnkObj4EF0B0_temp_s1 *)temp_s1)->mField0C = sp40.mField0C;
            }
        } while (var_s3 < temp_s7);
    }
    return;
}

s32 func_0028EE00(void *, s32);
void func_0028F7C8(s32, void *, s32, s32, s32);
s32 func_00294F60(s32, s32);
void func_0029B278(s32, s32, s32);
s32 func_0029BEB0(s32);
s32 func_002E5160(s32, s32, s32, s32, void *);
void func_004EB9F0();
void func_004EBB98();

/* Synthesized from m2c (0x004ECB08) */
typedef struct UnkObj4ECB08
{
    char pad00[0x4];
    void *mField04; /* 0x04 */
    char pad08[0x74];
    void *mField7C; /* 0x7C */
    s32 mField80; /* 0x80 */
    char pad84[0xE8];
    s32 mField16C; /* 0x16C */
    char pad170[0x180];
    u32 mField2F0; /* 0x2F0 */
} UnkObj4ECB08;
typedef struct UnkObj4ECB08_temp_s1
{
    char pad00[0xC];
    s32 mField0C; /* 0x0C */
    s32 mField10; /* 0x10 */
    s32 mField14; /* 0x14 */
    void *mField18; /* 0x18 */
    char pad1C[0x84];
    s32 mFieldA0; /* 0xA0 */
    char padA4[0x4];
    s32 mFieldA8; /* 0xA8 */
    char padAC[0x14];
    s32 mFieldC0; /* 0xC0 */
} UnkObj4ECB08_temp_s1;
typedef struct UnkObj4ECB08_var_t3
{
    char pad00[0x2C];
    s32 mField2C; /* 0x2C */
} UnkObj4ECB08_var_t3;
typedef struct UnkObj4ECB08_elem
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
    char pad08[0x4];
    s32 mField0C; /* 0x0C */
    s32 mField10; /* 0x10 */
} UnkObj4ECB08_elem;

void func_004ECB08(UnkObj4ECB08 *arg0)
{
    UnkObj4ECB08_temp_s1 *data;
    s32 anim;

    if (arg0->mField16C != 0)
    {
        return;
    }
    data = (UnkObj4ECB08_temp_s1 *)arg0->mField7C;
    if ((*(s32 *)data->mField18 & 0x80) || func_0029BEB0(1) == 0)
    {
        return;
    }
    if (propFromHandle64A4D4((u32 *)&arg0->mField2F0) != ((void *)0))
    {
        func_004ECAB8(arg0);
    }
    else
    {
        func_0018C060(arg0, 6, func_004EB9F0);
    }
    func_0018C060(arg0, 3, ((void *)0));
    data->mFieldA0 = 1;
    data->mFieldA8 = 0;
    data->mField10 |= 8;
    data->mFieldC0 = 3;
    if (arg0->mField80 == 0)
    {
        anim = -1;
        if (data->mField0C == 2)
        {
            s32 gun = ((UnkObj4ECB08_elem *)((u8 *)&data_006834A8 + data->mField14 * 0x3C))->mField10;

            if (func_002E5160(0x10, gun, 0, 0, &anim) == 0)
            {
                if (((UnkObj4ECB08_elem *)((u8 *)data_00682F2C + gun * 0x29C))->mField0C & 1)
                {
                    anim = 5;
                }
                else
                {
                    anim = 6;
                }
            }
        }
        else
        {
            anim = 7;
        }
        if (func_00294F60(((UnkObj4ECB08_elem *)arg0->mField04)->mField04, anim) == 0 && func_00294F60(((UnkObj4ECB08_elem *)arg0->mField04)->mField04, -1) != 0)
        {
            anim = -1;
        }
        arg0->mField80 = func_0028EE00(arg0, 1);
        if (arg0->mField80 != 0)
        {
            func_0028F7C8(arg0->mField80, arg0, 2, anim, 0x800000);
            func_0029B278(arg0->mField80, 4, -0xF);
        }
    }
    func_0018C060(arg0, 2, func_004EBB98);
    if (arg0->mField80 != 0)
    {
        func_00294960(arg0->mField80);
    }
    return;
}

/* Synthesized from m2c (0x004ECF20) */
typedef struct UnkObj4ECF20
{
    char pad00[0x8];
    void *mField08; /* 0x08 */
    char pad0C[0xB8];
    f32 mFieldC4; /* 0xC4 */
    f32 mFieldC8; /* 0xC8 */
    f32 mFieldCC; /* 0xCC */
} UnkObj4ECF20;
typedef struct UnkObj4ECF20_arg1
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
} UnkObj4ECF20_arg1;
typedef struct UnkObj4ECF20_temp_t3
{
    char pad00[0x364];
    f32 mField364; /* 0x364 */
    f32 mField368; /* 0x368 */
    f32 mField36C; /* 0x36C */
    f32 mField370; /* 0x370 */
    f32 mField374; /* 0x374 */
    f32 mField378; /* 0x378 */
    f32 mField37C; /* 0x37C */
    f32 mField380; /* 0x380 */
} UnkObj4ECF20_temp_t3;

void func_004ECF20(UnkObj4ECF20 *arg0, UnkObj4ECF20_arg1 *arg1, f32 fparg0, f32 fparg1)
{
    f32 temp_f0;
    f32 temp_f12;
    f32 temp_f1;
    f32 temp_f2;
    f32 temp_f3;
    f32 temp_f4;
    void *temp_t3;

    temp_t3 = arg0->mField08;
    temp_f12 = -fparg0;
    if (temp_t3 != ((void *)0))
    {
        arg1->mField00 = (f32) ((temp_f12 * ((UnkObj4ECF20_temp_t3 *)temp_t3)->mField380 * ((UnkObj4ECF20_temp_t3 *)temp_t3)->mField370) + (fparg1 * ((UnkObj4ECF20_temp_t3 *)temp_t3)->mField37C * ((UnkObj4ECF20_temp_t3 *)temp_t3)->mField364));
        arg1->mField04 = (f32) ((temp_f12 * ((UnkObj4ECF20_temp_t3 *)temp_t3)->mField380 * ((UnkObj4ECF20_temp_t3 *)temp_t3)->mField374) + (fparg1 * ((UnkObj4ECF20_temp_t3 *)temp_t3)->mField37C * ((UnkObj4ECF20_temp_t3 *)temp_t3)->mField368));
        arg1->mField08 = (f32) ((temp_f12 * ((UnkObj4ECF20_temp_t3 *)temp_t3)->mField380 * ((UnkObj4ECF20_temp_t3 *)temp_t3)->mField378) + (fparg1 * ((UnkObj4ECF20_temp_t3 *)temp_t3)->mField37C * ((UnkObj4ECF20_temp_t3 *)temp_t3)->mField36C));
    }
    else
    {
        arg1->mField00 = 0.0f;
        arg1->mField04 = 0.0f;
        arg1->mField08 = 0.0f;
    }
    temp_f1 = arg1->mField00 + arg0->mFieldC4;
    arg1->mField00 = temp_f1;
    temp_f2 = arg1->mField04 + arg0->mFieldC8;
    arg1->mField04 = temp_f2;
    temp_f3 = arg1->mField08 + arg0->mFieldCC;
    temp_f4 = (temp_f1 * temp_f1) + (temp_f2 * temp_f2) + (temp_f3 * temp_f3);
    arg1->mField08 = temp_f3;
    if (1e-07f < temp_f4)
    {
        temp_f0 = rsqrtf(1.0f, temp_f4);
        arg1->mField00 = (f32) (temp_f1 * temp_f0);
        arg1->mField04 = (f32) (temp_f2 * temp_f0);
        arg1->mField08 = (f32) (temp_f3 * temp_f0);
    }
}

/* Synthesized from m2c (0x004ED040) */
typedef struct UnkObj4ED040
{
    char pad00[0xB8];
    f32 mFieldB8; /* 0xB8 */
    f32 mFieldBC; /* 0xBC */
    f32 mFieldC0; /* 0xC0 */
    char padC4[0xD4C];
    f32 mFieldE10; /* 0xE10 */
    f32 mFieldE14; /* 0xE14 */
    char padE18[0x5D8];
    f32 mField13F0; /* 0x13F0 */
} UnkObj4ED040;
typedef struct UnkObj4ED040_arg2
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
} UnkObj4ED040_arg2;
typedef struct UnkObj4ED040_arg3
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
} UnkObj4ED040_arg3;
typedef struct UnkObj4ED040_sp0
{
    s32 mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
    s32 mField08; /* 0x08 */
    char pad0C[0x4];
    f32 mField10; /* 0x10 */
    f32 mField14; /* 0x14 */
    f32 mField18; /* 0x18 */
    char pad1C[0x4];
} UnkObj4ED040_sp0;

f32 func_004ED040(UnkObj4ED040 *arg0, s32 arg1, UnkObj4ED040_arg2 *arg2, UnkObj4ED040_arg3 *arg3)
{
    f32 dir[4];
    f32 at[4];
    f32 step[4];
    f32 scale;

    func_004ECF20(arg0, dir, arg0->mFieldE10, arg0->mFieldE14);
    at[0] = dir[0] * arg0->mField13F0 + arg0->mFieldB8;
    at[1] = dir[1] * arg0->mField13F0 + arg0->mFieldBC;
    at[2] = dir[2] * arg0->mField13F0 + arg0->mFieldC0;
    step[0] = at[0] - arg0->mFieldB8;
    step[1] = at[1] - arg0->mFieldBC;
    step[2] = at[2] - arg0->mFieldC0;
    scale = rsqrtf(1.0f, step[0] * step[0] + step[1] * step[1] + step[2] * step[2]);
    if (arg2 != ((void *)0))
    {
        arg2->mField00 = at[0];
        arg2->mField04 = at[1];
        arg2->mField08 = at[2];
    }
    if (arg3 != ((void *)0))
    {
        arg3->mField00 = step[0] * scale;
        arg3->mField04 = step[1] * scale;
        arg3->mField08 = step[2] * scale;
    }
    return scale > 0.0f ? 1.0f / scale : 0.0f;
}

s32 func_001D0CC0();
void *func_0028ED90(s32);
void func_00295AD8(void **, s32);

/* Synthesized from m2c (0x004EED98) */
typedef struct UnkObj4EED98_temp_a7
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj4EED98_temp_a7;
typedef struct UnkObj4EED98_temp_s0
{
    char pad00[0x4];
    void *mField04; /* 0x04 */
    char pad08[0x74];
    void *mField7C; /* 0x7C */
} UnkObj4EED98_temp_s0;
typedef struct UnkObj4EED98_elem
{
    char pad00[0x14];
    s32 mField14; /* 0x14 */
    char pad18[0x44];
    s32 mField5C; /* 0x5C */
    char pad60[0x20];
    s32 mField80; /* 0x80 */
} UnkObj4EED98_elem;

void func_004EED98(void **arg0)
{
    s32 temp_t1;
    s32 temp_t1_2;
    void *temp_a7;
    void *temp_s0;

    temp_s0 = *arg0;
    s32 at = func_001D0CC0() * 4;
    temp_a7 = (*(void **)((u8 *)(((UnkObj4EED98_temp_s0 *)temp_s0)->mField7C) + 0x4C));
    temp_t1 = *(s32 *)((*(s32 *)(at + ((UnkObj4EED98_elem *)(u8 *)((*(void **)((u8 *)(((UnkObj4EED98_temp_s0 *)temp_s0)->mField04) + 0x88))))->mField5C) * 4) + ((UnkObj4EED98_elem *)(u8 *)(((((UnkObj4EED98_temp_a7 *)temp_a7)->mField04 * 0x4E0) + &data_006E1A90)))->mField14);
    if (temp_t1 != -1)
    {
        temp_t1_2 = ((UnkObj4EED98_elem *)(u8 *)((*(void **)((u8 *)(((temp_t1 * 4) + temp_a7)) + 8))))->mField80;
        if (temp_t1_2 != 0)
        {
            *arg0 = func_0028ED90(temp_t1_2);
            func_00295AD8(arg0, 0);
            *arg0 = temp_s0;
        }
    }
    return;
}
