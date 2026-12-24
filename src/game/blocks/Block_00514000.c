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
void func_002D19D0(s32, s32, s32, s32, s32); // 0x002D19D0
void func_002D29A0(s32, s32, s32, s32, s32); // 0x002D29A0
extern s32 lvlevelnum;
extern s32 data_006EC7D0;

void func_00515BB8(s32 arg0, s32 arg1, s32 arg2, s32 arg3)
{
    s32 temp_s4;
    s32 temp_s5;

    temp_s4 = arg1 + 1;
    temp_s5 = arg0 + 1;
    func_002D19D0(temp_s5, temp_s4, arg2 - 1, arg3 - 1, 0x14);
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
    func_002D19D0(0, 0, 0x100, 0x100, 0xFF);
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
    func_002D19D0(0, 0, 0x100, 0x100, 0x7F);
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
void func_002D3698(s32, s32, s32, s32, s32, s32, s32, s32, s32);
void func_005161D8(s32 arg0, s32 arg1);
void func_00516238(s32, s32);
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
    func_002D3698(arg0 - arg4, arg1 - arg4, arg0 + arg4, arg1 + arg4, 0, ((UnkObj5144A0_temp_s0 *)temp_s0)->mField52 * 0x10, ((UnkObj5144A0_temp_s0 *)temp_s0)->mField4C * 0x10, 0, arg3);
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
    func_002D19D0(temp_s7, temp_s5, arg2 - 1, arg3 - 1, (arg4 & 0xFF) | ~0xFF);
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
void func_00515090();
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
    func_00515090();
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
s32 func_005145D0(void *, void *, s32);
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
                if (&menu->mField1C[i] == (void *)arg0->mField2C) show = func_005145D0(arg0, &menu->mField1C[i], arg1);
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
