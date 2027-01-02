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

s32 func_00461790(s32 arg0);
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
s32 netIsNetGame();
s32 netGetGPlayerFromLPlayer(s32);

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
        if (netGetNumLocalPlayers() == 1 && (netIsNetGame() == 0 || ((((UnkObj461430_elem *)(u8 *)((netGetGPlayerFromLPlayer(0) * 0x1430) + (s32)players))->mField0C & 0x40000) != 0 || (*(s32 *)data_0082D8A8 & 4) == 0)))
            return 1;
    }
    return 0;
}

extern s32 lvinfo;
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
    if (((UnkObj460C98_elem *)(u8 *)(&lvinfo))->mField4D == 0xA && lvnumplayers >= 2 && (func_001C7C18() != 0 || (((UnkObj460C98_elem *)(u8 *)(&lvinfo))->mField50 & 0x200)))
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
        if (netGetNumLocalPlayers() >= 2 && (netIsNetGame() == 0 || (((UnkObj461508_elem *)(u8 *)((netGetGPlayerFromLPlayer(0) * 0x1430) + (s32)players))->mField0C & 0x40000) != 0 || (*(s32 *)data_0082D8A8 & 4) == 0))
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
        if ((netIsNetGame() == 0 || (((UnkObj4615E0_elem *)(u8 *)((netGetGPlayerFromLPlayer(0) * 0x1430) + (s32)players))->mField0C & 0x40000) != 0 || (*(s32 *)data_0082D8A8 & 4) == 0))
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

extern f32 data_00653040;
extern f32 data_00653044;
extern s32 data_006B6610;
extern s32 data_006B6620;
extern s32 data_006B6630;
extern f32 data_006B663C;
s32 func_00100A00();
s32 func_00100A28();
s32 memdbAlloc(s32);
void matrixLookAt(s32, void *, void *, void *);
void matrixPerspective(s32, f32, f32, f32, f32);

/* Synthesized from m2c (0x00461C10) */
typedef struct UnkObj461C10_temp_s1
{
    char pad00[0x10];
    s32 mField10; /* 0x10 */
    s32 mField14; /* 0x14 */
} UnkObj461C10_temp_s1;

void func_00461C10(void)
{
    UnkObj461C10_temp_s1 *item = ((void **)&data_0082D8A8)[data_00643670];
    f32 scale = ((f32) currentwindow->height / (f32) func_00100A28()) / ((f32) currentwindow->width / (f32) func_00100A00());
    f32 aspect = (f32) currentwindow->width / (f32) currentwindow->height;
    f32 near = data_00653040;
    f32 far = data_00653044;

    item->mField10 = memdbAlloc(0x40);
    item->mField14 = memdbAlloc(0x40);
    matrixPerspective(item->mField14, scale * aspect, (data_006B663C * 3.1415927f) / 180.0f, near, far);
    matrixLookAt(item->mField10, &data_006B6620, &data_006B6630, &data_006B6610);
    return;
}

extern s32 data_006B657C;
extern f32 data_0060CDB0;
extern s32 data_00628F8C;
extern f32 data_00669384;
extern char data_00669400;
extern s32 data_0066EBA8;
extern s32 data_0066EBAC;
extern s32 data_0066EBB0;
extern s32 data_006B6808;
s32 joyNewBut(s32);
void joyClearAll(s32);
void windowSetCurrent(void *);
void windowSetEx(void *, s32, s32, s32, s32);
void windowSetZBEx(void *, f32, f32, f32);
void func_0014CF70(f32, f32, f32, f32);
void func_0014CFB8(f32, f32, f32, f32);
void func_00154E70(s32);
void *func_00158AE0();
void func_00277A60(s32);
u32 newrnd();
void func_004652E0();
void func_00466AF0(s32);

/* Synthesized from m2c (0x00462128) */
typedef struct UnkObj462128_temp_s4
{
    s32 mField00; /* 0x00 */
    char pad04[0x4];
    f32 mField08; /* 0x08 */
    f32 mField0C; /* 0x0C */
    char pad10[0x58];
    f32 mField68; /* 0x68 */
    f32 mField6C; /* 0x6C */
    char pad70[0x1E0];
    f32 mField250; /* 0x250 */
} UnkObj462128_temp_s4;
typedef struct UnkObj462128_temp_v0_4
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
    char pad08[0x44];
    f32 mField4C; /* 0x4C */
    char pad50[0xC];
    f32 mField5C; /* 0x5C */
    char pad60[0x154];
    f32 mField1B4; /* 0x1B4 */
} UnkObj462128_temp_v0_4;
typedef struct UnkObj462128_elem
{
    s32 mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
    char pad08[0x4];
    s32 mField0C; /* 0x0C */
    char pad10[0x4];
    s32 mField14; /* 0x14 */
    s32 mField18; /* 0x18 */
    char pad1C[0x4];
    s32 mField20; /* 0x20 */
    char pad24[0x2C];
    s32 mField50; /* 0x50 */
    char pad54[0x14];
    s32 mField68; /* 0x68 */
} UnkObj462128_elem;

void func_00462128(void)
{
    f32 *var_s1;
    f32 temp_f0;
    f32 temp_f1;
    f32 temp_f1_2;
    f32 temp_f1_3;
    f32 temp_f1_4;
    f32 temp_f20;
    f32 temp_f20_2;
    f32 temp_f20_3;
    f32 temp_f21;
    f32 temp_f21_2;
    f32 temp_f22;
    f32 temp_f23;
    f32 var_f0;
    f32 var_f0_2;
    f32 var_f2;
    f32 var_f4;
    s32 temp_a0;
    s32 temp_t0;
    s32 temp_t2;
    s32 temp_t2_2;
    s32 var_a1;
    s32 var_a2;
    s32 var_a3;
    s32 var_a4;
    s32 var_s2;
    u32 temp_v0;
    u32 temp_v0_2;
    void *temp_s0;
    void *temp_s4;
    void *temp_v0_3;
    void *temp_v0_4;
    void *var_a0;
    void *var_s0;
    void *var_s0_2;

    temp_t0 = currentplayer->localnum;
    data_00643670 = temp_t0;
    temp_s4 = ((void **)&data_0082D8A8)[data_00643670];
    temp_f22 = data_00669384 * (1.0f / (f32) data_0066EBA8);
    if ((((UnkObj462128_temp_s4 *)temp_s4)->mField00 & 1) && (((UnkObj462128_temp_s4 *)temp_s4)->mField00 & 4) && ((UnkObj462128_temp_s4 *)temp_s4)->mField08 >= 1.0f)
    {
        func_00277A60(1);
    }
    if (((UnkObj462128_temp_s4 *)temp_s4)->mField00 & 8)
    {
        ((UnkObj462128_temp_s4 *)temp_s4)->mField0C += temp_f22;
        if (!(((UnkObj462128_temp_s4 *)temp_s4)->mField00 & 0x40))
        {
            if (((UnkObj462128_temp_s4 *)temp_s4)->mField0C >= 0.3f && (((UnkObj462128_temp_s4 *)temp_s4)->mField00 & 1))
            {
                func_00466AF0(currentplayer->localnum);
                ((UnkObj462128_temp_s4 *)temp_s4)->mField00 |= 8;
            }
            if (((UnkObj462128_temp_s4 *)temp_s4)->mField0C >= 0.8f)
            {
                ((UnkObj462128_temp_s4 *)temp_s4)->mField00 &= ~8;
            }
        }
    }
    if ((((UnkObj462128_elem *)(u8 *)(&lvinfo))->mField50 & 0x40) && ((UnkObj462128_elem *)(u8 *)(&lvinfo))->mField68 == 0x13)
    {
        windowSetEx((temp_s4 + 0x384), 0, 0, data_0066EBAC - 1, data_0066EBB0 - 1);
    }
    else
    {
        windowSetEx((temp_s4 + 0x384), ((UnkObj462128_elem *)(u8 *)((*(void **)((u8 *)&currentwindow))))->mField00, ((UnkObj462128_elem *)(u8 *)((*(void **)((u8 *)&currentwindow))))->mField14, ((UnkObj462128_elem *)(u8 *)((*(void **)((u8 *)&currentwindow))))->mField04, ((UnkObj462128_elem *)(u8 *)((*(void **)((u8 *)&currentwindow))))->mField18);
    }
    if (currentplayer->localnum != 0 && data_006B657C != 0)
    {
        joyClearAll(currentplayer->localnum);
    }
    windowSetZBEx((temp_s4 + 0x384), 8388608.0f, -32767.0f, 0.0f);
    temp_f1_2 = (f32) ((UnkObj462128_elem *)(u8 *)((*(void **)((u8 *)&currentwindow))))->mField0C;
    temp_f20 = temp_f1_2 * data_0060CDB0;
    data_00643670 = currentplayer->localnum;
    temp_f21 = (f32) ((UnkObj462128_elem *)(u8 *)((*(void **)((u8 *)&currentwindow))))->mField00 + ((temp_f1_2 - temp_f20) * 0.5f);
    temp_f20_2 = temp_f20 + temp_f21;
    func_0014CFB8(temp_f21, (f32) ((UnkObj462128_elem *)(u8 *)((*(void **)((u8 *)&currentwindow))))->mField14, temp_f20_2, (f32) ((UnkObj462128_elem *)(u8 *)((*(void **)((u8 *)&currentwindow))))->mField18);
    func_0014CF70(temp_f21, (f32) ((UnkObj462128_elem *)(u8 *)((*(void **)((u8 *)&currentwindow))))->mField14, temp_f20_2, (f32) ((UnkObj462128_elem *)(u8 *)((*(void **)((u8 *)&currentwindow))))->mField18);
    temp_t2_2 = ((UnkObj462128_temp_s4 *)temp_s4)->mField00;
    if (temp_t2_2 & 1)
    {
        if (!(temp_t2_2 & 6) && (func_00461810() != 0) && ((data_00628F8C == 7) || (data_00628F8C == 5)) && (joyNewBut(currentplayer->mField00) & 0x900))
        {
            if (!(joyNewBut(currentplayer->mField00) & 0x10) || (((((UnkObj462128_temp_s4 *)temp_s4)->mField00 & 2) == 0)))
            {
                func_00466AF0(data_00643670);
            }
        }
        else
        {
            ((UnkObj462128_temp_s4 *)temp_s4)->mField250 = (f32) (((UnkObj462128_temp_s4 *)temp_s4)->mField250 + temp_f22);
            ((UnkObj462128_temp_s4 *)temp_s4)->mField08 = (f32) (((UnkObj462128_temp_s4 *)temp_s4)->mField08 + temp_f22);
            if (netGetNumLocalPlayers() == 1)
            {
                var_f2 = ((UnkObj462128_temp_s4 *)temp_s4)->mField08 / 0.3f;
                var_f2 = var_f2 > 1.0f ? 1.0f : var_f2;
                windowSetEx((temp_s4 + 0x384), ((UnkObj462128_elem *)(u8 *)((*(void **)((u8 *)&currentwindow))))->mField00, 0, ((UnkObj462128_elem *)(u8 *)((*(void **)((u8 *)&currentwindow))))->mField04, (s32) ((f32) ((UnkObj462128_elem *)(u8 *)((*(void **)((u8 *)&currentwindow))))->mField18 - (sqrtf(var_f2) * 0.1f * (f32) ((UnkObj462128_elem *)(u8 *)((*(void **)((u8 *)&currentwindow))))->mField20)));
            }
            windowSetCurrent(temp_s4 + 0x384);
            func_00461C10();
        }
        windowSetCurrent(temp_s4 + 0x384);
        func_00154E70(((s32 *)&data_0082E9D0)[data_00643670]);
        for (var_s2 = 0; var_s2 < 10; var_s2++)
        {
            ((struct { char pad00[0x18]; f32 pos[10]; f32 speed[10]; } *)temp_s4)->pos[var_s2] += temp_f22 * ((struct { char pad00[0x18]; f32 pos[10]; f32 speed[10]; } *)temp_s4)->speed[var_s2];
            if (((struct { char pad00[0x18]; f32 pos[10]; f32 speed[10]; } *)temp_s4)->pos[var_s2] >= 1.15f)
            {
                ((struct { char pad00[0x18]; f32 pos[10]; f32 speed[10]; } *)temp_s4)->pos[var_s2] = -((f32) (u32) newrnd() * 2.3283064e-10f);
                ((struct { char pad00[0x18]; f32 pos[10]; f32 speed[10]; } *)temp_s4)->speed[var_s2] = (f32) (u32) newrnd() * 2.3283064e-10f * 0.5f + 0.5f;
            }
        }
        func_004652E0();
        {
            UnkObj462128_temp_v0_4 *first = (void *)func_00158A30();
            UnkObj462128_temp_v0_4 *second = (void *)func_00158AE0();
            UnkObj462128_temp_v0_4 *next;

            next = second == NULL ? first : second;
            if (next != NULL)
            {
                f32 y = 0.5099999f;

                if (next->mField04 != &data_006B6808)
                {
                    y = (next->mField5C + next->mField4C + 1.0f) * 0.01f - 0.5f;
                }
                ((UnkObj462128_temp_s4 *)temp_s4)->mField6C = 1.0f - (((f32 *)&data_00669400)[(s32) ((next->mField1B4 * 3.1415927f + 1.5707964f) * 325.9493f + 0.5f) & 0x7FF] * 0.5f + 0.5f);
                ((UnkObj462128_temp_s4 *)temp_s4)->mField68 = y * ((UnkObj462128_temp_s4 *)temp_s4)->mField6C;
                return;
            }
        }
    }
    func_00461C10();
    ((UnkObj462128_temp_s4 *)temp_s4)->mField68 = 1.0f;
    ((UnkObj462128_temp_s4 *)temp_s4)->mField6C = 1.0f;
    return;
}

extern f32 data_0074F26C;
void func_001FD1F0(s32, s32, f32);
void dlSetBlend(s32);
void dlFillRectangle(s32, s32, s32, s32, s32);

/* Synthesized from m2c (0x00463160) */
typedef struct UnkObj463160_temp_t2
{
    s32 mField00; /* 0x00 */
    char pad04[0x8];
    f32 mField0C; /* 0x0C */
} UnkObj463160_temp_t2;

void func_00463160(void)
{
    UnkObj463160_temp_t2 *item = ((void **)&data_0082D8A8)[data_00643670];

    if (item->mField00 & 8)
    {
        f32 t = item->mField0C;
        f32 size, alpha;
        s32 colour;

        if (t >= 0.0f)
        {
            size = alpha = 0.0f;
            if (t < 0.3f)
            {
                size = t / 0.3f;
                alpha = size;
            }
            else if (t < 0.8f)
            {
                size = 1.0f - 2.0f * (t - 0.3f);
                alpha = size * size;
            }
            if (item->mField00 & 0x20)
            {
                colour = ((u32) (alpha * 127.0f) & 0xFF) | 0x6E4B2F00;
            }
            else
            {
                colour = ((u32) (alpha * 127.0f) & 0xFF) | 0x87644800;
            }
            func_001FD1F0((s32) (size * 20.0f + 1.0f), 0x7F7F7F10, size * 20.0f + 2.0f);
            dlSetBlend(2);
            dlFillRectangle(currentwindow->left, currentwindow->top, currentwindow->right + 1, currentwindow->bottom + 1, colour);
            dlFillRectangle(currentwindow->left, currentwindow->top, currentwindow->right + 1, currentwindow->bottom + 1, colour);
            dlFillRectangle(currentwindow->left, currentwindow->top, currentwindow->right + 1, currentwindow->bottom + 1, colour);
        }
    }
    return;
}

void func_002CE040(s32, s32, s32, s32, s32, s32);
void dlSetZB(s32);
void func_002D0488(s32);
void func_002D8AE8(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);
void func_002D8B50(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);

/* Synthesized from m2c (0x004639E8) */
typedef struct UnkObj4639E8_currentwindow
{
    s32 mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
    char pad08[0x4];
    u32 mField0C; /* 0x0C */
    char pad10[0x4];
    s32 mField14; /* 0x14 */
    s32 mField18; /* 0x18 */
    char pad1C[0x4];
    u32 mField20; /* 0x20 */
} UnkObj4639E8_currentwindow;
typedef struct UnkObj4639E8_temp_s7
{
    s32 mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
} UnkObj4639E8_temp_s7;

void func_004639E8(void)
{
    UnkObj4639E8_temp_s7 *item;
    s32 x, y, x2, y2;

    data_00643670 = currentplayer->localnum;
    item = ((void **)&data_0082D8A8)[data_00643670];
    if ((netGetNumLocalPlayers() < 2 || data_00628F8C != 4) && (item->mField00 & 0x181) == 0x81)
    {
        x = currentwindow->left + (s32) ((UnkObj4639E8_currentwindow *)currentwindow)->mField0C / 2;
        y = currentwindow->top + (s32) ((UnkObj4639E8_currentwindow *)currentwindow)->mField20 / 2;
        x2 = x + (s32) ((UnkObj4639E8_currentwindow *)currentwindow)->mField0C / 4;
        y2 = y + (s32) ((UnkObj4639E8_currentwindow *)currentwindow)->mField20 / 4;
        dlSetBlend(0xE);
        dlSetZB(0);
        func_002D8AE8(-6, -2, currentwindow->left, currentwindow->top, currentwindow->right, currentwindow->bottom, 1, 1, 1, 0x8080807F);
        func_002D8B50(-2, -2, currentwindow->left, currentwindow->top, currentwindow->left + (s32) ((UnkObj4639E8_currentwindow *)currentwindow)->mField0C / 2, currentwindow->top + (s32) ((UnkObj4639E8_currentwindow *)currentwindow)->mField20 / 2, x, y, x2, y2, 1, 0x8080807F);
        func_002CE040(item->mField04, -2, x, y, x2 - x, y2 - y);
        func_002D0488(1);
    }
    return;
}

/* Synthesized from m2c (0x00461138) */
s32 func_00461138(void)
{
    return (((s32) **(s32 **)((data_00643670 * 4) + (s32)&data_0082D8A8) >> 2) ^ 1) & 1;
}

/* Synthesized from m2c (0x00461180) */
s32 func_00461180(void)
{
    s32 var_v0;

    var_v0 = 0;
    if (**(s32 **)((data_00643670 * 4) + (s32)&data_0082D8A8) & 4)
    {
        var_v0 = func_0013BBB8() == 0;
    }
    return var_v0;
}

extern s32 data_00628EA0;
extern s32 lvlevelnum;

/* Synthesized from m2c (0x00461EF0) */
s32 func_00461EF0(u32 arg0)
{
    s32 temp_a0;
    s32 var_v0;

    var_v0 = 0;
    if (arg0 < 4U)
    {
        temp_a0 = **(s32 **)((arg0 * 4) + (s32)&data_0082D8A8);
        if (!(temp_a0 & 0x200) && ((lvlevelnum >= 0x65) || (var_v0 = (temp_a0 ^ 1) & 1, ((data_00628EA0 & 0x20000000) != 0))))
        {
            var_v0 = 1;
        }
    }
    return var_v0;
}

/* Synthesized from m2c (0x004620B8) */
s32 func_004620B8(s32 arg0)
{
    s32 var_v0;

    if (arg0 >= 0)
    {
        var_v0 = (**(s32 **)((arg0 * 4) + (s32)&data_0082D8A8) & 0x81) != 1;
    }
    else
    {
        var_v0 = 0;
    }
    return var_v0;
}

/* Synthesized from m2c (0x004616A0) */
s32 func_004616A0(void)
{
    if (**(s32 **)((data_00643670 * 4) + (s32)&data_0082D8A8) & 4)
    {
        if (func_0013BBB8() != 0)
        {
            if (netIsNetGame() == 0)
            {
                return 1;
            }
        }
    }
    return 0;
}

/* Synthesized from m2c (0x00461718) */
s32 func_00461718(void)
{
    if (**(s32 **)((data_00643670 * 4) + (s32)&data_0082D8A8) & 4)
    {
        if (func_0013BBB8() != 0)
        {
            if (netIsNetGame() != 0)
            {
                return 1;
            }
        }
    }
    return 0;
}

s32 func_0013B3A0();
s32 camGetMode();

/* Synthesized from m2c (0x00460D18) */
f32 func_00460D18(void)
{
    if (camGetMode() == 9 || data_00628F8C != 9)
    {
        return 0.0f;
    }
    else
    {
        if (func_0013B3A0() != 0)
        {
            return 1.0f;
        }
        return 0.3f;
    }
}

/* Synthesized from m2c (0x00461790) */
s32 func_00461790(s32 arg0)
{
    void *tmp2 = &data_006B6580;
    s32 *var_t2;

    s32 var_t1 = 0;
    var_t2 = tmp2 + 4;
    s8 var_t3;
loop_1:
    if (arg0 != *var_t2)
    {
        var_t1 += 1;
        var_t3 = var_t1 < 0xC;
        var_t2 += 3;
        if (var_t3)
        {
            goto loop_1;
        }
    }
    else
    {
        var_t3 = var_t1 < 0xC;
    }
    void *tmp1 = var_t3;
    return tmp1 ? var_t1 : -1;
}

extern void * gfxtag;
void dlSetClipTag(s32);
void dlSetClip(s32, s32, s32, s32);
void dlSetPerspectiveMatrix(s32);

/* Synthesized from m2c (0x00463340) */
typedef struct UnkObj463340_data_0076E90C
{
    s16 mField00; /* 0x00 */
    char pad02[0x1];
    s8 mField03; /* 0x03 */
    s32 mField04; /* 0x04 */
    s32 mField08; /* 0x08 */
    s32 mField0C; /* 0x0C */
    s32 mField10; /* 0x10 */
} UnkObj463340_data_0076E90C;
typedef struct UnkObj463340_temp_s0
{
    char pad00[0x10];
    s32 mField10; /* 0x10 */
    s32 mField14; /* 0x14 */
} UnkObj463340_temp_s0;
typedef struct UnkObj463340_temp_t0
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
    s32 mField08; /* 0x08 */
    s32 mField0C; /* 0x0C */
} UnkObj463340_temp_t0;

typedef struct UnkObj463340_tag
{
    union { struct { u16 count; u8 pad02; u8 op; }; u32 word; void *next; };
    void *at;
    s32 s08;
    s32 s0C;
} UnkObj463340_tag;

static inline void UnkObj463340_ref(s32 count, void *at, s32 vif0, s32 vif1)
{
    ((UnkObj463340_tag *)gfxtag)->op = 0x30;
    ((UnkObj463340_tag *)gfxtag)->count = count;
    ((UnkObj463340_tag *)gfxtag)->at = at;
    ((UnkObj463340_tag *)gfxtag)->s08 = vif0;
    ((UnkObj463340_tag *)gfxtag)->s0C = vif1;
    gfxtag += 0x10;
}

static inline void UnkObj463340_cnt(s32 count, void *at, s32 vif0, s32 vif1)
{
    ((UnkObj463340_tag *)gfxtag)->word = count;
    ((UnkObj463340_tag *)gfxtag)->at = at;
    ((UnkObj463340_tag *)gfxtag)->s08 = vif0;
    ((UnkObj463340_tag *)gfxtag)->s0C = vif1;
    gfxtag += 0x10;
}

void func_00463340(void)
{
    UnkObj463340_temp_s0 *e = ((UnkObj463340_temp_s0 **)&data_0082D8A8)[data_00643670];

    dlSetPerspectiveMatrix(e->mField14);
    UnkObj463340_ref(4, (void *)e->mField10, 0x01000404, 0x6C048008);
    UnkObj463340_cnt(0x10000000, 0, 0x14000012, 0x11000000);
    dlSetClip(currentwindow->left, currentwindow->top, currentwindow->right, currentwindow->bottom);
    dlSetClipTag(1);
    return;
}

typedef struct UnkObj461950_data_00644FC4
{
    char pad00[0x8];
    s32 mField08; /* 0x08 */
} UnkObj461950_data_00644FC4;
typedef struct UnkObj461950_entry
{
    s32 mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
    s32 (*mField08)(); /* 0x08 */
} UnkObj461950_entry;
typedef struct UnkObj461950_elem
{
    char pad00[0x25C];
    f32 mField25C; /* 0x25C */
    f32 mField260; /* 0x260 */
    s32 mField264; /* 0x264 */
} UnkObj461950_elem;

extern UnkObj461950_data_00644FC4 *data_00644FC4;
extern s32 data_00644FC8;
extern char data_006B658C;
void func_00111B00(void *);
s32 func_00111A00(void *);
s32 func_00461860();
s32 func_004618D8();

/* Synthesized from m2c (0x00461950) */
typedef struct UnkObj461950_sp0
{
    s32 mField00; /* 0x00 */
    char pad04[0x2C];
} UnkObj461950_sp0;

s32 func_00461950(s32 arg0)
{
    UnkObj461950_sp0 sp0;
    s32 index;
    s32 result;
    UnkObj461950_entry *entry;
    s32 sound;

    index = func_00461790(arg0);
    if (index > 0)
    {
        entry = (UnkObj461950_entry *)((index * 0xC) + (&data_006B6580 - 0xC));
        if (entry->mField08 != NULL && entry->mField08())
        {
            if (data_00644FC8)
            {
                sound = data_00644FC4->mField08;
                func_00111B00(&sp0);
                sp0.mField00 = sound;
                func_00111A00(&sp0);
            }
            if ((index - 1) == func_00461860())
            {
                ((UnkObj461950_elem *)((s32 *)&data_0082D8A8)[data_00643670])->mField264 = 1;
            }
            else
            {
                ((UnkObj461950_elem *)((s32 *)&data_0082D8A8)[data_00643670])->mField264 = 0;
            }
            result = entry->mField04;
            ((UnkObj461950_elem *)((s32 *)&data_0082D8A8)[data_00643670])->mField25C = 1.0f;
        }
        else
        {
            result = func_00461950(entry->mField04);
        }
    }
    else
    {
        result = 0;
    }
    return result;
}

/* Synthesized from m2c (0x00461A88) */
typedef struct UnkObj461A88_sp0
{
    s32 mField00; /* 0x00 */
    char pad04[0x2C];
} UnkObj461A88_sp0;

s32 func_00461A88(s32 arg0)
{
    UnkObj461A88_sp0 sp0;
    s32 index;
    s32 result;
    UnkObj461950_entry *entry;
    s32 sound;

    index = func_00461790(arg0);
    if ((u32)index < 0xB)
    {
        entry = (UnkObj461950_entry *)((index * 0xC) + &data_006B658C);
        if (entry->mField08 != NULL && entry->mField08())
        {
            if (data_00644FC8)
            {
                sound = data_00644FC4->mField08;
                func_00111B00(&sp0);
                sp0.mField00 = sound;
                func_00111A00(&sp0);
            }
            if ((index + 1) == func_004618D8())
            {
                ((UnkObj461950_elem *)((s32 *)&data_0082D8A8)[data_00643670])->mField264 = 2;
            }
            else
            {
                ((UnkObj461950_elem *)((s32 *)&data_0082D8A8)[data_00643670])->mField264 = 0;
            }
            result = entry->mField04;
            ((UnkObj461950_elem *)((s32 *)&data_0082D8A8)[data_00643670])->mField260 = 1.0f;
        }
        else
        {
            result = func_00461A88(entry->mField04);
        }
    }
    else
    {
        result = 0;
    }
    return result;
}

s32 func_0013BB20();

/* Synthesized from m2c (0x004611E0) */
s32 func_004611E0(void)
{
    s32 flags;

    if (func_0013BB20() != 0)
    {
        if (*((s32 **)&data_0082D8A8)[data_00643670] & 4)
        {
            if (func_0013BBB8() == 0)
            {
                flags = data_00628EA0;
                if (!(flags & 0x04000000) || (flags & 0x04000002) == 0x04000002)
                {
                    return 1;
                }
            }
        }
        else
        {
            flags = data_00628EA0;
            if (!(flags & 0x04000000) || (flags & 0x04000002) == 0x04000002)
            {
                return 1;
            }
        }
    }
    return 0;
}

/* Synthesized from m2c (0x00461DF8) */
s32 func_00461DF8(s32 arg0)
{
    if (lvlevelnum >= 101 || (data_00628EA0 & 0x20000000) || arg0 < 0 || arg0 >= 4)
    {
        return 0;
    }
    return *((s32 **)&data_0082D8A8)[arg0] & 1;
}

/* Synthesized from m2c (0x00461E70) */
s32 func_00461E70(s32 arg0)
{
    if (lvlevelnum >= 101 || (data_00628EA0 & 0x20000000) || arg0 < 0 || arg0 >= 4)
    {
        return 0;
    }
    return (*((s32 **)&data_0082D8A8)[arg0] & 0x103) == 1;
}
