#include "common/types.h"
#include "game/view.h"

// Functions of 0x00260000..0x00263FFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

extern s32 data_006627D8;
extern s32 data_006627E4;
extern s32 data_006627E8;
extern s32 data_006627EC;
extern s8 data_006627D4;

// name: TS2 OPM53 SCUS-97176 symtab hudEnd (hud/hud.c)
void hudEnd()
{
}

void func_002614F8()
{
    data_006627D4 = 0;
}

void func_00262D18()
{
    data_006627D8 = 0;
    data_006627E4 = 0;
    data_006627E8 = 0;
    data_006627EC = 0;
}

extern f32 data_00669388;
extern s32 data_0066EBA8;

/* Synthesized from m2c (0x00261240) */
typedef struct UnkObj261240
{
    char pad00[0x1708];
    s32 mField1708; /* 0x1708 */
    f32 mField170C; /* 0x170C */
} UnkObj261240;

void func_00261240(UnkObj261240 *arg0)
{
    f32 temp_f2;

    if (arg0->mField1708 != 0)
    {
        temp_f2 = arg0->mField170C + (data_00669388 * 4.8f * (1.0f / (f32) data_0066EBA8));
        arg0->mField170C = temp_f2;
        if (1.0f <= temp_f2)
        {
            arg0->mField1708 = 0;
            arg0->mField170C = 0.0f;
        }
    }
}

void dlSetBlend(s32);
void dlFillRectangle(s32, s32, s32, s32, s32);

/* Synthesized from m2c (0x002612C0) */
typedef struct UnkObj2612C0
{
    char pad00[0x1708];
    s32 mField1708; /* 0x1708 */
    f32 mField170C; /* 0x170C */
} UnkObj2612C0;

void func_002612C0(UnkObj2612C0 *arg0)
{
    f32 temp_f20;
    f32 temp_f21;
    f32 temp_f21_2;
    f32 var_f2;
    s32 temp_a1;
    s32 temp_s0;

    if (arg0->mField1708 != 0)
    {
        var_f2 = 2.0f * arg0->mField170C;
        if (1.0f < var_f2)
        {
            var_f2 = 2.0f - var_f2;
        }
        temp_f21 = (f32) currentwindow->height;
        temp_f20 = temp_f21 * 0.5f * var_f2;
        temp_f21_2 = temp_f21 - temp_f20;
        temp_s0 = (s32) (var_f2 * 127.0f);
        dlSetBlend(1);
        dlFillRectangle(currentwindow->left, currentwindow->top, currentwindow->right, currentwindow->bottom, temp_s0 | 0x7F7F7F00);
        temp_a1 = currentwindow->top;
        dlFillRectangle(currentwindow->left, temp_a1, currentwindow->right, (s32) ((f32) temp_a1 + temp_f20), 0x7F000000);
        dlFillRectangle(currentwindow->left, (s32) ((f32) currentwindow->top + temp_f21_2), currentwindow->right, currentwindow->bottom, 0x7F000000);
    }
    return;
}

extern f32 data_00661CFC;
extern s32 data_00810EF4;
s32 netGetNumLocalPlayers();

/* Synthesized from m2c (0x00263BD8) */
s32 func_00263BD8(void)
{
    s32 var_t3;

    var_t3 = 0;
    if (netGetNumLocalPlayers() >= 2)
    {
        var_t3 = (s32) (data_00661CFC * (f32) (((s32) data_00810EF4 / 2) + 6));
    }
    return var_t3;
}

extern u8 data_00628E9D;
s32 func_00263C48(void);

/* Synthesized from m2c (0x00263CC8) */
s32 func_00263CC8(void)
{
    s32 var_v0;

    if ((func_00263C48() != 0) || (var_v0 = 0, (data_00628E9D == 9)))
    {
        var_v0 = 1;
    }
    return var_v0;
}

/* Synthesized from m2c (0x00263BA0) */
s32 func_00263BA0(void)
{
    if (data_006627E8 == 6)
    {
        data_006627E8 = 0;
        return 1;
    }
    return 0;
}

/* Synthesized from m2c (0x002611F8) */
void func_002611F8(void)
{
    s32 var_s0;

    for (var_s0 = 0; var_s0 < netGetNumLocalPlayers(); var_s0++)
    {

    }
    return;
}

extern char data_00810ED0;
extern char data_00810EE0;
extern s32 data_00628EA0;
void func_005D7F08(s32, s32, s32);

/* Synthesized from m2c (0x00261F98) */
void func_00261F98(void)
{
    s32 var_s0;
    s32 var_s1;

    if (data_00628EA0 & 1)
    {
        var_s1 = netGetNumLocalPlayers() - 1;
        if (var_s1 >= 0)
        {
            do
            {
                var_s0 = var_s1 * 4;
                func_005D7F08(*(s32 *)(var_s0 + &data_00810ED0), 0, 0x80);
                func_005D7F08(*(s32 *)(var_s0 + &data_00810EE0), 0, 0x80);
                var_s1 -= 1;
            } while (var_s1 >= 0);
        }
    }
    return;
}

extern s32 data_006627DC;
extern s32 data_006627E0;
s32 func_00111A00(void *);
void func_00111B00(void *);

/* Synthesized from m2c (0x00262E40) */
typedef struct UnkObj262E40_sp0
{
    s32 mField00; /* 0x00 */
    char pad04[0x2C];
} UnkObj262E40_sp0;

void func_00262E40(s32 arg0, s32 arg1)
{
    UnkObj262E40_sp0 sp0;

    data_006627D8 = arg0;
    data_006627E4 = arg1;
    data_006627EC = -0xA;
    data_006627E8 = 1;
    data_006627DC = 0;
    func_00111B00(&sp0);
    sp0.mField00 = 0xD65;
    data_006627E0 = func_00111A00(&sp0);
    return;
}

extern s32 data_006627F0;
extern s32 data_006627F4;
extern s32 data_006627F8;
extern s32 data_006627FC;
extern s32 data_00662800;
extern s32 data_00662804;
extern s32 data_00662808;
extern s32 data_0066280C;

/* Synthesized from m2c (0x00262D58) */
typedef struct UnkObj262D58_sp0
{
    s32 mField00; /* 0x00 */
    char pad04[0x2C];
} UnkObj262D58_sp0;

void func_00262D58(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4)
{
    UnkObj262D58_sp0 sp0;
    s32 temp_a1;
    s32 temp_s0;

    data_00662804 = arg2;
    data_00662808 = arg3;
    temp_a1 = arg0 + arg1;
    data_006627D8 = temp_a1;
    data_006627F8 = arg0;
    temp_s0 = (arg1 < 0) ? 0 : arg1;
    data_006627FC = temp_s0;
    data_00662800 = 0;
    if (arg4 & 1)
    {
        data_006627D8 = temp_a1 * 2;
    }
    data_006627E4 = arg4;
    data_006627E8 = 2;
    data_0066280C = data_0066EBA8 * 2;
    data_006627EC = 0;
    func_00111B00(&sp0);
    sp0.mField00 = 0xD65;
    data_006627E0 = func_00111A00(&sp0);
    data_006627F0 = arg0;
    data_006627F4 = temp_s0;
    return;
}

s32 memAlloc(s32, s32);

/* Synthesized from m2c (0x00261EE0) */
void func_00261EE0(s32 arg0)
{
    s32 i;

    if (data_00628EA0 & 1)
    {
        for (i = netGetNumLocalPlayers() - 1; i >= 0; i--)
        {
            s32 at = i * 4;
            s32 *first = (s32 *)(at + (char *)&data_00810ED0);
            s32 *second;

            *first = memAlloc(0x80, 1);
            second = (s32 *)(at + (char *)&data_00810EE0);
            *second = memAlloc(0x80, 1);
        }
    }
}

extern u8 data_00628E9D;
extern u8 data_00628E9E;

/* Synthesized from m2c (0x00263C48) */
s32 func_00263C48(void)
{
    s32 var_v0;
    s32 mode = data_00628E9D;

    if ((!mode) || ((var_v0 = 1, (!(4 > mode))) && (mode != 6)))
    {
        switch (data_00628E9E)
        {
        case 5:
        case 6:
        case 7:
        case 9:
        case 11:
        case 12:
        case 15:
        case 18:
            var_v0 = 1;
            break;
        default:
            var_v0 = 0;
            break;
        }
    }
    return var_v0;
}
