#include "common/types.h"
#include "game/gun.h"
#include "game/player.h"
#include "game/chrdata.h"

struct UnkObj2F14F0;
s32 func_002F14F0(struct UnkObj2F14F0 *arg0);
s32 func_002F15D8(void *);

/* Synthesized from m2c (0x002F1628) */
typedef struct UnkObj2F1628
{
    char pad00[0x30];
    s32 mField30; /* 0x30 */
    char pad34[0xC];
    s32 mField40; /* 0x40 */
} UnkObj2F1628;

s32 func_002F1628(UnkObj2F1628 *arg0)
{
    s32 var_s1;

    var_s1 = 0;
    if (func_002F14F0(arg0) == arg0->mField30)
    {
        var_s1 = func_002F15D8(arg0) == arg0->mField40;
    }
    return var_s1;
}

void sceVu0UnitMatrix(s32);

/* Synthesized from m2c (0x002F2368) */
typedef struct UnkObj2F2368
{
    char pad00[0x4];
    void *mField04; /* 0x04 */
    char pad08[0x20];
    s32 mField28; /* 0x28 */
} UnkObj2F2368;
typedef struct UnkObj2F2368_var_t1
{
    char pad00[0x4];
    void *mField04; /* 0x04 */
    char pad08[0x8];
    s32 mField10; /* 0x10 */
} UnkObj2F2368_var_t1;
typedef struct UnkObj2F2368_elem
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj2F2368_elem;

void func_002F2368(UnkObj2F2368 *arg0)
{
    s32 temp_t3;
    s32 var_s0;
    void *var_t1;

    var_t1 = arg0->mField04;
    arg0->mField28 = (s32) (arg0->mField28 | 0x200000);
    var_s0 = 0;
    if (((UnkObj2F2368_elem *)(u8 *)(((UnkObj2F2368_var_t1 *)var_t1)->mField04))->mField04 > 0)
    {
        do
        {
            temp_t3 = var_s0 << 6;
            var_s0 += 1;
            sceVu0UnitMatrix(((UnkObj2F2368_var_t1 *)var_t1)->mField10 + temp_t3);
            var_t1 = arg0->mField04;
        } while (var_s0 < ((UnkObj2F2368_elem *)(u8 *)(((UnkObj2F2368_var_t1 *)var_t1)->mField04))->mField04);
    }
}

s32 func_002F15D8(void *arg0)
{
    return data_006834A8[((chrdata_s *)currentplayer->prop->chrdata)->mField94].mField0C != -1;
}

s32 func_002F1498()
{
    if (currentplayer->prop != NULL)
    {
        return data_006834A8[((chrdata_s *)currentplayer->prop->chrdata)->mFieldA0].gunType;
    }
    return -1;
}

extern s32 data_00628EA0;
s32 func_0010E7E8(s32);
struct UnkObj2F0120;
void func_002F0120(struct UnkObj2F0120 *arg0);

/* Synthesized from m2c (0x002F02F0) */
typedef struct UnkObj2F02F0_currentplayer
{
    s32 mField00; /* 0x00 */
    char pad04[0x4C];
    s32 mField50; /* 0x50 */
} UnkObj2F02F0_currentplayer;

void func_002F02F0(s32 arg0)
{
    if (!(data_00628EA0 & 0x4000) && (func_0010E7E8(currentplayer->mField00) & ((UnkObj2F02F0_currentplayer *)currentplayer)->mField50))
    {
        func_002F0120(arg0);
    }
    return;
}

void func_0026A390();
void func_002E7C48(void *, s32);
s32 func_002E9720();

/* Synthesized from m2c (0x002F2450) */
typedef struct UnkObj2F2450
{
    char pad00[0x94];
    s32 mField94; /* 0x94 */
} UnkObj2F2450;

void func_002F2450(UnkObj2F2450 *arg0)
{
    if (arg0->mField94 == 0x21)
    {
        func_002E7C48(arg0, func_002E9720(arg0, 0x21, 1));
        func_0026A390();
    }
    return;
}

s32 func_002E6A78();

/* Synthesized from m2c (0x002F00D0) */
s32 func_002F00D0(s32 arg0)
{
    s32 temp_v0;
    s32 var_v0;

    temp_v0 = func_002E6A78();
    var_v0 = 1;
    switch (temp_v0)
    {
    case 21:
        return var_v0;
    case 22:
        return 2;
    default:
        return 0;
    }
}

s32 func_002E6AD8(s32, s32, s32);
s32 func_002E93F8(void *, s32);

/* Synthesized from m2c (0x002F14F0) */
typedef struct UnkObj2F14F0
{
    char pad00[0x3C];
    s32 mField3C; /* 0x3C */
} UnkObj2F14F0;
typedef struct UnkObj2F14F0_currentplayer
{
    char pad00[0x14];
    void *mField14; /* 0x14 */
    char pad18[0x508];
    s32 mField520; /* 0x520 */
} UnkObj2F14F0_currentplayer;
typedef struct UnkObj2F14F0_temp_s0
{
    char pad00[0x94];
    s32 mField94; /* 0x94 */
} UnkObj2F14F0_temp_s0;
typedef struct UnkObj2F14F0_elem
{
    char pad00[0xC];
    s32 mField0C; /* 0x0C */
} UnkObj2F14F0_elem;

s32 func_002F14F0(UnkObj2F14F0 *arg0)
{
    s32 temp_t2;
    s32 temp_t2_2;
    s32 var_s2;
    void *temp_s0;

    var_s2 = -1;
    temp_t2 = arg0->mField3C;
    temp_s0 = (*(void **)((u8 *)(currentplayer->prop) + 0x7C));
    if (temp_t2 == 2)
    {
        temp_t2_2 = ((UnkObj2F14F0_currentplayer *)currentplayer)->mField520;
        if (temp_t2_2 != -1)
        {
            if (func_002E6AD8((s32)data_00682F2C + (temp_t2_2 * 0x29C), 0x27, 1) != 0)
            {
                var_s2 = func_002F1498();
            }
        }
    }
    else
    {
        if (func_002E93F8(temp_s0, temp_t2) != 0)
        {
            var_s2 = ((UnkObj2F14F0_elem *)(u8 *)(((((((UnkObj2F14F0_temp_s0 *)temp_s0)->mField94 * 0xF) + arg0->mField3C) * 4) + (u8 *)&data_006834A8)))->mField0C;
        }
    }
    return var_s2;
}

void func_002E68B8(void *, s32, f32);
s32 func_002F0B00(s32 arg0);
struct UnkObj2F0B80;
s32 func_002F0B80(struct UnkObj2F0B80 *arg0);

/* Synthesized from m2c (0x002F0C20) */
typedef struct UnkObj2F0C20_temp_s1
{
    char pad00[0x30];
    s32 mField30; /* 0x30 */
} UnkObj2F0C20_temp_s1;
typedef struct UnkObj2F0C20_temp_s3
{
    char pad00[0x1FC];
    f32 mField1FC; /* 0x1FC */
} UnkObj2F0C20_temp_s3;

void func_002F0C20(void)
{
    f32 var_f20;
    s32 temp_s2;
    void *temp_s0;
    void *temp_s1;
    void *temp_s3;
    void *temp_s4;

    var_f20 = 0.0f;
    temp_s1 = (s32)currentplayer + 0x4F0;
    temp_s0 = (s32)currentplayer + 0x190;
    temp_s4 = (s32)currentplayer + 0x850;
    temp_s0 = (s32)currentplayer + 0x190;
    temp_s3 = (s32)data_00682F2C + (((UnkObj2F0C20_temp_s1 *)temp_s1)->mField30 * 0x29C);
    temp_s2 = func_002F0B80(temp_s1);
    if (func_002F0B00(temp_s1) != 0)
    {
        var_f20 = ((UnkObj2F0C20_temp_s3 *)temp_s3)->mField1FC;
    }
    func_002E68B8(temp_s0, temp_s2, var_f20);
    func_002E68B8(temp_s1, temp_s2, var_f20);
    func_002E68B8(temp_s4, 0x27, var_f20);
    return;
}

extern s32 updateframesi;
extern f32 data_00669388;
extern s32 data_0066EBA8;
s32 func_002E5160(s32, s32, void *, void *, s32);
s32 func_002F18E0(void);

/* Synthesized from m2c (0x002F22B0) */
typedef struct UnkObj2F22B0
{
    char pad00[0x30];
    s32 mField30; /* 0x30 */
    char pad34[0x14];
    f32 mField48; /* 0x48 */
} UnkObj2F22B0;
typedef struct UnkObj2F22B0_arg1
{
    char pad00[0x30];
    s32 mField30; /* 0x30 */
} UnkObj2F22B0_arg1;

void func_002F22B0(UnkObj2F22B0 *arg0, UnkObj2F22B0_arg1 *arg1)
{
    s32 var_a1;

    arg0->mField48 = (f32) (arg0->mField48 + (data_00669388 * (1.0f / (f32) data_0066EBA8)));
    if ((func_002F18E0() != 0) && (updateframesi > 0))
    {
        func_002F02F0(arg0);
    }
    if (!(arg0 == ((void *)0)))
    {
        var_a1 = arg0->mField30;
    }
    else
    {
        var_a1 = (arg1->mField30);
    }
    func_002E5160(0x14, var_a1, arg0, arg1, 0);
    return;
}

void func_002E5138(void *, s32);
s32 func_002E5770(void *);
void func_002E69D0(void *, s32);
void func_002E6A00(void *, f32);
s32 func_002E6B68();
s32 func_002E6C90();
void func_002ED010(void *);
s32 func_002EEFA8(void *);
void func_002EF288(void *, void *);
void func_003B5708();

/* Synthesized from m2c (0x002F12C8) */
typedef struct UnkObj2F12C8_arg1
{
    char pad00[0x30];
    s32 mField30; /* 0x30 */
    char pad34[0x4];
    s32 mField38; /* 0x38 */
    char pad3C[0x8];
    s32 mField44; /* 0x44 */
    char pad48[0xA8];
    f32 mFieldF0; /* 0xF0 */
} UnkObj2F12C8_arg1;
typedef struct UnkObj2F12C8_arg2
{
    char pad00[0x30];
    s32 mField30; /* 0x30 */
    char pad34[0xD0];
    s32 mField104; /* 0x104 */
} UnkObj2F12C8_arg2;
typedef struct UnkObj2F12C8_temp_s3
{
    char pad00[0x1FC];
    f32 mField1FC; /* 0x1FC */
} UnkObj2F12C8_temp_s3;

void func_002F12C8(s32 arg0, UnkObj2F12C8_arg1 *arg1, UnkObj2F12C8_arg2 *arg2)
{
    s32 var_a1_2;
    s32 var_s4;
    f32 temp_f21;
    f32 var_f20;
    s32 temp_s2;
    s32 var_a1;
    void *temp_s3;

    temp_s2 = currentplayer->movementtype;
    temp_s3 = (s32)data_00682F2C + (arg2->mField30 * 0x29C);
    if ((func_002EEFA8(arg1) != 0) && (func_002E5770(arg1) == 0))
    {
        temp_f21 = arg1->mFieldF0;
        var_s4 = 0x14;
        if (arg1->mField38 == 1)
        {
            var_s4 = (func_002E6B68(arg1, 0x22) != 0) ? 0x22 : 0x14;
        }
        if (func_002E6C90(arg1, var_s4) == 0)
        {
            var_f20 = 0.0f;
            if (func_002F0B00(arg1) != 0)
            {
                var_f20 = ((UnkObj2F12C8_temp_s3 *)temp_s3)->mField1FC;
            }
            func_002E68B8(arg1, var_s4, var_f20);
        }
        if (arg1->mField44 == 6)
        {
            func_002E69D0(arg1, var_s4);
            func_002E6A00(arg1, 1.0f - temp_f21);
        }
    }
    func_002ED010(arg1);
    if (!(arg1 == ((void *)0)))
    {
        var_a1 = arg1->mField30;
    }
    else
    {
        var_a1 = arg2->mField30;
    }
    func_002E5160(5, var_a1, arg1, arg2, 0);
    if (func_002E5770(arg1) != 0)
    {
        func_002E5138(arg1, 3);
    }
    else
    {
        func_002E5138(arg1, 2);
    }
    arg2->mField104 = 0;
    if ((temp_s2 != 0x20) && (temp_s2 != 0x40) && (temp_s2 != 0x80))
    {
        func_003B5708();
        currentplayer->flags = (s32) (currentplayer->flags & ~0x100);
        func_002EF288(currentplayer, arg1);
    }
    return;
}

void func_002E6700(void *, s32);
void func_002E6A40(void *);
s32 func_002F0018(void *);

/* Synthesized from m2c (0x002F0120) */
typedef struct UnkObj2F0120
{
    char pad00[0x30];
    s32 mField30; /* 0x30 */
    s32 mField34; /* 0x34 */
    char pad38[0xC];
    s32 mField44; /* 0x44 */
    char pad48[0xA8];
    f32 mFieldF0; /* 0xF0 */
    char padF4[0x268];
    s32 mField35C; /* 0x35C */
} UnkObj2F0120;
typedef struct UnkObj2F0120_currentplayer
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
    char pad08[0x4];
    s32 mField0C; /* 0x0C */
    char pad10[0xE44];
    s32 mFieldE54; /* 0xE54 */
} UnkObj2F0120_currentplayer;

void func_002F0120(UnkObj2F0120 *arg0)
{
    f32 var_f20;
    s32 var_s0;
    s32 var_s2;

    if (func_002E6B68(arg0, (void *)0x15) != 0)
    {
        var_s2 = 0x15;
        var_f20 = 0.9f;
        var_s0 = 0;
        if ((u32) (arg0->mField30 - 0x24) < 2U)
        {
            var_f20 = 0.6f;
        }
        currentplayer->flags = (s32) (currentplayer->flags | 0x400);
        if (currentplayer->localnum >= 0)
        {
            if ((func_002E6B68(arg0, 0x16) != 0) && (((func_002F00D0(arg0) == 1) && (var_f20 < arg0->mFieldF0)) || ((func_002E6A78(arg0) == 0x17) && (arg0->mField35C == 0))))
            {
                var_s2 = 0x16;
                goto block_10;
            }
            if (func_002F00D0(arg0) == 2)
            {
                if (var_f20 < arg0->mFieldF0)
                {
                    var_s2 = 0x15;
                    goto block_10;
                }
                goto block_23;
            }
block_23:
            if ((func_002E6A78(arg0) == 0x17) && (arg0->mField35C == 1))
            {
                var_s2 = 0x15;
block_10:
                var_s0 = 1;
            }
            if ((func_002F0018(arg0) == 0) || (var_s0 != 0))
            {
                if (var_s2 == 0x15)
                {
                    *(f32 *)&arg0->mField35C = 0.0f;
                }
                else
                {
                    arg0->mField35C = 1;
                }
                func_002E6700(currentplayer, 1);
                func_002E69D0(arg0, var_s2);
                func_002E6A40(arg0);
                arg0->mField34 = (s32) (arg0->mField34 & ~1);
                *(f32 *)&((UnkObj2F0120_currentplayer *)currentplayer)->mFieldE54 = 0.0f;
                if (arg0->mField44 != 8)
                {
                    func_002E5138(arg0, 1);
                }
            }
        }
    }
    return;
}

/* Synthesized from m2c (0x002F0B00) */
s32 func_002F0B00(s32 arg0)
{
    s32 var_v0;

    var_v0 = 0;
    if ((func_002E6C90(arg0, 0x23) != 0) || (func_002E6C90(arg0, 9) != 0) || ((func_002E6C90(arg0, 0x24) != 0)))
    {
        var_v0 = 1;
    }
    return var_v0;
}

/* Synthesized from m2c (0x002F0B80) */
typedef struct UnkObj2F0B80
{
    char pad00[0x38];
    s32 mField38; /* 0x38 */
} UnkObj2F0B80;

s32 func_002F0B80(UnkObj2F0B80 *arg0)
{
    s32 var_t3;

    if ((arg0->mField38 == 1) && !(func_002E6B68(arg0, 0x29) == 0))
    {
        var_t3 = 0x29;
    }
    else
    {
        var_t3 = 0x27;
    }
    return var_t3;
}

/* Synthesized from m2c (0x002F0BD0) */
typedef struct UnkObj2F0BD0
{
    char pad00[0x38];
    s32 mField38; /* 0x38 */
} UnkObj2F0BD0;

s32 func_002F0BD0(UnkObj2F0BD0 *arg0)
{
    s32 var_t3;

    if ((arg0->mField38 == 1) && !(func_002E6B68(arg0, 0x2A) == 0))
    {
        var_t3 = 0x2A;
    }
    else
    {
        var_t3 = 0x28;
    }
    return var_t3;
}

extern s32 data_00628F8C;
s32 func_0029E400(void *);

/* Synthesized from m2c (0x002F18E0) */
s32 func_002F18E0(void)
{
    if (data_00628F8C != 8 && (!(currentplayer->flags & 0x8000) || (data_00628EA0 & 0x40) != 0) && currentplayer->movementtype != 0x10 && func_0029E400(currentplayer) == 0)
        return 1;
    return 0;
}

void func_002EC248(void *, void *);
s32 func_0010E760(s32);
void *func_002E50F0(s32, s32);
s32 func_002E6CF0(void *, s32);

/* Synthesized from m2c (0x002F1CC8) */
typedef struct UnkObj2F1CC8
{
    char pad00[0x54];
    void *mField54; /* 0x54 */
    char pad58[0x4];
    s32 mField5C; /* 0x5C */
    char pad60[0x48];
    s32 mFieldA8; /* 0xA8 */
    s32 mFieldAC; /* 0xAC */
    char padB0[0x8];
    s32 mFieldB8; /* 0xB8 */
    f32 mFieldBC; /* 0xBC */
} UnkObj2F1CC8;
typedef struct UnkObj2F1CC8_arg1
{
    char pad00[0x30];
    s32 mField30; /* 0x30 */
    char pad34[0xD4];
    f32 mField108; /* 0x108 */
} UnkObj2F1CC8_arg1;
typedef struct UnkObj2F1CC8_temp_s3
{
    char pad00[0xC];
    f32 mField0C; /* 0x0C */
} UnkObj2F1CC8_temp_s3;
typedef struct UnkObj2F1CC8_temp_t3
{
    char pad00[0x28];
    s32 mField28; /* 0x28 */
} UnkObj2F1CC8_temp_t3;

void func_002F1CC8(UnkObj2F1CC8 *arg0, UnkObj2F1CC8_arg1 *arg1)
{
    f32 temp_f0;
    f32 temp_f20;
    f32 temp_f21;
    s32 temp_t2;
    s32 temp_t2_2;
    void *temp_s3;
    void *temp_t3;

    temp_f20 = 1.0f;
    temp_s3 = func_002E50F0((s32)data_00682F2C + (arg1->mField30 * 0x29C), arg0->mField5C);
    arg0->mFieldBC = temp_f20;
    temp_f21 = data_00669388 * (temp_f20 / (f32) data_0066EBA8);
    if (!(func_0010E760(currentplayer->mField00) & currentplayer->mField18))
    {
        arg0->mFieldB8 = 1;
    }
    else
    {
        if (arg0->mFieldB8 == 0)
        {
            temp_f0 = arg1->mField108 + temp_f21;
            arg1->mField108 = temp_f0;
            if (temp_f20 <= temp_f0)
            {
                arg1->mField108 = temp_f20;
            }
        }
    }
    if (func_002EEFA8(arg0) != 0)
    {
        if (func_002E6C90(arg0, 0x2D) != 0)
        {
            if ((func_002E6CF0(arg0, 0x2D) != 0) && (arg0->mFieldB8 != 0))
            {
                func_002E69D0(arg0, 0x2E);
                temp_t3 = arg0->mField54;
                ((UnkObj2F1CC8_temp_t3 *)temp_t3)->mField28 = (s32) (((UnkObj2F1CC8_temp_t3 *)temp_t3)->mField28 & ~1);
            }
        }
        else
        {
            temp_t2 = arg0->mFieldA8 + updateframesi;
            arg0->mFieldA8 = temp_t2;
            if ((arg0->mFieldAC == 0) && ((((UnkObj2F1CC8_temp_s3 *)temp_s3)->mField0C * (f32) data_0066EBA8) <= (f32) temp_t2) && (updateframesi > 0))
            {
                func_002E5138(arg0, 1);
                func_002EC248(arg0, arg1);
            }
        }
    }
    else if (arg0->mFieldB8 != 0)
    {
        temp_t2_2 = arg0->mFieldA8 + updateframesi;
        arg0->mFieldA8 = temp_t2_2;
        if ((arg0->mFieldAC == 0) && ((((UnkObj2F1CC8_temp_s3 *)temp_s3)->mField0C * (f32) data_0066EBA8) <= (f32) temp_t2_2) && (updateframesi > 0))
        {
            func_002E5138(arg0, 1);
            func_002EC248(arg0, arg1);
        }
    }
    return;
}

/* Synthesized from m2c (0x002F1F28) */
typedef struct UnkObj2F1F28
{
    char pad00[0x54];
    void *mField54; /* 0x54 */
    char pad58[0x4];
    s32 mField5C; /* 0x5C */
    char pad60[0x48];
    s32 mFieldA8; /* 0xA8 */
    s32 mFieldAC; /* 0xAC */
    char padB0[0x8];
    s32 mFieldB8; /* 0xB8 */
    f32 mFieldBC; /* 0xBC */
} UnkObj2F1F28;
typedef struct UnkObj2F1F28_arg1
{
    char pad00[0x30];
    s32 mField30; /* 0x30 */
    char pad34[0xD4];
    f32 mField108; /* 0x108 */
} UnkObj2F1F28_arg1;
typedef struct UnkObj2F1F28_temp_a0
{
    char pad00[0x28];
    s32 mField28; /* 0x28 */
} UnkObj2F1F28_temp_a0;
typedef struct UnkObj2F1F28_temp_a0_2
{
    char pad00[0x28];
    s32 mField28; /* 0x28 */
} UnkObj2F1F28_temp_a0_2;
typedef struct UnkObj2F1F28_temp_s3
{
    char pad00[0xC];
    f32 mField0C; /* 0x0C */
} UnkObj2F1F28_temp_s3;
typedef struct UnkObj2F1F28_temp_s5
{
    char pad00[0x44];
    s32 mField44; /* 0x44 */
    char pad48[0xC];
    void *mField54; /* 0x54 */
} UnkObj2F1F28_temp_s5;
typedef struct UnkObj2F1F28_temp_t1
{
    char pad00[0x28];
    s32 mField28; /* 0x28 */
} UnkObj2F1F28_temp_t1;

void func_002F1F28(UnkObj2F1F28 *arg0, UnkObj2F1F28_arg1 *arg1, s32 arg2)
{
    f32 temp_f1;
    f32 temp_f20;
    f32 temp_f21;
    s32 temp_s0;
    s32 temp_t0;
    s32 temp_t2;
    s32 temp_t2_2;
    void *temp_a0;
    void *temp_a0_2;
    void *temp_s3;
    void *temp_s4;
    void *temp_s5;
    void *temp_t1;

    temp_f20 = 1.0f;
    temp_s3 = func_002E50F0((s32)data_00682F2C + (arg1->mField30 * 0x29C), arg0->mField5C);
    temp_f21 = data_00669388 * (temp_f20 / (f32) data_0066EBA8);
    if (arg2 == 2)
    {
        arg0->mFieldBC = temp_f20;
        temp_s5 = (u8 *)currentplayer + 0x190;
        temp_s4 = (u8 *)currentplayer + 0x4F0;
        if (!(func_0010E760(currentplayer->mField00) & currentplayer->mField1C))
        {
            arg0->mFieldB8 = 1;
        }
        else
        {
            if (arg0->mFieldB8 == 0)
            {
                temp_f1 = arg1->mField108 + (temp_f21 * 0.5f);
                arg1->mField108 = temp_f1;
                if (temp_f20 <= temp_f1)
                {
                    arg1->mField108 = temp_f20;
                }
            }
        }
        if (func_002EEFA8(temp_s4) != 0)
        {
            if ((func_002E6C90(temp_s4, 0x27) != 0) || (func_002E6C90(temp_s4, 0x29) != 0))
            {
                if (((func_002E6CF0(temp_s4, 0x27) != 0) || (func_002E6CF0(temp_s4, 0x29) != 0)) && (arg0->mFieldB8 != 0))
                {
                    temp_s0 = func_002F0BD0(temp_s4);
                    func_002E69D0(arg0, 0x28);
                    func_002E69D0(temp_s5, temp_s0);
                    func_002E69D0(temp_s4, temp_s0);
                    temp_a0 = arg0->mField54;
                    if (temp_a0 != ((void *)0))
                    {
                        ((UnkObj2F1F28_temp_a0 *)temp_a0)->mField28 = (s32) (((UnkObj2F1F28_temp_a0 *)temp_a0)->mField28 | 1);
                    }
                    temp_a0_2 = ((UnkObj2F1F28_temp_s5 *)temp_s5)->mField54;
                    if (temp_a0_2 != ((void *)0))
                    {
                        ((UnkObj2F1F28_temp_a0_2 *)temp_a0_2)->mField28 = (s32) (((UnkObj2F1F28_temp_a0_2 *)temp_a0_2)->mField28 & ~1);
                    }
                }
            }
            else
            {
                if ((func_002E6C90(temp_s4, 0x28) != 0) || ((func_002E6C90(temp_s4, 0x2A) != 0)))
                {
                    temp_t0 = updateframesi;
                    temp_t2 = arg0->mFieldA8 + temp_t0;
                    arg0->mFieldA8 = temp_t2;
                    if ((arg0->mFieldAC == 0) && (arg0->mField54 != ((void *)0)) && ((((UnkObj2F1F28_temp_s3 *)temp_s3)->mField0C * (f32) data_0066EBA8) <= (f32) temp_t2) && (temp_t0 > 0))
                    {
                        func_002EC248(arg0, arg1);
                        temp_t1 = arg0->mField54;
                        ((UnkObj2F1F28_temp_t1 *)temp_t1)->mField28 = (s32) (((UnkObj2F1F28_temp_t1 *)temp_t1)->mField28 & ~1);
                        func_002E5138(arg0, 1);
                        func_002E5138(temp_s4, 1);
                        if (((UnkObj2F1F28_temp_s5 *)temp_s5)->mField44 == 9)
                        {
                            func_002E5138(temp_s5, 1);
                        }
                    }
                }
            }
        }
        else if (arg0->mFieldB8 != 0)
        {
            temp_t2_2 = arg0->mFieldA8 + updateframesi;
            arg0->mFieldA8 = temp_t2_2;
            if ((arg0->mFieldAC == 0) && ((((UnkObj2F1F28_temp_s3 *)temp_s3)->mField0C * (f32) data_0066EBA8) <= (f32) temp_t2_2) && (updateframesi > 0))
            {
                func_002EC248(arg0, arg1);
                func_002E5138(arg0, 1);
                func_002E5138(temp_s4, 1);
                if (((UnkObj2F1F28_temp_s5 *)temp_s5)->mField44 == 9)
                {
                    func_002E5138(temp_s5, 1);
                }
            }
        }
    }
    return;
}

typedef struct UnkObj2F23F0_sub2 {
    u8 pad00[0x40];
    s32 mField40;
} UnkObj2F23F0_sub2;

typedef struct UnkObj2F23F0_sub1 {
    s32 mField00;
    UnkObj2F23F0_sub2 *mField04;
} UnkObj2F23F0_sub1;

typedef struct UnkObj2F23F0 {
    u8 pad00[0x210];
    s32 mField210;
    u8 pad214[0xB4];
    UnkObj2F23F0_sub1 *mField2C8;
    u8 pad2CC[0x284];
    f32 mField550;
} UnkObj2F23F0;

s32 func_002F23F0(UnkObj2F23F0 *arg0)
{
    u8 *sub = (u8 *)arg0 + 0x1E0;
    s32 res = 0;
    if ((*(s32 *)(sub + 0x30) == 0x11) && ((*(UnkObj2F23F0_sub1 **)(sub + 0xE8))->mField04->mField40 & 2))
    {
        res = 1;
        if (!(arg0->mField550 >= 0.0f))
        {
            res = 0;
        }
    }
    return res;
}
