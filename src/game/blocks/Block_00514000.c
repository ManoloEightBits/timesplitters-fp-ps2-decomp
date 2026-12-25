#include "common/types.h"
#include "game/unk_006EC848.h"

// Functions of 0x00514000..0x00517FFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

s32 func_001C5C78();                         // 0x001C5C78
void func_001C5CA0(s32);                     // 0x001C5CA0
s32 dlSetZB(s32);                      // 0x002CFD50
s32 func_002D0488(s32);                      // 0x002D0488
s32 dlSetBlend(s32);                      // 0x002D0960
void dlFillRectangle(s32, s32, s32, s32, s32); // 0x002D19D0
void func_002D29A0(s32, s32, s32, s32, s32); // 0x002D29A0
extern s32 lvlevelnum;
extern s32 data_006EC7D0;

void func_00515BB8(s32 arg0, s32 arg1, s32 arg2, s32 arg3)
{
    s32 temp_s4;
    s32 temp_s5;

    temp_s4 = arg1 + 1;
    temp_s5 = arg0 + 1;
    dlFillRectangle(temp_s5, temp_s4, arg2 - 1, arg3 - 1, 0x14);
    func_002D29A0(arg0, arg1, arg2, arg1, 0x50);
    func_002D29A0(temp_s5, arg3, arg2 + 1, arg3, -0xC4);
    func_002D29A0(arg0, temp_s4, arg0, arg3, 0x50);
    func_002D29A0(arg2, temp_s4, arg2, arg3, -0xC4);
}

void func_005167C8()
{
    data_006EC7D0 = 0;
}

void func_00517190(s32 arg0, s32 *arg1)
{
    dlFillRectangle(0, 0, 0x100, 0x100, 0xFF);
    *arg1 = -1;
}

void func_00517BB0()
{
}

void func_00517E50()
{
    s32 temp_s0;
    s32 temp_s1;
    s32 temp_s2;

    temp_s2 = dlSetZB(0);
    temp_s1 = dlSetBlend(0xE);
    temp_s0 = func_002D0488(3);
    dlFillRectangle(0, 0, 0x100, 0x100, 0x7F);
    dlSetZB(temp_s2);
    dlSetBlend(temp_s1);
    func_002D0488(temp_s0);
    if (lvlevelnum == 6)
    {
        func_001C5CA0(func_001C5C78());
    }
}

void func_00517F50()
{
}

/* Synthesized from m2c (0x00517840) */
typedef struct UnkObj517840
{
    char pad00[0x2C];
    s32 mField2C; /* 0x2C */
} UnkObj517840;

void func_00517840(UnkObj517840 *arg0, s32 arg1)
{
    arg0->mField2C = arg1;
}

void func_00111CB0(s32);
s32 func_00111EE8(s32);

/* Synthesized from m2c (0x00517F70) */
typedef struct UnkObj517F70
{
    char pad00[0xB0];
    s32 mFieldB0; /* 0xB0 */
} UnkObj517F70;

void func_00517F70(UnkObj517F70 *arg0)
{
    s32 temp_t3;

    temp_t3 = arg0->mFieldB0;
    if ((temp_t3 >= 0) && (func_00111EE8(temp_t3) != 0))
    {
        func_00111CB0(arg0->mFieldB0);
    }
}

extern s32 * thistexbuf;
s32 miscTextureGetNum(s32);
void dlSelectTextureKick(s32);
void dlTextureRectangle(s32, s32, s32, s32, s32, s32, s32, s32, s32);
void func_005161D8(s32 arg0, s32 arg1);
void func_00516238(s32 arg0, s32 arg1);
void func_00516C78();
void func_00513F10();

/* Synthesized from m2c (0x005144A0) */
typedef struct UnkObj5144A0_temp_s0
{
    char pad00[0x4C];
    u16 mField4C; /* 0x4C */
    char pad4E[0x4];
    u16 mField52; /* 0x52 */
} UnkObj5144A0_temp_s0;

void func_005144A0(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4)
{
    s32 temp_v0;
    void *temp_s0;

    temp_v0 = miscTextureGetNum(arg2);
    dlSelectTextureKick(temp_v0);
    temp_s0 = (temp_v0 * 0x68) + *thistexbuf;
    dlTextureRectangle(arg0 - arg4, arg1 - arg4, arg0 + arg4, arg1 + arg4, 0, ((UnkObj5144A0_temp_s0 *)temp_s0)->mField52 * 0x10, ((UnkObj5144A0_temp_s0 *)temp_s0)->mField4C * 0x10, 0, arg3);
}

/* Synthesized from m2c (0x00516328) */
typedef struct UnkObj516328_temp_s0
{
    char pad00[0x14];
    s32 mField14; /* 0x14 */
} UnkObj516328_temp_s0;
typedef struct UnkObj516328_temp_s1
{
    char pad00[0xB4];
    s32 mFieldB4; /* 0xB4 */
} UnkObj516328_temp_s1;

s32 func_00516328(s32 arg0, s32 arg1)
{
    s32 temp_s2;
    s32 var_v0;
    void *temp_s0;
    void *temp_s1;

    temp_s1 = (arg1 * 4) + arg0;
    temp_s0 = data_006EC848->mField0C + (((UnkObj516328_temp_s1 *)temp_s1)->mFieldB4 * 0x4C);
    temp_s2 = ((UnkObj516328_temp_s0 *)temp_s0)->mField14;
    func_00516C78((void *)arg0);
    ((UnkObj516328_temp_s0 *)temp_s0)->mField14 = (s32) (((UnkObj516328_temp_s0 *)temp_s0)->mField14 | 2);
    func_00516238(arg0, ((UnkObj516328_temp_s1 *)temp_s1)->mFieldB4);
    var_v0 = 0;
    if (!(temp_s2 & 2))
    {
        func_005161D8(arg0, temp_s0);
        var_v0 = 1;
    }
    return var_v0;
}

/* Synthesized from m2c (0x00517D10) */
typedef struct UnkObj517D10
{
    char pad00[0x70];
    void *mField70; /* 0x70 */
} UnkObj517D10;
typedef struct UnkObj517D10_var_t2
{
    char pad00[0x10];
    s32 mField10; /* 0x10 */
} UnkObj517D10_var_t2;

void func_00517D10(UnkObj517D10 *arg0, s32 arg1)
{
    s32 (*temp_t3)(void *);
    void *temp_t3_2;
    void *var_t2;

    var_t2 = arg0->mField70;
    if (var_t2 != ((void *)0))
    {
        if (arg1 == 0)
        {
            func_00513F10();
            var_t2 = arg0->mField70;
        }
loop_3:
        temp_t3 = ((UnkObj517D10_var_t2 *)var_t2)->mField10;
        if ((temp_t3 == ((void *)0)) || (temp_t3(arg0) == 0))
        {
            arg0->mField70 = ((void *)0);
        }
        temp_t3_2 = arg0->mField70;
        var_t2 = temp_t3_2;
        if ((temp_t3_2 != ((void *)0)) && (arg1 != 0))
        {
            goto loop_3;
        }
    }
}

void func_002DB640(s32, s32, s32, s32, s32, f32, f32, f32, f32);
extern void * data_006EC86C;

/* Synthesized from m2c (0x005143C0) */
typedef struct UnkObj5143C0_temp_s0
{
    char pad00[0x4C];
    u16 mField4C; /* 0x4C */
    char pad4E[0x4];
    u16 mField52; /* 0x52 */
} UnkObj5143C0_temp_s0;

void func_005143C0(s32 arg0, s32 arg1, s32 arg2, s32 arg3, f32 fparg0)
{
    f32 temp_f12;
    f32 temp_f13;
    s32 temp_v0;
    void *temp_s0;

    temp_v0 = miscTextureGetNum(arg2);
    dlSelectTextureKick(temp_v0);
    temp_f12 = (f32) arg0;
    temp_f13 = (f32) arg1;
    temp_s0 = (temp_v0 * 0x68) + *thistexbuf;
    func_002DB640(0, ((UnkObj5143C0_temp_s0 *)temp_s0)->mField52 * 0x10, ((UnkObj5143C0_temp_s0 *)temp_s0)->mField4C * 0x10, 0, (data_006EC848->mField00->mField28 & ~0xFF) | arg3, temp_f12 - fparg0, temp_f13 - fparg0, temp_f12 + fparg0, temp_f13 + fparg0);
}

/* Synthesized from m2c (0x00514928) */
typedef struct UnkObj514928
{
    char pad00[0x38];
    f32 mField38; /* 0x38 */
    f32 mField3C; /* 0x3C */
} UnkObj514928;
typedef struct UnkObj514928_var_v0
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
    f32 mField0C; /* 0x0C */
} UnkObj514928_var_v0;

void *func_00514928(UnkObj514928 *arg0)
{
    f32 temp_f1;
    f32 temp_f2;
    void *var_v0;

    temp_f1 = arg0->mField38;
    var_v0 = data_006EC86C;
    if (!(((UnkObj514928_var_v0 *)var_v0)->mField00 <= temp_f1) || !(temp_f1 <= ((UnkObj514928_var_v0 *)var_v0)->mField08) || (temp_f2 = arg0->mField3C, !((((UnkObj514928_var_v0 *)var_v0)->mField04 - (f32) data_006EC848->mField00->mField30) <= temp_f2)) || !(temp_f2 <= ((UnkObj514928_var_v0 *)var_v0)->mField0C))
    {
        var_v0 = ((void *)0);
    }
    return var_v0;
}

/* Synthesized from m2c (0x005154E8) */
typedef struct UnkObj5154E8
{
    char pad00[0x20];
    s32 mField20; /* 0x20 */
} UnkObj5154E8;

s32 func_005154E8(UnkObj5154E8 *arg0)
{
    s32 var_v0;

    var_v0 = 0;
    if (arg0->mField20 >= 0x7D1)
    {
        var_v0 = data_006EC848->mField00->mField48 != 0;
    }
    return var_v0;
}

/* Synthesized from m2c (0x00516E90) */
typedef struct UnkObj516E90
{
    char pad00[0x14];
    f32 mField14; /* 0x14 */
    f32 mField18; /* 0x18 */
    f32 mField1C; /* 0x1C */
} UnkObj516E90;

f32 func_00516E90(UnkObj516E90 *arg0)
{
    f32 temp_f2;

    temp_f2 = arg0->mField1C;
    return (arg0->mField14 * (1.0f - temp_f2)) + (arg0->mField18 * temp_f2);
}

/* Synthesized from m2c (0x00516ED0) */
typedef struct UnkObj516ED0
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
    char pad08[0x4];
    s32 mField0C; /* 0x0C */
    char pad10[0xC];
    f32 mField1C; /* 0x1C */
} UnkObj516ED0;

f32 func_00516ED0(UnkObj516ED0 *arg0, f32 fparg0)
{
    f32 temp_f3;

    temp_f3 = arg0->mField1C;
    return fparg0 - (((f32) arg0->mField04 * (1.0f - temp_f3)) + ((f32) arg0->mField0C * temp_f3));
}

void func_00515C98(s32, s32, s32, s32, s32);

/* Synthesized from m2c (0x00516DE0) */
typedef struct UnkObj516DE0
{
    s32 mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
    s32 mField08; /* 0x08 */
    s32 mField0C; /* 0x0C */
    char pad10[0xC];
    f32 mField1C; /* 0x1C */
    s32 mField20; /* 0x20 */
} UnkObj516DE0;

void func_00516DE0(UnkObj516DE0 *arg0)
{
    f32 temp_f3;
    s32 temp_a1;
    s32 temp_a3;
    s32 temp_s1;

    temp_a1 = arg0->mField04;
    temp_a3 = arg0->mField0C;
    temp_f3 = arg0->mField1C;
    temp_s1 = (s32) (((f32) temp_a1 * (1.0f - temp_f3)) + ((f32) temp_a3 * temp_f3));
    func_00515BB8(arg0->mField00, temp_a1, arg0->mField08, temp_a3 + arg0->mField20);
    func_00515C98(arg0->mField00 + 2, temp_s1 + 2, arg0->mField08 - 2, (temp_s1 + arg0->mField20) - 2, 0x46);
}

/* Synthesized from m2c (0x00517170) */
typedef struct UnkObj517170
{
    char pad00[0x20];
    s32 mField20; /* 0x20 */
} UnkObj517170;

void func_00517170(UnkObj517170 *arg0)
{
    arg0->mField20 = 0;
}

void func_001C5FB0(void *);

/* Synthesized from m2c (0x00517F20) */
void func_00517F20(void)
{
    func_001C5FB0(func_00517E50);
}

extern s32 data_0066EBA8;

/* Synthesized from m2c (0x00516C78) */
typedef struct UnkObj516C78
{
    char pad00[0x50];
    s32 mField50; /* 0x50 */
} UnkObj516C78;
typedef struct UnkObj516C78_data_006EC848
{
    char pad00[0x54];
    f32 mField54; /* 0x54 */
} UnkObj516C78_data_006EC848;

void func_00516C78(UnkObj516C78 *arg0)
{
    arg0->mField50 = (s32) (((UnkObj516C78_data_006EC848 *)(*(void **)data_006EC848))->mField54 * (f32) data_0066EBA8);
}

/* Synthesized from m2c (0x00515C98) */
void func_00515C98(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4)
{
    s32 temp_s5;
    s32 temp_s7;

    temp_s5 = arg1 + 1;
    temp_s7 = arg0 + 1;
    dlFillRectangle(temp_s7, temp_s5, arg2 - 1, arg3 - 1, (arg4 & 0xFF) | ~0xFF);
    func_002D29A0(arg0, arg1, arg2, arg1, (((arg4 + 0x3C) & 0xFF) | ~0xFF));
    func_002D29A0(temp_s7, arg3, arg2 + 1, arg3, ((arg4 + 0x3C) & 0xFF));
    func_002D29A0(arg0, temp_s5, arg0, arg3, (((arg4 + 0x3C) & 0xFF) | ~0xFF));
    func_002D29A0(arg2, temp_s5, arg2, arg3, ((arg4 + 0x3C) & 0xFF));
}

/* Synthesized from m2c (0x005173C8) */
typedef struct UnkObj5173C8
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
    f32 mField0C; /* 0x0C */
    char pad10[0x10];
    f32 mField20; /* 0x20 */
    f32 mField24; /* 0x24 */
    f32 mField28; /* 0x28 */
    f32 mField2C; /* 0x2C */
} UnkObj5173C8;

void func_005173C8(UnkObj5173C8 *arg0, f32 fparg0, f32 fparg1)
{
    arg0->mField00 = (f32) (arg0->mField20 + fparg0);
    arg0->mField08 = (f32) (arg0->mField28 + fparg0);
    arg0->mField04 = (f32) (arg0->mField24 + fparg1);
    arg0->mField0C = (f32) (arg0->mField2C + fparg1);
}

/* Synthesized from m2c (0x00517418) */
typedef struct UnkObj517418
{
    char pad00[0x58];
    s32 mField58; /* 0x58 */
    s32 mField5C; /* 0x5C */
} UnkObj517418;

void func_00517418(UnkObj517418 *arg0, s32 arg1, s32 arg2)
{
    arg0->mField58 = arg1;
    arg0->mField5C = arg2;
}

/* Synthesized from m2c (0x00514358) */
typedef struct UnkObj514358
{
    char pad00[0x60];
    s32 mField60; /* 0x60 */
    s32 mField64; /* 0x64 */
} UnkObj514358;
typedef struct UnkObj514358_data_006EC848
{
    char pad00[0x4C];
    s32 mField4C; /* 0x4C */
} UnkObj514358_data_006EC848;

void func_00514358(UnkObj514358 *arg0)
{
    s32 (*temp_t2)();

    temp_t2 = ((UnkObj514358_data_006EC848 *)(*(void **)data_006EC848))->mField4C;
    if ((temp_t2 != ((void *)0)) && (arg0->mField60 != 0) && ((f32) arg0->mField64 > 0.0f))
    {
        temp_t2();
    }
}

/* Synthesized from m2c (0x00517860) */
typedef struct UnkObj517860
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
    f32 mField0C; /* 0x0C */
    char pad10[0x18];
    s32 mField28; /* 0x28 */
    s32 mField2C; /* 0x2C */
} UnkObj517860;
typedef struct UnkObj517860_arg1
{
    char pad00[0x38];
    f32 mField38; /* 0x38 */
    f32 mField3C; /* 0x3C */
    char pad40[0x30];
    s32 mField70; /* 0x70 */
} UnkObj517860_arg1;

void func_00517860(UnkObj517860 *arg0, UnkObj517860_arg1 *arg1, s32 arg2)
{
    s32 (*temp_t3)(void *);
    f32 temp_f1;
    f32 temp_f2;

    if ((arg1->mField70 == 0) && (arg2 == 3) && (arg0->mField2C != 0))
    {
        temp_f1 = arg1->mField38;
        if (arg0->mField00 <= temp_f1)
        {
            temp_f2 = arg1->mField3C;
            if ((arg0->mField04 <= temp_f2) && (temp_f1 <= arg0->mField08) && (temp_f2 <= arg0->mField0C))
            {
                temp_t3 = arg0->mField28;
                if (temp_t3 != ((void *)0))
                {
                    temp_t3(arg1);
                }
            }
        }
    }
}

s32 func_005D7F08(s32, s32, s32);

/* Synthesized from m2c (0x00517C88) */
typedef struct UnkObj517C88_arg1
{
    char pad00[0x70];
    void *mField70; /* 0x70 */
} UnkObj517C88_arg1;

s32 func_00517C88(void *arg0, UnkObj517C88_arg1 *arg1)
{
    s32 (*temp_t3)(void *);
    s32 var_v0;

    if ((arg1 != ((void *)0)) && (func_005D7F08(((u8 *)arg1) + 0x74, 0, 0x40), arg1->mField70 = arg0, (arg0 != ((void *)0))))
    {
        func_00516C78(arg1);
        temp_t3 = (*(s32 (**)(void *))((u8 *)(arg1->mField70) + 4));
        if (temp_t3 != ((void *)0))
        {
            temp_t3(arg1);
        }
        var_v0 = 1;
    }
    else
    {
        var_v0 = 0;
    }
    return var_v0;
}

/* Synthesized from m2c (0x005162D8) */
typedef struct UnkObj5162D8_elem
{
    char pad00[0x14];
    s32 mField14; /* 0x14 */
} UnkObj5162D8_elem;

s32 func_005162D8(s32 arg0, s32 arg1)
{
    {
        UnkObj5162D8_elem *elem0 = (UnkObj5162D8_elem *)(data_006EC848->mField0C + ((*(s32 *)((u8 *)(((arg1 * 4) + arg0)) + 0xB4)) * 0x4C));

        return ((s32) elem0->mField14 >> 1) & 1;
    }
}

/* Synthesized from m2c (0x00517BD0) */
typedef struct UnkObj517BD0
{
    char pad00[0x70];
    void *mField70; /* 0x70 */
} UnkObj517BD0;
typedef struct UnkObj517BD0_temp_t3
{
    char pad00[0xC];
    s32 mField0C; /* 0x0C */
} UnkObj517BD0_temp_t3;
typedef struct UnkObj517BD0_elem
{
    char pad00[0x14];
    s32 mField14; /* 0x14 */
} UnkObj517BD0_elem;

s32 func_00517BD0(UnkObj517BD0 *arg0, s32 *arg1)
{
    s32 var_v0;
    void *temp_t3;

    if (arg0 != ((void *)0))
    {
        temp_t3 = arg0->mField70;
        var_v0 = 0;
        if (temp_t3 != ((void *)0))
        {
            ((void (*)())((UnkObj517BD0_temp_t3 *)temp_t3)->mField0C)();
            var_v0 = 1;
            *arg1 = ((UnkObj517BD0_elem *)(u8 *)(arg0->mField70))->mField14;
        }
    }
    else
    {
        var_v0 = 0;
    }
    return var_v0;
}

/* Synthesized from m2c (0x005177F0) */
typedef struct UnkObj5177F0
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
    f32 mField0C; /* 0x0C */
    f32 mField10; /* 0x10 */
    f32 mField14; /* 0x14 */
    f32 mField18; /* 0x18 */
    f32 mField1C; /* 0x1C */
} UnkObj5177F0;

void func_005177F0(UnkObj5177F0 *arg0, f32 fparg0, f32 fparg1)
{
    arg0->mField00 = (f32) (arg0->mField10 + fparg0);
    arg0->mField04 = (f32) (arg0->mField14 + fparg1);
    arg0->mField08 = (f32) (arg0->mField18 + fparg0);
    arg0->mField0C = (f32) (arg0->mField1C + fparg1);
    arg0->mField04 = (f32) (arg0->mField14 + fparg1);
}

/* Synthesized from m2c (0x00517440) */
typedef struct UnkObj517440
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
    f32 mField0C; /* 0x0C */
    char pad10[0x40];
    s32 mField50; /* 0x50 */
    s32 mField54; /* 0x54 */
    s32 mField58; /* 0x58 */
    s32 mField5C; /* 0x5C */
} UnkObj517440;
typedef struct UnkObj517440_arg1
{
    char pad00[0x38];
    f32 mField38; /* 0x38 */
    f32 mField3C; /* 0x3C */
    char pad40[0x30];
    s32 mField70; /* 0x70 */
} UnkObj517440_arg1;

void func_00517440(UnkObj517440 *arg0, UnkObj517440_arg1 *arg1, s32 arg2)
{
    s32 (*var_t3)(void *);
    f32 temp_f1;
    f32 temp_f2;

    if ((arg1->mField70 == 0) && (arg2 == 3) && (arg0->mField5C != 0))
    {
        temp_f1 = arg1->mField38;
        if (arg0->mField00 <= temp_f1)
        {
            temp_f2 = arg1->mField3C;
            if ((arg0->mField04 <= temp_f2) && (temp_f1 <= arg0->mField08) && (temp_f2 <= arg0->mField0C))
            {
                if (!(arg0->mField58 != 0))
                {
                    var_t3 = arg0->mField50;
                }
                else
                {
                    var_t3 = arg0->mField54;
                }
                if (((void *)0) != var_t3)
                {
                    var_t3(arg1);
                }
            }
        }
    }
}

extern s32 data_006EC868;
extern s32 data_006EC870;
extern s32 data_006EC874;
extern s32 updateframesi;
void func_00515760(void *);
void func_0012D3F0(s32, s32, f32, f32);
s32 func_0012F7E0(s32, s32);
struct UnkObj515090;
void func_00515090(struct UnkObj515090 *arg0);
void func_00515528(void *);

/* Synthesized from m2c (0x00515A80) */
typedef struct UnkObj515A80
{
    char pad00[0x7C];
    void *mField7C; /* 0x7C */
} UnkObj515A80;
typedef struct UnkObj515A80_temp_s0
{
    char pad00[0x14];
    void *mField14; /* 0x14 */
    char pad18[0x38];
    s32 mField50; /* 0x50 */
} UnkObj515A80_temp_s0;
typedef struct UnkObj515A80_temp_t3_2
{
    char pad00[0x14];
    s32 mField14; /* 0x14 */
} UnkObj515A80_temp_t3_2;
typedef struct UnkObj515A80_elem
{
    char pad00[0x14];
    s32 mField14; /* 0x14 */
} UnkObj515A80_elem;

void func_00515A80(UnkObj515A80 *arg0)
{
    s32 temp_t3;
    void *temp_s0;
    s32 temp_t3_3;

    temp_s0 = arg0->mField7C;
    temp_t3 = ((UnkObj515A80_temp_s0 *)temp_s0)->mField50 - updateframesi;
    int tmp1 = temp_t3;
    ((UnkObj515A80_temp_s0 *)temp_s0)->mField50 = (s32) ((tmp1 < 1) ? 0 : temp_t3);
    void *temp_t3_2;
    func_00515090(arg0);
    func_00515528(arg0);
    temp_t3_2 = ((UnkObj515A80_temp_s0 *)temp_s0)->mField14;
    if ((temp_t3_2 != ((void *)0)) && (func_0012F7E0(((UnkObj515A80_temp_t3_2 *)temp_t3_2)->mField14, 0x25) == 0))
    {
        func_0012D3F0(((UnkObj515A80_elem *)(u8 *)(((UnkObj515A80_temp_s0 *)temp_s0)->mField14))->mField14, 0x25, 0.33f, 1.0f);
    }
    if (data_006EC870 > 0)
    {
        temp_t3_3 = data_006EC870 - updateframesi;
        data_006EC870 = temp_t3_3;
        if (temp_t3_3 <= 0)
        {
            data_006EC870 = 0;
            data_006EC868 = 0;
            data_006EC874 = 0;
        }
    }
    func_00515760(arg0);
}

/* Synthesized from m2c (0x00514560) */
typedef struct UnkObj514560
{
    char pad00[0x54];
    f32 mField54; /* 0x54 */
} UnkObj514560;
typedef struct UnkObj514560_data_006EC848
{
    char pad00[0x5C];
    f32 mField5C; /* 0x5C */
} UnkObj514560_data_006EC848;

void func_00514560(UnkObj514560 *arg0, s32 arg1)
{
    s32 var_t1;

    if (arg1 != 0)
    {
        arg0->mField54 = (f32) 1.0f;
    }
    else
    {
        for (var_t1 = 0; var_t1 < updateframesi; var_t1++)
        {
            arg0->mField54 = (f32) (arg0->mField54 * ((UnkObj514560_data_006EC848 *)(*(void **)data_006EC848))->mField5C);
        }
    }
}

extern s32 data_006F0000;
s32 func_00111A00(void *);
void func_00111B00(void *);
void func_00113DD8(void *, void *, f32, f32);

/* Synthesized from m2c (0x00516CC0) */
typedef struct UnkObj516CC0
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
    s32 mField08; /* 0x08 */
    char pad0C[0x18];
    void *mField24; /* 0x24 */
    char pad28[0x4];
    s32 mField2C; /* 0x2C */
    char pad30[0x4];
    s32 mField34; /* 0x34 */
    char pad38[0x8];
    s32 mField40; /* 0x40 */
    char pad44[0x4];
    s32 mField48; /* 0x48 */
    char pad4C[0x14];
    s32 mField60; /* 0x60 */
    s32 mField64; /* 0x64 */
} UnkObj516CC0;
typedef struct UnkObj516CC0_arg3
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
} UnkObj516CC0_arg3;
typedef struct UnkObj516CC0_elem
{
    char pad00[0x44];
    s32 mField44; /* 0x44 */
} UnkObj516CC0_elem;
typedef struct UnkObj516CC0_sp0
{
    s32 mField00; /* 0x00 */
    char pad04[0x18];
    f32 mField1C; /* 0x1C */
    f32 mField20; /* 0x20 */
    f32 mField24; /* 0x24 */
    s8 mField28; /* 0x28 */
    char pad29[0x7];
} UnkObj516CC0_sp0;

void func_00516CC0(UnkObj516CC0 *arg0, s32 (**arg1)(void *, void *), s32 *arg2, UnkObj516CC0_arg3 *arg3, s32 arg4)
{
    UnkObj516CC0_sp0 sp0;
    s32 (*temp_s0)(void *, void *);
    s32 *temp_t3;
    s32 temp_s0_2;

    arg0->mField24 = arg2;
    arg0->mField40 = -1;
    (*(s32 (***)(void *, void *))((u8 *)arg0 + 0x30)) = arg1;
    arg0->mField34 = 0;
    arg0->mField60 = 0;
    arg0->mField64 = 0;
    arg0->mField08 = 0;
    arg0->mField48 = 0;
    arg0->mField2C = 0;
    func_00516C78(arg0);
    func_00113DD8(((u8 *)arg0) + 4, arg3, 1.0f, 0.2f);
    temp_s0 = *arg1;
    if (temp_s0 != ((void *)0))
    {
        temp_s0(arg0, arg3);
    }
    temp_t3 = arg0->mField24;
    if (temp_t3 != ((void *)0))
    {
        if (!(arg4 == 0))
        {
            arg0->mField34 = (s32) *temp_t3;
        }
        else
        {
            temp_s0_2 = ((UnkObj516CC0_elem *)(u8 *)(*(*(void ***)((u8 *)&data_006F0000 - 0x37B8))))->mField44;
            func_00111B00(&sp0);
            sp0.mField28 = 1;
            sp0.mField00 = temp_s0_2;
            sp0.mField1C = arg3->mField00;
            sp0.mField20 = arg3->mField04;
            sp0.mField24 = arg3->mField08;
            arg0->mField04 = func_00111A00(&sp0);
        }
    }
    return;
}

extern s32 data_006EC9E8;
void func_00111F70(s32);
void func_00160E20(s32);

/* Synthesized from m2c (0x00517DA0) */
typedef struct UnkObj517DA0_elem
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj517DA0_elem;

void func_00517DA0(s32 arg0)
{
    s32 temp_t1;
    s32 var_s0;

    data_006EC9E8 = arg0;
    if (arg0 != 0)
    {
        for (var_s0 = 0; var_s0 < 6; var_s0++)
        {
            temp_t1 = ((UnkObj517DA0_elem *)(u8 *)(((var_s0 * 8) + data_006EC9E8)))->mField04;
            if (temp_t1 == -1)
            {
                break;
            }
            func_00160E20(temp_t1);
        }
        func_00111F70(0x361);
        func_00111F70(0x362);
    }
}

extern f32 data_00669388;

/* Synthesized from m2c (0x00514258) */
typedef struct UnkObj514258
{
    char pad00[0x2C];
    void *mField2C; /* 0x2C */
    char pad30[0x30];
    s32 mField60; /* 0x60 */
    s32 mField64; /* 0x64 */
} UnkObj514258;
typedef struct UnkObj514258_temp_t2
{
    char pad00[0x8];
    s32 mField08; /* 0x08 */
    s32 mField0C; /* 0x0C */
} UnkObj514258_temp_t2;
typedef struct UnkObj514258_elem
{
    f32 mField00; /* 0x00 */
} UnkObj514258_elem;

void func_00514258(UnkObj514258 *arg0)
{
    s32 var_t2;

    var_t2 = ((arg0->mField2C == ((void *)0)) || (((UnkObj514258_temp_t2 *)arg0->mField2C)->mField08 < 0)) ? 0 : ((UnkObj514258_temp_t2 *)arg0->mField2C)->mField0C;
    if ((var_t2 != 0) && (arg0->mField60 == 0))
    {
        arg0->mField60 = var_t2;
    }
    if (arg0->mField60 != 0)
    {
        if (arg0->mField60 == var_t2)
        {
            arg0->mField64 = (s32) ((f32) arg0->mField64 + (data_00669388 * 16.0f));
            if ((f32) arg0->mField64 >= 127.0f)
            {
                arg0->mField64 = 0x7F;
            }
        }
        else
        {
            arg0->mField64 = (s32) ((f32) arg0->mField64 - (data_00669388 * 16.0f));
            if ((f32) arg0->mField64 < 0.0f)
            {
                arg0->mField60 = 0;
                arg0->mField64 = 0;
            }
        }
    }
}

/* Synthesized from m2c (0x005161D8) */
typedef struct UnkObj5161D8_data_006EC848
{
    char pad00[0x54];
    f32 mField54; /* 0x54 */
} UnkObj5161D8_data_006EC848;

void func_005161D8(s32 arg0, s32 arg1)
{
    data_006EC868 = arg1;
    data_006EC874 = arg0;
    data_006EC870 = (s32) (((UnkObj5161D8_data_006EC848 *)(*(void **)data_006EC848))->mField54 * (f32) data_0066EBA8);
}

/* Synthesized from m2c (0x00517350) */
typedef struct UnkObj517350
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
    f32 mField0C; /* 0x0C */
    char pad10[0x30];
    s32 mField40; /* 0x40 */
    s32 mField44; /* 0x44 */
    s32 mField48; /* 0x48 */
    s32 mField4C; /* 0x4C */
    s32 mField50; /* 0x50 */
    s32 mField54; /* 0x54 */
} UnkObj517350;
typedef struct UnkObj517350_arg1
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
    f32 mField0C; /* 0x0C */
} UnkObj517350_arg1;
typedef struct UnkObj517350_var_t3
{
    f32 mField00; /* 0x00 */
    char pad04[0x1C];
    f32 mField20; /* 0x20 */
} UnkObj517350_var_t3;

void func_00517350(UnkObj517350 *arg0, UnkObj517350_arg1 *arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7)
{
    s32 var_t2;
    void *var_t3;

    var_t3 = arg0;
    arg0->mField00 = (f32) arg1->mField00;
    var_t2 = 0;
    arg0->mField08 = (f32) arg1->mField08;
    arg0->mField04 = (f32) arg1->mField04;
    arg0->mField0C = (f32) arg1->mField0C;
    do
    {
        var_t2 += 1;
        ((UnkObj517350_var_t3 *)var_t3)->mField20 = (f32) ((UnkObj517350_var_t3 *)var_t3)->mField00;
        var_t3 += 4;
    } while (var_t2 < 4);
    arg0->mField40 = arg2;
    arg0->mField44 = arg3;
    arg0->mField50 = arg4;
    arg0->mField54 = arg5;
    arg0->mField48 = arg6;
    arg0->mField4C = arg7;
}

/* Synthesized from m2c (0x00517748) */
typedef struct UnkObj517748
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
    f32 mField0C; /* 0x0C */
    char pad10[0x10];
    s32 mField20; /* 0x20 */
    s32 mField24; /* 0x24 */
    s32 mField28; /* 0x28 */
    s32 mField2C; /* 0x2C */
} UnkObj517748;
typedef struct UnkObj517748_arg1
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
    f32 mField0C; /* 0x0C */
} UnkObj517748_arg1;
typedef struct UnkObj517748_var_t3
{
    f32 mField00; /* 0x00 */
    char pad04[0xC];
    f32 mField10; /* 0x10 */
} UnkObj517748_var_t3;

void func_00517748(UnkObj517748 *arg0, UnkObj517748_arg1 *arg1, s32 arg2, s32 arg3, s32 arg4)
{
    s32 var_t2;
    void *var_t3;

    arg0->mField00 = (f32) arg1->mField00;
    arg0->mField04 = (f32) arg1->mField04;
    arg0->mField08 = (f32) arg1->mField08;
    arg0->mField0C = (f32) arg1->mField0C;
    arg0->mField24 = miscTextureGetNum(arg4);
    var_t3 = arg0;
    var_t2 = 0;
    do
    {
        var_t2 += 1;
        ((UnkObj517748_var_t3 *)var_t3)->mField10 = (f32) ((UnkObj517748_var_t3 *)var_t3)->mField00;
        var_t3 += 4;
    } while (var_t2 < 4);
    arg0->mField20 = arg2;
    arg0->mField28 = arg3;
    arg0->mField2C = 1;
    return;
}

/* Synthesized from m2c (0x00516138) */
typedef struct UnkObj516138_data_006EC848
{
    char pad00[0x54];
    f32 mField54; /* 0x54 */
} UnkObj516138_data_006EC848;

f32 func_00516138(s32 arg0, s32 arg1)
{
    f32 temp_f2;
    f32 var_f0;

    if ((arg1 == data_006EC868) && ((arg0 == data_006EC874)))
    {
        temp_f2 = ((UnkObj516138_data_006EC848 *)(*(void **)data_006EC848))->mField54;
        if (temp_f2 > 0.0f)
        {
            var_f0 = 1.0f - ((f32) data_006EC870 / (temp_f2 * (f32) data_0066EBA8));
        }
        else
        {
            var_f0 = 1.0f;
        }
    }
    else
    {
        var_f0 = 1.0f;
    }
    return var_f0;
}

void func_005122A8(void *);
void func_00512A98(void *);

/* Synthesized from m2c (0x00514DD0) */
typedef struct UnkObj514DD0
{
    char pad00[0x30];
    void *mField30; /* 0x30 */
    char pad34[0x4];
    f32 mField38; /* 0x38 */
    f32 mField3C; /* 0x3C */
    char pad40[0x30];
    s32 mField70; /* 0x70 */
} UnkObj514DD0;
typedef struct UnkObj514DD0_arg2
{
    char pad00[0x4];
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
    char pad0C[0x8];
    s32 mField14; /* 0x14 */
} UnkObj514DD0_arg2;
typedef struct UnkObj514DD0_data_006EC848
{
    char pad00[0x30];
    s32 mField30; /* 0x30 */
} UnkObj514DD0_data_006EC848;
typedef struct UnkObj514DD0_elem
{
    char pad00[0x14];
    s32 mField14; /* 0x14 */
} UnkObj514DD0_elem;

void func_00514DD0(UnkObj514DD0 *arg0, s32 arg1, UnkObj514DD0_arg2 *arg2)
{
    f32 temp_f1;
    f32 temp_f1_2;
    f32 temp_f2;
    f32 temp_f2_2;
    f32 temp_f3;

    if (arg1 == 3)
    {
        temp_f1 = arg0->mField38;
        temp_f2 = arg2->mField08 - 2.0f;
        temp_f3 = (f32) ((UnkObj514DD0_data_006EC848 *)(*(void **)data_006EC848))->mField30;
        if (((temp_f2 - temp_f3) < temp_f1) && (temp_f1 < temp_f2))
        {
            temp_f1_2 = arg2->mField04;
            temp_f2_2 = arg0->mField3C;
            if ((((temp_f1_2 - temp_f3) + 2.0f) < temp_f2_2) && (temp_f2_2 < (temp_f1_2 - 2.0f)) && !(arg2->mField14 & 1) && !(((UnkObj514DD0_elem *)(u8 *)(arg0->mField30))->mField14 & 1))
            {
                if (arg0->mField70 != 0)
                {
                    func_00517D10(arg0, 0);
                }
                else
                {
                    func_00512A98(arg2);
                    func_00516C78(arg0);
                }
                func_005122A8(arg0);
            }
        }
    }
}

void func_00512C60();
f32 func_0010B208(s32);
void func_0010D118(s32, s32, f32, f32);
s32 func_00512CF0(void *, void *, f32);
struct UnkObj5145D0;
struct UnkObj5145D0_arg1;
s64 func_005145D0(struct UnkObj5145D0 *arg0, struct UnkObj5145D0_arg1 *arg1, s32 arg2);
s32 func_00104B28(s32);

/* Synthesized from m2c (0x005163D8) */
typedef struct UnkObj5163D8
{
    char pad00[0x18];
    u16 mField18; /* 0x18 */
    char pad1A[0xE];
    void *mField28; /* 0x28 */
    s32 mField2C; /* 0x2C */
} UnkObj5163D8;
typedef struct UnkObj5163D8_temp_a1
{
    char pad00[0x8];
    s32 mField08; /* 0x08 */
    s32 mField0C; /* 0x0C */
} UnkObj5163D8_temp_a1;
typedef struct UnkObj5163D8_temp_s1
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    char pad08[0x14];
    s32 mField1C; /* 0x1C */
    s32 mField20; /* 0x20 */
} UnkObj5163D8_temp_s1;
typedef struct UnkObj5163D8_temp_t2
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    s32 mField08; /* 0x08 */
} UnkObj5163D8_temp_t2;
typedef struct UnkObj5163D8_temp_t3
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    s32 mField08; /* 0x08 */
    char pad0C[0x8];
    s32 mField14; /* 0x14 */
} UnkObj5163D8_temp_t3;
typedef struct UnkObj5163D8_temp_t3_2
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    s32 mField08; /* 0x08 */
    char pad0C[0x8];
    s32 mField14; /* 0x14 */
} UnkObj5163D8_temp_t3_2;
typedef struct UnkObj5163D8_elem
{
    char pad00[0x4];
    f32 mField04; /* 0x04 */
    char pad08[0x24];
    s32 mField2C; /* 0x2C */
} UnkObj5163D8_elem;

typedef struct UnkObj5163D8_item
{
    f32 mField00;
    f32 mField04;
    s32 mField08;
    s32 mField0C;
    s32 mField10;
    s32 mField14;
} UnkObj5163D8_item;

typedef struct UnkObj5163D8_menu
{
    f32 mField00;
    f32 mField04;
    char pad08[0x14];
    UnkObj5163D8_item *mField1C;
    s32 mField20;
    void (*mField24)(void *, void *);
    char pad28[0x24];
} UnkObj5163D8_menu;

void func_005163D8(UnkObj5163D8 *arg0, s32 arg1)
{
    UnkObj5163D8_menu *menu = &((UnkObj5163D8_menu *)data_006EC848->mField0C)[arg1];
    s32 ok = 1;
    s32 i;
    f32 scale = func_00516138(arg0, menu);
    if (menu->mField00 != 0.0f) ok = func_00512CF0(arg0, menu, scale);
    if (ok != 0)
    {
        for (i = 0; i < menu->mField20; i++)
        {
            if (menu->mField1C[i].mField08 >= 0)
            {
                s32 show = 1;
                if (&menu->mField1C[i] == (void *)arg0->mField2C) show = ((s32 (*)(void *, void *, s32))func_005145D0)(arg0, &menu->mField1C[i], arg1);
                if (show != 0) func_005143C0((s32) (menu->mField00 + menu->mField1C[i].mField00), (s32) (menu->mField04 + menu->mField1C[i].mField04), menu->mField1C[i].mField08, menu->mField1C[i].mField14, 16.0f);
            }
            else
            {
                s32 text = func_00104B28(menu->mField1C[i].mField0C);
                if ((void *)arg0->mField28 == &menu->mField1C[i] && arg0->mField28 == arg0->mField2C && arg0->mField18 != 0)
                func_00515BB8((s32) ((menu->mField00 + ((UnkObj5163D8_item *)arg0->mField28)->mField00) + ((UnkObj5163D8_item *)arg0->mField28)->mField08), (s32) ((menu->mField04 + ((UnkObj5163D8_item *)arg0->mField28)->mField04) - 14.0f), (s32) ((menu->mField00 + ((UnkObj5163D8_item *)arg0->mField28)->mField00) - ((UnkObj5163D8_item *)arg0->mField28)->mField08), (s32) ((menu->mField04 + ((UnkObj5163D8_item *)arg0->mField28)->mField04) + 14.0f));
                else
                func_00515C98((s32) ((menu->mField00 + menu->mField1C[i].mField00) + menu->mField1C[i].mField08), (s32) ((menu->mField04 + menu->mField1C[i].mField04) - 14.0f), (s32) ((menu->mField00 + menu->mField1C[i].mField00) - menu->mField1C[i].mField08), (s32) ((menu->mField04 + menu->mField1C[i].mField04) + 14.0f), menu->mField1C[i].mField14);
                func_0010D118(text, ((UnkObj5163D8_elem *)(data_006EC848->mField00))->mField2C, menu->mField00 + menu->mField1C[i].mField00 - func_0010B208(text) * 0.5f, menu->mField04 + menu->mField1C[i].mField04 - 11.0f);
            }
        }
        if (menu->mField24 != 0) menu->mField24(arg0, menu);
    }
    func_00512C60();
}

/* Synthesized from m2c (0x005149B0) */
typedef struct UnkObj5149B0
{
    char pad00[0x28];
    void *mField28; /* 0x28 */
    s32 mField2C; /* 0x2C */
} UnkObj5149B0;
typedef struct UnkObj5149B0_elem
{
    char pad00[0x10];
    s32 mField10; /* 0x10 */
} UnkObj5149B0_elem;

typedef struct UnkObj5149B0_it
{
    char pad00[0x10];
    s32 mField10;
} UnkObj5149B0_it;

typedef struct UnkObj5149B0_o
{
    char pad00[0x28];
    UnkObj5149B0_it *mField28;
    UnkObj5149B0_it *mField2C;
} UnkObj5149B0_o;

s32 func_005149B0(UnkObj5149B0_o *arg0)
{
    s32 on = 0;
    if (arg0->mField28->mField10 >= 2 && func_00514928(arg0) != 0) { s32 low = arg0->mField28->mField10 < 3; on = low == 0; }
    if (on && arg0->mField2C != 0)
    {
        if (arg0->mField28 != arg0->mField2C) on = 0;
    }
    return on;
}

s32 func_0010AAA8(s32);
void func_005DA1B8(void *, s32);

/* Synthesized from m2c (0x005141A0) */
typedef struct UnkObj5141A0
{
    char pad00[0x40];
    s32 mField40; /* 0x40 */
    s32 mField44; /* 0x44 */
} UnkObj5141A0;
typedef struct UnkObj5141A0_data_006EC848
{
    char pad00[0x10];
    s32 mField10; /* 0x10 */
} UnkObj5141A0_data_006EC848;
typedef struct UnkObj5141A0_temp_t2
{
    s8 mField00; /* 0x00 */
    s8 mField01; /* 0x01 */
} UnkObj5141A0_temp_t2;
typedef struct UnkObj5141A0_sp0
{
    char pad00[0x40];
} UnkObj5141A0_sp0;

typedef struct UnkObj5141A0_item
{
    f32 mField00;
    f32 mField04;
    f32 mField08;
    f32 mField0C;
    s32 mField10;
    s32 mField14;
    s32 mField18;
    s32 mField1C;
    s32 mField20;
    s32 mField24;
    void (*mField28)(void *, void *, s32, void *);
    s32 mField2C;
    s32 mField30;
    f32 mField34;
    f32 mField38;
    f32 mField3C;
    f32 mField40;
    f32 mField44;
    f32 mField48;
} UnkObj5141A0_item;

typedef struct UnkObj5141A0_info
{
    char pad00[0x10];
    s32 mField10;
    char pad14[0x1C];
    s32 mField30;
    char pad34[0x14];
    void (**mField48)();
} UnkObj5141A0_info;

typedef struct UnkObj5141A0_menu
{
    UnkObj5141A0_info *mField00;
    char pad04[0x8];
    UnkObj5141A0_item *mField0C;
    s32 mField10;
    void (*mField14)(void *, s32);
    char pad18[0xC];
    void *mField24;
    s32 mField28;
} UnkObj5141A0_menu;

void func_005141A0(UnkObj5141A0 *arg0, f32 fparg0, f32 fparg1)
{
    char buf[64];
    s32 font = func_0010AAA8(0x1B);
    if (arg0->mField40 >= 0)
    {
        s32 n = arg0->mField44;
        func_005DA1B8(buf, func_00104B28(arg0->mField40));
        buf[n] = 0x5F;
        buf[n + 1] = 0;
        func_0010D118(buf, (*(UnkObj5141A0_menu **)&data_006EC848)->mField00->mField10, fparg0, fparg1);
    }
    func_0010AAA8(font);
}

s32 func_005123E0(s32, s32);

/* Synthesized from m2c (0x005166D8) */
typedef struct UnkObj5166D8_data_006EC848
{
    char pad00[0x10];
    s32 mField10; /* 0x10 */
} UnkObj5166D8_data_006EC848;
typedef struct UnkObj5166D8_temp_t2
{
    char pad00[0x14];
    s32 mField14; /* 0x14 */
    s32 mField18; /* 0x18 */
} UnkObj5166D8_temp_t2;
typedef struct UnkObj5166D8_var_t3
{
    char pad00[0xC];
    s32 mField0C; /* 0x0C */
} UnkObj5166D8_var_t3;

typedef struct UnkObj5166D8_item
{
    f32 mField00;
    f32 mField04;
    f32 mField08;
    f32 mField0C;
    s32 mField10;
    s32 mField14;
    s32 mField18;
    s32 mField1C;
    s32 mField20;
    s32 mField24;
    void (*mField28)(void *, void *, s32, void *);
    s32 mField2C;
    s32 mField30;
    f32 mField34;
    f32 mField38;
    f32 mField3C;
    f32 mField40;
    f32 mField44;
    f32 mField48;
} UnkObj5166D8_item;

typedef struct UnkObj5166D8_info
{
    char pad00[0x10];
    s32 mField10;
    char pad14[0x1C];
    s32 mField30;
    char pad34[0x14];
    void (**mField48)();
} UnkObj5166D8_info;

typedef struct UnkObj5166D8_menu
{
    UnkObj5166D8_info *mField00;
    char pad04[0x8];
    UnkObj5166D8_item *mField0C;
    s32 mField10;
    void (*mField14)(void *, s32);
    char pad18[0xC];
    void *mField24;
    s32 mField28;
} UnkObj5166D8_menu;

void func_005166D8(s32 arg0, s32 arg1)
{
    s32 i;
    s32 j;
    for (j = 0; j < (*(UnkObj5166D8_menu **)&data_006EC848)->mField10; j++)
        for (i = 0; i < (*(UnkObj5166D8_menu **)&data_006EC848)->mField10; i++)
            if ((*(UnkObj5166D8_menu **)&data_006EC848)->mField0C[i].mField18 == j && ((*(UnkObj5166D8_menu **)&data_006EC848)->mField0C[i].mField14 & 2) && func_005123E0(arg0, i) != 0) func_005163D8(arg0, i);
}

/* Synthesized from m2c (0x00516238) */
typedef struct UnkObj516238_data_006EC848
{
    char pad00[0xC];
    s32 mField0C; /* 0x0C */
    s32 mField10; /* 0x10 */
} UnkObj516238_data_006EC848;
typedef struct UnkObj516238_temp_a4
{
    char pad00[0x18];
    s32 mField18; /* 0x18 */
} UnkObj516238_temp_a4;
typedef struct UnkObj516238_temp_t2
{
    char pad00[0x18];
    s32 mField18; /* 0x18 */
} UnkObj516238_temp_t2;

typedef struct UnkObj516238_item
{
    f32 mField00;
    f32 mField04;
    f32 mField08;
    f32 mField0C;
    s32 mField10;
    s32 mField14;
    s32 mField18;
    s32 mField1C;
    s32 mField20;
    s32 mField24;
    void (*mField28)(void *, void *, s32, void *);
    s32 mField2C;
    s32 mField30;
    f32 mField34;
    f32 mField38;
    f32 mField3C;
    f32 mField40;
    f32 mField44;
    f32 mField48;
} UnkObj516238_item;

typedef struct UnkObj516238_info
{
    char pad00[0x10];
    s32 mField10;
    char pad14[0x1C];
    s32 mField30;
    char pad34[0x14];
    void (**mField48)();
} UnkObj516238_info;

typedef struct UnkObj516238_menu
{
    UnkObj516238_info *mField00;
    char pad04[0x8];
    UnkObj516238_item *mField0C;
    s32 mField10;
    void (*mField14)(void *, s32);
    char pad18[0xC];
    void *mField24;
    s32 mField28;
} UnkObj516238_menu;

void func_00516238(s32 arg0, s32 arg1)
{
    s32 i;
    UnkObj516238_item *it = &(*(UnkObj516238_menu **)&data_006EC848)->mField0C[arg1];
    s32 order = it->mField18;
    for (i = 0; i < (*(UnkObj516238_menu **)&data_006EC848)->mField10; i++)
        if ((*(UnkObj516238_menu **)&data_006EC848)->mField0C[i].mField18 > order) (*(UnkObj516238_menu **)&data_006EC848)->mField0C[i].mField18--;
    data_006EC86C = (s32)it;
    it->mField18 = (*(UnkObj516238_menu **)&data_006EC848)->mField10 - 1;
}

/* Synthesized from m2c (0x00514EE8) */
typedef struct UnkObj514EE8
{
    char pad00[0x7C];
    void *mField7C; /* 0x7C */
} UnkObj514EE8;
typedef struct UnkObj514EE8_data_006EC848
{
    char pad00[0x14];
    s32 mField14; /* 0x14 */
} UnkObj514EE8_data_006EC848;
typedef struct UnkObj514EE8_temp_s0
{
    char pad00[0x1C];
    s32 mField1C; /* 0x1C */
    char pad20[0x8];
    void *mField28; /* 0x28 */
    void *mField2C; /* 0x2C */
    char pad30[0x8];
    f32 mField38; /* 0x38 */
    f32 mField3C; /* 0x3C */
} UnkObj514EE8_temp_s0;
typedef struct UnkObj514EE8_temp_s1
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
    f32 mField0C; /* 0x0C */
} UnkObj514EE8_temp_s1;
typedef struct UnkObj514EE8_temp_t1
{
    char pad00[0xC];
    s32 mField0C; /* 0x0C */
    s32 mField10; /* 0x10 */
} UnkObj514EE8_temp_t1;
typedef struct UnkObj514EE8_temp_t3
{
    char pad00[0x10];
    s32 mField10; /* 0x10 */
} UnkObj514EE8_temp_t3;
typedef struct UnkObj514EE8_temp_t3_3
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
} UnkObj514EE8_temp_t3_3;

typedef struct UnkObj514EE8_item
{
    f32 mField00;
    f32 mField04;
    f32 mField08;
    f32 mField0C;
    s32 mField10;
    s32 mField14;
    s32 mField18;
    s32 mField1C;
    s32 mField20;
    s32 mField24;
    void (*mField28)(void *, void *, s32, void *);
    s32 mField2C;
    s32 mField30;
    f32 mField34;
    f32 mField38;
    f32 mField3C;
    f32 mField40;
    f32 mField44;
    f32 mField48;
} UnkObj514EE8_item;

typedef struct UnkObj514EE8_info
{
    char pad00[0x10];
    s32 mField10;
    char pad14[0x1C];
    s32 mField30;
    char pad34[0x14];
    void (**mField48)();
} UnkObj514EE8_info;

typedef struct UnkObj514EE8_menu
{
    UnkObj514EE8_info *mField00;
    char pad04[0x8];
    UnkObj514EE8_item *mField0C;
    s32 mField10;
    void (*mField14)(void *, s32);
    char pad18[0xC];
    void *mField24;
    s32 mField28;
} UnkObj514EE8_menu;

typedef struct UnkObj514EE8_hit
{
    f32 mField00;
    f32 mField04;
    f32 mField08;
    s32 mField0C;
    s32 mField10;
} UnkObj514EE8_hit;

typedef struct UnkObj514EE8_box
{
    f32 mField00;
    f32 mField04;
    f32 mField08;
    f32 mField0C;
} UnkObj514EE8_box;

typedef struct UnkObj514EE8_v
{
    char pad00[0x1C];
    s32 mField1C;
    char pad20[0x8];
    UnkObj514EE8_hit *mField28;
    UnkObj514EE8_hit *mField2C;
    char pad30[0x8];
    f32 mField38;
    f32 mField3C;
} UnkObj514EE8_v;

void func_00514EE8(UnkObj514EE8 *arg0, s32 arg1)
{
    UnkObj514EE8_v *v = (UnkObj514EE8_v *)arg0->mField7C;
    switch (arg1)
    {
    case 1:
        if (v->mField28 != 0)
        {
            if (v->mField1C < 20 && v->mField28 == v->mField2C)
            {
                if ((*(UnkObj514EE8_menu **)&data_006EC848)->mField14 != 0) (*(UnkObj514EE8_menu **)&data_006EC848)->mField14(arg0, v->mField28->mField0C);
            }
            else if (v->mField28->mField10 >= 2)
            {
                UnkObj514EE8_box *box = func_00514928(v);
                if (func_005149B0(v) != 0)
                {
                    v->mField28->mField00 = v->mField38;
                    v->mField28->mField04 = v->mField3C;
                    if (v->mField28->mField00 < box->mField00 + 18.0f) v->mField28->mField00 = box->mField00 + 18.0f;
                    if (v->mField28->mField00 > box->mField08 - 18.0f) v->mField28->mField00 = box->mField08 - 18.0f;
                    if (v->mField28->mField04 < box->mField04 + 18.0f) v->mField28->mField04 = box->mField04 + 18.0f;
                    if (v->mField28->mField04 > box->mField0C - 18.0f) v->mField28->mField04 = box->mField0C - 18.0f;
                }
            }
            v->mField28 = 0;
        }
    case 0:
        v->mField1C = 0;
        break;
    case 3:
        v->mField28 = v->mField2C;
        break;
    case 2:
        if (v->mField28 != 0 && v->mField28->mField10 > 0)
        {
            v->mField1C += updateframesi;
            if (v->mField1C > 20) v->mField1C = 20;
        }
        break;
    }
}

void func_001C0840(s32, void *, void *, s32, s32);

/* Synthesized from m2c (0x005171E0) */
typedef struct UnkObj5171E0
{
    char pad00[0x60];
    s32 mField60; /* 0x60 */
} UnkObj5171E0;
typedef struct UnkObj5171E0_arg1
{
    char pad00[0x150];
    void *mField150; /* 0x150 */
} UnkObj5171E0_arg1;
typedef struct UnkObj5171E0_data_006EC848
{
    char pad00[0x28];
    s32 mField28; /* 0x28 */
} UnkObj5171E0_data_006EC848;
typedef struct UnkObj5171E0_temp_s0_2
{
    char pad00[0x8];
    f32 mField08; /* 0x08 */
    f32 mField0C; /* 0x0C */
    f32 mField10; /* 0x10 */
    char pad14[0xC];
    f32 mField20; /* 0x20 */
    f32 mField24; /* 0x24 */
    f32 mField28; /* 0x28 */
    char pad2C[0xC];
    f32 mField38; /* 0x38 */
    f32 mField3C; /* 0x3C */
    f32 mField40; /* 0x40 */
    char pad44[0xC];
    f32 mField50; /* 0x50 */
    f32 mField54; /* 0x54 */
    f32 mField58; /* 0x58 */
} UnkObj5171E0_temp_s0_2;
typedef struct UnkObj5171E0_var_t1
{
    char pad00[0x24];
    s32 mField24; /* 0x24 */
    s32 mField28; /* 0x28 */
} UnkObj5171E0_var_t1;
typedef struct UnkObj5171E0_elem
{
    char pad00[0x8];
    s32 mField08; /* 0x08 */
} UnkObj5171E0_elem;

typedef struct UnkObj5171E0_item
{
    f32 mField00;
    f32 mField04;
    f32 mField08;
    f32 mField0C;
    s32 mField10;
    s32 mField14;
    s32 mField18;
    s32 mField1C;
    s32 mField20;
    s32 mField24;
    void (*mField28)(void *, void *, s32, void *);
    s32 mField2C;
    s32 mField30;
    f32 mField34;
    f32 mField38;
    f32 mField3C;
    f32 mField40;
    f32 mField44;
    f32 mField48;
} UnkObj5171E0_item;

typedef struct UnkObj5171E0_info
{
    char pad00[0x10];
    s32 mField10;
    char pad14[0x1C];
    s32 mField30;
    char pad34[0x14];
    void (**mField48)();
} UnkObj5171E0_info;

typedef struct UnkObj5171E0_menu
{
    UnkObj5171E0_info *mField00;
    char pad04[0x8];
    UnkObj5171E0_item *mField0C;
    s32 mField10;
    void (*mField14)(void *, s32);
    char pad18[0xC];
    void *mField24;
    s32 mField28;
} UnkObj5171E0_menu;

typedef struct UnkObj5171E0_v
{
    char pad00[0x8];
    f32 mField08;
    f32 mField0C;
    f32 mField10;
    char pad14[0xC];
    f32 mField20;
    f32 mField24;
    f32 mField28;
    char pad2C[0xC];
    f32 mField38;
    f32 mField3C;
    f32 mField40;
    char pad44[0xC];
    f32 mField50;
    f32 mField54;
    f32 mField58;
    char pad5C[0x64];
} UnkObj5171E0_v;

typedef struct UnkObj5171E0_rec
{
    s32 mField00;
    UnkObj5171E0_v mField04;
} UnkObj5171E0_rec;

void func_005171E0(UnkObj5171E0 *arg0, UnkObj5171E0_arg1 *arg1)
{
    s32 i;
    for (i = 0; i < (*(UnkObj5171E0_menu **)&data_006EC848)->mField28; i++)
    {
        UnkObj5171E0_rec *r = (UnkObj5171E0_rec *)(i * 0xC4 + (s32)(*(UnkObj5171E0_menu **)&data_006EC848)->mField24);
        if (r->mField00 == arg0->mField60)
        {
            UnkObj5171E0_v *v = &r->mField04;
            ((void (*)(s32, void *, void *))func_001C0840)(((UnkObj5171E0_elem *)arg1->mField150)->mField08, v, arg1);
            v->mField20 = v->mField08;
            v->mField24 = v->mField0C;
            v->mField28 = v->mField10;
            v->mField50 = v->mField38;
            v->mField54 = v->mField3C;
            v->mField58 = v->mField40;
            break;
        }
    }
}

/* Synthesized from m2c (0x00514A40) */
typedef struct UnkObj514A40
{
    char pad00[0x30];
    void *mField30; /* 0x30 */
    char pad34[0x4];
    f32 mField38; /* 0x38 */
    f32 mField3C; /* 0x3C */
} UnkObj514A40;
typedef struct UnkObj514A40_data_006EC848
{
    void *mField00; /* 0x00 */
    char pad04[0xC];
    s32 mField10; /* 0x10 */
} UnkObj514A40_data_006EC848;
typedef struct UnkObj514A40_temp_s0_2
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
    f32 mField0C; /* 0x0C */
    char pad10[0x4];
    s32 mField14; /* 0x14 */
    char pad18[0x18];
    s32 mField30; /* 0x30 */
    f32 mField34; /* 0x34 */
    f32 mField38; /* 0x38 */
} UnkObj514A40_temp_s0_2;
typedef struct UnkObj514A40_temp_t1
{
    void *mField00; /* 0x00 */
    char pad04[0x8];
    s32 mField0C; /* 0x0C */
} UnkObj514A40_temp_t1;
typedef struct UnkObj514A40_temp_t2
{
    char pad00[0x14];
    s32 mField14; /* 0x14 */
    s32 mField18; /* 0x18 */
} UnkObj514A40_temp_t2;
typedef struct UnkObj514A40_var_t2
{
    char pad00[0xC];
    s32 mField0C; /* 0x0C */
    s32 mField10; /* 0x10 */
} UnkObj514A40_var_t2;
typedef struct UnkObj514A40_elem
{
    char pad00[0x14];
    s32 mField14; /* 0x14 */
    char pad18[0x18];
    s32 mField30; /* 0x30 */
} UnkObj514A40_elem;

typedef struct UnkObj514A40_item
{
    f32 mField00;
    f32 mField04;
    f32 mField08;
    f32 mField0C;
    s32 mField10;
    s32 mField14;
    s32 mField18;
    s32 mField1C;
    s32 mField20;
    s32 mField24;
    void (*mField28)(void *, void *, s32, void *);
    s32 mField2C;
    s32 mField30;
    f32 mField34;
    f32 mField38;
    f32 mField3C;
    f32 mField40;
    f32 mField44;
    f32 mField48;
} UnkObj514A40_item;

typedef struct UnkObj514A40_info
{
    char pad00[0x10];
    s32 mField10;
    char pad14[0x1C];
    s32 mField30;
    char pad34[0x14];
    void (**mField48)();
} UnkObj514A40_info;

typedef struct UnkObj514A40_menu
{
    UnkObj514A40_info *mField00;
    char pad04[0x8];
    UnkObj514A40_item *mField0C;
    s32 mField10;
    void (*mField14)(void *, s32);
    char pad18[0xC];
    void *mField24;
    s32 mField28;
} UnkObj514A40_menu;

typedef struct UnkObj514A40_v
{
    char pad00[0x30];
    UnkObj514A40_item *mField30;
    char pad34[0x4];
    f32 mField38;
    f32 mField3C;
} UnkObj514A40_v;

void func_00514A40(UnkObj514A40_v *v, s32 arg1)
{
    s32 i;
    s32 j;
    s32 done = 0;
    for (j = (*(UnkObj514A40_menu **)&data_006EC848)->mField10 - 1; !done && j >= 0; j--)
        for (i = 0; i < (*(UnkObj514A40_menu **)&data_006EC848)->mField10; i++)
        {
            if ((*(UnkObj514A40_menu **)&data_006EC848)->mField0C[i].mField18 == j && ((*(UnkObj514A40_menu **)&data_006EC848)->mField0C[i].mField14 & 2) && func_005123E0(v, i) != 0)
            {
                UnkObj514A40_item *it = &(*(UnkObj514A40_menu **)&data_006EC848)->mField0C[i];
                switch (arg1)
                {
                case 1:
                    if (it->mField30 != 0) it->mField30 = 0;
                    break;
                case 3:
                {
                    s32 h = (*(UnkObj514A40_menu **)&data_006EC848)->mField00->mField30;
                    if (v->mField38 > it->mField00 && v->mField38 < it->mField08 && it->mField04 - (f32) h < v->mField3C && v->mField3C < it->mField0C)
                    {
                        func_00516238((s32)v, i);
                        done = 1;
                    }
                    if (it->mField08 - 2.0f - (f32) h < v->mField38 && v->mField38 < it->mField08 - 2.0f
                        && it->mField04 - (f32) (*(UnkObj514A40_menu **)&data_006EC848)->mField00->mField30 + 2.0f < v->mField3C && v->mField3C < it->mField04 - 2.0f
                        && !(it->mField14 & 1) && !(v->mField30->mField14 & 1))
                    {
                        done = 1;
                        func_00512A98(it);
                        func_00516C78(v);
                        func_005122A8(v);
                    }
                    else if (it->mField00 < v->mField38 && v->mField38 < it->mField08 && it->mField04 - (f32) (*(UnkObj514A40_menu **)&data_006EC848)->mField00->mField30 < v->mField3C && v->mField3C < it->mField04)
                    {
it->mField34 = v->mField38; it->mField30 = 1; it->mField38 = v->mField3C; done = 1;                    }
                    break;
                }
                case 2:
                    if (it->mField30 != 0)
                    {
                        f32 dx = v->mField38 - it->mField34;
                        f32 dy = v->mField3C - it->mField38;
                        if (it->mField00 + dx >= 0.0f && it->mField08 + dx < 256.0f && it->mField04 + dy > (f32) (*(UnkObj514A40_menu **)&data_006EC848)->mField00->mField30 && it->mField0C + dy < 256.0f)
                        {
                            it->mField00 += dx;
                            it->mField08 += dx;
                            it->mField04 += dy;
                            it->mField0C += dy;
                        }
                        it->mField34 = v->mField38;
                        it->mField38 = v->mField3C;
                    }
                    done = 1;
                    break;
                }
            }
            if (done) return;
        }
    
}

void func_0010D4B0(s32, s32, s32, f32, f32);

/* Synthesized from m2c (0x00517AC0) */
typedef struct UnkObj517AC0
{
    char pad00[0x38];
    f32 mField38; /* 0x38 */
    f32 mField3C; /* 0x3C */
    char pad40[0x20];
    s32 mField60; /* 0x60 */
    s32 mField64; /* 0x64 */
} UnkObj517AC0;

void func_00517AC0(UnkObj517AC0 *arg0)
{
    s32 font = func_0010AAA8(0x1B);
    s32 text = func_00104B28(arg0->mField60);
    s32 w = func_0010B208(text);
    s32 x = arg0->mField38 - (f32) (w / 2);
    if (x < 3) x = 3;
    else if (x > 0xFD - w) x = 0xFD - w;
    func_0010D4B0(text, 0x80787800, (s32) (2.0f * (f32) arg0->mField64), (f32) x, arg0->mField3C + 20.0f);
    func_0010AAA8(font);
}

/* Synthesized from m2c (0x005145D0) */
typedef struct UnkObj5145D0
{
    char pad00[0x54];
    f32 mField54; /* 0x54 */
} UnkObj5145D0;
typedef struct UnkObj5145D0_arg1
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    s32 mField08; /* 0x08 */
    char pad0C[0x8];
    s32 mField14; /* 0x14 */
} UnkObj5145D0_arg1;
typedef struct UnkObj5145D0_temp_s3
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
} UnkObj5145D0_temp_s3;
typedef struct UnkObj5145D0_elem
{
    char pad00[0x58];
    s32 mField58; /* 0x58 */
} UnkObj5145D0_elem;

typedef struct UnkObj5145D0_item
{
    f32 mField00;
    f32 mField04;
    f32 mField08;
    f32 mField0C;
    s32 mField10;
    s32 mField14;
    s32 mField18;
    s32 mField1C;
    s32 mField20;
    s32 mField24;
    void (*mField28)(void *, void *, s32, void *);
    s32 mField2C;
    s32 mField30;
    f32 mField34;
    f32 mField38;
    f32 mField3C;
    f32 mField40;
    f32 mField44;
    f32 mField48;
} UnkObj5145D0_item;

typedef struct UnkObj5145D0_info
{
    char pad00[0x10];
    s32 mField10;
    char pad14[0x1C];
    s32 mField30;
    char pad34[0x14];
    void (**mField48)();
} UnkObj5145D0_info;

typedef struct UnkObj5145D0_menu
{
    UnkObj5145D0_info *mField00;
    char pad04[0x8];
    UnkObj5145D0_item *mField0C;
    s32 mField10;
    void (*mField14)(void *, s32);
    char pad18[0xC];
    void *mField24;
    s32 mField28;
} UnkObj5145D0_menu;

typedef struct UnkObj5145D0_inf
{
    char pad00[0x58];
    u32 mField58;
} UnkObj5145D0_inf;

s64 func_005145D0(UnkObj5145D0 *arg0, UnkObj5145D0_arg1 *arg1, s32 arg2)
{
    s64 res;
    s32 old;
    f32 t = (arg0->mField54 * 1.2f) - 0.2f;
    UnkObj5145D0_item *it = &(*(UnkObj5145D0_menu **)&data_006EC848)->mField0C[arg2];
    res = 1;
    if (!(t < 0.0f)) switch (((UnkObj5145D0_inf *)(*(UnkObj5145D0_menu **)&data_006EC848)->mField00)->mField58)
    {
    case 0:
        break;
    case 1:
        func_005143C0((s32) (it->mField00 + arg1->mField00), (s32) (it->mField04 + arg1->mField04), arg1->mField08, arg1->mField14, 16.0f);
        func_005143C0((s32) (it->mField00 + arg1->mField00), (s32) (it->mField04 + arg1->mField04), arg1->mField08, (s32) (t * 127.0f), (1.0f - t) * 8.0f + 16.0f);
        res = 0;
        break;
    case 3:
        func_005143C0((s32) (it->mField00 + arg1->mField00), (s32) (it->mField04 + arg1->mField04), arg1->mField08, arg1->mField14, 16.0f);
        old = dlSetBlend(2);
        func_005143C0((s32) (it->mField00 + arg1->mField00 + 1.0f), (s32) (it->mField04 + arg1->mField04), arg1->mField08, (s32) (t * 80.0f), 16.0f);
        func_005143C0((s32) (it->mField00 + arg1->mField00 - 1.0f), (s32) (it->mField04 + arg1->mField04), arg1->mField08, (s32) (t * 80.0f), 16.0f);
        func_005143C0((s32) (it->mField00 + arg1->mField00), (s32) (it->mField04 + arg1->mField04 + 1.0f), arg1->mField08, (s32) (t * 80.0f), 16.0f);
        func_005143C0((s32) (it->mField00 + arg1->mField00), (s32) (it->mField04 + arg1->mField04 - 1.0f), arg1->mField08, (s32) (t * 80.0f), 16.0f);
        dlSetBlend(old);
        res = 0;
        break;
    case 2:
        func_005143C0((s32) (it->mField00 + arg1->mField00), (s32) (it->mField04 + arg1->mField04), arg1->mField08, arg1->mField14, 16.0f - t * 4.0f);
        res = 0;
        break;
    }
    return res;
}

extern s32 data_006EC850;
extern s32 data_006EC864;
extern s32 data_00628F80;
extern char data_006EC858;
s32 func_0010E760(s32);
f32 func_0010EB90(s32, s32);
s32 func_00511EC0(u16, s32);
void func_005139E8(void *, void *);
s32 func_00517C40(void *, s32);
s32 func_00519908(void *, s32 *);

/* Synthesized from m2c (0x00515090) */
typedef struct UnkObj515090
{
    char pad00[0x64];
    f32 mField64; /* 0x64 */
    f32 mField68; /* 0x68 */
    f32 mField6C; /* 0x6C */
    char pad70[0xC];
    void *mField7C; /* 0x7C */
    char pad80[0x14];
    u16 mField94; /* 0x94 */
} UnkObj515090;
typedef struct UnkObj515090_data_006EC848
{
    void *mField00; /* 0x00 */
    char pad04[0x8];
    s32 mField0C; /* 0x0C */
    s32 mField10; /* 0x10 */
} UnkObj515090_data_006EC848;
typedef struct UnkObj515090_temp_s1
{
    s32 mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
    char pad08[0x18];
    s32 mField20; /* 0x20 */
    char pad24[0xF4];
    s32 mField118; /* 0x118 */
} UnkObj515090_temp_s1;
typedef struct UnkObj515090_temp_s3
{
    char pad00[0x14];
    void *mField14; /* 0x14 */
    u16 mField18; /* 0x18 */
    u16 mField1A; /* 0x1A */
    char pad1C[0x4];
    s32 mField20; /* 0x20 */
    char pad24[0xC];
    void *mField30; /* 0x30 */
    char pad34[0x4];
    f32 mField38; /* 0x38 */
    f32 mField3C; /* 0x3C */
    char pad40[0x30];
    s32 mField70; /* 0x70 */
} UnkObj515090_temp_s3;
typedef struct UnkObj515090_temp_t3_2
{
    char pad00[0x8];
    s32 mField08; /* 0x08 */
} UnkObj515090_temp_t3_2;
typedef struct UnkObj515090_elem
{
    char pad00[0x14];
    s32 mField14; /* 0x14 */
    char pad18[0x30];
    s32 mField48; /* 0x48 */
} UnkObj515090_elem;
typedef struct UnkObj515090_sp0
{
    s32 mField00; /* 0x00 */
    char pad04[0x18];
    f32 mField1C; /* 0x1C */
    f32 mField20; /* 0x20 */
    f32 mField24; /* 0x24 */
    s8 mField28; /* 0x28 */
    char pad29[0x7];
} UnkObj515090_sp0;

typedef struct UnkObj515090_item
{
    f32 mField00;
    f32 mField04;
    f32 mField08;
    f32 mField0C;
    s32 mField10;
    s32 mField14;
    s32 mField18;
    s32 mField1C;
    s32 mField20;
    s32 mField24;
    void (*mField28)(void *, void *, s32, void *);
    s32 mField2C;
    s32 mField30;
    f32 mField34;
    f32 mField38;
    f32 mField3C;
    f32 mField40;
    f32 mField44;
    f32 mField48;
} UnkObj515090_item;

typedef struct UnkObj515090_info
{
    char pad00[0x10];
    s32 mField10;
    char pad14[0x1C];
    s32 mField30;
    char pad34[0x14];
    void (**mField48)();
} UnkObj515090_info;

typedef struct UnkObj515090_menu
{
    UnkObj515090_info *mField00;
    char pad04[0x8];
    UnkObj515090_item *mField0C;
    s32 mField10;
    void (*mField14)(void *, s32);
    char pad18[0xC];
    void *mField24;
    s32 mField28;
} UnkObj515090_menu;

void func_00515090(UnkObj515090 *arg0)
{
    s32 press = 0;
    s32 on;
    s32 i;
    UnkObj515090_temp_s3 *v = arg0->mField7C;
    UnkObj515090_temp_s1 *pad = v->mField14;
    if (pad != 0) press = func_0010E760(pad->mField00) == pad->mField20;
    if (updateframesi != 0)
    {
        s32 state;
        on = 0;
        if (pad != 0 && pad->mField118 != 0x80 && pad->mField118 != 0x8000 && !(((UnkObj515090_elem *)v->mField30)->mField14 & 4)
            && func_00519908(arg0, &on) == 0 && arg0 == ((UnkObj515090 **)&data_006EC858)[pad->mField04])
        {
            f32 x = func_0010EB90(pad->mField00, 1);
            f32 y = func_0010EB90(pad->mField00, 2);
            if (!(fabsf(x) < 0.01f) || !(fabsf(y) < 0.01f))
            {
                v->mField38 += data_00669388 * x * 6.0f;
                v->mField3C -= data_00669388 * y * 6.0f;
                v->mField20 = 0;
            }
            if (v->mField38 < 4.0f) v->mField38 = 4.0f;
            if (v->mField38 > 251.0f) v->mField38 = 251.0f;
            if (v->mField3C < 4.0f) v->mField3C = 4.0f;
            if (v->mField3C > 251.0f) v->mField3C = 251.0f;
            on = press;
            if (data_006EC864 != 0)
            {
                on = 0;
                if (press == 0) data_006EC864 = 0;
            }
        }
        if (v->mField18 != on)
        {
            UnkObj515090_sp0 snd;
            s32 id = func_00511EC0(arg0->mField94, on);
            f32 *pos = &arg0->mField64;
            func_00111B00(&snd);
            snd.mField00 = id;
            snd.mField28 = 1;
            snd.mField1C = pos[0];
            snd.mField20 = pos[1];
            snd.mField24 = pos[2];
            func_00111A00(&snd);
            v->mField18 = on;
            state = on != 0 ? 3 : 1;
        }
        else state = v->mField18 == 0 ? 0 : 2;
        if (v->mField20 >= 0x7D1 && (*(UnkObj515090_menu **)&data_006EC848)->mField00->mField48 != 0 && (*(UnkObj515090_menu **)&data_006EC848)->mField00->mField48[2] != 0 && data_006EC850 != data_00628F80)
        {
            data_006EC850 = data_00628F80;
            (*(UnkObj515090_menu **)&data_006EC848)->mField00->mField48[2]();
        }
        if (state != 0)
        {
            if (v->mField20 >= 0x7D1 && (*(UnkObj515090_menu **)&data_006EC848)->mField00->mField48 != 0)
            {
                state = 0;
                if (arg0 == ((UnkObj515090 **)&data_006EC858)[pad->mField04]) data_006EC864 = 1;
            }
            v->mField20 = 0;
        }
        if (((void (**)(void *, s32, void *))v->mField30)[1] != 0) ((void (**)(void *, s32, void *))v->mField30)[1](v, state, &arg0->mField64);
        if (v->mField70 == 0 || func_00517C40(v, state) == 0)
        {
            for (i = 0; i < (*(UnkObj515090_menu **)&data_006EC848)->mField10; i++)
                if (((*(UnkObj515090_menu **)&data_006EC848)->mField0C[i].mField14 & 2) && func_005123E0(v, i) != 0)
                {
                    UnkObj515090_item *it = (UnkObj515090_item *)(i * 0x4C + (s32)(*(UnkObj515090_menu **)&data_006EC848)->mField0C);
                    if (it->mField28 != 0) it->mField28(v, it, state, &arg0->mField64);
                }
            func_00514A40(v, state);
            func_00514258(v);
            func_005139E8(v, &arg0->mField64);
            func_00514EE8(arg0, state);
        }
    }
    else data_006EC864 = press;
    if (v->mField20 <= 0x7FFFFF9A && !(v->mField1A & 1)) v->mField20 += updateframesi;
}

extern f32 data_006EC878;
extern s32 data_00672E14;
extern s32 data_00672E18;
extern s32 data_00672E1C;
void func_002CDFA8(s32, s32);
void func_002D1048(s32, s32, s32, s32, s32, s32, s32, s32, s32);

/* Synthesized from m2c (0x00515DA0) */
typedef struct UnkObj515DA0_arg1
{
    char pad00[0xC];
    s32 mField0C; /* 0x0C */
    char pad10[0x4];
    void *mField14; /* 0x14 */
    char pad18[0x4];
    s32 mField1C; /* 0x1C */
    char pad20[0x8];
    void *mField28; /* 0x28 */
    char pad2C[0x4];
    void *mField30; /* 0x30 */
    char pad34[0x4];
    f32 mField38; /* 0x38 */
    f32 mField3C; /* 0x3C */
} UnkObj515DA0_arg1;
typedef struct UnkObj515DA0_data_006EC848
{
    char pad00[0x28];
    s32 mField28; /* 0x28 */
} UnkObj515DA0_data_006EC848;
typedef struct UnkObj515DA0_temp_t2
{
    char pad00[0x8];
    s32 mField08; /* 0x08 */
} UnkObj515DA0_temp_t2;
typedef struct UnkObj515DA0_temp_t3
{
    char pad00[0x118];
    s32 mField118; /* 0x118 */
} UnkObj515DA0_temp_t3;
typedef struct UnkObj515DA0_temp_t3_2
{
    char pad00[0x4C];
    u16 mField4C; /* 0x4C */
    char pad4E[0x4];
    u16 mField52; /* 0x52 */
} UnkObj515DA0_temp_t3_2;
typedef struct UnkObj515DA0_temp_t3_3
{
    char pad00[0x4C];
    u16 mField4C; /* 0x4C */
    char pad4E[0x4];
    u16 mField52; /* 0x52 */
} UnkObj515DA0_temp_t3_3;
typedef struct UnkObj515DA0_elem
{
    char pad00[0x14];
    s32 mField14; /* 0x14 */
} UnkObj515DA0_elem;

typedef struct UnkObj515DA0_item
{
    f32 mField00;
    f32 mField04;
    f32 mField08;
    f32 mField0C;
    s32 mField10;
    s32 mField14;
    s32 mField18;
    s32 mField1C;
    s32 mField20;
    s32 mField24;
    void (*mField28)(void *, void *, s32, void *);
    s32 mField2C;
    s32 mField30;
    f32 mField34;
    f32 mField38;
    f32 mField3C;
    f32 mField40;
    f32 mField44;
    f32 mField48;
} UnkObj515DA0_item;

typedef struct UnkObj515DA0_info
{
    char pad00[0x10];
    s32 mField10;
    char pad14[0x1C];
    s32 mField30;
    char pad34[0x14];
    void (**mField48)();
} UnkObj515DA0_info;

typedef struct UnkObj515DA0_menu
{
    UnkObj515DA0_info *mField00;
    char pad04[0x8];
    UnkObj515DA0_item *mField0C;
    s32 mField10;
    void (*mField14)(void *, s32);
    char pad18[0xC];
    void *mField24;
    s32 mField28;
} UnkObj515DA0_menu;

typedef struct UnkObj515DA0_tex
{
    char pad00[0x4C];
    u16 mField4C;
    char pad4E[0x4];
    u16 mField52;
    char pad54[0x14];
} UnkObj515DA0_tex;

void func_00515DA0(s32 arg0, UnkObj515DA0_arg1 *v, s32 arg2)
{
    s32 num;
    s32 w;
    s32 h;
    s32 y;
    
    UnkObj515DA0_temp_t3 *pad;
    if (v->mField28 != 0 && v->mField1C >= 20)
    {
        func_005143C0(v->mField38, v->mField3C, ((UnkObj515DA0_temp_t2 *)v->mField28)->mField08, 0x28, 16.0f);
        if (func_005149B0(v) == 0) func_005143C0(v->mField38, v->mField3C, 0x383, 0x80, 16.0f);
    }
    pad = v->mField14;
    if (pad != 0 && pad->mField118 != 0x80 && pad->mField118 != 0x8000 && !(((UnkObj515DA0_elem *)v->mField30)->mField14 & 4) && arg0 != -1)
    {
        UnkObj515DA0_tex *tex;
        f32 x0;
        f32 y0;
        num = miscTextureGetNum(arg0);
        dlSelectTextureKick(num);
        
        dlTextureRectangle((s32) (v->mField38 - 2.0f), (s32) (v->mField3C - 2.0f), (s32) (v->mField38 + 14.0f), (s32) (v->mField3C + 14.0f), 0, (&((UnkObj515DA0_tex *)*thistexbuf)[num])->mField52 * 0x10, (&((UnkObj515DA0_tex *)*thistexbuf)[num])->mField4C * 0x10, 0, ((UnkObj515DA0_data_006EC848 *)(*(UnkObj515DA0_menu **)&data_006EC848)->mField00)->mField28);
    }
    if (data_006EC848 != 0 && *(s32 *)(*(UnkObj515DA0_menu **)&data_006EC848)->mField00 != 0)
    {
        dlSetBlend(1);
        dlFillRectangle(0, 0, 0x100, 0x100, *(s32 *)(*(UnkObj515DA0_menu **)&data_006EC848)->mField00);
    }
    num = miscTextureGetNum(0x123);
    w = (&((UnkObj515DA0_tex *)*thistexbuf)[num])->mField4C;
    h = (&((UnkObj515DA0_tex *)*thistexbuf)[num])->mField52;
    dlSetBlend(0xB);
    dlSelectTextureKick(num);
    for (y = data_006EC878; y < 0xFF; y += h * 2)
        dlTextureRectangle(0, y, 0x100, y + h * 2, 0, 0, w * 0x10, h * 0x10, (data_00628F80 / 3) & 1 ? 5 : 8);
    data_006EC878 -= (f32) updateframesi;
    if (data_006EC878 <= (f32) -(h * 2)) data_006EC878 += (f32) (h * 2);
    ((void (*)(s32))func_002CDFA8)(v->mField0C);
    func_002D0488(2);
    func_002D1048(0xF, data_00672E14, data_00672E18, data_00672E1C, 0, 0, 0x101, 0x101, 0);
    func_002D0488(1);
    dlSetZB(arg2);
}

void func_001805D8(s32, s32, s32);
void dlSetClip(s32, s32, s32, s32);
void func_00513B10(void *);
s32 func_005167F0();

/* Synthesized from m2c (0x00516848) */
typedef struct UnkObj516848
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
    char pad08[0x74];
    void *mField7C; /* 0x7C */
} UnkObj516848;
typedef struct UnkObj516848_temp_s1
{
    char pad00[0x4C];
    u16 mField4C; /* 0x4C */
    char pad4E[0x4];
    u16 mField52; /* 0x52 */
} UnkObj516848_temp_s1;
typedef struct UnkObj516848_temp_s2
{
    char pad00[0xC];
    s32 mField0C; /* 0x0C */
    void *mField10; /* 0x10 */
    char pad14[0xC];
    s32 mField20; /* 0x20 */
    char pad24[0xC];
    void *mField30; /* 0x30 */
    char pad34[0x3C];
    s32 mField70; /* 0x70 */
} UnkObj516848_temp_s2;
typedef struct UnkObj516848_temp_t2
{
    char pad00[0xC];
    s32 mField0C; /* 0x0C */
} UnkObj516848_temp_t2;
typedef struct UnkObj516848_elem
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
    s32 mField08; /* 0x08 */
    char pad0C[0x1C];
    s32 mField28; /* 0x28 */
} UnkObj516848_elem;

void func_00516848(UnkObj516848 *arg0)
{
    s32 clip;
    s32 font;
    s32 saved;
    s32 (*check)() = *(s32 (**)())((u8 *)*(void ***)&data_006EC848 + 0x18);
    UnkObj516848_temp_s2 *menu = arg0->mField7C;

    if (check == ((void *)0) || check() != 0)
    {
        s32 (**page)(void *, s32 *) = menu->mField30;
        UnkObj516848_temp_t2 *idle;

        saved = dlSetZB(0);
        clip = 0x381;
        font = func_0010AAA8(0x1C);
        dlSetClip(0, 0, 0xFF, 0xFF);
        menu->mField0C = func_005167F0();
        func_001805D8(*(void **)&arg0->mField04, ((UnkObj516848_elem *)menu->mField10)->mField28, menu->mField0C);
        func_002D0488(2);
        dlSetBlend(1);
        dlFillRectangle(0, 0, 0x100, 0x100, 0x80);
        func_002D0488(1);
        idle = *(void **)((u8 *)((UnkObj516848_elem *)*(*(void ***)&data_006EC848)) + 0x48);
        if (idle != ((void *)0) && menu->mField20 >= 0x7D1)
        {
            if (idle->mField0C != 0)
            {
                ((void (*)())idle->mField0C)();
            }
            clip = -1;
        }
        else
        {
            if (((UnkObj516848_elem *)*(*(void ***)&data_006EC848))->mField04 >= 0)
            {
                s32 id = miscTextureGetNum(((UnkObj516848_elem *)*(*(void ***)&data_006EC848))->mField04);
                s32 c = ((UnkObj516848_elem *)*(*(void ***)&data_006EC848))->mField08;
                UnkObj516848_temp_s1 *tex;

                dlSelectTextureKick(id);
                tex = (void *)((id * 0x68) + *(s32 *)thistexbuf);
                dlTextureRectangle(0, 0, 0x100, 0x100, 0, tex->mField52 * 0x10, tex->mField4C * 0x10, 0, ((c & 0xFF) << 0x18) | ((c & 0xFF) << 0x10) | ((c & 0xFF) << 8) | 0x7F);
            }
            if (menu->mField70 != 0)
            {
                func_00517BD0(menu, &clip);
                func_00512C60();
            }
            else
            {
                func_00513B10(menu);
                if (page[2] != ((void *)0))
                {
                    page[2](menu, &clip);
                }
                func_005166D8(menu, page);
                func_00512C60();
                func_00514358(menu);
                if (page[3] != ((void *)0))
                {
                    page[3](menu, &clip);
                }
            }
        }
        func_00515DA0(clip, menu, saved);
        func_0010AAA8(font);
    }
    return;
}

s32 func_00512358();

/* Synthesized from m2c (0x00515B60) */
s32 func_00515B60(s32 arg0, s32 arg1)
{
    return (data_006EC848->mField0C + (arg1 * 0x4C)) == func_00512358();
}
