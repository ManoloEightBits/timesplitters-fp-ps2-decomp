#include "common/types.h"

// Functions of 0x005AEAE8..0x005AFFFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

s32 func_00598768(s32, void *, s32); // 0x00598768

s32 func_005AF0F8(s32, s32);        // 0x005AF0F8

void func_005FAFB0(s32, s32);        // 0x005FAFB0

extern s32 data_00774978;

void func_005AEF30(s32 arg0, s32 arg1)
{
    func_005FAFB0(arg1, 0xC0000000);
}

s32 func_005AF0B8(s32 arg0, s32 arg1)
{
    return func_005AF0F8(arg0, func_00598768(arg1, &data_00774978, 0));
}

extern s32 data_007749E0;

void func_0059A798(s32, void *, s32);

typedef struct UnkObj5AF090
{
    char pad00[0x10];
    s32 mField10; /* 0x10 */
} UnkObj5AF090;

void func_005AF090(UnkObj5AF090 *arg0, s32 arg1)
{
    func_0059A798(arg1, &data_007749E0, arg0->mField10);
}

s8 *func_005D9EE4(s32, s8);

/* Synthesized from m2c (0x005AF5F0) */
s32 func_005AF5F0(s8 arg0, s32 *arg1)
{
    s32 temp_s1;
    s8 *temp_v0;

    temp_s1 = *arg1;
    temp_v0 = func_005D9EE4(temp_s1, arg0);
    if (temp_v0 == NULL)
    {
        *arg1 = 0;
    }
    else
    {
        *temp_v0 = 0;
        *arg1 = temp_v0 + 1;
    }
    return temp_s1;
}

typedef struct UnkObj5AEE30
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
    s32 mField08; /* 0x08 */
    s32 mField0C; /* 0x0C */
    s32 mField10; /* 0x10 */
    s32 mField14; /* 0x14 */
    char pad18[0x40];
    s32 mField58; /* 0x58 */
    char pad5C[0x4];
    s64 mField60; /* 0x60 */
    char pad68[0x8];
    s32 mField70; /* 0x70 */
    char pad74[0x100];
    s8 mField174; /* 0x174 */
    char pad175[0x3];
    s32 mField178; /* 0x178 */
    s32 mField17C; /* 0x17C */
    s8 mField180; /* 0x180 */
} UnkObj5AEE30;

void func_005AEE30(UnkObj5AEE30 *arg0)
{
    s32 *var_t3;
    s32 var_t2;

    arg0->mField08 = 0;
    var_t2 = 0xF;
    arg0->mField04 = 0;
    var_t3 = ((u8 *)arg0) + 0x18;
    arg0->mField0C = 0;
    arg0->mField10 = 0;
    arg0->mField14 = 0;
    arg0->mField58 = 0;
    arg0->mField60 = 0;
    arg0->mField70 = 0;
    arg0->mField174 = 0;
    arg0->mField178 = 0;
    arg0->mField17C = 0;
    do
    {
        *var_t3 = 0;
        var_t2 -= 1;
        var_t3 = (s32 *)((u8 *)var_t3 + 4);
    } while (var_t2 >= 0);
    arg0->mField180 = 0;
}

void func_005AB130(s32, s32, s32, s32);
s32 func_005B13C0(s32, s32);

/* Synthesized from m2c (0x005AFE98) */
typedef struct UnkObj5AFE98
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
    char pad08[0x50];
    s32 mField58; /* 0x58 */
} UnkObj5AFE98;

void func_005AFE98(UnkObj5AFE98 *arg0, s32 arg1, s32 arg2)
{
    func_005AB130(arg0->mField04, 0x504C5654, arg1, (func_005B13C0(arg0->mField58, arg2) != 0) ? 0 : 0x6E74666E);
}

void func_005DA918(s32, s32, s32);

/* Synthesized from m2c (0x005AEF10) */
void func_005AEF10(s32 arg0, s32 arg1)
{
    func_005DA918(arg0 + 0x180, arg1, 0x20);
}

extern s32 data_0070B758;
void func_0058FA28(s32 **);
void func_00598690(s32 **, void *, s32);
void func_005AEFE0(s32 arg0, s32 arg1, s32 arg2);
void func_005B1588(s32, s32 **);

/* Synthesized from m2c (0x005AF948) */
typedef struct UnkObj5AF948_sp0
{
    s32 mField00; /* 0x00 */
    char pad04[0x3C];
} UnkObj5AF948_sp0;
typedef struct UnkObj5AF948_sp40
{
    s32 *mField00; /* 0x00 */
    char pad04[0x3C];
} UnkObj5AF948_sp40;

void func_005AF948(s32 arg0, s32 arg1)
{
    UnkObj5AF948_sp0 sp0;
    UnkObj5AF948_sp40 sp40;
    s32 temp_s2;

    func_00598690(&sp40, &sp0, 0x40);
    temp_s2 = func_005AF0B8(arg0, arg1);
    func_005AEFE0(arg0, &sp40, arg1);
    func_005B1588(temp_s2, &sp40);
    func_005AF090(arg0, &sp40);
    sp40.mField00 = &data_0070B758;
    func_0058FA28(&sp40);
    return;
}

extern s32 data_0070C838;
void **func_005FEE70(s32);
s32 func_005FF100(s32);
s32 func_005B15E0();

/* Synthesized from m2c (0x005AEAE8) */
typedef struct UnkObj5AEAE8
{
    void *mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
    s32 mField08; /* 0x08 */
    s32 mField0C; /* 0x0C */
    void *mField10; /* 0x10 */
} UnkObj5AEAE8;

void func_005AEAE8(UnkObj5AEAE8 *arg0, s32 arg1, s32 arg2)
{
    void **temp_v0;

    arg0->mField00 = &data_0070C838;
    func_005AEE30(arg0);
    arg0->mField04 = arg1;
    arg0->mField08 = arg2;
    arg0->mField0C = func_005B15E0();
    temp_v0 = func_005FEE70(func_005FF100(arg2));
    arg0->mField10 = temp_v0;
    (*(void (**)(void **, void *))((u8 *)(*temp_v0) + 8))(temp_v0, arg0);
    return;
}

/* Synthesized from m2c (0x005AEB68) */
typedef struct UnkObj5AEB68
{
    void *mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
    s32 mField08; /* 0x08 */
    s32 mField0C; /* 0x0C */
    void *mField10; /* 0x10 */
} UnkObj5AEB68;

void func_005AEB68(UnkObj5AEB68 *arg0, s32 arg1, s32 arg2)
{
    void **temp_v0;

    arg0->mField00 = &data_0070C838;
    func_005AEE30(arg0);
    arg0->mField04 = arg1;
    arg0->mField08 = arg2;
    arg0->mField0C = func_005B15E0();
    temp_v0 = func_005FEE70(func_005FF100(arg2));
    arg0->mField10 = temp_v0;
    (*(void (**)(void **, void *))((u8 *)(*temp_v0) + 8))(temp_v0, arg0);
    return;
}

void func_0060CB90(s32);
void func_0060C648(s32);
void func_00592EC0(s32, s32);
void func_005B1648(s32);

/* Synthesized from m2c (0x005AEBE8) */
typedef struct UnkObj5AEBE8
{
    void *mField00; /* 0x00 */
    char pad04[0x8];
    s32 mField0C; /* 0x0C */
    void *mField10; /* 0x10 */
    char pad14[0x44];
    s32 mField58; /* 0x58 */
} UnkObj5AEBE8;

void func_005AEBE8(UnkObj5AEBE8 *arg0)
{
    s32 *var_s1;
    s32 temp_s0;
    s32 temp_s0_2;
    s32 var_s2;
    void **temp_a0;

    var_s1 = ((u8 *)arg0) + 0x18;
    var_s2 = 0xF;
    arg0->mField00 = &data_0070C838;
    do
    {
        temp_s0 = *var_s1;
        var_s1 += 1;
        if (temp_s0 != 0)
        {
            func_0060C648(temp_s0);
            func_00592EC0(temp_s0, 0x28);
        }
        var_s2 -= 1;
    } while (var_s2 >= 0);
    temp_s0_2 = arg0->mField58;
    if (temp_s0_2 != 0)
    {
        func_0060CB90(temp_s0_2);
        func_00592EC0(temp_s0_2, 0xB4);
    }
    temp_a0 = arg0->mField10;
    (*(void (**)(void **, s32))((u8 *)(*temp_a0) + 8))(temp_a0, 0);
    func_005B1648(arg0->mField0C);
    func_005AEE30(arg0);
    return;
}

/* Synthesized from m2c (0x005AECA8) */
typedef struct UnkObj5AECA8
{
    void *mField00; /* 0x00 */
    char pad04[0x8];
    s32 mField0C; /* 0x0C */
    void *mField10; /* 0x10 */
    char pad14[0x44];
    s32 mField58; /* 0x58 */
} UnkObj5AECA8;

void func_005AECA8(UnkObj5AECA8 *arg0)
{
    s32 *var_s1;
    s32 temp_s0;
    s32 temp_s0_2;
    s32 var_s2;
    void **temp_a0;

    var_s1 = ((u8 *)arg0) + 0x18;
    var_s2 = 0xF;
    arg0->mField00 = &data_0070C838;
    do
    {
        temp_s0 = *var_s1;
        var_s1 += 1;
        if (temp_s0 != 0)
        {
            func_0060C648(temp_s0);
            func_00592EC0(temp_s0, 0x28);
        }
        var_s2 -= 1;
    } while (var_s2 >= 0);
    temp_s0_2 = arg0->mField58;
    if (temp_s0_2 != 0)
    {
        func_0060CB90(temp_s0_2);
        func_00592EC0(temp_s0_2, 0xB4);
    }
    temp_a0 = arg0->mField10;
    (*(void (**)(void **, s32))((u8 *)(*temp_a0) + 8))(temp_a0, 0);
    func_005B1648(arg0->mField0C);
    func_005AEE30(arg0);
    return;
}

/* Synthesized from m2c (0x005AEE88) */
typedef struct UnkObj5AEE88
{
    char pad00[0x58];
    s32 mField58; /* 0x58 */
} UnkObj5AEE88;
typedef struct UnkObj5AEE88_var_s1
{
    char pad00[0x8];
    s32 mField08; /* 0x08 */
} UnkObj5AEE88_var_s1;

void func_005AEE88(UnkObj5AEE88 *arg0)
{
    s32 temp_s0;
    s32 var_s2;
    void *var_s1;

    var_s1 = ((u8 *)arg0) + 0x10;
    var_s2 = 0;
    do
    {
        temp_s0 = ((UnkObj5AEE88_var_s1 *)var_s1)->mField08;
        if ((temp_s0 != 0) && ((var_s2 != 0) || (arg0->mField58 == 0)))
        {
            func_0060C648(temp_s0);
            func_00592EC0(temp_s0, 0x28);
            ((UnkObj5AEE88_var_s1 *)var_s1)->mField08 = 0;
        }
        var_s2 += 1;
        var_s1 += 4;
    } while (var_s2 < 0x10);
    return;
}

extern s32 data_007749D8;
void func_005FB020(s32, s32);
s32 func_005FB040(s32);
void func_005FAFA0(s32, s32);
s32 func_005FAFA8(s32);
void func_00598720(s32, void *, s32);

/* Synthesized from m2c (0x005AEF50) */
void func_005AEF50(s32 arg0, s32 arg1, s32 arg2)
{
    s32 temp_v0;

    func_005FAFA0(arg1, func_005FAFA8(arg2));
    temp_v0 = func_00598768(arg2, &data_007749D8, -1);
    if (temp_v0 != -1)
    {
        func_00598720(arg1, &data_007749D8, temp_v0);
    }
    func_005FB020(arg1, func_005FB040(arg2));
}

s32 func_00597090(s32);

/* Synthesized from m2c (0x005AF070) */
typedef struct UnkObj5AF070
{
    char pad00[0x8];
    s32 mField08; /* 0x08 */
} UnkObj5AF070;

s32 func_005AF070(UnkObj5AF070 *arg0)
{
    return func_00597090(func_005FF100(arg0->mField08));
}

s32 func_005FAFD0(s32);
s32 func_005FAFC0(s32);

/* Synthesized from m2c (0x005AEFE0) */
void func_005AEFE0(s32 arg0, s32 arg1, s32 arg2)
{
    s32 temp_s1;
    s32 temp_s2;

    func_005FAFA0(arg1, func_005FAFA8(arg2));
    func_005AEF30(arg0, arg1);
    temp_s2 = func_005FAFC0(arg1);
    temp_s1 = func_005FAFC0(arg2);
    func_005DA918(temp_s2, temp_s1, func_005FAFD0(arg1));
}

extern s32 data_0070C838;

typedef struct UnkObj5AED68
{
    s32 *vtable;
    char pad04[0x8];
    s32 mField0C;
    void ***mField10;
    s32 mField14;
    s32 mLanGames[16]; // name: assertion "!mLanGames[0]"
    s32 mField58;
    char pad5C[0x11C];
    s32 mField178;
    char pad17C[0x24];
} UnkObj5AED68;

/* Deleting destructor: frees the sixteen games found and the hosted one. */
void func_005AED68(UnkObj5AED68 *arg0)
{
    s32 i;
    s32 game;

    arg0->vtable = &data_0070C838;
    for (i = 0; i < 16; i++)
    {
        game = arg0->mLanGames[i];
        if (game != 0)
        {
            func_0060C648(game);
            func_00592EC0(game, 0x28);
        }
    }
    game = arg0->mField58;
    if (game != 0)
    {
        func_0060CB90(game);
        func_00592EC0(game, 0xB4);
    }
    ((void (*)(void ***, s32)) (*arg0->mField10)[2])(arg0->mField10, 0);
    func_005B1648(arg0->mField0C);
    func_005AEE30((UnkObj5AEE30 *) arg0);
    func_00592EC0((s32) arg0, sizeof(UnkObj5AED68));
}

void ***func_00592198(void);
s32 func_00592E40(s32);
void func_0060C5A8(s32, s32);
void func_0060C950(s32, s32);
void func_0060CC80(s32, const char *);
void func_0060CCB0(s32, const char *);
s32 func_005DA340(const char *);
s32 func_005D9A18(char *, const char *, ...);
void func_005B1970(s32, s32, const char *, char *);

/* Creates the LAN game and the hosted game, and announces the latter. */
void func_005AF268(UnkObj5AED68 *arg0, s32 arg1, const char *arg2, s32 arg3, s32 arg4, const char *arg5)
{
    char text[0x100];
    s32 game;
    void ***log;

    if (arg0->mLanGames[0] != 0)
    {
        log = func_00592198();
        ((s32 (*)(void ***, const char *, const char *, s32)) (*log)[3])(log, "!mLanGames[0]",
            "/home/dev/ssinha/jabba/fesl/source/gamebrowser/lantheateremulator.cpp", 0x1D1);
    }
    game = func_00592E40(0x28);
    func_0060C5A8(game, ++arg0->mField14);
    arg0->mLanGames[0] = game;
    game = func_00592E40(0xB4);
    func_0060C950(game, arg4);
    arg0->mField58 = game;
    func_0060CC80(game, arg2);
    if (arg5 != 0 && func_005DA340(arg5) != 0)
    {
        func_0060CCB0(arg0->mField58, arg5);
    }
    func_005D9A18(text, "%d", arg3);
    func_005B1970(arg0->mField0C, func_005AF070((UnkObj5AF070 *) arg0), arg2, text);
    arg0->mField178 = arg1;
}

s32 func_0060C6B0(s32);

/* Synthesized from m2c (0x005AFAD0) */
typedef struct UnkObj5AFAD0
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj5AFAD0;

void func_005AFAD0(UnkObj5AFAD0 *arg0, s32 arg1)
{
    s32 temp_v0;

    temp_v0 = func_005AF0B8(arg0, arg1);
    if (temp_v0 == 0)
    {
        func_005AB130(arg0->mField04, 0x45434E4C, func_00598768(arg1, &data_007749D8, 0), 0x6E67616D);
    }
    func_005AEF30(arg0, arg1);
    func_005FB020(arg1, func_0060C6B0(temp_v0));
    func_005AF090(arg0, arg1);
}
