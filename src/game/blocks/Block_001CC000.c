#include "common/types.h"
#include "game/player.h"
#include "game/view.h"

// Functions of 0x001CC000..0x001CFFFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

void func_001CCF30()
{
}

// name: TS2 OPM53 SCUS-97176 symtab playerEnd (player/player.c)
void playerEnd()
{
    currentplayer = 0;
}

/* Synthesized from m2c (0x001CEA60) */
typedef struct UnkObj1CEA60
{
    char pad00[0x118];
    s32 mField118; /* 0x118 */
} UnkObj1CEA60;

s32 func_001CEA60(UnkObj1CEA60 *arg0)
{
    s32 temp_t2;
    s32 var_v0;

    temp_t2 = arg0->mField118;
    var_v0 = 0;
    if ((temp_t2 == 0x10) || (temp_t2 == 0x40000))
    {
        var_v0 = 1;
    }
    return var_v0;
}

void func_0031A0E8(s32, void *);

/* Synthesized from m2c (0x001CCEF8) */

void func_001CCEF8(void)
{
    func_0031A0E8(currentplayer->view->pCam, currentplayer);
}

void func_001C3448(void *);

/* Synthesized from m2c (0x001CED60) */
typedef struct UnkObj1CED60
{
    char pad00[0x8];
    void *mField08; /* 0x08 */
    char pad0C[0x10C];
    s32 mField118; /* 0x118 */
} UnkObj1CED60;
typedef struct UnkObj1CED60_temp_t1
{
    char pad00[0x21C];
    s32 mField21C; /* 0x21C */
} UnkObj1CED60_temp_t1;

void func_001CED60(UnkObj1CED60 *arg0, f32 fparg0, f32 fparg1, f32 fparg2)
{
    void *temp_t1;

    temp_t1 = arg0->mField08;
    if ((temp_t1 != ((void *)0)) && !(arg0->mField118 & 0x1121E0) && (((UnkObj1CED60_temp_t1 *)temp_t1)->mField21C & 4))
    {
        func_001C3448(temp_t1);
    }
    return;
}

void func_001C3478(s32);

/* Synthesized from m2c (0x001CEDC0) */
typedef struct UnkObj1CEDC0
{
    char pad00[0x8];
    s32 mField08; /* 0x08 */
} UnkObj1CEDC0;

void func_001CEDC0(UnkObj1CEDC0 *arg0)
{
    s32 temp_t3;

    temp_t3 = arg0->mField08;
    if (temp_t3 != 0)
    {
        func_001C3478(temp_t3);
    }
    return;
}

extern s32 updateframesi;
void func_0010EE10(s32, s32);
s32 func_0010EEF8(s32);

/* Synthesized from m2c (0x001CF268) */
typedef struct UnkObj1CF268_currentplayer
{
    s32 mField00; /* 0x00 */
    char pad04[0xE5C];
    f32 mFieldE60; /* 0xE60 */
    f32 mFieldE64; /* 0xE64 */
    char padE68[0x53C];
    void *mField13A4; /* 0x13A4 */
} UnkObj1CF268_currentplayer;
typedef struct UnkObj1CF268_elem
{
    char pad00[0x2];
    u16 mField02; /* 0x02 */
} UnkObj1CF268_elem;

void func_001CF268(void)
{
    s32 var_t2;

    if (0.1f < ((UnkObj1CF268_currentplayer *)currentplayer)->mFieldE60)
    {
        if ((updateframesi != 0) && ((((UnkObj1CF268_elem *)(u8 *)(currentplayer->mField13A4))->mField02 & 0x30) == 0x30))
        {
            func_0010EE10(currentplayer->mField00, (s32) ((f32) func_0010EEF8(currentplayer->mField00) + (((UnkObj1CF268_currentplayer *)currentplayer)->mFieldE60 * 128.0f)));
        }
    }
    if (updateframesi > 0)
    {
        var_t2 = updateframesi;
        do
        {
            var_t2 -= 1;
            (((UnkObj1CF268_currentplayer *)currentplayer)->mFieldE60) *= ((UnkObj1CF268_currentplayer *)currentplayer)->mFieldE64;
        } while (var_t2 != 0);
        ((UnkObj1CF268_currentplayer *)currentplayer)->mFieldE60 = (((UnkObj1CF268_currentplayer *)currentplayer)->mFieldE60);
    }
}

void func_001CEC80();
void func_001CF150(void);

/* Synthesized from m2c (0x001CED28) */
void func_001CED28(void)
{
    func_001CEC80();
    func_001CF150();
    return;
}

void func_00194158(s32);
s32 func_004F5550();

/* Synthesized from m2c (0x001CEEB0) */
typedef struct UnkObj1CEEB0_temp_s0
{
    char pad00[0x80];
    s32 mField80; /* 0x80 */
    char pad84[0x114];
    s32 mField198; /* 0x198 */
    char pad19C[0x12C];
    s32 mField2C8; /* 0x2C8 */
} UnkObj1CEEB0_temp_s0;

void func_001CEEB0(void)
{
    s32 temp_t3;
    s32 temp_t3_2;
    s32 temp_t3_3;
    void *temp_s0;

    if (func_004F5550() == 0)
    {
        temp_s0 = (*(void **)((u8 *)(currentplayer->prop) + 0x7C));
        temp_t3 = ((UnkObj1CEEB0_temp_s0 *)temp_s0)->mField2C8;
        if (temp_t3 != 0)
        {
            func_00194158(temp_t3);
        }
        temp_t3_2 = ((UnkObj1CEEB0_temp_s0 *)temp_s0)->mField198;
        if (temp_t3_2 != 0)
        {
            func_00194158(temp_t3_2);
        }
        temp_t3_3 = ((UnkObj1CEEB0_temp_s0 *)temp_s0)->mField80;
        if (temp_t3_3 != 0)
        {
            func_00194158(temp_t3_3);
        }
    }
}

extern s32 data_00622068;
s32 bgLineGetEndRoom(void *, s32, void *, s32);
s32 func_0016EDF8(s32, void *, f32 *);

/* Synthesized from m2c (0x001CF150) */
typedef struct UnkObj1CF150_currentplayer
{
    char pad00[0x14];
    void *mField14; /* 0x14 */
    char pad18[0xDE0];
    s32 mFieldDF8; /* 0xDF8 */
    s32 mFieldDFC; /* 0xDFC */
} UnkObj1CF150_currentplayer;
typedef struct UnkObj1CF150_temp_s0
{
    char pad00[0xB8];
    f32 mFieldB8; /* 0xB8 */
    f32 mFieldBC; /* 0xBC */
    f32 mFieldC0; /* 0xC0 */
    char padC4[0x98];
    f32 mField15C; /* 0x15C */
    f32 mField160; /* 0x160 */
    f32 mField164; /* 0x164 */
    char pad168[0xC90];
    s32 mFieldDF8; /* 0xDF8 */
} UnkObj1CF150_temp_s0;
typedef struct UnkObj1CF150_temp_s0_2
{
    char pad00[0xB8];
    f32 mFieldB8; /* 0xB8 */
    f32 mFieldBC; /* 0xBC */
    f32 mFieldC0; /* 0xC0 */
    char padC4[0x98];
    f32 mField15C; /* 0x15C */
    f32 mField160; /* 0x160 */
    f32 mField164; /* 0x164 */
    char pad168[0xC90];
    s32 mFieldDF8; /* 0xDF8 */
} UnkObj1CF150_temp_s0_2;
typedef struct UnkObj1CF150_elem
{
    char pad00[0x34];
    s32 mField34; /* 0x34 */
} UnkObj1CF150_elem;
typedef struct UnkObj1CF150_sp0
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
    char pad0C[0x4];
} UnkObj1CF150_sp0;
typedef struct UnkObj1CF150_sp10
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
    char pad0C[0x4];
} UnkObj1CF150_sp10;

void func_001CF150(void)
{
    UnkObj1CF150_sp0 sp0;
    UnkObj1CF150_sp10 sp10;
    void *temp_s0;
    void *temp_s0_2;

    if (data_00622068 != 0)
    {
        temp_s0 = currentplayer;
        sp0.mField00 = ((UnkObj1CF150_temp_s0 *)temp_s0)->mFieldB8 - ((UnkObj1CF150_temp_s0 *)temp_s0)->mField15C;
        sp0.mField04 = ((UnkObj1CF150_temp_s0 *)temp_s0)->mFieldBC - ((UnkObj1CF150_temp_s0 *)temp_s0)->mField160;
        sp0.mField08 = ((UnkObj1CF150_temp_s0 *)temp_s0)->mFieldC0 - ((UnkObj1CF150_temp_s0 *)temp_s0)->mField164;
        ((UnkObj1CF150_temp_s0 *)temp_s0)->mFieldDF8 = bgLineGetEndRoom(temp_s0 + 0x15C, ((((UnkObj1CF150_temp_s0 *)temp_s0)->mFieldDF8) == 0) ? 1 : (((UnkObj1CF150_temp_s0 *)temp_s0)->mFieldDF8), &sp0, 0);
        if (currentplayer->mFieldDF8 == 0)
        {
            currentplayer->mFieldDF8 = (s32) ((UnkObj1CF150_currentplayer *)currentplayer)->mFieldDFC;
        }
        ((UnkObj1CF150_currentplayer *)currentplayer)->mFieldDFC = currentplayer->mFieldDF8;
    }
    else
    {
        temp_s0_2 = currentplayer;
        sp10.mField00 = ((UnkObj1CF150_temp_s0_2 *)temp_s0_2)->mFieldB8 - ((UnkObj1CF150_temp_s0_2 *)temp_s0_2)->mField15C;
        sp10.mField04 = ((UnkObj1CF150_temp_s0_2 *)temp_s0_2)->mFieldBC - ((UnkObj1CF150_temp_s0_2 *)temp_s0_2)->mField160;
        sp10.mField08 = ((UnkObj1CF150_temp_s0_2 *)temp_s0_2)->mFieldC0 - ((UnkObj1CF150_temp_s0_2 *)temp_s0_2)->mField164;
        ((UnkObj1CF150_temp_s0_2 *)temp_s0_2)->mFieldDF8 = func_0016EDF8(((UnkObj1CF150_temp_s0_2 *)temp_s0_2)->mFieldDF8, temp_s0_2 + 0x15C, &sp10);
    }
    ((UnkObj1CF150_elem *)(u8 *)(currentplayer->prop))->mField34 = (s32) currentplayer->mFieldDF8;
}

extern s32 data_00628FA8;
extern f32 data_00669388;
extern s32 data_0066EBA8;
void func_002741C0(void *, void *, void *);
void func_00391150(s32, s32, f32);

/* Synthesized from m2c (0x001CEF48) */
typedef struct UnkObj1CEF48_temp_s0
{
    char pad00[0x8];
    s32 mField08; /* 0x08 */
    char pad0C[0xC00];
    s32 mFieldC0C; /* 0xC0C */
    char padC10[0x68];
    s32 mFieldC78; /* 0xC78 */
} UnkObj1CEF48_temp_s0;

void func_001CEF48(f32 fparg0, f32 fparg1)
{
    s32 sp0;
    s32 sp4;
    s32 sp8;
    f32 temp_f21;
    f32 var_f12;
    f32 var_f23;
    f32 var_f24;
    s32 temp_t2;
    void *temp_s0;

    var_f23 = 0.0f;
    var_f24 = 0.0f;
    temp_t2 = currentplayer->movementtype;
    temp_s0 = (*(void **)((u8 *)(currentplayer->prop) + 0x7C));
    temp_f21 = data_00669388 * (1.0f / (f32) data_0066EBA8);
    if ((temp_t2 != 0x10) && (temp_t2 != 0x40000))
    {
        func_00391150(0x45, currentplayer->mField00, temp_f21);
        if (((UnkObj1CEF48_temp_s0 *)temp_s0)->mFieldC78 & 4)
        {
            func_00391150(0x49, currentplayer->mField00, temp_f21);
        }
        if ((((UnkObj1CEF48_temp_s0 *)temp_s0)->mFieldC0C != 0) && (currentplayer->movementtype != 4))
        {
            func_00391150(0x4E, currentplayer->mField00, temp_f21);
        }
    }
    if (updateframesi != 0)
    {
        func_002741C0(&sp0, &sp4, &sp8);
        if (sp0 < 6U)
        {
            func_00391150(0x4B, currentplayer->mField00, data_00669388 * (1.0f / (f32) data_0066EBA8));
        }
        func_00391150(0x29, currentplayer->mField00, temp_f21);
        data_00628FA8 += updateframesi;
    }
    if (fparg0 > 0.0f)
    {
        var_f24 = fparg0;
    }
    else
    {
        var_f23 = -fparg0;
    }
    func_00391150(0x31, ((UnkObj1CEF48_temp_s0 *)temp_s0)->mField08, var_f24);
    func_00391150(0x32, ((UnkObj1CEF48_temp_s0 *)temp_s0)->mField08, var_f23);
    if (!(!(fparg1 < 0.0f)))
    {
        func_00391150(0x34, ((UnkObj1CEF48_temp_s0 *)temp_s0)->mField08, -fparg1);
    }
    else
    {
        func_00391150(0x34, ((UnkObj1CEF48_temp_s0 *)temp_s0)->mField08, fparg1);
    }
    return;
}

/* Synthesized from m2c (0x001CEDF8) */
void func_001CEDF8(f32 fparg0, f32 fparg1, f32 fparg2)
{
    s32 temp_a0;
    s32 var_s1;

    for (var_s1 = 0; var_s1 < lvnumplayers; var_s1++)
    {
        temp_a0 = (s32)players + ((var_s1 * 0x1430));
        func_001CED60((void *)temp_a0, fparg0, fparg1, fparg2);
    }
    return;
}

s32 func_0010E7E8(s32);
void func_0010E970(s32);
void func_001CCCC8(void *);
s32 func_0024B720(s32);

/* Synthesized from m2c (0x001CCE08) */
typedef struct UnkObj1CCE08_currentview
{
    char pad00[0x3B8];
    s32 mField3B8; /* 0x3B8 */
} UnkObj1CCE08_currentview;
typedef struct UnkObj1CCE08_temp_a1
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
    void *mField08; /* 0x08 */
} UnkObj1CCE08_temp_a1;
typedef struct UnkObj1CCE08_temp_a1_2
{
    s32 mField00; /* 0x00 */
    char pad04[0x1418];
    s32 mField141C; /* 0x141C */
} UnkObj1CCE08_temp_a1_2;
typedef struct UnkObj1CCE08_elem
{
    char pad00[0x26C];
    s32 mField26C; /* 0x26C */
} UnkObj1CCE08_elem;

void func_001CCE08(void)
{
    s32 (*temp_t2)(s32, void *);
    s32 temp_a0;
    s32 temp_t2_2;

    if (currentview != ((void *)0))
    {
        *(f32 *)&((UnkObj1CCE08_currentview *)currentview)->mField3B8 = 0.0f;
    }
    temp_t2 = (*(s32 (**)(s32, void *))((u8 *)currentplayer + 0x1420));
    if (temp_t2 != ((void *)0))
    {
        temp_t2(((UnkObj1CCE08_elem *)(u8 *)(((UnkObj1CCE08_temp_a1 *)currentplayer)->mField08))->mField26C, currentplayer);
    }
    temp_a0 = ((UnkObj1CCE08_temp_a1 *)currentplayer)->mField04;
    if (temp_a0 >= 0)
    {
        if (func_0024B720(temp_a0) != 0)
        {
            temp_t2_2 = ((UnkObj1CCE08_temp_a1_2 *)currentplayer)->mField141C;
            if (!(temp_t2_2 & 4) && ((!(temp_t2_2 & 2) && (func_0010E7E8(((UnkObj1CCE08_temp_a1_2 *)currentplayer)->mField00) & currentplayer->mField20)) || ((((UnkObj1CCE08_temp_a1_2 *)currentplayer)->mField141C & 2) && (func_0010E7E8(((UnkObj1CCE08_temp_a1_2 *)currentplayer)->mField00) & currentplayer->mField24))))
            {
                func_0010E970(currentplayer->mField00);
                func_001CCCC8(currentplayer);
            }
        }
    }
    return;
}

extern char data_006E5A10;
s32 func_004F5858();
void func_00500DC0(void *);
s32 func_001C8160(void *);
s32 func_004F58D8();
s32 func_004F6C18(s32);

/* Synthesized from m2c (0x001CC2A0) */
typedef struct UnkObj1CC2A0
{
    s32 mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
    char pad08[0x13A0];
    s32 mField13A8; /* 0x13A8 */
    s16 mField13AC; /* 0x13AC */
    s16 mField13AE; /* 0x13AE */
} UnkObj1CC2A0;
typedef struct UnkObj1CC2A0_elem
{
    s32 mField00; /* 0x00 */
    char pad04[0x48];
    s32 mField4C; /* 0x4C */
    char pad50[0x1358];
    s32 mField13A8; /* 0x13A8 */
    char pad13AC[0x62C8];
    s32 mField7674; /* 0x7674 */
} UnkObj1CC2A0_elem;

void func_001CC2A0(UnkObj1CC2A0 *arg0)
{
    s32 again;
    s32 i;
    s32 tries;

    if (func_004F58D8() != 0 && arg0->mField04 >= 0 && arg0->mField13A8 == 0x7FFFFFFF)
    {
        if (arg0->mField13AE == 0)
        {
            arg0->mField13AE = 1;
        }
        if (arg0->mField13AC <= 0)
        {
            arg0->mField13AC = 1;
        }
    }
    else if (func_004F5858() != 0 && arg0->mField13A8 == 0x7FFFFFFF)
    {
        tries = 0;
        do
        {
            arg0->mField13A8 = func_001C8160(arg0);
            again = 0;
            for (i = 0; i < lvnumplayers; i++)
            {
                if (i != arg0->mField00 && func_004F6C18(i) != 0 && ((UnkObj1CC2A0_elem *)&players[i])->mField13A8 == arg0->mField13A8)
                {
                    arg0->mField13A8 = 0x7FFFFFFF;
                    again = 1;
                    break;
                }
            }
            tries++;
        } while (again != 0 && tries < 100);
        if ((((UnkObj1CC2A0_elem *)(arg0->mField00 * 0x128 + (u8 *)&data_006E5A10))->mField4C & 2) && arg0->mField04 == -1)
        {
            func_00500DC0(arg0);
        }
    }
    else
    {
        func_004F5858();
    }
}
