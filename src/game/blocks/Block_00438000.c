#include "common/types.h"
#include "game/view.h"

extern f32 data_006450FC;
extern f32 data_00645100;
extern f32 data_00645104;
extern f32 data_00645108;
extern s32 data_0066EBAC;
extern s32 data_0066EBB0;
extern s32 data_006B4D8C;
s32 func_00151C38();
void dlSetClip(s32, s32, s32, s32);
void func_00432F00(s32, s32, f32);

/* Synthesized from m2c (0x0043BA60) */
typedef struct UnkObj43BA60
{
    char pad00[0xF0];
    f32 mFieldF0; /* 0xF0 */
} UnkObj43BA60;

void func_0043BA60(UnkObj43BA60 *arg0)
{
    if (func_00151C38() == 0)
    {
        dlSetClip(0, 0, data_0066EBAC, data_0066EBB0);
        if ((u32) (data_006B4D8C - 0xB) >= 3U)
        {
            func_00432F00((s32) (data_006450FC + (data_00645104 * 93.0f)), (s32) (data_00645100 + (data_00645108 * 82.5f)), arg0->mFieldF0);
        }
    }
    return;
}

extern s32 data_006B3D58;
extern s32 data_006B3CD4;
void func_00159008(s32, void *);

/* Synthesized from m2c (0x0043A928) */
void func_0043A928(void)
{
    func_00159008(data_006B3CD4, &data_006B3D58);
    return;
}

extern s32 data_006B3D98;

/* Synthesized from m2c (0x0043A960) */
void func_0043A960(void)
{
    func_00159008(data_006B3CD4, &data_006B3D98);
    return;
}

void func_0043BB28();

/* Synthesized from m2c (0x0043BD00) */
void func_0043BD00(void)
{
    func_0043BB28();
    return;
}

extern s32 data_006B3D18;
void func_00108000(s32);

/* Synthesized from m2c (0x0043BE28) */
void func_0043BE28(void)
{
    func_00108000(0);
    data_006B4D8C = 8;
    func_00159008(data_006B3CD4, &data_006B3D18);
    return;
}

void func_00158D08(s32, void *, s32);

/* Synthesized from m2c (0x0043BE78) */
void func_0043BE78(void)
{
    func_00108000(0);
    data_006B4D8C = 8;
    func_00158D08(data_006B3CD4, &data_006B3D18, -1);
    return;
}

extern s32 data_006F66B0;

/* Synthesized from m2c (0x0043BEC8) */
void func_0043BEC8(void)
{
    func_00159008(data_006B3CD4, &data_006F66B0);
    return;
}

void func_004BF8D8(s32, s32, s32, s32);

/* Synthesized from m2c (0x0043BF80) */
void func_0043BF80(void)
{
    func_004BF8D8(data_006B3CD4, 0, 0, 1);
    return;
}

extern s32 data_0074E4D8;
extern f32 data_0064510C;
s32 func_0010AAA8(s32);
f32 func_0010B208(void *);

/* Synthesized from m2c (0x0043AA18) */
typedef struct UnkObj43AA18
{
    char pad00[0x1C];
    void *mField1C; /* 0x1C */
} UnkObj43AA18;
typedef struct UnkObj43AA18_elem
{
    char pad00[0x48];
    s32 mField48; /* 0x48 */
} UnkObj43AA18_elem;

f32 func_0043AA18(UnkObj43AA18 *arg0)
{
    func_0010AAA8(((UnkObj43AA18_elem *)(u8 *)(arg0->mField1C))->mField48);
    return func_0010B208(&data_0074E4D8) * data_0064510C;
}

extern f32 data_0060CDB0;
void func_002D0B98(s32 *, s32 *, s32 *, s32 *);
void func_0042BF20(s32, void *, void *, s32, s32);
s32 func_00499648(s32);
s32 miscTextureGetNum(s32);

/* Synthesized from m2c (0x0043BBA8) */
typedef struct UnkObj43BBA8_arg1
{
    char pad00[0x14];
    s32 mField14; /* 0x14 */
} UnkObj43BBA8_arg1;
typedef struct UnkObj43BBA8_arg2
{
    char pad00[0x4];
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
    f32 mField0C; /* 0x0C */
} UnkObj43BBA8_arg2;
typedef struct UnkObj43BBA8_sp0
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
    f32 mField0C; /* 0x0C */
} UnkObj43BBA8_sp0;

void func_0043BBA8(s32 arg0, UnkObj43BBA8_arg1 *arg1, UnkObj43BBA8_arg2 *arg2)
{
    UnkObj43BBA8_sp0 sp0;
    s32 sp10;
    s32 sp14;
    s32 sp18;
    s32 sp1C;
    f32 temp_f20;
    f32 temp_f21;
    f32 temp_f2;
    s32 temp_s1;

    temp_f21 = 3.0f;
    temp_s1 = func_00499648(arg1->mField14);
    temp_f20 = arg2->mField0C - arg2->mField04;
    func_002D0B98(&sp10, &sp14, &sp18, &sp1C);
    dlSetClip(sp10, sp14, sp18, (s32) ((f32) sp1C + temp_f21));
    temp_f2 = arg2->mField08 - (data_00645104 * 5.0f);
    sp0.mField08 = temp_f2;
    sp0.mField00 = temp_f2 - (temp_f20 * 1.3333333f * data_0060CDB0);
    sp0.mField04 = arg2->mField04 + (temp_f20 * 0.075f);
    sp0.mField0C = arg2->mField0C + temp_f21;
    if (temp_s1 != -1)
    {
        func_0042BF20(arg0, arg1, &sp0, miscTextureGetNum(temp_s1), -1);
    }
}

extern s32 data_006B3CD0;
void windowSet(s32, s32, s32, s32);
void windowGfx();
void dlFillRectangle(s32, s32, u32, s32, s32);

/* Synthesized from m2c (0x00439A70) */
typedef struct UnkObj439A70
{
    char pad00[0x1C];
    void *mField1C; /* 0x1C */
    char pad20[0x194];
    f32 mField1B4; /* 0x1B4 */
} UnkObj439A70;
typedef struct UnkObj439A70_elem
{
    char pad00[0x80];
    f32 mField80; /* 0x80 */
} UnkObj439A70_elem;

void func_00439A70(UnkObj439A70 *arg0)
{
    s32 temp_a0;
    s32 temp_f0;

    windowSet(0, 0, data_0066EBAC - 1, data_0066EBB0 - 1);
    dlSetClip(currentwindow->left, currentwindow->top, currentwindow->right, currentwindow->bottom);
    windowGfx();
    if (data_006B3CD0 >= 2)
    {
        temp_a0 = (s32) data_0066EBAC / 2;
        dlFillRectangle(temp_a0 - 2, 0, temp_a0 + 2, data_0066EBB0, (s32) (arg0->mField1B4 * 127.0f) & 0xFF);
    }
    if (data_006B3CD0 >= 3)
    {
        temp_f0 = (s32) ((data_00645100 + (((UnkObj439A70_elem *)(u8 *)(arg0->mField1C))->mField80 * data_00645108)) * 0.5f);
        dlFillRectangle(0, temp_f0 - 2, data_0066EBAC, temp_f0 + 2, (s32) (arg0->mField1B4 * 127.0f) & 0xFF);
    }
    return;
}

extern s32 data_0082BFB0;
extern u8 data_0082C5A8;
extern s32 data_006875D4;
extern s32 data_006B5438;
s32 func_0010E7E8(s32);
s32 func_00111EE8(s32);
void func_00159190(void *);
void func_00304A18(void *);
s32 func_003061A0();
s32 func_003061C0();
void func_00434DA0();
s32 func_00435610();
void func_004360E8();
void func_004E3EE0();
void func_004E3F18(s32, s32, s32, s32, f32);
s32 netIsNetGame();

/* Synthesized from m2c (0x00439860) */
typedef struct UnkObj439860
{
    char pad00[0x1B4];
    f32 mField1B4; /* 0x1B4 */
} UnkObj439860;
typedef struct UnkObj439860_elem
{
    char pad00[0x22C];
    s32 mField22C; /* 0x22C */
} UnkObj439860_elem;

void func_00439860(UnkObj439860 *arg0)
{
    typedef struct { char pad00[0x128]; f32 fade; f32 zoom; char pad130[0xC]; s32 state; s32 colour; char pad144[0x10]; void *skin; char pad158[0x14]; } Player;
    s32 ready = 1;
    s32 i;

    data_006875D4 = func_003061C0() & func_003061A0();
    func_004E3EE0();
    for (i = 0; i < data_006B3CD0; i++)
    {
        s32 colour = 0;
        void *skin;
        f32 alpha = ((Player *)&data_006B5438)[i].zoom * (1.0f - ((Player *)&data_006B5438)[i].fade) * arg0->mField1B4;

        if (func_00435610() != 0)
        {
            skin = (void *)data_0082BFB0;
        }
        else
        {
            skin = ((Player *)&data_006B5438)[i].skin;
            colour = ((Player *)&data_006B5438)[i].colour;
        }
        func_004E3F18(1, i, skin, colour, alpha);
    }
    for (i = 0; i < data_006B3CD0; i++)
    {
        if ((&data_0082C5A8)[i] != 6 || ((Player *)&data_006B5438)[i].state != 5 || func_00111EE8(((UnkObj439860_elem *)((Player *)&data_006B5438)[i].skin)->mField22C) != 0)
        {
            ready = 0;
        }
    }
    if (ready != 0 && func_00151C38(arg0) == 0)
    {
        func_004360E8();
    }
    else if ((func_0010E7E8(0) & 0x10) && data_0082C5A8 == 2)
    {
        func_00434DA0();
        func_00159190(arg0);
    }
    if (netIsNetGame() != 0)
    {
        func_00304A18(arg0);
    }
    return;
}

extern u8 data_006B4E06;
void func_00151798(s32, s32);
s32 func_0013B628(u8);
s32 func_00142138();
s32 func_00151020(s32, s32);
s32 func_00430868();
void func_0043A4E0(s32, s32, s32);

/* Synthesized from m2c (0x0043A7C8) */
void func_0043A7C8(s32 arg0)
{
    s32 temp_s2;

    temp_s2 = data_006B3CD0;
    func_0043A4E0(arg0, 1, func_00142138());
    if (netIsNetGame() == 0 && func_0013B628(data_006B4E06) > temp_s2 + func_00430868())
    {
        func_00151798(func_00151020(arg0, 0x13), 1);
    }
    else
    {
        func_00151798(func_00151020(arg0, 0x13), 0);
    }
}

#include "game/view.h"
extern f32 data_006450FC;
extern f32 data_00645100;
extern f32 data_00645104;
extern f32 data_00645108;
extern s32 data_0066EBAC;
extern s32 data_0066EBB0;
extern s32 data_006B4D8C;
s32 func_00151C38();
void dlSetClip(s32, s32, s32, s32);
void func_00432F00(s32, s32, f32);
extern s32 data_006B3D58;
extern s32 data_006B3CD4;
void func_00159008(s32, void *);
extern s32 data_006B3D98;
void func_0043BB28();
extern s32 data_006B3D18;
void func_00108000(s32);
void func_00158D08(s32, void *, s32);
extern s32 data_006F66B0;
void func_004BF8D8(s32, s32, s32, s32);
extern s32 data_0074E4D8;
extern f32 data_0064510C;
s32 func_0010AAA8(s32);
f32 func_0010B208(void *);
extern f32 data_0060CDB0;
void func_002D0B98(s32 *, s32 *, s32 *, s32 *);
void func_0042BF20(s32, void *, void *, s32, s32);
s32 func_00499648(s32);
s32 miscTextureGetNum(s32);
extern s32 data_006B3CD0;
void windowSet(s32, s32, s32, s32);
void windowGfx();
void dlFillRectangle(s32, s32, u32, s32, s32);
extern s32 data_0082BFB0;
extern u8 data_0082C5A8;
extern s32 data_006875D4;
extern s32 data_006B5438;
s32 func_0010E7E8(s32);
s32 func_00111EE8(s32);
void func_00159190(void *);
void func_00304A18(void *);
s32 func_003061A0();
s32 func_003061C0();
void func_00434DA0();
s32 func_00435610();
void func_004360E8();
void func_004E3EE0();
void func_004E3F18(s32, s32, s32, s32, f32);
s32 netIsNetGame();
extern u8 data_006B4E06;
void func_00151798(s32, s32);
s32 func_0013B628(u8);
s32 func_00142138();
s32 func_00151020(s32, s32);
s32 func_00430868();
void func_0043A4E0(s32, s32, s32);
typedef struct UnkObj43BD30_temp_s0
{
    char pad00[0xA];
    u16 mField0A; /* 0x0A */
} UnkObj43BD30_temp_s0;
typedef struct UnkObj43BD30_elem
{
    char pad00[0x44];
    f32 mField44; /* 0x44 */
} UnkObj43BD30_elem;
#include "game/unk_00643674.h"
void func_0043BBA8();
void func_0043BD00();
extern s32 mmtempbuffer;
s32 func_00104B28(s32);
void *func_0014E360();
s32 func_0014E8F0(void *, s32, s32, s32, void *, f32);
void func_0014F430(s32);
void func_00151C98(s32, s32, void *, s32, f32);
void func_00152078();
void func_00158030(s32);
void *MM_FileGetChunk(s32, s32);
void func_0043BD30(void)
{
    void *temp_s0;

    temp_s0 = MM_FileGetChunk(mmtempbuffer, 0xC77668);
    func_00151C98(0xA00C, func_00104B28(0x3D4), func_0043BD00, 0, 75.0f);
    func_0014E8F0(temp_s0 + 0x62, ((UnkObj43BD30_temp_s0 *)temp_s0)->mField0A, 0x20804, 0, func_0043BBA8, 19.0f);
    ((UnkObj43BD30_elem *)(u8 *)(func_0014E360()))->mField44 = (f32) 4e+01f;
    func_0014F430(1);
    func_0014E8F0(temp_s0 + 0x162, -1, 0x20D04, 0, ((void *)0), 3.0f);
    func_00152078();
    func_00158030(data_00643674);
    return;
}

typedef struct UnkObj43BB28 {
    u8 pad00[0x0C];
    s32 mField0C;
    u8 pad10[0x1C];
    s32 mField2C;
    u8 pad30[0x54];
    u8 mField84;
} UnkObj43BB28;
extern UnkObj43BB28 data_006B4D80;
extern u8 data_00628BA8;
extern s32 data_006A7C78;
extern s32 data_006B3CD4;
extern s32 data_006B3ED0;
extern s32 mmtempbuffer;
void func_00159008(s32, void *);
void func_0043BB28(void)
{
    s32 temp_t0 = *(s32 *)MM_FileGetChunk(mmtempbuffer, 0xC77668);
    data_006B4D80.mField0C = 9;
    data_006B4D80.mField2C = 0x10;
    data_006B4D80.mField84 = data_00628BA8;
    data_006A7C78 = temp_t0;
    func_00159008(data_006B3CD4, &data_006B3ED0);
    return;
}

/* Synthesized from m2c (0x0043A998) */
static inline s32 UnkObj43A998_play(s32 n)
{
    func_00104B28(n);
    return 1;
}

void func_0043A998(s32 arg0)
{
    if (arg0)
    {
        UnkObj43A998_play(arg0 + 0x36D);
    }
    else
    {
        UnkObj43A998_play(0x356);
    }
}

/* Synthesized from m2c (0x0043A9D8) */
void func_0043A9D8(s32 arg0)
{
    if (arg0)
    {
        UnkObj43A998_play(arg0 + 0x377);
    }
    else
    {
        UnkObj43A998_play(0x356);
    }
}
