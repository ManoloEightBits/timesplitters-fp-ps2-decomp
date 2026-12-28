#include "common/types.h"

// Functions of 0x005B0000..0x005B3FFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

void func_005B0DE8()
{
}

void func_005B0DF0()
{
}

void func_005B0DF8()
{
}

void func_005B1480();
s32 func_005AF0B8();

/* Synthesized from m2c (0x005B0BF8) */
void func_005B0BF8(s32 arg0, s32 arg1)
{
    s32 temp_v0;

    temp_v0 = func_005AF0B8();
    if (temp_v0 != 0)
    {
        func_005B1480(temp_v0, arg1);
    }
}

extern s32 data_00774960;
extern s32 data_00774988;
extern s32 data_00774A70;
extern s32 data_00774978;
void **func_005FF0F8(s32);
s32 func_005FF0C8(s32);
s32 func_0060A338(s32);
s32 func_00609F78(s32, s32);
void func_00598720(s32, void *, s32);
void func_005988A0(s32, void *, s32);
void func_005D9A18(void *, const char *, ...);
s32 func_005FEB08(s32);

/* Synthesized from m2c (0x005B05C0) */
typedef struct UnkObj5B05C0
{
    char pad00[0x8];
    s32 mField08; /* 0x08 */
} UnkObj5B05C0;
typedef struct UnkObj5B05C0_sp0
{
    s32 mField00; /* 0x00 */
    char pad04[0x3C];
} UnkObj5B05C0_sp0;

void func_005B05C0(UnkObj5B05C0 *arg0, s32 arg1, s32 arg2)
{
    UnkObj5B05C0_sp0 sp0;
    s32 temp_v0;
    s32 temp_v0_2;
    s32 temp_v0_3;
    s32 temp_v0_4;
    s32 var_s3;
    void **temp_s2;

    var_s3 = 0;
    temp_s2 = func_005FF0F8(arg0->mField08);
    func_00598720(arg1, &data_00774960, -2);
    func_00598720(arg1, &data_00774978, arg2);
    temp_v0 = func_005FF0C8(arg0->mField08);
    temp_v0_2 = func_0060A338(temp_v0);
    if (temp_v0_2 > 0)
    {
        do
        {
            temp_v0_3 = func_00609F78(temp_v0, var_s3);
            var_s3 += 1;
            temp_v0_4 = func_005FEB08(temp_v0_3);
            func_005D9A18(&sp0, &data_00774A70, temp_v0_4);
            func_005988A0(arg1, &sp0, (*(s32 (**)(void **, s32))((u8 *)(*temp_s2) + 8))(temp_s2, temp_v0_4));
        } while (var_s3 < temp_v0_2);
    }
    func_005988A0(arg1, &data_00774988, (*(s32 (**)(void **))((u8 *)(*temp_s2) + 0x20))(temp_s2));
    return;
}

s32 func_0060C750(s32);
s32 func_005FAE28(s32);
s32 func_005FAE38(s32);

/* Synthesized from m2c (0x005B12F0) */
typedef struct UnkObj5B12F0
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
    s32 mField08; /* 0x08 */
} UnkObj5B12F0;

s32 func_005B12F0(UnkObj5B12F0 *arg0, s32 arg1)
{
    s32 temp_s0;
    s32 temp_s0_2;
    s32 temp_s2;
    s32 temp_v0;
    s32 var_a0;
    s32 var_s3;

    var_s3 = 0;
    if (arg0->mField04 > 0)
    {
        while (1)
        {
            temp_s2 = *(s32 *)((var_s3 * 4) + arg0->mField08);
            if (temp_s2 != 0)
            {
                temp_v0 = func_0060C750(temp_s2);
                temp_s0 = func_005FAE28(temp_v0);
                if ((temp_s0 != func_005FAE28(arg1)) || (temp_s0_2 = func_005FAE38(temp_v0), var_a0 = temp_s2, (temp_s0_2 != func_005FAE38(arg1))))
                {
                    goto block_5;
                }
                break;
            }
block_5:
            var_s3 += 1;
            if (var_s3 >= arg0->mField04)
            {
                goto block_6;
            }
        }
    }
    else
    {
block_6:
        return 0;
    }
    return var_a0;
}

extern s32 data_0070B758;
s32 func_0060C778(s32 **);
void func_0058FA28(s32 **);
void func_00592EC0(s32 **, s32);

/* Synthesized from m2c (0x005B13C0) */
typedef struct UnkObj5B13C0
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
    s32 mField08; /* 0x08 */
} UnkObj5B13C0;

s32 func_005B13C0(UnkObj5B13C0 *arg0, s32 arg1)
{
    s32 **temp_s0;
    s32 temp_s3;
    s32 var_s1;
    s32 var_v0;

    var_s1 = 0;
    if (arg0->mField04 > 0)
    {
        while (1)
        {
            temp_s3 = var_s1 * 4;
            var_s1 += 1;
            temp_s0 = *(s32 *)(temp_s3 + arg0->mField08);
            if (temp_s0 != ((void *)0))
            {
                if (func_0060C778(temp_s0) != arg1)
                {
                    goto block_7;
                }
                *temp_s0 = &data_0070B758;
                func_0058FA28(temp_s0);
                func_00592EC0(temp_s0, 0x3C);
                var_v0 = 1;
                *(s32 *)(temp_s3 + arg0->mField08) = 0;
                break;
            }
block_7:
            if (var_s1 >= arg0->mField04)
            {
                goto block_8;
            }
        }
    }
    else
    {
block_8:
        var_v0 = 0;
    }
    return var_v0;
}

extern s32 data_00774970;
s32 func_005FE7C0(s32 *);
s32 func_005FF0D8(s32);

typedef struct UnkObj5B06F8
{
    char pad00[0x8];
    s32 mField08;
} UnkObj5B06F8;

/* Writes the attributes of a player into a message. */
void func_005B06F8(UnkObj5B06F8 *arg0, s32 arg1, s32 arg2, void ***arg3)
{
    char text[0x40];
    s32 player;
    s32 names;
    s32 count;
    s32 i;
    s32 name;

    player = ((s32 (*)(void ***)) (*arg3)[3])(arg3);
    func_00598720(arg1, "LID", -2);
    func_00598720(arg1, "GID", arg2);
    func_00598720(arg1, "PID", func_005FE7C0(&player));
    func_005988A0(arg1, "NAME", ((s32 (*)(void ***)) (*arg3)[2])(arg3));
    func_00598720(arg1, "UID", 0);
    names = func_005FF0D8(arg0->mField08);
    count = func_0060A338(names);
    for (i = 0; i < count; i++)
    {
        name = func_005FEB08(func_00609F78(names, i));
        func_005D9A18(text, "P-%.60s", name);
        func_005988A0(arg1, text, ((s32 (*)(void ***, s32)) (*arg3)[6])(arg3, name));
    }
}

void ***func_0058FD98(void);
void ***func_00592198(void);
void ***func_005982E8(void);
s32 func_005FAFD0(s32);
s32 func_005FAFC0(s32);
s32 func_005DA1B8(s32, s32);

typedef struct UnkObj5B1480
{
    char pad00[0x14];
    s32 mGdatBuffer; // name: assertion "mGdatBuffer"
    s32 mField18;
    s32 pad1C;
    s64 mField20;
} UnkObj5B1480;

/* Keeps a copy of a transaction's buffer, with the time it was taken. */
void func_005B1480(UnkObj5B1480 *arg0, s32 arg1)
{
    void ***object;

    if (arg0->mGdatBuffer != 0)
    {
        object = func_0058FD98();
        ((void (*)(void ***, s32, s32)) (*object)[3])(object, arg0->mGdatBuffer, 0);
    }
    arg0->mField18 = func_005FAFD0(arg1);
    object = func_0058FD98();
    arg0->mGdatBuffer = ((s32 (*)(void ***, s32, s32)) (*object)[2])(object, arg0->mField18, 0);
    if (arg0->mGdatBuffer == 0)
    {
        object = func_00592198();
        ((s32 (*)(void ***, const char *, const char *, s32)) (*object)[3])(object, "mGdatBuffer",
            "/home/dev/ssinha/jabba/fesl/source/gamebrowser/lantheateremulator.cpp", 0x562);
    }
    func_005DA1B8(arg0->mGdatBuffer, func_005FAFC0(arg1));
    object = func_005982E8();
    arg0->mField20 = ((s64 (*)(void ***)) (*object)[3])(object);
}

extern s32 data_007749A8;
void func_0058FB28(s32, void *, s32);
void func_005FB020(s32, s32);

/* Synthesized from m2c (0x005B1588) */
typedef struct UnkObj5B1588_sp0
{
    s32 mField00; /* 0x00 */
    char pad04[0x1C];
} UnkObj5B1588_sp0;

void func_005B1588(s32 arg0, s32 arg1)
{
    UnkObj5B1588_sp0 sp0;

    func_0058FB28(arg0, &sp0, 0x20);
    func_005FB020(arg1, arg0);
    func_005988A0(arg1, &data_007749A8, &sp0);
    return;
}
