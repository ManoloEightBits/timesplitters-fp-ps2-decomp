#include "common/types.h"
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
extern s32 data_00628E50;
extern s32 data_0066EBAC;
extern s32 data_0066EBB0;
extern char data_0082D8A8;
extern char data_0082E9D0;
void func_0010E970(s32);
void func_00111A00(s32 *);
void func_00111B00(s32 *);
void func_001226E8(s32, s32, s32, s32);
void func_00159008(s32, void *);
s32 func_001C7C18();
void func_001C7C68(s32);
s32 func_00460C98(u32);
void func_004660E0(u32);
s32 func_00466178(s32);
void func_004663F8(u32);
void func_00466A88(u32);
s32 func_004F6AA0(u32);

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
        if ((func_00466178(currentplayer->localnum) != 0) && (((UnkObj466AF0_elem *)(u8 *)(&data_00628E50))->mField50 & 0x40))
        {
            if (((UnkObj466AF0_elem *)(u8 *)(&data_00628E50))->mField68 == 0x13)
            {
                temp_a2 = data_0066EBAC - 1;
                func_001226E8(0, 0, (s32) (temp_a2 + (temp_a2 >> 0x1F)) >> 1, data_0066EBB0 - 1);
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
        func_0010E970(func_004F6AA0(arg0));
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
void func_0015FF08(s32);
void func_001601D0(s32, s32);
void func_00160290(s32, s32, s32);
void func_00160320(s32, s32);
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
void func_00160878(s32, s32);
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
