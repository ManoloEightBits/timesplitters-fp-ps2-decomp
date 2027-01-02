#include "common/types.h"
#include "game/view.h"
#include "game/player.h"
#include "game/vertex.h"

// Functions of 0x00464000..0x00467FFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

void func_00465108()
{
}

extern s32 data_0082D8B8;

/* Synthesized from m2c (0x00464390) */
typedef struct UnkObj464390
{
    s32 mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
    void *mField08; /* 0x08 */
} UnkObj464390;

void func_00464390(UnkObj464390 *arg0, s32 arg1, s32 arg2)
{
    arg0->mField00 = arg1;
    arg0->mField04 = arg2;
    arg0->mField08 = &data_0082D8B8;
}

void func_0044F220(void *);
s32 func_00468A50();

/* Synthesized from m2c (0x004653B0) */
typedef struct UnkObj4653B0
{
    char pad00[0x40];
    s32 mField40; /* 0x40 */
} UnkObj4653B0;

void func_004653B0(UnkObj4653B0 *arg0)
{
    if ((func_00468A50() == 0) || (arg0->mField40 & 0x200))
    {
        func_0044F220(arg0);
    }
    return;
}

extern char data_00669400;

/* Synthesized from m2c (0x00464228) */
typedef struct UnkObj464228
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
} UnkObj464228;

void func_00464228(UnkObj464228 *arg0, f32 fparg0, f32 fparg1, f32 fparg2)
{
    f32 *temp_t0;
    f32 temp_f12;
    f32 temp_f14;
    s32 temp_f0;
    s32 temp_f0_2;

    temp_f14 = 1.0f - fparg2;
    temp_f12 = fparg0 - 0.5f;
    temp_f0 = (s32) ((((1.0f - fparg1) - 0.5f) * 3.1415927f * 0.55f * 325.9493f) + 0.5f);
    temp_f0_2 = (s32) ((((1.0f - fparg0) - 0.5f) * 3.1415927f * 0.19f * 325.9493f) + 0.5f);
    temp_t0 = (((temp_f0 + 0x200) & 0x7FF) * 4) + &data_00669400;
    arg0->mField00 = (f32) (*(f32 *)(((temp_f0_2 & 0x7FF) * 4) + (u8 *)&data_00669400) * temp_f14 * (fabsf(*temp_t0 * 3.0f) + 1.0f));
    arg0->mField04 = (f32) (*(f32 *)(((temp_f0 & 0x7FF) * 4) + (u8 *)&data_00669400) * 0.9f * ((temp_f12 * temp_f12) + 1.0f));
    arg0->mField08 = (f32) (((*(f32 *)((((temp_f0_2 + 0x200) & 0x7FF) * 4) + (u8 *)&data_00669400) * 0.5f) + (*temp_t0 * 0.5f)) * (temp_f14 * 1.4f));
}

#include "game/vertex.h"
#include "game/pulse.h"

typedef struct UnkObj4649C0_vertex
{
    f32 mField00;
    f32 mField04;
    f32 mField08;
    f32 mField0C; /* texture coordinates */
    f32 mField10;
} UnkObj4649C0_vertex;

typedef struct UnkObj4649C0
{
    s32 mField00; /* 0x00: columns */
    s32 mField04; /* 0x04: rows */
    UnkObj4649C0_vertex *mField08; /* 0x08: (columns + 1) * (rows + 1) vertices */
} UnkObj4649C0;

void func_002E0B58(s32, s32, s32, s32, s32);
void func_002E0F48(void);

/* 0x004649C0: draws a grid of vertices, one strip for each row, with the texture arg1 and the colour arg2. */
void func_004649C0(UnkObj4649C0 *arg0, s32 arg1, u32 arg2)
{
    s32 i;
    s32 j;
    UnkObj4649C0_vertex *p;
    UnkObj4649C0_vertex *q;

    for (i = 0; i < arg0->mField04; i++)
    {
        func_002E0B58(2, 0x91, 0, arg0->mField00 * 2 + 2, arg1);
        for (j = 0; j <= arg0->mField00; j++)
        {
            p = &arg0->mField08[i * (arg0->mField00 + 1) + j];
            q = &arg0->mField08[(i + 1) * (arg0->mField00 + 1) + j];
            vertexPut(p->mField00, p->mField04, p->mField08);
            vertexColour(arg2);
            vertexTexture(p->mField0C, p->mField10);
            vertexPut(q->mField00, q->mField04, q->mField08);
            vertexColour(arg2);
            vertexTexture(q->mField0C, q->mField10);
        }
        func_002E0F48();
    }
}

extern s32 data_006B6890;
extern s32 data_0082E9EC;
extern s32 data_0082E9F0;
extern s32 lvinfo;
extern s32 data_0066EBAC;
extern s32 data_0066EBB0;
extern char data_0082D8A8;
extern char data_0082E9D0;
void joyClearAll(s32);
s32 func_00111A00(s32 *);
void func_00111B00(s32 *);
void windowSet(s32, s32, s32, s32);
void func_00159008(s32, void *);
s32 func_001C7C18();
void func_001C7C68(s32);
s32 func_00460C98(u32);
void func_004660E0(u32);
s32 func_00466178(u32 arg0);
void func_004663F8(u32);
void func_00466A88(u32);
s32 netGetGPlayerFromLPlayer(u32);

/* Synthesized from m2c (0x00466AF0) */
typedef struct UnkObj466AF0_elem
{
    char pad00[0x50];
    s32 mField50; /* 0x50 */
    char pad54[0x14];
    s32 mField68; /* 0x68 */
} UnkObj466AF0_elem;
typedef struct UnkObj466AF0_sp0
{
    s32 mField00; /* 0x00 */
    char pad04[0x2C];
} UnkObj466AF0_sp0;
typedef struct UnkObj466AF0_sp30
{
    s32 mField00; /* 0x00 */
    char pad04[0x2C];
} UnkObj466AF0_sp30;

void func_00466AF0(u32 arg0)
{
    UnkObj466AF0_sp0 sp0;
    UnkObj466AF0_sp30 sp30;
    s32 *temp_s2;
    s32 temp_s3;
    u32 temp_a2;

    if (arg0 < 4U)
    {
        temp_s3 = arg0 * 4;
        temp_s2 = *(s32 *)(temp_s3 + (u8 *)&data_0082D8A8);
        if ((func_00466178(currentplayer->localnum) != 0) && (((UnkObj466AF0_elem *)(u8 *)(&lvinfo))->mField50 & 0x40))
        {
            if (((UnkObj466AF0_elem *)(u8 *)(&lvinfo))->mField68 == 0x13)
            {
                temp_a2 = data_0066EBAC - 1;
                windowSet(0, 0, (s32) (temp_a2 + (temp_a2 >> 0x1F)) >> 1, data_0066EBB0 - 1);
                goto block_5;
            }
        }
        else
        {
block_5:
        }
        if ((data_0082E9EC >= 0) || ((*temp_s2) & 4))
        {
            if (!((*temp_s2) & 2))
            {
                func_00111B00(&sp0);
                sp0.mField00 = 0xD6A;
                func_00111A00(&sp0);
                func_004660E0(arg0);
                func_004663F8(arg0);
            }
            else if (!((*temp_s2) & 8))
            {
                func_00111B00(&sp30);
                sp30.mField00 = 0xD6A;
                func_00111A00(&sp30);
                *temp_s2 = (*temp_s2 | 0x20) & ~2;
                func_004660E0(arg0);
                func_00159008(*(s32 *)(temp_s3 + (u8 *)&data_0082E9D0), &data_006B6890);
            }
        }
        else
        {
            func_00466A88(arg0);
            data_0082E9F0 = 1;
            if ((func_00460C98(arg0) != 0) && ((1 << arg0) == func_001C7C18()))
            {
                func_001C7C68((s32)players + (arg0 * 0x1430));
            }
        }
        joyClearAll(netGetGPlayerFromLPlayer(arg0));
    }
}

extern s32 data_00627E00;
extern s32 data_00628EA0;
extern s32 data_0066BA00;
void *func_00139C90(s32);

/* Synthesized from m2c (0x004675A0) */
typedef struct UnkObj4675A0
{
    s8 mField00; /* 0x00 */
    s8 mField01; /* 0x01 */
    char pad02[0x48];
    s16 mField4A; /* 0x4A */
} UnkObj4675A0;
typedef struct UnkObj4675A0_temp_v0
{
    s8 mField00; /* 0x00 */
    s8 mField01; /* 0x01 */
} UnkObj4675A0_temp_v0;
typedef struct UnkObj4675A0_elem
{
    char pad00[0x2];
    s16 mField02; /* 0x02 */
} UnkObj4675A0_elem;

s32 func_004675A0(UnkObj4675A0 *arg0)
{
    s32 var_s1;
    s32 var_v0;
    void *temp_v0;

    var_v0 = 0;
    for (var_s1 = 0; var_s1 < (lvnumplayers + data_0066BA00); var_s1++)
    {
        if ((&data_00627E00)[var_s1] >= 0)
        {
            temp_v0 = func_00139C90((&data_00627E00)[var_s1]);
            if ((temp_v0 != ((void *)0)) && (((UnkObj4675A0_temp_v0 *)temp_v0)->mField01 != arg0->mField01))
            {
                var_v0 += ((UnkObj4675A0_elem *)(u8 *)((((UnkObj4675A0_temp_v0 *)temp_v0)->mField00 * 2) + (u8 *)arg0))->mField02;
            }
        }
    }
    if (data_00628EA0 & 0x20)
    {
        var_v0 -= ((UnkObj4675A0_elem *)(u8 *)(((arg0->mField00 * 2) + (u8 *)arg0)))->mField02;
    }
    else if (data_00628EA0 & 0x10)
    {
        var_v0 -= arg0->mField4A;
    }
    return var_v0;
}

void func_00450900();
void func_00450C58();
void func_00452250();
void func_00465408();
void func_0015FD60();
s32 func_0015FF08(s32);
void *func_001601D0(s32, s32);
void func_00160290(s32, s32, s32);
void *func_00160320(s32, s32);
void func_001603E0(s32);
void func_00160438(f32, f32, f32, f32);
void func_00160470(f32, f32);
void func_001604A0(f32, f32);
void func_001604D0(f32, f32);
void func_00160500(f32, f32, f32, f32);
void func_00160538(s32, s32, s32);
void func_001605A8(f32, f32, f32, f32, f32);
void func_00160620(s32, void *, s32, void *, s32, void *);
void func_00160688(void *);
void func_001606B0(void *, void *);
void func_001606E0(s32);
void *func_00160878(s32, s32);
void func_00160938(s32, s32, s32);
void func_00160970(s32, s32);
void func_001609A0(s32, s32);
void func_00160A78(s32, s32, s32);

/* Synthesized from m2c (0x00465920) */
void func_00465920(void)
{
    f32 temp_f20;

    func_00160320(0, -1);
    temp_f20 = 2.0f;
    func_001603E0(0x1020);
    func_00160438(2.5f, temp_f20, 2.5f, temp_f20);
    func_00160470(3.9f, 3.9f);
    func_001604A0(0.0f, 0.0f);
    func_001604D0(temp_f20, temp_f20);
    func_00160500(0.0f, 0.35f, 0.35f, 0.3f);
    func_00160538(0x12, 3, 4);
    func_001605A8(0.2f, 0.9f, 0.9f, 0.0f, 0.0f);
    func_00160620(0, func_00450900, 0, func_004653B0, 0, func_00452250);
    func_001606B0(func_00450C58, func_00450C58);
    func_001606E0(1);
    func_00160878(0, -1);
    func_00160938(0, 0x7878787F, 0x1E1E1E7F);
    func_00160938(1, 0x7F7F7F7F, 0x05235A50);
    func_00160938(2, 0x7F7F7F7F, 0x7F7F7F7F);
    func_00160938(3, 0x2828287F, 0x2828287F);
    func_00160938(4, 0x28283250, 0x0A0A1E40);
    func_00160970(0, 0x1E2D4646);
    func_00160970(1, 0x2D4B697F);
    func_00160970(2, 0x69737F7F);
    func_00160970(3, 0x1E283237);
    func_001609A0(2, 0x120A1B7F);
    func_001609A0(3, 0x7F);
    func_001609A0(4, 0x14383C);
    func_00160A78(0x1E235A00, 0, 0);
    func_00160688(func_00465408);
    func_001601D0(0, -1);
    func_00160290(-1, 0, 0);
    func_0015FD60();
    func_0015FF08(0);
    return;
}

extern s32 data_00643670;
extern f32 data_00669384;
extern s32 data_0066EBA8;
void func_004651F0(void *, s32);

/* Synthesized from m2c (0x004652E0) */
typedef struct UnkObj4652E0_var_s0
{
    char pad00[0x110];
    f32 mField110; /* 0x110 */
    char pad114[0x9C];
    f32 mField1B0; /* 0x1B0 */
} UnkObj4652E0_var_s0;

void func_004652E0(void)
{
    f32 temp_f0;
    f32 temp_f20;
    s32 var_s1;
    void *temp_s2;
    void *var_s0;

    var_s1 = 0;
    temp_s2 = *(void **)((data_00643670 * 4) + &data_0082D8A8);
    var_s0 = temp_s2;
    temp_f20 = data_00669384 * (1.0f / (f32) data_0066EBA8);
    do
    {
        temp_f0 = ((UnkObj4652E0_var_s0 *)var_s0)->mField110 + temp_f20;
        UnkObj4652E0_var_s0 *tmp1 = ((UnkObj4652E0_var_s0 *)var_s0);
        ((UnkObj4652E0_var_s0 *)var_s0)->mField110 = temp_f0;
        var_s0 += 4;
        if (tmp1->mField1B0 <= temp_f0)
        {
            func_004651F0(temp_s2, var_s1);
        }
        var_s1 += 1;
    } while (var_s1 < 0x28);
    return;
}

extern s32 data_0074F388;
void func_001C7C40(s32);
void func_001C7E70();
s32 netGetNumLocalPlayers();

/* Synthesized from m2c (0x004661C0) */
typedef struct UnkObj4661C0_temp_s2
{
    s32 mField00; /* 0x00 */
    char pad04[0x4];
    s32 mField08; /* 0x08 */
    char pad0C[0x244];
    s32 mField250; /* 0x250 */
} UnkObj4661C0_temp_s2;

void func_004661C0(u32 arg0)
{
    s32 temp_s0;
    void *temp_s2;

    if (arg0 < 4U)
    {
        temp_s2 = *(void **)((arg0 * 4) + &data_0082D8A8);
        ((UnkObj4661C0_temp_s2 *)temp_s2)->mField00 = 1;
        ((UnkObj4661C0_temp_s2 *)temp_s2)->mField08 = 0;
        ((UnkObj4661C0_temp_s2 *)temp_s2)->mField250 = 0;
        if ((func_00460C98(arg0) != 0) && (arg0 == 0))
        {
            temp_s0 = func_001C7C18();
            func_001C7E70();
            func_001C7C40(temp_s0);
        }
        if (netGetNumLocalPlayers() >= 2)
        {
            *(f32 *)&((UnkObj4661C0_temp_s2 *)temp_s2)->mField08 = 2.0f;
        }
        func_004660E0(arg0);
        ((UnkObj4661C0_temp_s2 *)temp_s2)->mField00 = (s32) (((UnkObj4661C0_temp_s2 *)temp_s2)->mField00 | 0x80);
    }
    return;
}

extern f32 data_0060CDB0;
void windowSetCurrent(void *);
void windowGfx();
void *func_00158A30();
void *func_00158AE0();
f32 func_00159848();
void func_00260070(s32, s32, s32, s32, s32, f32, f32, f32);
void dlSetZB(s32);
void dlSetClip(s32, s32, s32, s32);
f32 func_004610A8(s32);
void func_00463160();

/* Synthesized from m2c (0x00464018) */
typedef struct UnkObj464018_temp_s1
{
    char pad00[0x40];
    s32 mField40; /* 0x40 */
    char pad44[0x1C8];
    f32 mField20C; /* 0x20C */
} UnkObj464018_temp_s1;
typedef struct UnkObj464018_temp_s2
{
    char pad00[0x40];
    s32 mField40; /* 0x40 */
    char pad44[0x1C8];
    f32 mField20C; /* 0x20C */
} UnkObj464018_temp_s2;
typedef struct UnkObj464018_elem
{
    char pad00[0x21C];
    s32 mField21C; /* 0x21C */
    char pad220[0x48];
    s32 mField268; /* 0x268 */
} UnkObj464018_elem;

// name: TS2 OPM53 SCUS-97176 symtab ingamemenuGfxPlayerAfter (menu/ingame.c)
void ingamemenuGfxPlayerAfter(void)
{
    s32 hidden = 0;
    UnkObj464018_temp_s1 *menu = (void *)func_00158A30();
    UnkObj464018_temp_s2 *next = (void *)func_00158AE0();
    s32 *flags;

    data_00643670 = currentplayer->localnum;
    flags = ((s32 **)&data_0082D8A8)[data_00643670];
    if (menu != NULL && (menu->mField40 & 0x80000))
    {
        hidden = 1;
    }
    if (next != NULL && (next->mField40 & 0x80000))
    {
        hidden = 1;
    }
    if (hidden == 0 && (((UnkObj464018_elem *)currentplayer->view)->mField21C & 1) && (*flags & 1) && data_0082E9F0 != 0 && !(*flags & 0x100))
    {
        f32 t = func_00159848();
        f32 size, base = 2.8f;

        if (menu != NULL)
        {
            base = menu->mField20C;
        }
        size = base;
        if (next != NULL)
        {
            f32 k = t > 0.0f ? sqrtf(t) : 0.0f;

            size = next->mField20C * (1.0f - k) + base * k;
        }
        windowSetCurrent(&((struct { char pad00[0x224]; char w[4]; } *)currentplayer->view)->w);
        windowGfx();
        dlSetClip(currentwindow->left, currentwindow->top, currentwindow->right, currentwindow->bottom);
        func_00260070(((UnkObj464018_elem *)currentplayer->prop)->mField268, 0x7F, 0x7F, 0x7F, 0x7F, (f32) currentwindow->left, (f32) currentwindow->top + func_004610A8(currentplayer->localnum), size * data_0060CDB0);
    }
    func_00463160();
    if (!(*flags & 0x100))
    {
        *flags &= ~0x80;
    }
    dlSetZB(0);
    return;
}

/* Synthesized from m2c (0x004643C0) */
typedef struct UnkObj4643C0
{
    s32 mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
    s32 mField08; /* 0x08 */
} UnkObj4643C0;
typedef struct UnkObj4643C0_temp_s0
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
    f32 mField0C; /* 0x0C */
    f32 mField10; /* 0x10 */
} UnkObj4643C0_temp_s0;

void func_004643C0(UnkObj4643C0 *arg0, f32 fparg0, f32 fparg1, f32 fparg2, f32 fparg3, f32 fparg4, f32 fparg5, f32 fparg6, f32 fparg7)
{
    UnkObj4643C0_temp_s0 *vtx;
    s32 i, j;
    f32 out[3];

    for (j = 0; j <= arg0->mField04; j++)
    {
        f32 v = (f32) j / (f32) arg0->mField04;
        f32 y = fparg1 + v * (fparg3 - fparg1);
        f32 t = fparg5 + v * (fparg7 - fparg5);

        for (i = 0; i <= arg0->mField00; i++)
        {
            f32 u = (f32) i / (f32) arg0->mField00;

            vtx = (UnkObj4643C0_temp_s0 *)((u8 *)arg0->mField08 + (j * (arg0->mField00 + 1) + i) * 0x14);
            func_00464228(out, fparg0 + u * (fparg2 - fparg0), y, 0.0f);
            vtx->mField00 = out[0];
            vtx->mField04 = out[1];
            vtx->mField08 = out[2];
            vtx->mField0C = fparg4 + u * (fparg6 - fparg4);
            vtx->mField10 = t;
        }
    }
    return;
}

extern f32 data_0074F308;
s32 func_00100A50();

/* Synthesized from m2c (0x004647E8) */
typedef struct UnkObj4647E8
{
    s32 mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
    s32 mField08; /* 0x08 */
} UnkObj4647E8;
typedef struct UnkObj4647E8_var_t2
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
} UnkObj4647E8_var_t2;

void func_004647E8(UnkObj4647E8 *arg0, f32 fparg0)
{
    f32 p[3];
    s32 i, j;
    f32 width = -0.8f;
    f32 left = 0.4f;
    f32 height = ((f32) data_0066EBB0 / (f32) data_0066EBAC) * 0.8f;
    f32 top = height * 0.5f;
    f32 dy = -height;

    if (func_00100A50() != 0)
    {
        width = -1.0666666f;
        left = 0.5333333f;
    }
    width = width / (f32) arg0->mField00;
    dy = dy / (f32) arg0->mField04;
    for (j = 0; j <= arg0->mField04; j++)
    {
        for (i = 0; i <= arg0->mField00; i++)
        {
            UnkObj4647E8_var_t2 *vtx = (void *)((j * (arg0->mField00 + 1) + i) * 0x14 + arg0->mField08);

            p[0] = left + width * (f32) i;
            p[1] = top + dy * (f32) j;
            p[2] = 0.5f;
            vtx->mField00 = p[0] + (vtx->mField00 - p[0]) * fparg0;
            vtx->mField04 = p[1] + (vtx->mField04 - p[1]) * fparg0;
            vtx->mField08 = p[2] + (vtx->mField08 - p[2]) * fparg0;
        }
    }
    return;
}

extern s32 data_006B68D0;
extern s32 data_006B68E0;
extern u8 data_00628E9D;
extern s32 data_006B68F0;
s32 func_004611E0();
s32 func_00461280();
s32 func_004612A0();

/* Synthesized from m2c (0x00466290) */
typedef struct UnkObj466290_temp_s1
{
    s32 mField00; /* 0x00 */
    char pad04[0x4];
    f32 mField08; /* 0x08 */
} UnkObj466290_temp_s1;
typedef struct UnkObj466290_elem
{
    char pad00[0x50];
    s32 mField50; /* 0x50 */
    char pad54[0x14];
    s32 mField68; /* 0x68 */
} UnkObj466290_elem;

void func_00466290(u32 arg0)
{
    UnkObj466290_temp_s1 *item;

    if (arg0 < 4)
    {
        item = ((void **)&data_0082D8A8)[arg0];
        if ((((UnkObj466290_elem *)&lvinfo)->mField50 & 0x40) && ((UnkObj466290_elem *)&lvinfo)->mField68 == 0x13)
        {
            windowSet(0, 0, data_0066EBAC - 1, data_0066EBB0 - 1);
        }
        func_004661C0(arg0);
        item->mField08 = 2.0f;
        item->mField00 |= 0x100;
        if (func_004611E0() != 0 && data_00628E9D != 3)
        {
            func_00159008(((s32 *)&data_0082E9D0)[arg0], &data_006B68D0);
        }
        else if (func_00461280() != 0 && data_00628E9D != 3)
        {
            func_00159008(((s32 *)&data_0082E9D0)[arg0], &data_006B68E0);
        }
        else if (func_004612A0() != 0)
        {
            func_00159008(((s32 *)&data_0082E9D0)[arg0], &data_006B68F0);
        }
        else
        {
            func_00159008(((s32 *)&data_0082E9D0)[arg0], &data_006B6890);
        }
        item->mField00 |= 0x10;
    }
    return;
}

extern s32 data_00628F8C;
void func_00277A60(s32);

/* Synthesized from m2c (0x00466CC8) */
void func_00466CC8(void)
{
    s32 i;
    s32 count;

    if (data_0082E9EC >= 0 || data_00628F8C == 8)
    {
        for (i = 0; i < netGetNumLocalPlayers(); i++)
        {
            s32 *item = ((s32 **)&data_0082D8A8)[i];

            if (!((data_00628F8C == 7 && (*item & 4)) || !(*item & 0x20)))
            {
                break;
            }
        }
        if (i == netGetNumLocalPlayers() && data_0082E9EC >= 0)
        {
            count = 0;
            data_0082E9EC = -1;
            for (i = 0; i < netGetNumLocalPlayers(); i++)
            {
                if (!(*((s32 **)&data_0082D8A8)[i] & 4))
                {
                    if (*((s32 **)&data_0082D8A8)[i] & 2)
                    {
                        func_00466AF0(i);
                    }
                    count++;
                }
            }
            if (count != 0)
            {
                func_00277A60(0);
            }
        }
    }
    return;
}

extern char data_00643678;

/* Synthesized from m2c (0x00467FC8) */

s32 func_00467FC8(s32 *arg0)
{
    s32 i;
    s32 count = 0;

    for (i = 0; i < 23; i++)
    {
        arg0[i] = 0;
    }
    if (((struct { char pad00[0x104]; u16 mField104; u16 flags; s32 used[23]; char pad164[0x1C]; f32 mField180; s32 keys[23]; char pad1E0[4]; void *mField1E4; } *)&data_00643678)[data_00643670].keys[0] == 0)
    {
        count++;
        arg0[0] = 1;
    }
    if (((struct { char pad00[0x104]; u16 mField104; u16 flags; s32 used[23]; char pad164[0x1C]; f32 mField180; s32 keys[23]; char pad1E0[4]; void *mField1E4; } *)&data_00643678)[data_00643670].keys[1] == 0)
    {
        count++;
        arg0[1] = 1;
    }
    if (((struct { char pad00[0x104]; u16 mField104; u16 flags; s32 used[23]; char pad164[0x1C]; f32 mField180; s32 keys[23]; char pad1E0[4]; void *mField1E4; } *)&data_00643678)[data_00643670].keys[2] == 0)
    {
        count++;
        arg0[2] = 1;
    }
    if (((struct { char pad00[0x104]; u16 mField104; u16 flags; s32 used[23]; char pad164[0x1C]; f32 mField180; s32 keys[23]; char pad1E0[4]; void *mField1E4; } *)&data_00643678)[data_00643670].keys[3] == 0)
    {
        count++;
        arg0[3] = 1;
    }
    if (((struct { char pad00[0x104]; u16 mField104; u16 flags; s32 used[23]; char pad164[0x1C]; f32 mField180; s32 keys[23]; char pad1E0[4]; void *mField1E4; } *)&data_00643678)[data_00643670].keys[4] == 0)
    {
        count++;
        arg0[4] = 1;
    }
    if (((struct { char pad00[0x104]; u16 mField104; u16 flags; s32 used[23]; char pad164[0x1C]; f32 mField180; s32 keys[23]; char pad1E0[4]; void *mField1E4; } *)&data_00643678)[data_00643670].keys[5] == 0)
    {
        count++;
        arg0[5] = 1;
    }
    if (((struct { char pad00[0x104]; u16 mField104; u16 flags; s32 used[23]; char pad164[0x1C]; f32 mField180; s32 keys[23]; char pad1E0[4]; void *mField1E4; } *)&data_00643678)[data_00643670].keys[14] == 0)
    {
        count++;
        arg0[14] = 1;
    }
    if (((struct { char pad00[0x104]; u16 mField104; u16 flags; s32 used[23]; char pad164[0x1C]; f32 mField180; s32 keys[23]; char pad1E0[4]; void *mField1E4; } *)&data_00643678)[data_00643670].keys[13] == 0)
    {
        count++;
        arg0[13] = 1;
    }
    for (i = 15; i < 19; i++)
    {
        if (((struct { char pad00[0x104]; u16 mField104; u16 flags; s32 used[23]; char pad164[0x1C]; f32 mField180; s32 keys[23]; char pad1E0[4]; void *mField1E4; } *)&data_00643678)[data_00643670].keys[i] == 0)
        {
            count++;
            arg0[i] = 1;
        }
    }
    return count;
}

/* Synthesized from m2c (0x00466178) */
s32 func_00466178(u32 arg0)
{
    s32 var_v0;

    if (arg0 < 4U)
    {
        var_v0 = **(s32 **)((arg0 * 4) + &data_0082D8A8) & 1;
    }
    else
    {
        var_v0 = 0;
    }
    return var_v0;
}

extern s32 data_00669370;
/* Synthesized from m2c (0x00465128) */
f32 func_00465128(f32 fparg0)
{
    return fparg0 * ((sineIn((f32 *)&data_00669400, 2.0f * (secondsIn((volatile s32 *)&data_00669370, &data_0066EBA8) * 3.1415927f)) + 1.0f) * 0.15f + 0.5f);
}

typedef struct UnkObj4667A8_elem
{
    char pad00[0x50];
    s32 mField50;
    char pad54[0x68 - 0x54];
    s32 mField68;
} UnkObj4667A8_elem;

typedef struct UnkObj4667A8_temp_s1
{
    s32 mField00;
    char pad04[0x4];
    f32 mField08;
} UnkObj4667A8_temp_s1;

typedef struct UnkObj4667A8_temp_t1
{
    char pad00[0x21C];
    s32 mField21C;
} UnkObj4667A8_temp_t1;

extern s32 data_00687674;
extern s32 data_006B6868;
extern s32 data_006B6BB8;
void windowSetEx(s32, s32, s32, s32, s32);
s32 func_0013BBB8(void);
void func_004794C8(void);

void func_004667A8(u32 arg0)
{
    s32 sp0[11];
    s32 temp_s2;
    UnkObj4667A8_temp_s1 *temp_s1;
    UnkObj4667A8_temp_t1 *temp_t0;
    UnkObj4667A8_temp_t1 *temp_t1;

    if (arg0 < 4U)
    {
        temp_s2 = arg0 * 4;
        temp_s1 = *(UnkObj4667A8_temp_s1 **)(temp_s2 + &data_0082D8A8);
        func_00111B00(sp0);
        sp0[0] = 0xD6A;
        func_00111A00(sp0);
        if ((((UnkObj4667A8_elem *)(u8 *)(&lvinfo))->mField50 & 0x40) && (((UnkObj4667A8_elem *)(u8 *)(&lvinfo))->mField68 == 0x13))
        {
            windowSetEx((s32)currentview + 0x224, 0, 0, data_0066EBAC - 1, data_0066EBB0 - 1);
        }
        if (func_0013BBB8())
        {
            if ((s32)arg0 > 0)
            {
                func_00466A88(arg0);
                temp_t1 = (UnkObj4667A8_temp_t1 *)players[netGetGPlayerFromLPlayer(arg0)].view;
                temp_t1->mField21C &= ~1;
                temp_s1->mField00 |= 0x200;
            }
            else
            {
                func_004661C0(arg0);
                windowSetEx((s32)players[netGetGPlayerFromLPlayer(arg0)].view + 0x224, 0, 0, data_0066EBAC - 1, data_0066EBB0 - 1);
                func_004794C8();
            }
        }
        else
        {
            if (0xA != data_00628E9D)
            {
                goto block_21;
            }
            if (!(data_00687674 < 2))
            {
                data_0082E9F0 = 0;
                if ((s32)arg0 > 0)
                {
                    func_00466A88(arg0);
                    temp_t0 = (UnkObj4667A8_temp_t1 *)players[arg0].view;
                    temp_t0->mField21C &= ~1;
                    temp_s1->mField00 |= 0x200;
                }
                else
                {
                    func_004661C0(arg0);
                    windowSetEx((s32)players[arg0].view + 0x224, 0, 0, data_0066EBAC - 1, data_0066EBB0 - 1);
                    func_00159008(*(s32 *)(temp_s2 + &data_0082E9D0), &data_006B6868);
                }
            }
            else
            {
block_21:
                if (!(temp_s1->mField00 & 1))
                {
                    func_004661C0(arg0);
                }
                else
                {
                    func_00466A88(arg0);
                    func_004661C0(arg0);
                }
            }
            func_00159008(*(s32 *)(temp_s2 + &data_0082E9D0), &data_006B6868);
        }
        temp_s1->mField08 = 0.0f;
        data_006B6BB8 = 0;
        temp_s1->mField00 |= 0x24;
    }
}

/* 0x00465B90 */
extern char data_006287E0;
extern char data_006283D0;
extern s32 data_00628E50;
extern s32 data_00687670;
void func_00111F70(s32);
s32 func_0013B530(s32);
void func_00160E20(s32);

typedef struct UnkObj465B90_elem
{
    char pad00[0xC];
    s32 mField0C; /* 0x0C */
    char pad10[0xE];
    s16 mField1E; /* 0x1E */
} UnkObj465B90_elem;

void func_00465B90(void)
{
    struct { char pad00[0x4E]; u8 level; char pad4F; s32 flags; } *game;
    u8 *table = (u8 *)&data_006287E0;

    if (func_0013BBB8())
    {
        func_00160E20(((UnkObj465B90_elem *)(func_0013B530(data_00687670) * 0x3C + table))->mField0C);
        game = (void *)&data_00628E50;
        if (!(game->flags & 0x100000))
        {
            func_00160E20(((UnkObj465B90_elem *)((game->level << 5) + (u8 *)&data_006283D0))->mField1E);
        }
        func_00160E20(0x134);
    }
    func_00111F70(0xD26);
    func_00111F70(0xD27);
    return;
}

u32 func_00279E50(u32, u32);

/* 0x00464BA0: draws the part of each column of a grid between arg4[column] - fparg0 and arg4[column], as strips of
   fparg2 steps for each row; the colour arg3 and the texture shift fparg1 fade in towards arg4[column]. */
void func_00464BA0(UnkObj4649C0 *arg0, s32 arg1, u32 arg2, u32 arg3, f32 *arg4, f32 fparg0, f32 fparg1, f32 fparg2)
{
    f32 from[3];
    f32 at[3];
    s32 i;
    s32 j;
    f32 a = (arg3 >> 24) & 0xFF;
    f32 b = (arg3 >> 16) & 0xFF;
    f32 green = (arg3 >> 8) & 0xFF;
    f32 r = arg3 & 0xFF;
    s32 k;

    for (i = 0; i < arg0->mField00; i++)
    {
        f32 end = arg4[i];
        f32 start = end - fparg0;

        for (j = 0; j < arg0->mField04; j++)
        {
            s32 next = j + 1;
            f32 step = 1.0f / arg0->mField04;
            f32 low = next * step;
            f32 top = j * step;

            if (top < end && start < low)
            {
                UnkObj4649C0_vertex *p0 = &arg0->mField08[j * (arg0->mField00 + 1) + i];
                UnkObj4649C0_vertex *p1 = p0 + 1;
                UnkObj4649C0_vertex *q0 = &arg0->mField08[next * (arg0->mField00 + 1) + i];
                UnkObj4649C0_vertex *q1 = q0 + 1;

                func_002E0B58(2, 0x91, 0, (s32)(2.0f * (fparg2 + 1.0f)), arg1);
                for (k = 0; k <= fparg2; k++)
                {
                    f32 t = k / fparg2;
                    u32 colour = arg2;
                    f32 shift = 0.0f;
                    f32 f = (top + t * step - start) / (end - start);
                    f32 g = f * f;
                    f32 s;
                    f32 u0;
                    f32 u1;
                    f32 v0;
                    f32 v1;

                    if (f > 0.0f && f < 1.0f)
                    {
                        u32 ca = (u32)(a * g) << 24;
                        u32 cg = ca | (((u32)(green * g) & 0xFF) << 8);
                        u32 cr = (u32)(r * g) & 0xFF;

                        colour = func_00279E50(arg2, cg | (cr | (((u32)(b * g) & 0xFF) << 16)));
                        shift = fparg1 * g;
                    }
                    s = 1.0f - t;
                    from[0] = p0->mField00 * s + q0->mField00 * t;
                    from[1] = p0->mField04 * s + q0->mField04 * t;
                    from[2] = p0->mField08 * s + q0->mField08 * t;
                    at[0] = p1->mField00 * s + q1->mField00 * t;
                    at[1] = p1->mField04 * s + q1->mField04 * t;
                    at[2] = p1->mField08 * s + q1->mField08 * t;
                    u0 = p0->mField0C * s + q0->mField0C * t;
                    u1 = p1->mField0C * s + q1->mField0C * t;
                    v0 = p0->mField10 * s + q0->mField10 * t;
                    v1 = p1->mField10 * s + q1->mField10 * t;

                    vertexPut(from[0], from[1], from[2]);
                    vertexColour(colour);
                    vertexTexture(u0 + shift, v0);
                    vertexPut(at[0], at[1], at[2]);
                    vertexColour(colour);
                    vertexTexture(u1 + shift, v1);
                }
                func_002E0F48();
            }
        }
    }
}

s32 netGetNumLocalPlayers();
s32 func_004F6C18(s32);

/* Synthesized from m2c (0x00466068) */
void ingamemenuEnd(void)
{
    s32 i;

    if (!(data_00628EA0 & 0x20000000))
    {
        for (i = 0; i < netGetNumLocalPlayers(); i++)
        {
            if (func_004F6C18(i) != 0)
            {
                func_00466A88(i);
            }
        }
    }
}
