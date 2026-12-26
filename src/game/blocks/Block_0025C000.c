#include "common/types.h"
#include "game/view.h"
#include "game/player.h"

// Functions of 0x0025C000..0x0025FFFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

f32 func_0025FE10(s32 arg0, s32 arg1); // 0x0025FE10
f32 func_0025FEC0(s32 arg0, s32 arg1); // 0x0025FEC0
extern s32 data_00661CEC;

void func_0025C8C8()
{
    data_00661CEC = -1;
}

void func_0025FF70(s32 arg0, s32 arg1, s32 arg2)
{
    if (arg0 == 0)
    {
        func_0025FE10(arg1, arg2);
        return;
    }
    func_0025FEC0(arg1, arg2);
}

#include "game/prop.h"
#include "game/chrdata.h"

typedef struct hudHealthArmourData_s
{
    s32 healthSeg[20];
    s32 armourSeg[20];
    f32 healthTimer[20];
    f32 armourTimer[20];
    f32 fadeTimer;
} hudHealthArmourData_s;

extern f32 data_00669384;
extern s32 data_0066EBA8;
extern f32 data_00662180[][5];
extern f32 data_00662328[][5];

// name: TS2 OPM53 SCUS-97176 symtab hudHealthArmourTick (hud/hud.c)
void hudHealthArmourTick(hudHealthArmourData_s *arg0, prop_s *arg1)
{
    f32 dt = data_00669384 * (1.0f / (f32)data_0066EBA8);
    s32 i;

    if (arg0->fadeTimer > 0.0f)
    {
        arg0->fadeTimer -= dt;
    }
    for (i = 0; i < 20; i++)
    {
        s32 h = (data_00662180[i][0] * arg1->maxHealth) <= arg1->health;
        s32 a = 0;
        if (arg1->type == 8)
        {
            chrdata_s *chr = arg1->chrdata;
            a = (data_00662328[i][0] * chr->maxArmour) <= chr->armour;
        }
        if (arg0->healthSeg[i] != h)
        {
            arg0->healthSeg[i] = h;
            arg0->fadeTimer = 2.0f;
            arg0->healthTimer[i] = 0.7f;
        }
        if (arg0->armourSeg[i] != a)
        {
            arg0->fadeTimer = 2.0f;
            arg0->armourSeg[i] = a;
            arg0->armourTimer[i] = 0.7f;
        }
    }
    for (i = 0; i < 20; i++)
    {
        if (arg0->healthTimer[i] > 0.0f)
        {
            arg0->healthTimer[i] -= dt;
            if (arg0->healthTimer[i] < 0.0f)
            {
                arg0->healthTimer[i] = 0.0f;
            }
        }
        if (arg0->armourTimer[i] > 0.0f)
        {
            arg0->armourTimer[i] -= dt;
            if (arg0->armourTimer[i] < 0.0f)
            {
                arg0->armourTimer[i] = 0.0f;
            }
        }
    }
}

extern s32 data_00661CE4;
extern f32 data_00661CE8;
void dlFillRectangle(s32, s32, s32, s32, s32);
void dlSetZB(s32);
void func_002D0488(s32);
void dlSetBlend(s32);
extern char data_006686F8;
f32 func_005CB530(f32, f32);

/* Synthesized from m2c (0x0025CA28) */

void func_0025CA28(void)
{
    s32 temp_a1;
    s32 temp_a1_2;
    s32 temp_s0;

    if ((data_00661CE4 == 0) && (data_00661CE8 > 0.0f))
    {
        temp_s0 = (s32) (data_00661CE8 * 7e+01f);
        dlSetZB(0);
        dlSetBlend(1);
        func_002D0488(1);
        temp_a1 = currentwindow->bottom;
        dlFillRectangle(currentwindow->left, temp_a1 - temp_s0, currentwindow->right + 1, temp_a1 + 1, 0x80);
        temp_a1_2 = currentwindow->top;
        dlFillRectangle(currentwindow->left, temp_a1_2, currentwindow->right + 1, temp_a1_2 + temp_s0 + 1, 0x80);
    }
}

/* Synthesized from m2c (0x0025FFC0) */
typedef struct UnkObj25FFC0_arg1
{
    f32 mField00; /* 0x00 */
    char pad04[0x4];
    f32 mField08; /* 0x08 */
} UnkObj25FFC0_arg1;
typedef struct UnkObj25FFC0_temp_s1
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
} UnkObj25FFC0_temp_s1;

void func_0025FFC0(s32 arg0, UnkObj25FFC0_arg1 *arg1)
{
    void *temp_s1;

    temp_s1 = (arg0 * 8) + &data_006686F8;
    ((UnkObj25FFC0_temp_s1 *)temp_s1)->mField04 = (f32) 1.0f;
    ((UnkObj25FFC0_temp_s1 *)temp_s1)->mField00 = (f32) (func_005CB530(arg1->mField00, arg1->mField08) - ((players[arg0].dirx * 3.1415927f) / 1.8e+02f));
}

extern char data_00662908;
void func_004E0528();

/* Synthesized from m2c (0x0025DF10) */

void func_0025DF10(void)
{
    s32 temp_t3;

    if (currentplayer != ((void *)0))
    {
        temp_t3 = currentplayer->localnum;
        if ((temp_t3 >= 0) && (*(s32 *)((temp_t3 * 0x177C) + (u8 *)&data_00662908) == 0x11))
        {
            func_004E0528();
        }
    }
    return;
}

/* Synthesized from m2c (0x0025F130) */
typedef struct UnkObj25F130_elem
{
    char pad00[0x20];
    s32 mField20; /* 0x20 */
} UnkObj25F130_elem;

void func_0025F130(s32 arg0, f32 fparg0)
{
    if (arg0 >= 0)
    {
        ((UnkObj25F130_elem *)(u8 *)(((arg0 * 0x177C) + &data_00662908)))->mField20 = (s32) (fparg0 * 0.5f * (f32) (data_0066EBA8 * 2));
    }
}

void func_00247100(s32, void *);

/* Synthesized from m2c (0x0025F358) */
typedef struct UnkObj25F358
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
    char pad08[0xC];
    void *mField14; /* 0x14 */
} UnkObj25F358;
typedef struct UnkObj25F358_temp_t3_2
{
    char pad00[0x268];
    s32 mField268; /* 0x268 */
} UnkObj25F358_temp_t3_2;

void func_0025F358(UnkObj25F358 *arg0)
{
    s32 temp_t2;
    s32 temp_t3;
    void *temp_t3_2;

    temp_t3 = arg0->mField04;
    if (temp_t3 >= 0)
    {
        func_0025F130(temp_t3, 0.0f);
        temp_t3_2 = arg0->mField14;
        temp_t2 = ((UnkObj25F358_temp_t3_2 *)temp_t3_2)->mField268;
        if (temp_t2 != 0)
        {
            func_00247100(temp_t2, temp_t3_2);
        }
    }
    return;
}

void func_0025DF78();

/* Synthesized from m2c (0x0025F100) */
void func_0025F100(void)
{
    func_0025DF78();
    return;
}

/* Synthesized from m2c (0x0025FE10) */
typedef struct UnkObj25FE10_temp_a1
{
    s32 mField00; /* 0x00 */
    char pad04[0x9C];
    f32 mFieldA0; /* 0xA0 */
} UnkObj25FE10_temp_a1;

f32 func_0025FE10(s32 arg0, s32 arg1)
{
    f32 temp_f1;
    f32 temp_f1_2;
    f32 var_f0;
    void *temp_a1;

    temp_a1 = (arg1 * 4) + arg0;
    temp_f1 = ((UnkObj25FE10_temp_a1 *)temp_a1)->mFieldA0;
    if (temp_f1 > 0.0f)
    {
        temp_f1_2 = temp_f1 / 0.7f;
        if (((UnkObj25FE10_temp_a1 *)temp_a1)->mField00 != 0)
        {
            var_f0 = 0.0f;
            if (!(1.0f < temp_f1_2))
            {
                var_f0 = 1.0f - temp_f1_2;
            }
        }
        else
        {
            var_f0 = 1.0f;
            if (!(var_f0 < temp_f1_2))
            {
                var_f0 = temp_f1_2;
            }
        }
    }
    else
    {
        var_f0 = 1.0f;
        if (((UnkObj25FE10_temp_a1 *)temp_a1)->mField00 == 0)
        {
            var_f0 = 0.0f;
        }
    }
    return var_f0;
}

/* Synthesized from m2c (0x0025FEC0) */
typedef struct UnkObj25FEC0_temp_a1
{
    char pad00[0x50];
    s32 mField50; /* 0x50 */
    char pad54[0x9C];
    f32 mFieldF0; /* 0xF0 */
} UnkObj25FEC0_temp_a1;

f32 func_0025FEC0(s32 arg0, s32 arg1)
{
    f32 temp_f1;
    f32 temp_f1_2;
    f32 var_f0;
    void *temp_a1;

    temp_a1 = (arg1 * 4) + arg0;
    temp_f1 = ((UnkObj25FEC0_temp_a1 *)temp_a1)->mFieldF0;
    if (temp_f1 > 0.0f)
    {
        temp_f1_2 = temp_f1 / 0.7f;
        if (((UnkObj25FEC0_temp_a1 *)temp_a1)->mField50 != 0)
        {
            var_f0 = 0.0f;
            if (!(1.0f < temp_f1_2))
            {
                var_f0 = 1.0f - temp_f1_2;
            }
        }
        else
        {
            var_f0 = 1.0f;
            if (!(var_f0 < temp_f1_2))
            {
                var_f0 = temp_f1_2;
            }
        }
    }
    else
    {
        var_f0 = 1.0f;
        if (((UnkObj25FEC0_temp_a1 *)temp_a1)->mField50 == 0)
        {
            var_f0 = 0.0f;
        }
    }
    return var_f0;
}

void func_00260070(void *, s32, s32, s32, s32, f32, f32, f32);

/* Synthesized from m2c (0x0025FCA8) */
typedef struct UnkObj25FCA8_temp_s3
{
    char pad00[0x140];
    f32 mField140; /* 0x140 */
} UnkObj25FCA8_temp_s3;

void func_0025FCA8(void)
{
    f32 temp_f0;
    f32 temp_f1;
    f32 temp_f20;
    f32 temp_f21;
    f32 var_f22;
    s32 temp_s0;
    s32 temp_s1;
    s32 temp_s2;
    void *temp_s3;

    temp_s3 = (*(void **)((u8 *)(currentplayer->prop) + 0x268));
    if (temp_s3 != ((void *)0))
    {
        temp_f1 = ((UnkObj25FCA8_temp_s3 *)temp_s3)->mField140;
        if (temp_f1 > 0.0f)
        {
            temp_f0 = sqrtf(temp_f1 * 0.5f) * 1.2f;
            var_f22 = (temp_f0 > 1.0f) ? 1.0f : temp_f0;
            temp_f20 = (f32) currentwindow->left;
            temp_f21 = (f32) currentwindow->top;
            temp_s2 = (u32) (var_f22 * 127.0f);
            temp_s1 = (u32) (var_f22 * 5e+01f);
            temp_s0 = (u32) (var_f22 * 6e+01f);
            func_00260070(temp_s3, temp_s2, temp_s1, temp_s0, (u32) (var_f22 * 2e+01f), temp_f20, temp_f21, 1.0f);
        }
    }
    return;
}

extern s32 data_0066EBB0;
s32 func_00104B28(s32);
void func_0010AAA8(s32);
f32 func_0010B288(s32);
void func_0010CE38(void *, s32 *, s32, s32);
void func_0010D158(s32, s32, s32, f32, f32);

/* Synthesized from m2c (0x0025C2E8) */
typedef struct UnkObj25C2E8_currentview
{
    char pad00[0x26C];
    void *mField26C; /* 0x26C */
    char pad270[0xD48];
    s32 mFieldFB8; /* 0xFB8 */
} UnkObj25C2E8_currentview;
typedef struct UnkObj25C2E8_temp_t3
{
    char pad00[0xA8];
    s32 mFieldA8; /* 0xA8 */
} UnkObj25C2E8_temp_t3;
typedef struct UnkObj25C2E8_elem
{
    char pad00[0xC];
    s32 mField0C; /* 0x0C */
} UnkObj25C2E8_elem;

void func_0025C2E8(void)
{
    s32 sp0;
    s32 sp4;
    f32 temp_f20;
    f32 temp_f20_2;
    s32 temp_f0;
    s32 temp_t1;
    s32 temp_t2;
    s32 var_s1;
    void *temp_t3;

    temp_t3 = currentview->pCam;
    var_s1 = 0;
    if (temp_t3 != ((void *)0))
    {
        temp_t1 = ((UnkObj25C2E8_temp_t3 *)temp_t3)->mFieldA8;
        if (temp_t1 != 0)
        {
            temp_t2 = ((UnkObj25C2E8_elem *)(u8 *)(((((UnkObj25C2E8_currentview *)currentview)->mFieldFB8 * 0x14) + temp_t1)))->mField0C;
            if (temp_t2 != 0)
            {
                var_s1 = func_00104B28(temp_t2);
            }
        }
    }
    if (var_s1 != 0)
    {
        func_0010AAA8(0x15);
        sp0 = 0x16;
        temp_f20 = (f32) data_0066EBB0;
        sp4 = (s32) ((temp_f20 - func_0010B288(var_s1)) - 2e+01f);
        dlSetZB(0);
        dlSetBlend(1);
        func_0010CE38(&sp0, &sp4, var_s1, 0x40);
        sp0 = 0x14;
        temp_f20_2 = (f32) data_0066EBB0;
        temp_f0 = (s32) ((temp_f20_2 - func_0010B288(var_s1)) - 22.0f);
        sp4 = temp_f0;
        func_0010D158(var_s1, 0x7F7F7F7F, 0x40, (f32) sp0, (f32) temp_f0);
    }
}

extern s32 data_00661CF0;
extern s32 updateframesi;
extern f32 data_00669388;

/* Synthesized from m2c (0x0025C8F0) */
void func_0025C8F0(void)
{
    f32 temp_f0;
    f32 temp_f0_2;
    f32 temp_f2;
    s32 temp_t3;

    if (data_00661CEC == 1)
    {
        temp_f2 = data_00661CE8;
        if (temp_f2 < 1.0f)
        {
            temp_f0 = temp_f2 + (data_00669388 * (0.6f / (f32) data_0066EBA8));
            data_00661CE8 = temp_f0;
            if (1.0f < temp_f0)
            {
                data_00661CE8 = 1.0f;
                data_00661CEC = 0;
            }
        }
    }
    else
    {
        if (data_00661CEC == 0)
        {
            if (data_00661CF0 >= 0)
            {
                temp_t3 = data_00661CF0 - updateframesi;
                data_00661CF0 = temp_t3;
                if (temp_t3 <= 0)
                {
                    data_00661CF0 = 0;
                    data_00661CEC = -1;
                }
            }
            else
            {
                goto block_10;
            }
        }
        else
        {
block_10:
            if ((data_00661CEC == -1) && (data_00661CE8 > 0.0f))
            {
                temp_f0_2 = data_00661CE8 - (data_00669388 * (0.6f / (f32) data_0066EBA8));
                data_00661CE8 = temp_f0_2;
                if (temp_f0_2 < 0.0f)
                {
                    data_00661CE8 = 0.0f;
                    data_00661CEC = 0;
                }
            }
        }
    }
}

extern s32 data_00628E50;

/* Synthesized from m2c (0x0025C850) */
typedef struct UnkObj25C850_elem
{
    char pad00[0x4D];
    u8 mField4D; /* 0x4D */
    char pad4E[0x2];
    s32 mField50; /* 0x50 */
} UnkObj25C850_elem;

void func_0025C850(s32 arg0, s32 arg1)
{
    if (((UnkObj25C850_elem *)(u8 *)(&data_00628E50))->mField4D != 0xA || lvnumplayers < 2 || (((UnkObj25C850_elem *)(u8 *)(&data_00628E50))->mField50 & 0x200) != 0 || arg1 != 0)
    {
        data_00661CE4 = arg1;
        data_00661CEC = 1;
        data_00661CF0 = arg0;
    }
}

/* Synthesized from m2c (0x0025C7C8) */
typedef struct UnkObj25C7C8_elem
{
    char pad00[0x4D];
    u8 mField4D; /* 0x4D */
    char pad4E[0x2];
    s32 mField50; /* 0x50 */
} UnkObj25C7C8_elem;

void func_0025C7C8(s32 arg0, s32 arg1)
{
    if (((UnkObj25C7C8_elem *)(u8 *)(&data_00628E50))->mField4D != 0xA || lvnumplayers < 2 || (((UnkObj25C7C8_elem *)(u8 *)(&data_00628E50))->mField50 & 0x200) != 0 || arg1 != 0)
    {
        data_00661CE4 = arg1;
        data_00661CE8 = 1.0f;
        data_00661CF0 = arg0;
        data_00661CEC = 0;
    }
}

extern s32 data_00622060;
extern s32 data_00622064;
s32 func_0025F198(void *, void *);
s32 func_004F6AA0();

/* Synthesized from m2c (0x0025F258) */
typedef struct UnkObj25F258_temp_s0
{
    char pad00[0x20];
    s32 mField20; /* 0x20 */
} UnkObj25F258_temp_s0;
typedef struct UnkObj25F258_temp_s1
{
    char pad00[0x140];
    f32 mField140; /* 0x140 */
} UnkObj25F258_temp_s1;
typedef struct UnkObj25F258_temp_t3
{
    char pad00[0x268];
    void *mField268; /* 0x268 */
} UnkObj25F258_temp_t3;

void func_0025F258(s32 arg0, f32 fparg0)
{
    s32 temp_t0;
    s32 temp_t2;
    void *temp_a1;
    void *temp_s0;
    void *temp_s1;
    void *temp_t3;

    if (arg0 >= 0)
    {
        temp_s0 = (arg0 * 0x177C) + &data_00662908;
        temp_t3 = (*(void **)((u8 *)(((func_004F6AA0() * 0x1430) + (s32)players)) + 0x14));
        temp_s1 = ((UnkObj25F258_temp_t3 *)temp_t3)->mField268;
        temp_t0 = data_0066EBA8 * 2;
        temp_a1 = temp_t3;
        temp_t2 = ((UnkObj25F258_temp_s0 *)temp_s0)->mField20 + (s32) (fparg0 * 0.5f * (f32) temp_t0);
        ((UnkObj25F258_temp_s0 *)temp_s0)->mField20 = temp_t2;
        if (temp_t0 < temp_t2)
        {
            ((UnkObj25F258_temp_s0 *)temp_s0)->mField20 = temp_t0;
        }
        if ((func_0025F198(temp_s1, temp_a1) == 0) || ((data_00622060 != 0) && (data_00622064 != 0)))
        {
            ((UnkObj25F258_temp_s1 *)temp_s1)->mField140 = (f32) 2.0f;
        }
    }
    return;
}

extern f32 data_00661CFC;
extern s32 data_00668718;
f32 func_0010B208(void *);
void func_0010D118(void *, s32, f32, f32);
s32 *vafmt();
s32 netGetNumLocalPlayers();
void func_004CE890(s32 *, s32 *, void *, void *, void *, s32 *);
s32 func_004DBB98(s32);
s32 func_004DBBD8(s32);
typedef struct UnkObj25C438_box
{
    s32 left;   /* 0x00 */
    s32 top;    /* 0x04 */
    s32 right;  /* 0x08 */
    s32 bottom; /* 0x0C */
} UnkObj25C438_box;

/* Synthesized from m2c (0x0025C438) */
typedef struct UnkObj25C438_var_s3
{
    char pad00[0x200];
    s32 mField200; /* 0x200 */
} UnkObj25C438_var_s3;
typedef struct UnkObj25C438_elem
{
    s32 mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
    s32 mField08; /* 0x08 */
    char pad0C[0x1CF0];
    f32 mField1CFC; /* 0x1CFC */
} UnkObj25C438_elem;
typedef struct UnkObj25C438_sp0
{
    char pad00[0x100];
} UnkObj25C438_sp0;
typedef struct UnkObj25C438_sp100
{
    s32 mField00; /* 0x00 */
    char pad04[0xFC];
} UnkObj25C438_sp100;
typedef struct UnkObj25C438_sp200
{
    s32 mField00; /* 0x00 */
    char pad04[0x1C];
} UnkObj25C438_sp200;
typedef struct UnkObj25C438_sp220
{
    s32 mField00; /* 0x00 */
    char pad04[0x1C];
} UnkObj25C438_sp220;

void func_0025C438(void)
{
    char names[8][32];
    char others[8][32];
    s32 times[8];
    s32 counts[8];
    s32 other;
    s32 number;
    s32 down = 0;
    s32 i;

    number = 0;
    other = 0;
    func_004CE890(&other, &number, names, others, times, counts);
    for (i = 0; i < number; i++)
    {
        s32 y = (((UnkObj25C438_box *)&data_00668718)->top + currentwindow->top) + (netGetNumLocalPlayers() == 1 ? (s32)(*(f32 *)&data_00661CFC * 40.0f) : (s32)(*(f32 *)&data_00661CFC * 34.0f)) + down;
        s32 x = (((UnkObj25C438_box *)&data_00668718)->left + currentwindow->left);

        times[i] /= data_0066EBA8;
        if (func_004DBB98(i) != 0)
        {
            s32 text;
            f32 fy;

            func_0010AAA8(3);
            fy = (f32)y;
            text = vafmt("%02d:%02d", times[i] / 60, times[i] % 60);
            func_0010D118(text, 0x4000007F, (f32)x, fy);
            func_0010D118(names[i], 0x7F7F7F7F, (f32)(x + 0x46), fy);
            down += func_0010B288(text);
        }
    }
    down = 0;
    for (i = 0; i < other; i++)
    {
        s32 y = (((UnkObj25C438_box *)&data_00668718)->top + currentwindow->top) + (netGetNumLocalPlayers() == 1 ? (s32)(*(f32 *)&data_00661CFC * 40.0f) : (s32)(*(f32 *)&data_00661CFC * 34.0f)) + down;
        s32 x = (currentwindow->right - ((UnkObj25C438_box *)&data_00668718)->right);

        if (func_004DBBD8(i) != 0)
        {
            s32 text;
            f32 fy;

            func_0010AAA8(3);
            fy = (f32)y;
            func_0010D118(others[i], 0x7F7F7F7F, (f32)(x - 0x2D) - func_0010B208(others[i]), fy);
            text = vafmt(" %d", counts[i]);
            func_0010D118(text, 0x4000007F, (f32)x - func_0010B208(text), fy);
            down += func_0010B288(text);
        }
    }
}

extern s32 data_00662678;
extern u8 data_00628E9D;
extern s32 data_0066B924;
extern char data_0066BF80;
extern s32 data_00687670;
extern s32 data_00687674;
s32 func_0013B3A0();
f32 func_00247038();
void func_0025BB80();
void func_0025F558(void **, s32, s32, s32);
s32 func_00279C78(s32, f32);
void func_004E0638();
typedef struct UnkObj25DCC0_temp_t1
{
    u8 pad00[0x268];
    s32 mField268; /* 0x268 */
} UnkObj25DCC0_temp_t1;
typedef struct UnkObj25DCC0_box
{
    s32 left;   /* 0x00 */
    s32 top;    /* 0x04 */
    s32 right;  /* 0x08 */
    s32 bottom; /* 0x0C */
} UnkObj25DCC0_box;

void func_0025DCC0(void)
{
    f32 fade;
    f32 x;
    f32 y;
    s32 i;
    s32 colour;

    if (currentplayer != NULL && currentplayer->localnum >= 0)
    {
        s32 *hud = (s32 *)(currentplayer->localnum * 0x177C + &data_00662908);

        if (data_00687670 == 0x64 && data_00628E9D == 0xA)
        {
            for (i = data_00687674; i < data_0066B924; i++)
            {
                s32 *thing = ((s32 **)&data_0066BF80)[i];

                if (((UnkObj25DCC0_temp_t1 *)*thing)->mField268 != 0 && *thing != (s32)currentplayer->prop)
                {
                    func_0025F558(thing, 0, 0x7F, 0x6E);
                }
            }
        }
        if (*hud == 0x11)
        {
            s32 right = (currentwindow->right - ((UnkObj25DCC0_box *)&data_00668718)->right);
            s32 top = (s32)((f32)(((UnkObj25DCC0_box *)&data_00668718)->top + currentwindow->top) + *(f32 *)&data_00661CFC * 80.0f);
            s32 message = func_00104B28(0x16C5);

            fade = func_00247038();
            func_004E0638();
            func_0025BB80();
            if (func_0013B3A0() == 0)
            {
                func_0010AAA8(data_00662678);
                func_002D0960(1);
                y = (f32)top;
                x = (f32)right - func_0010B208(message);
                colour = func_00279C78(0x6060607F, fade);
                func_0010D158(message, colour, func_00279C78(0x40, fade), x, y);
            }
        }
    }
}

typedef struct UnkObj25D428
{
    char pad00[0x1720];
    f32 mField1720; /* 0x1720 */
    char pad1724[0xC];
    f32 mField1730; /* 0x1730 */
} UnkObj25D428;
typedef struct UnkObj25D428_arg1
{
    char pad00[0x1CC];
    f32 mField1CC; /* 0x1CC */
    char pad1D0[0x8];
    f32 mField1D8; /* 0x1D8 */
} UnkObj25D428_arg1;
typedef struct UnkObj25D428_elem
{
    s32 mField00; /* 0x00 */
    char pad04[0x4];
    s32 mField08; /* 0x08 */
} UnkObj25D428_elem;

extern s32 data_0066871C;
extern f32 data_00661CF8;
void func_002501D8(s32, s32, s32, s32, f32, f32, f32, f32, f32, f32, f32, f32);
s32 func_00100A50();
typedef struct UnkObj25D428_box
{
    s32 left;   /* 0x00 */
    s32 top;    /* 0x04 */
    s32 right;  /* 0x08 */
    s32 bottom; /* 0x0C */
} UnkObj25D428_box;

void func_0025D428(UnkObj25D428 *arg0, UnkObj25D428_arg1 *arg1, s32 arg2, s32 arg3, f32 fparg0)
{
    f32 centre;
    f32 half;
    f32 left;
    f32 right;
    f32 top;
    f32 bottom;
    f32 level;
    f32 part;
    f32 glow;
    s32 steps;
    s32 before;

    centre = (f32)((((UnkObj25D428_box *)&data_00668718)->left + currentwindow->left) + (((currentwindow->right - ((UnkObj25D428_box *)&data_00668718)->right) - (((UnkObj25D428_box *)&data_00668718)->left + currentwindow->left)) >> 1));
    half = data_00661CF8 * 50.0f;
    left = func_00100A50() != 0 ? centre - half * 1.333f : centre - half;
    centre = (f32)((((UnkObj25D428_box *)&data_00668718)->left + currentwindow->left) + (((currentwindow->right - ((UnkObj25D428_box *)&data_00668718)->right) - (((UnkObj25D428_box *)&data_00668718)->left + currentwindow->left)) >> 1));
    half = data_00661CF8 * 50.0f;
    right = func_00100A50() != 0 ? centre + half * 1.333f : centre + half;
    top = (f32)(data_0066871C + currentwindow->top);
    bottom = top + data_00661CFC * 40.0f;
    level = ((1.0f < (arg1 != NULL ? 1.0f - arg1->mField1CC / arg1->mField1D8 : 1.0f - fparg0) ? 1.0f : (arg1 != NULL ? 1.0f - arg1->mField1CC / arg1->mField1D8 : 1.0f - fparg0)) < 0.0f ? 0.0f : (1.0f < (arg1 != NULL ? 1.0f - arg1->mField1CC / arg1->mField1D8 : 1.0f - fparg0) ? 1.0f : (arg1 != NULL ? 1.0f - arg1->mField1CC / arg1->mField1D8 : 1.0f - fparg0)));
    steps = (s32)(level * 6.0f);
    before = (s32)(arg0->mField1720 * 6.0f);
    part = ((1.0f < (6.0f - (f32)steps) * 0.16666666f ? 1.0f : (6.0f - (f32)steps) * 0.16666666f) < 0.0f ? 0.0f : (1.0f < (6.0f - (f32)steps) * 0.16666666f ? 1.0f : (6.0f - (f32)steps) * 0.16666666f));
    glow = -1.0f;
    if (before < steps)
    {
        arg0->mField1730 = 1.0f;
    }
    if (arg0->mField1730 > 0.0f)
    {
        glow = ((1.0f < part + 0.16666666f ? 1.0f : part + 0.16666666f) < 0.0f ? 0.0f : (1.0f < part + 0.16666666f ? 1.0f : part + 0.16666666f));
        part = ((1.0f < part + arg0->mField1730 * 0.16666666f ? 1.0f : part + arg0->mField1730 * 0.16666666f) < 0.0f ? 0.0f : (1.0f < part + arg0->mField1730 * 0.16666666f ? 1.0f : part + arg0->mField1730 * 0.16666666f));
    }
    arg0->mField1720 = level;
    func_002501D8(0, arg2, arg3, 0, left, top, right, bottom, part, glow, arg0->mField1730, func_00247038());
}
