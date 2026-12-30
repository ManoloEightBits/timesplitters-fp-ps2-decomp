#include "common/types.h"
#include "game/player.h"
#include "game/view.h"

// Functions of 0x00244000..0x00247FFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

extern char data_0080D250;
extern s32 data_0080D248;

void func_00245110()
{
}

void func_002461F8()
{
}

void func_00246250()
{
}

void func_00246270()
{
}

void func_00246290()
{
}

void *func_002470B0()
{
    s32 temp_t2;
    void *var_v0;

    temp_t2 = data_0080D248;
    if (temp_t2 < 0x11)
    {
        data_0080D248 = temp_t2 + 1;
        var_v0 = (temp_t2 * 0x144) + &data_0080D250;
    }
    else
    {
        var_v0 = NULL;
    }
    return var_v0;
}

extern s32 data_0066B778;
void func_00123430(void *, s32, s32, f32);
void func_0027DA50(s32, s32, s32, f32);

/* Synthesized from m2c (0x00245240) */
typedef struct UnkObj245240
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
    char pad08[0x20];
    f32 mField28; /* 0x28 */
    f32 mField2C; /* 0x2C */
    f32 mField30; /* 0x30 */
} UnkObj245240;

void func_00245240(UnkObj245240 *arg0, s32 arg1)
{
    func_0027DA50(arg0->mField04, ((u8 *)arg0) + 8, ((u8 *)arg0) + 0x14, arg0->mField30 * arg0->mField2C);
    func_00123430(&data_0066B778, arg1, 0x10, arg0->mField28);
}

/* Synthesized from m2c (0x00246198) */
typedef struct UnkObj246198
{
    void *mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
    f32 mField0C; /* 0x0C */
    f32 mField10; /* 0x10 */
    f32 mField14; /* 0x14 */
    f32 mField18; /* 0x18 */
    f32 mField1C; /* 0x1C */
} UnkObj246198;
typedef struct UnkObj246198_arg1
{
    char pad00[0x8];
    f32 mField08; /* 0x08 */
    f32 mField0C; /* 0x0C */
    f32 mField10; /* 0x10 */
    f32 mField14; /* 0x14 */
    f32 mField18; /* 0x18 */
    f32 mField1C; /* 0x1C */
} UnkObj246198_arg1;

void func_00246198(UnkObj246198 *arg0, UnkObj246198_arg1 *arg1)
{
    arg0->mField00 = arg1;
    arg0->mField1C = (f32) 1.0f;
    arg0->mField04 = (f32) arg1->mField08;
    arg0->mField08 = (f32) arg1->mField0C;
    arg0->mField0C = (f32) arg1->mField10;
    arg0->mField10 = (f32) arg1->mField14;
    arg0->mField14 = (f32) arg1->mField18;
    arg0->mField18 = (f32) arg1->mField1C;
}

u32 func_002475B0();

/* Synthesized from m2c (0x00247688) */
s32 func_00247688(s32 arg0)
{
    s32 temp_s1;
    u32 temp_s0;
    u32 temp_s1_2;

    temp_s1_2 = func_002475B0() >> 0x18;
    temp_s1 = temp_s1_2 | (func_002475B0(arg0) << 0x18);
    temp_s0 = func_002475B0(arg0) >> 8;
    return temp_s1 | (((temp_s0 & 0xFF) << 0x10) | ((func_002475B0(arg0) >> 8) & 0xFF00));
}

extern char data_0080A568;
extern s32 data_0080D128;
s32 func_0027DA20();

/* Synthesized from m2c (0x00245588) */
typedef struct UnkObj245588
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
} UnkObj245588;
typedef struct UnkObj245588_arg1
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
} UnkObj245588_arg1;
typedef struct UnkObj245588_temp_s0
{
    s32 mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
    f32 mField0C; /* 0x0C */
    f32 mField10; /* 0x10 */
    f32 mField14; /* 0x14 */
    f32 mField18; /* 0x18 */
    f32 mField1C; /* 0x1C */
    f32 mField20; /* 0x20 */
    f32 mField24; /* 0x24 */
    f32 mField28; /* 0x28 */
    f32 mField2C; /* 0x2C */
    char pad30[0x4];
    s32 mField34; /* 0x34 */
} UnkObj245588_temp_s0;

void func_00245588(UnkObj245588 *arg0, UnkObj245588_arg1 *arg1, f32 fparg0)
{
    s32 temp_t2;
    s32 temp_v0;
    void *temp_s0;

    temp_s0 = (data_0080D128 * 0x38) + &data_0080A568;
    ((UnkObj245588_temp_s0 *)temp_s0)->mField00 = 3;
    temp_v0 = func_0027DA20();
    ((UnkObj245588_temp_s0 *)temp_s0)->mField20 = fparg0;
    ((UnkObj245588_temp_s0 *)temp_s0)->mField24 = fparg0;
    ((UnkObj245588_temp_s0 *)temp_s0)->mField2C = (f32) 1.0f;
    ((UnkObj245588_temp_s0 *)temp_s0)->mField04 = temp_v0;
    temp_t2 = data_0080D128 + 1;
    ((UnkObj245588_temp_s0 *)temp_s0)->mField34 = 0x103000;
    ((UnkObj245588_temp_s0 *)temp_s0)->mField28 = (f32) 0.01f;
    data_0080D128 = (temp_t2 >= 0xC8) ? 0 : temp_t2;
    ((UnkObj245588_temp_s0 *)temp_s0)->mField08 = (f32) arg0->mField00;
    ((UnkObj245588_temp_s0 *)temp_s0)->mField0C = (f32) arg0->mField04;
    ((UnkObj245588_temp_s0 *)temp_s0)->mField10 = (f32) arg0->mField08;
    ((UnkObj245588_temp_s0 *)temp_s0)->mField14 = (f32) arg1->mField00;
    ((UnkObj245588_temp_s0 *)temp_s0)->mField18 = (f32) arg1->mField04;
    ((UnkObj245588_temp_s0 *)temp_s0)->mField1C = (f32) arg1->mField08;
}

/* Synthesized from m2c (0x00245130) */
void func_00245130(void)
{
    s32 *var_t2;

    var_t2 = &data_0080A568;
    do
    {
        *var_t2 = 0;
        var_t2 = (s32 *)((u8 *)var_t2 + 0x38);
    } while ((s32) var_t2 < (s32) (&data_0080A568 + 0x2BC0));
    data_0080D128 = 0;
}

extern s32 data_00661CDC;
extern s32 data_0080D130;
void func_00246618(s32 *);
s32 dlSetBlend(s32);

/* Synthesized from m2c (0x00246A48) */

void func_00246A48(void)
{
    s32 *var_s0;
    s32 var_s1;

    var_s1 = 0;
    dlSetBlend(2);
    if (data_00661CDC > 0)
    {
        var_s0 = &data_0080D130;
        do
        {
            if (*var_s0 == currentview->num)
            {
                func_00246618(var_s0);
            }
            var_s1 += 1;
            var_s0 = (s32 *)((u8 *)var_s0 + 0x20);
        } while (var_s1 < data_00661CDC);
    }
}

extern s32 data_00661A48;
extern s32 data_00661A78;

/* Synthesized from m2c (0x00246218) */
void func_00246218(void)
{
    func_00246198(&data_00661A78, &data_00661A48);
    return;
}

void hudRestart(void);
void func_00261EE0();
void func_00271078();
void func_004DFE68();

/* Synthesized from m2c (0x00246FF0) */
// name: TS2 OPM53 SCUS-97176 symtab hudReset (hud/hud.c)
void hudReset(void)
{
    func_004DFE68();
    func_00261EE0();
    func_00271078();
    hudRestart();
    return;
}

extern s32 data_0080A35C;
extern s32 data_0080A360;
void func_00244108(s32, s32);

/* Synthesized from m2c (0x00244088) */
void func_00244088(void)
{
    s32 *var_s0;
    s32 var_s1;

    var_s1 = 0;
    if (data_0080A35C > 0)
    {
        var_s0 = &data_0080A360;
        do
        {
            var_s1 += 1;
            func_00244108(*var_s0, 1);
            var_s0 = (s32 *)((u8 *)var_s0 + 4);
        } while (var_s1 < data_0080A35C);
    }
    data_0080A35C = 0;
}

extern s32 updateframesi;
extern s32 data_0066EBA8;

/* Synthesized from m2c (0x00245180) */
typedef struct UnkObj245180_var_t1
{
    s32 mField00; /* 0x00 */
    char pad04[0x1C];
    f32 mField20; /* 0x20 */
} UnkObj245180_var_t1;

void func_00245180(void)
{
    s32 *var_t1;
    f32 temp_f2;
    s32 var_t3;

    var_t1 = &data_0080A568;
    do
    {
        var_t3 = ((UnkObj245180_var_t1 *)var_t1)->mField00;
        if (var_t3 == 1)
        {
            ((UnkObj245180_var_t1 *)var_t1)->mField00 = 0;
            var_t3 = 0;
        }
        if (var_t3 == 3)
        {
            temp_f2 = ((UnkObj245180_var_t1 *)var_t1)->mField20;
            if (temp_f2 <= 0.0f)
            {
                ((UnkObj245180_var_t1 *)var_t1)->mField00 = 0;
            }
            ((UnkObj245180_var_t1 *)var_t1)->mField20 = (f32) (temp_f2 - ((1.0f / (f32) data_0066EBA8) * (f32) updateframesi));
        }
        var_t1 = (s32 *)((u8 *)var_t1 + 0x38);
    } while ((s32) var_t1 < (s32) (&data_0080A568 + 0x2BC0));
    data_0080D128 = 0;
}

extern s32 lvlevelnum;
void *lvGetInfo();

/* Synthesized from m2c (0x00247528) */
typedef struct UnkObj247528_temp_v0
{
    char pad00[0x10];
    s32 mField10; /* 0x10 */
} UnkObj247528_temp_v0;

s32 func_00247528(void)
{
    s32 var_v0;
    void *temp_v0;

    switch (lvlevelnum)
    {
    case 0x35:
    case 0x44:
    case 0x4D:
    case 0x50:
        var_v0 = 1;
        break;
    default:
        var_v0 = 0;
        break;
    case 0x64:
        temp_v0 = lvGetInfo();
        if (temp_v0 != ((void *)0))
        {
            var_v0 = 1;
            if (((UnkObj247528_temp_v0 *)temp_v0)->mField10 != 0x40)
            {
                var_v0 = 0;
            }
        }
        else
        {
            var_v0 = 0;
            break;
        }
        break;
    }
    return var_v0;
}

extern char data_006626B0;
extern s32 data_00668724;
extern f32 data_00615DD8;
extern u8 data_00628E9D;
extern f32 data_00661CFC;
s32 func_0010AAA8(s32);
s32 func_00247470();
f32 func_00252AF8();
s32 netGetNumLocalPlayers();

/* Synthesized from m2c (0x00247DD0) */
s32 func_00247DD0(void)
{
    s32 temp_s1;
    s32 *p;
    s32 var_s0;

    p = (s32 *)&data_006626B0 + netGetNumLocalPlayers();
    temp_s1 = func_0010AAA8(p[-1]);
    var_s0 = (s32) ((f32) (currentwindow->bottom - data_00668724) - data_00615DD8);
    if ((data_00628E9D != 0xA) || (lvnumplayers < 2) || (func_00247470() == 0))
    {
        var_s0 = (s32) (((f32) var_s0 - func_00252AF8()) - (data_00661CFC * 6.0f));
    }
    func_0010AAA8(temp_s1);
    return var_s0;
}

void func_002E03D8(s32);
void func_002E0410(s32);
s32 func_004E1E80();
s32 func_004E1F60(f32);

/* Synthesized from m2c (0x002452B0) */
typedef struct UnkObj2452B0_var_s0
{
    s32 mField00; /* 0x00 */
    char pad04[0x30];
    s32 mField34; /* 0x34 */
} UnkObj2452B0_var_s0;

void func_002452B0(void)
{
    u8 *var_s0;
    s32 temp_s2;

    temp_s2 = func_004E1E80();
    dlSetBlend(1);
    func_002E03D8(2);
    var_s0 = &data_0080A568;
    do
    {
        if ((((UnkObj2452B0_var_s0 *)var_s0)->mField00 != 0) && (((UnkObj2452B0_var_s0 *)var_s0)->mField34 == temp_s2))
        {
            func_00245240(var_s0, func_004E1F60(1.0f));
        }
        var_s0 += 0x38;
    } while ((s32) var_s0 < (s32) (&data_0080A568 + 0x2BC0));
    func_002E0410(2);
    return;
}

extern char data_00662698;

/* Synthesized from m2c (0x00247ED0) */
s32 func_00247ED0(s32 arg0)
{
    s32 temp_s0;
    s32 temp_s0_2;

    char *tmp2 = ((((netGetNumLocalPlayers() * 4)) + &data_00662698));
    temp_s0_2 = func_0010AAA8((*(s32 *)((u8 *)tmp2 - 4)));
    temp_s0 = (s32) ((f32) (func_00247DD0() - (s32) (data_00661CFC * 4.0f)) - (data_00615DD8 * (f32) arg0));
    func_0010AAA8(temp_s0_2);
    return temp_s0;
}

/* Synthesized from m2c (0x00246AE8) */
typedef struct UnkObj246AE8_arg2
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
} UnkObj246AE8_arg2;
typedef struct UnkObj246AE8_temp_t3
{
    s32 mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
    char pad08[0x8];
    f32 mField10; /* 0x10 */
    f32 mField14; /* 0x14 */
    f32 mField18; /* 0x18 */
    s32 mField1C; /* 0x1C */
} UnkObj246AE8_temp_t3;

void func_00246AE8(s32 arg0, s32 arg1, UnkObj246AE8_arg2 *arg2, s32 arg3)
{
    void *temp_t3;

    if (data_00661CDC < 8)
    {
        temp_t3 = (data_00661CDC << 5) + (u8 *)&data_0080D130;
        ((UnkObj246AE8_temp_t3 *)temp_t3)->mField00 = arg0;
        ((UnkObj246AE8_temp_t3 *)temp_t3)->mField04 = arg1;
        ((UnkObj246AE8_temp_t3 *)temp_t3)->mField10 = (f32) arg2->mField00;
        ((UnkObj246AE8_temp_t3 *)temp_t3)->mField14 = (f32) arg2->mField04;
        ((UnkObj246AE8_temp_t3 *)temp_t3)->mField18 = (f32) arg2->mField08;
        ((UnkObj246AE8_temp_t3 *)temp_t3)->mField1C = arg3;
        data_00661CDC += 1;
    }
}

extern s32 data_00661A98;
void func_00160E20(s32);
s32 func_00396B08();

/* Synthesized from m2c (0x002465B8) */
void func_002465B8(void)
{
    s32 *var_s0;
    s32 var_s1;

    if (func_00396B08() != 0)
    {
        var_s1 = 1;
        var_s0 = &data_00661A98;
        do
        {
            var_s1 -= 1;
            func_00160E20(*var_s0);
            var_s0 += 1;
        } while (var_s1 > -1);
    }
}

extern char data_006626C8;

/* Synthesized from m2c (0x00247F88) */
s32 func_00247F88(s32 arg0)
{
    s32 temp_s0;
    u32 temp_s1;

    char *entry = (netGetNumLocalPlayers() * 4) + &data_006626C8;

    temp_s1 = func_0010AAA8(*(s32 *)(entry - 4));
    if (netGetNumLocalPlayers() > 1)
    {
        temp_s0 = (s32) ((f32) (func_00247DD0() - (s32) (4.0f * data_00661CFC)) - (data_00615DD8 * (f32) arg0));
    }
    else
    {
        temp_s0 = (s32) ((f32) (func_00247ED0(1) - (s32) (4.0f * data_00661CFC)) - (data_00615DD8 * (f32) arg0));
    }
    func_0010AAA8(temp_s1);
    return temp_s0;
}

/* Synthesized from m2c (0x002454A0) */
typedef struct UnkObj2454A0
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
} UnkObj2454A0;
typedef struct UnkObj2454A0_arg1
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
} UnkObj2454A0_arg1;
typedef struct UnkObj2454A0_temp_s0
{
    s32 mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
    f32 mField0C; /* 0x0C */
    f32 mField10; /* 0x10 */
    f32 mField14; /* 0x14 */
    f32 mField18; /* 0x18 */
    f32 mField1C; /* 0x1C */
    char pad20[0x8];
    f32 mField28; /* 0x28 */
    f32 mField2C; /* 0x2C */
    char pad30[0x4];
    s32 mField34; /* 0x34 */
} UnkObj2454A0_temp_s0;

void func_002454A0(UnkObj2454A0 *arg0, UnkObj2454A0_arg1 *arg1)
{
    s32 temp_t2;
    void *temp_s0;

    temp_s0 = (data_0080D128 * 0x38) + &data_0080A568;
    ((UnkObj2454A0_temp_s0 *)temp_s0)->mField00 = 1;
    ((UnkObj2454A0_temp_s0 *)temp_s0)->mField04 = func_0027DA20();
    temp_t2 = data_0080D128 + 1;
    ((UnkObj2454A0_temp_s0 *)temp_s0)->mField2C = (f32) 1.0f;
    ((UnkObj2454A0_temp_s0 *)temp_s0)->mField34 = 0x103000;
    ((UnkObj2454A0_temp_s0 *)temp_s0)->mField28 = (f32) 0.01f;
    data_0080D128 = (temp_t2 >= 0xC8) ? 0 : temp_t2;
    ((UnkObj2454A0_temp_s0 *)temp_s0)->mField08 = (f32) arg0->mField00;
    ((UnkObj2454A0_temp_s0 *)temp_s0)->mField0C = (f32) arg0->mField04;
    ((UnkObj2454A0_temp_s0 *)temp_s0)->mField10 = (f32) arg0->mField08;
    ((UnkObj2454A0_temp_s0 *)temp_s0)->mField14 = (f32) arg1->mField00;
    ((UnkObj2454A0_temp_s0 *)temp_s0)->mField18 = (f32) arg1->mField04;
    ((UnkObj2454A0_temp_s0 *)temp_s0)->mField1C = (f32) arg1->mField08;
    return;
}

extern f32 data_0071A394;
s32 func_00100A50();

/* Synthesized from m2c (0x002471B8) */
f32 func_002471B8(void)
{
    s32 count = netGetNumLocalPlayers();

    if (count == 4 || (count == 3 && currentplayer != NULL && currentplayer->localnum > 0))
    {
        return func_00100A50() ? 0.933f : 0.8f;
    }
    return 1.0f;
}

extern s32 data_00661CE0;
extern f32 data_00661CF4;
extern s32 data_00668728;
extern f32 data_0071A378;
extern s32 data_0080D230;
extern f32 data_0080D234;
extern s32 data_0080D238;
extern s32 data_0080E7D8;
extern s32 data_0080E800;
extern s32 data_0080ED00;
extern s32 data_0060CDA8;
extern s32 data_0060CDAC;
extern f32 data_0060CDB4;
extern s32 data_00661CE4;
extern s32 data_00661CE8;
extern s32 data_00661CEC;
extern s32 data_00661CF8;
extern s32 data_00662908;
extern s32 data_006686F8;
extern s32 data_0066EBAC;
void func_00248668();
void func_00255750();
void func_002614F8();
void func_00261F98();
void func_00262D18();
void func_00267958();
void func_002710D0();
void func_004E00C0();
void func_004E5790();
void func_005D7F08(void *, s32, s32);
extern s32 data_00662674;
extern f32 data_0071A374;
extern f32 data_0071A370;

/* Synthesized from m2c (0x00246D40) */

// name: TS2 OPM53 SCUS-97176 symtab hudRestart (hud/hud.c)
void hudRestart(void)
{
    s32 count = netGetNumLocalPlayers();
    s32 i;

    switch (count)
    {
    case 1:
        data_00661CF4 = 1.0f;
        break;
    case 2:
        data_00661CF4 = 0.8f;
        break;
    default:
        data_00661CF4 = 0.7f;
        break;
    }
    (*(f32 *)&data_00661CF8) = (f32)data_0066EBAC * 0.001953125f;
    data_00661CFC = data_0060CDB4 * ((f32)(u32)data_0060CDA8 / (f32)(u32)data_0060CDAC / 1.3333333f);
    (*(f32 *)&data_00661CF8) = func_00100A50() != 0 ? (*(f32 *)&data_00661CF8) * 0.75f : (*(f32 *)&data_00661CF8);
    data_00661CFC = func_00100A50() != 0 ? data_00661CFC * 0.75f : data_00661CFC;
    data_0080D248 = 0;
    func_005D7F08(&data_00662908, 0, 0x5DF0);
    func_005D7F08(&data_006686F8, 0, 0x20);
    func_005D7F08(&data_0080E800, 0, 0x500);
    data_0080ED00 = 0;
    func_005D7F08(&data_0080D238, 0, 0x10);
    data_0080D230 = 0;
    data_0080D234 = 0.5f;
    data_00668728 = 0;
    data_00661CE4 = 0;
    data_00661CE8 = 0;
    data_00661CEC = 0;
    func_00248668();
    func_002710D0();
    func_00255750();
    func_004E5790();
    data_00661CE0 = 0;
    func_002614F8();
    func_00262D18();
    func_00267958();
    func_00271078();
    for (i = 0; i < 10; i++)
    {
        ((s32 *)&data_0080E7D8)[i] = 0;
    }
    func_004E00C0();
    func_00261F98();
    data_00662674 = -1;
}

extern void * gfxtag;
s32 dlSetZB(s32);

/* Synthesized from m2c (0x00246490) */
typedef struct UnkObj246490
{
    char pad00[0x1EC];
    s32 mField1EC; /* 0x1EC */
    char pad1F0[0x10];
    void *mField200; /* 0x200 */
} UnkObj246490;
typedef struct UnkObj246490_data_0076E90C
{
    s16 mField00; /* 0x00 */
    char pad02[0x1];
    s8 mField03; /* 0x03 */
    s32 mField04; /* 0x04 */
    s32 mField08; /* 0x08 */
    s32 mField0C; /* 0x0C */
    s32 mField10; /* 0x10 */
} UnkObj246490_data_0076E90C;
typedef struct UnkObj246490_temp_t0
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
    s32 mField08; /* 0x08 */
    s32 mField0C; /* 0x0C */
} UnkObj246490_temp_t0;

typedef struct UnkObj246490_tag
{
    union { struct { u16 count; u8 pad02; u8 op; }; u32 word; void *next; };
    void *at;
    s32 s08;
    s32 s0C;
} UnkObj246490_tag;

static inline void UnkObj246490_ref(s32 count, void *at, s32 vif0, s32 vif1)
{
    ((UnkObj246490_tag *)gfxtag)->op = 0x30;
    ((UnkObj246490_tag *)gfxtag)->at = at;
    ((UnkObj246490_tag *)gfxtag)->s08 = vif0;
    ((UnkObj246490_tag *)gfxtag)->s0C = vif1;
    ((UnkObj246490_tag *)gfxtag)->count = count;
    gfxtag += 0x10;
}

static inline void UnkObj246490_cnt(s32 count, void *at, s32 vif0, s32 vif1)
{
    ((UnkObj246490_tag *)gfxtag)->word = count;
    ((UnkObj246490_tag *)gfxtag)->at = at;
    ((UnkObj246490_tag *)gfxtag)->s08 = vif0;
    ((UnkObj246490_tag *)gfxtag)->s0C = vif1;
    gfxtag += 0x10;
}

void func_00246490(UnkObj246490 *arg0)
{
    s32 *list = (s32 *)arg0->mField200;
    s32 i;
    s32 blend = dlSetBlend(2);
    s32 zb = dlSetZB(2);

    for (i = 0; i < arg0->mField1EC; i++)
    {
        func_00246270(list[i]);
    }
    dlSetBlend(blend);
    dlSetZB(zb);
    UnkObj246490_ref(4, (void *)currentview->modelviewmtx, 0x01000404, 0x6C048008);
    UnkObj246490_cnt(0x10000000, 0, 0x14000012, 0x11000000);
}
