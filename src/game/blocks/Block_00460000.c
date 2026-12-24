#include "common/types.h"
#include "game/player.h"
#include "game/view.h"

// Functions of 0x00460000..0x00463FFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

s32 func_00461280()
{
    return 0;
}

void func_00462108()
{
}

/* Synthesized from m2c (0x00462870) */
typedef struct UnkObj462870
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
} UnkObj462870;

void func_00462870(UnkObj462870 *arg0, s32 arg1, s32 arg2)
{
    arg0->mField00 = (f32) arg1;
    arg0->mField04 = (f32) arg2;
}

/* Synthesized from m2c (0x004628A8) */
typedef struct UnkObj4628A8
{
    char pad00[0x8];
    s32 mField08; /* 0x08 */
} UnkObj4628A8;

void func_004628A8(UnkObj4628A8 *arg0, s32 arg1, s32 arg2)
{
    arg0->mField08 = 0;
    if (arg1 != 0)
    {
        arg0->mField08 = 1;
    }
    if (arg2 != 0)
    {
        arg0->mField08 = (s32) (arg0->mField08 | 2);
    }
}

s32 func_00461790(s32);
s32 func_00461950(s32);
s32 func_00461A88(s32);

/* Synthesized from m2c (0x004617E8) */
typedef struct UnkObj4617E8
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj4617E8;

s32 func_004617E8(UnkObj4617E8 *arg0)
{
    return func_00461790(arg0->mField04);
}

/* Synthesized from m2c (0x00461BC0) */
typedef struct UnkObj461BC0
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj461BC0;

s32 func_00461BC0(UnkObj461BC0 *arg0)
{
    return func_00461950(arg0->mField04);
}

/* Synthesized from m2c (0x00461BE8) */
typedef struct UnkObj461BE8
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj461BE8;

s32 func_00461BE8(UnkObj461BE8 *arg0)
{
    return func_00461A88(arg0->mField04);
}

s32 netGetNumLocalPlayers();
s32 func_00460D88(s32 arg0)
{
    s32 var_v0;

    var_v0 = 1;
    if (arg0 != 0)
    {
        var_v0 = 0;
        if (arg0 == 1)
        {
            var_v0 = netGetNumLocalPlayers() == 4;
        }
    }
    return var_v0;
}

/* Synthesized from m2c (0x00461388) */
s32 func_00461388(void)
{
    return 0;
}

f32 func_00460DD0();
f32 func_00460E78(s32);

/* Synthesized from m2c (0x004610A8) */
f32 func_004610A8(s32 arg0)
{
    f32 temp_f20;

    temp_f20 = func_00460DD0();
    return (temp_f20 - func_00460E78(arg0)) * 0.25f;
}

extern char data_00628290;
s32 func_00279C78(s32, f32);

/* Synthesized from m2c (0x004627D8) */
typedef struct UnkObj4627D8_elem
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj4627D8_elem;

void func_004627D8(s32 arg0, s32 *arg1, s32 *arg2, f32 fparg0)
{
    *arg2 = (u32) (fparg0 * 127.0f) & 0xFF;
    *arg1 = func_00279C78(((UnkObj4627D8_elem *)(u8 *)(((arg0 * 0x14) + &data_00628290)))->mField04, fparg0);
}

extern char data_0082E9D0;

/* Synthesized from m2c (0x00461108) */
s32 func_00461108(s32 arg0)
{
    return *(s32 *)((arg0 * 4) + (u8 *)&data_0082E9D0);
}

void func_0010A328(f32, f32, f32);
void func_0010A958(f32);
f32 func_00462C70(s32, f32, f32, f32);

/* Synthesized from m2c (0x00463060) */

void func_00463060(s32 arg0, s32 arg1, f32 fparg0)
{
    f32 temp_f0;
    f32 temp_f20;
    f32 var_f1;

    temp_f20 = (f32) currentwindow->width * 0.7f;
    temp_f0 = func_00462C70(0, 0.0f, 0.0f, fparg0);
    var_f1 = temp_f0;
    if (temp_f20 < temp_f0)
    {
        func_0010A958(temp_f20 / temp_f0);
        var_f1 = temp_f20;
    }
    func_00462C70(1, (f32) currentwindow->left + (((f32) currentwindow->width - var_f1) * 0.5f), (f32) arg1, fparg0);
    func_0010A328(1.0f, 1.0f, 1.0f);
    return;
}

extern f32 data_00645110;
void func_00150908(void *);

/* Synthesized from m2c (0x00460F20) */
typedef struct UnkObj460F20
{
    char pad00[0x40];
    s32 mField40; /* 0x40 */
    char pad44[0x1C];
    f32 mField60; /* 0x60 */
    f32 mField64; /* 0x64 */
} UnkObj460F20;
typedef struct UnkObj460F20_elem
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj460F20_elem;

void func_00460F20(UnkObj460F20 *arg0)
{
    f32 temp_f20;
    f32 var_f21;

    if (!(arg0->mField40 & 0x40000000))
    {
        var_f21 = func_00460DD0(currentplayer->localnum) * data_00645110;
    }
    else
    {
        var_f21 = 0.0f;
    }
    temp_f20 = (1e+02f - (func_00460E78(((UnkObj460F20_elem *)(u8 *)(currentplayer))->mField04) * data_00645110)) - var_f21;
    func_00150908(arg0);
    arg0->mField60 = (f32) (var_f21 + ((temp_f20 - arg0->mField64) * 0.5f));
}

extern s32 data_006B6BB4;
extern s32 data_00643670;
extern s32 data_006B6BB8;
void func_00158D08(s32, s32, s32);

/* Synthesized from m2c (0x00461F68) */
void func_00461F68(s32 arg0)
{
    if (!(((s32) data_006B6BB8 >> data_00643670) & 1) && !(((s32) data_006B6BB4 >> data_00643670) & 1) && (func_00461BC0(arg0) != 0))
    {
        func_00158D08(*(s32 *)((4 * data_00643670) + &data_0082E9D0), func_00461BC0(arg0), -1);
    }
    return;
}

/* Synthesized from m2c (0x00462010) */
void func_00462010(s32 arg0)
{
    if (!(((s32) data_006B6BB8 >> data_00643670) & 1) && !(((s32) data_006B6BB4 >> data_00643670) & 1) && (func_00461BE8(arg0) != 0))
    {
        func_00158D08(*(s32 *)((data_00643670 * 4) + &data_0082E9D0), func_00461BE8(arg0), -1);
    }
    return;
}

s32 func_00158A30();

/* Synthesized from m2c (0x00461810) */
s32 func_00461810(void)
{
    s32 temp_v0;
    s32 var_t3;

    temp_v0 = func_00158A30();
    var_t3 = 0;
    if (temp_v0 != 0)
    {
        var_t3 = ~func_004617E8((void *)temp_v0) != 0;
    }
    return var_t3;
}

void func_00157FB0(void *);

/* Synthesized from m2c (0x00461000) */
typedef struct UnkObj461000
{
    char pad00[0x38];
    s32 mField38; /* 0x38 */
    char pad3C[0x20];
    f32 mField5C; /* 0x5C */
} UnkObj461000;

void func_00461000(UnkObj461000 *arg0)
{
    s32 temp_t2;

    func_00460F20(arg0);
    func_00157FB0(arg0);
    if (netGetNumLocalPlayers() == 3)
    {
        if (arg0->mField38 == 2)
        {
            arg0->mField5C = (f32) (arg0->mField5C - 1.0f);
        }
    }
    else
    {
        if (netGetNumLocalPlayers() == 4)
        {
            temp_t2 = arg0->mField38;
            switch (temp_t2)
            {
            case 1:
            case 3:
                arg0->mField5C = (f32) (arg0->mField5C - 1.0f);
                break;
            }
        }
    }
    return;
}

extern s32 * data_0082D8A8;
s32 func_0013BBB8();
s32 func_004F5550();
s32 func_004F6AA0(s32);

/* Synthesized from m2c (0x00461430) */
typedef struct UnkObj461430_elem
{
    char pad00[0xC];
    s32 mField0C; /* 0x0C */
} UnkObj461430_elem;

s32 func_00461430(void)
{
    if ((*(&data_0082D8A8)[data_00643670] & 4) && func_0013BBB8() != 0)
    {
        if (netGetNumLocalPlayers() == 1 && (func_004F5550() == 0 || ((((UnkObj461430_elem *)(u8 *)((func_004F6AA0(0) * 0x1430) + (s32)players))->mField0C & 0x40000) != 0 || (*(s32 *)data_0082D8A8 & 4) == 0)))
            return 1;
    }
    return 0;
}

extern s32 data_00628E50;
s32 func_001C7C18();

/* Synthesized from m2c (0x00460C98) */
typedef struct UnkObj460C98_elem
{
    char pad00[0x4D];
    u8 mField4D; /* 0x4D */
    char pad4E[0x2];
    s32 mField50; /* 0x50 */
} UnkObj460C98_elem;

s32 func_00460C98(void)
{
    if (((UnkObj460C98_elem *)(u8 *)(&data_00628E50))->mField4D == 0xA && lvnumplayers >= 2 && (func_001C7C18() != 0 || (((UnkObj460C98_elem *)(u8 *)(&data_00628E50))->mField50 & 0x200)))
        return 1;
    return 0;
}

/* Synthesized from m2c (0x00461508) */
typedef struct UnkObj461508_elem
{
    char pad00[0xC];
    s32 mField0C; /* 0x0C */
} UnkObj461508_elem;

s32 func_00461508(void)
{
    if ((*(&data_0082D8A8)[data_00643670] & 4) && func_0013BBB8() != 0)
    {
        if (netGetNumLocalPlayers() >= 2 && (func_004F5550() == 0 || (((UnkObj461508_elem *)(u8 *)((func_004F6AA0(0) * 0x1430) + (s32)players))->mField0C & 0x40000) != 0 || (*(s32 *)data_0082D8A8 & 4) == 0))
            return 1;
    }
    return 0;
}

/* Synthesized from m2c (0x004615E0) */
typedef struct UnkObj4615E0_elem
{
    char pad00[0xC];
    s32 mField0C; /* 0x0C */
} UnkObj4615E0_elem;

s32 func_004615E0(void)
{
    if ((*(&data_0082D8A8)[data_00643670] & 4) && func_0013BBB8() != 0)
    {
        if ((func_004F5550() == 0 || (((UnkObj4615E0_elem *)(u8 *)((func_004F6AA0(0) * 0x1430) + (s32)players))->mField0C & 0x40000) != 0 || (*(s32 *)data_0082D8A8 & 4) == 0))
            return 1;
    }
    return 0;
}

extern char data_006B6580;

/* Synthesized from m2c (0x00461860) */
typedef struct UnkObj461860_e
{
    s32 mField00[2];
    s32 (*mField08)();
} UnkObj461860_e;

s32 func_00461860(void)
{
    s32 i;
    for (i = 0; i < 12; i++)
    {
        if (((UnkObj461860_e *)&data_006B6580)[i].mField08 != 0 && ((UnkObj461860_e *)&data_006B6580)[i].mField08() != 0)
            return i;
    }
    return 0;
}

/* Synthesized from m2c (0x004618D8) */
typedef struct UnkObj4618D8_e
{
    s32 mField00[2];
    s32 (*mField08)();
} UnkObj4618D8_e;

s32 func_004618D8(void)
{
    s32 i;
    for (i = 11; i >= 0; i--)
    {
        if (((UnkObj4618D8_e *)&data_006B6580)[i].mField08 != 0 && ((UnkObj4618D8_e *)&data_006B6580)[i].mField08() != 0)
            return i;
    }
    return 11;
}
