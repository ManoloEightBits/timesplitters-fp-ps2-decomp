#include "common/types.h"
#include "game/rsqrt.h"
#include "game/player.h"

// Functions of 0x00378000..0x0037BFFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

s32 memAlloc(s32, s32); // 0x001079D8
void func_00111F70(s32);     // 0x00111F70
extern s32 * data_0069C7D4;

void func_003787C0()
{
    data_0069C7D4 = memAlloc(0x19E0, 1);
    func_00111F70(0xD46);
    func_00111F70(0xD6F);
    func_00111F70(0xD70);
}

s32 func_003788B0()
{
    return *data_0069C7D4;
}

/* Synthesized from m2c (0x0037B060) */
typedef struct UnkObj37B060
{
    char pad00[0x20];
    s32 mField20; /* 0x20 */
} UnkObj37B060;

s32 func_0037B060(UnkObj37B060 *arg0)
{
    s32 temp_t2;
    s32 var_v0;

    temp_t2 = arg0->mField20;
    if ((temp_t2 == 2) || (var_v0 = 0, (temp_t2 == 4)))
    {
        var_v0 = 1;
    }
    return var_v0;
}

void propAddPreLoad(s32);

/* Synthesized from m2c (0x00378810) */
typedef struct UnkObj378810
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj378810;

void func_00378810(UnkObj378810 *arg0)
{
    propAddPreLoad(arg0->mField04);
}

extern s32 data_00628EB8;
void func_005D7F08(s32, s32, s32);

/* Synthesized from m2c (0x00378838) */
void func_00378838(void)
{
    func_005D7F08(data_0069C7D4, 0, 0x19D4);
    func_005D7F08((char *)data_0069C7D4 + 0xC, 0, 0x19C8);
    if (data_00628EB8 == 4)
    {
        players->flags = (s32) (players->flags | 0x8000);
    }
}

extern s32 data_0069CE80;

/* Synthesized from m2c (0x00379D40) */
void func_00379D40(void)
{
    propAddPreLoad(0xE5);
    propAddPreLoad(0x385);
    func_00111F70(0xD71);
    func_00111F70(0xD72);
    func_00111F70(0xD74);
    func_00111F70(0xD77);
    func_00111F70(0xD78);
    func_00111F70(0xD79);
    func_00111F70(0xD7A);
    func_00111F70(0x3B2);
    func_00111F70(0x3B3);
    data_0069CE80 = memAlloc(0x60, 1);
}

extern s32 data_0069DDA0;

/* Synthesized from m2c (0x0037BD38) */
void func_0037BD38(void)
{
    data_0069DDA0 = memAlloc(0x1E0, 1);
    propAddPreLoad(0x115);
}

extern s32 data_0066EBA8;
void func_00180278(s32, s32, s32, s32, s32);

/* Synthesized from m2c (0x00378E18) */
typedef struct UnkObj378E18
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
    char pad08[0x10];
    s32 mField18; /* 0x18 */
    char pad1C[0x184];
    s32 mField1A0; /* 0x1A0 */
    s32 mField1A4; /* 0x1A4 */
} UnkObj378E18;

void func_00378E18(UnkObj378E18 *arg0)
{
    f32 temp_f1;
    f32 temp_f2;

    if (arg0->mField1A0 != 0)
    {
        temp_f2 = (f32) arg0->mField1A4;
        temp_f1 = (f32) data_0066EBA8 * 1.5f;
        if (temp_f2 <= temp_f1)
        {
            func_00180278(arg0->mField04, 0xF, -1, -1, (s32) ((temp_f2 * 127.0f) / temp_f1) & 0xFF);
        }
    }
    else
    {
        arg0->mField18 = (s32) (arg0->mField18 | 2);
    }
}

extern char data_008292A8;
extern void * data_00653B00;
s32 padExtrefFromNum(s32);

/* Synthesized from m2c (0x00378ED0) */
typedef struct UnkObj378ED0
{
    char pad00[0x28];
    u8 mField28; /* 0x28 */
    char pad29[0x27];
    s32 mField50; /* 0x50 */
    s32 mField54; /* 0x54 */
} UnkObj378ED0;
typedef struct UnkObj378ED0_data_00653B00
{
    char pad00[0x684];
    s32 mField684; /* 0x684 */
} UnkObj378ED0_data_00653B00;

s32 func_00378ED0(UnkObj378ED0 *arg0)
{
    s32 var_v0;

    if (arg0->mField28 & 0x40)
    {
        var_v0 = 1;
        if ((u32) (arg0->mField50 * data_0066EBA8) >= (u32) *(s32 *)((currentplayer->localnum * 4) + (u8 *)&data_008292A8))
        {
            goto block_2;
        }
    }
    else if ((arg0->mField50 == padExtrefFromNum(((UnkObj378ED0_data_00653B00 *)data_00653B00)->mField684)) || (arg0->mField54 == padExtrefFromNum(((UnkObj378ED0_data_00653B00 *)data_00653B00)->mField684)))
    {
        var_v0 = 1;
    }
    else
    {
block_2:
        var_v0 = 0;
    }
    return var_v0;
}

s32 func_00396398(s32, void *, s32);

/* Synthesized from m2c (0x0037AB80) */
void func_0037AB80(void)
{
    char sp[0x90];
    func_00396398(0x4254544C, sp, 0x23);
}

extern char data_008292A0;
extern char data_008287A0;
extern char data_008289A0;
s32 func_00104B28(s32);
void func_005D9A18(void *, const char *, ...);
void func_005DA1B8(void *, s32);

/* Synthesized from m2c (0x0037AA48) */

s32 func_0037AA48(void)
{
    s32 temp_t0;
    s32 temp_t3;
    s32 var_s0;
    s32 var_s1;
    void *temp_a0;

    var_s0 = 0;
    temp_t0 = currentplayer->mField00;
    *(s32 *)((temp_t0 * 4) + &data_008292A0) = *(s32 *)((temp_t0 * 0x34) + data_0069CE80);
    for (var_s1 = 0; var_s1 < 0x2; var_s1++)
    {
        func_005DA1B8(var_s0 + &data_008287A0, func_00104B28(0x66D));
        temp_t3 = currentplayer->localnum;
        temp_a0 = (temp_t3 * 0x1FE) + var_s0 + &data_008289A0;
        var_s0 += 0xFF;
        func_005D9A18(temp_a0, "%d", *(s32 *)((temp_t3 * 4) + (u8 *)&data_008292A0));
    }
    return *(s32 *)((currentplayer->mField00 * 0x34) + data_0069CE80);
}

extern s32 data_008292B4;
extern void * data_0066BF80;
extern s32 lvlevelnum;
void func_0037BBD8(s32, s32, s32);

/* Synthesized from m2c (0x0037BC88) */
typedef struct UnkObj37BC88_data_0066BF80
{
    char pad00[0x80];
    s32 mField80; /* 0x80 */
} UnkObj37BC88_data_0066BF80;

void func_0037BC88(void)
{
    s32 var_a0;
    s32 var_a1;

    var_a0 = -1;
    var_a1 = -1;
    if ((((UnkObj37BC88_data_0066BF80 *)data_0066BF80)->mField80 != 0) && (data_008292B4 == 0))
    {
        switch (lvlevelnum)                      /* irregular */
        {
        case 0x48:
            var_a0 = 0x485;
            var_a1 = 6;
            break;
        case 0x4A:
            var_a0 = 0x4A3;
            var_a1 = 0x13;
            break;
        case 0x49:
            var_a0 = 0x51A;
            var_a1 = 0xC;
            break;
        }
        func_0037BBD8(var_a0, var_a1, 0);
        data_008292B4 = 1;
    }
}

void func_0012D3F0(void *, s32, f32, f32);
s32 padNumFromExtref(s32);
void func_001B3100();

/* Synthesized from m2c (0x0037B1B8) */
typedef struct UnkObj37B1B8
{
    void *mField00; /* 0x00 */
    char pad04[0x1C];
    f32 mField20; /* 0x20 */
} UnkObj37B1B8;
typedef struct UnkObj37B1B8_temp_s0
{
    char pad00[0x78];
    void *mField78; /* 0x78 */
} UnkObj37B1B8_temp_s0;
typedef struct UnkObj37B1B8_temp_s0_2
{
    char pad00[0x20];
    s32 mField20; /* 0x20 */
    char pad24[0x66C];
    s32 mField690; /* 0x690 */
    char pad694[0x320];
    s32 mField9B4; /* 0x9B4 */
    s32 mField9B8; /* 0x9B8 */
    char pad9BC[0x20];
    s32 mField9DC; /* 0x9DC */
    char pad9E0[0x8];
    s32 mField9E8; /* 0x9E8 */
} UnkObj37B1B8_temp_s0_2;
typedef struct UnkObj37B1B8_temp_t3
{
    char pad00[0x7C];
    void *mField7C; /* 0x7C */
} UnkObj37B1B8_temp_t3;
typedef struct UnkObj37B1B8_elem
{
    char pad00[0x684];
    s32 mField684; /* 0x684 */
} UnkObj37B1B8_elem;

void func_0037B1B8(UnkObj37B1B8 *arg0)
{
    void **temp_a0;
    void *temp_s0;
    void *temp_s0_2;
    void *temp_t3;

    temp_s0 = arg0->mField00;
    arg0->mField20 = (f32) 1.0f;
    func_001B3100(arg0);
    temp_a0 = ((UnkObj37B1B8_temp_s0 *)temp_s0)->mField78;
    if (temp_a0 != ((void *)0))
    {
        temp_t3 = *temp_a0;
        if (temp_t3 != ((void *)0))
        {
            temp_s0_2 = ((UnkObj37B1B8_temp_t3 *)temp_t3)->mField7C;
            func_0012D3F0(temp_t3, 0xBFD, 0.0f, 2.0f);
            if (padNumFromExtref(((UnkObj37B1B8_temp_s0_2 *)temp_s0_2)->mField9E8) < 0)
            {
                ((UnkObj37B1B8_temp_s0_2 *)temp_s0_2)->mField690 = (s32) ((UnkObj37B1B8_elem *)(u8 *)((*(void **)((u8 *)(players->prop) + 0x7C))))->mField684;
            }
            else
            {
                ((UnkObj37B1B8_temp_s0_2 *)temp_s0_2)->mField690 = padNumFromExtref(((UnkObj37B1B8_temp_s0_2 *)temp_s0_2)->mField9E8);
            }
            ((UnkObj37B1B8_temp_s0_2 *)temp_s0_2)->mField9B8 = 0;
            ((UnkObj37B1B8_temp_s0_2 *)temp_s0_2)->mField9B4 = 0;
            if (((UnkObj37B1B8_temp_s0_2 *)temp_s0_2)->mField20 != 0xE)
            {
                ((UnkObj37B1B8_temp_s0_2 *)temp_s0_2)->mField9DC = 0xE;
            }
        }
    }
}

void func_001B3C58(void **);
void hudAddMessage(s32, s32, s32, f32);
s32 vafmt(const char *, s32, s32, s32);
void func_0037B280(void *, void *);

/* Synthesized from m2c (0x0037B3A8) */
typedef struct UnkObj37B3A8_temp_a1
{
    char pad00[0x78];
    s32 mField78; /* 0x78 */
} UnkObj37B3A8_temp_a1;
typedef struct UnkObj37B3A8_temp_s0
{
    char pad00[0x7C];
    void *mField7C; /* 0x7C */
    char pad80[0x18C];
    void *mField20C; /* 0x20C */
} UnkObj37B3A8_temp_s0;
typedef struct UnkObj37B3A8_temp_s1
{
    char pad00[0x20];
    s32 mField20; /* 0x20 */
    char pad24[0x66C];
    s32 mField690; /* 0x690 */
    char pad694[0x320];
    s32 mField9B4; /* 0x9B4 */
    s32 mField9B8; /* 0x9B8 */
    char pad9BC[0x20];
    s32 mField9DC; /* 0x9DC */
    char pad9E0[0x8];
    s32 mField9E8; /* 0x9E8 */
} UnkObj37B3A8_temp_s1;
typedef struct UnkObj37B3A8_elem
{
    char pad00[0x684];
    s32 mField684; /* 0x684 */
} UnkObj37B3A8_elem;

void func_0037B3A8(void **arg0)
{
    s32 *temp_t1;
    s32 temp_s0_2;
    void *temp_a1;
    void *temp_s0;
    void *temp_s1;

    temp_s0 = *arg0;
    temp_a1 = ((UnkObj37B3A8_temp_s0 *)temp_s0)->mField20C;
    temp_s1 = ((UnkObj37B3A8_temp_s0 *)temp_s0)->mField7C;
    if ((temp_a1 != ((void *)0)) && (((UnkObj37B3A8_temp_a1 *)temp_a1)->mField78 != 0))
    {
        func_0037B280(temp_s0, temp_a1);
    }
    if (padNumFromExtref(((UnkObj37B3A8_temp_s1 *)temp_s1)->mField9E8) < 0)
    {
        ((UnkObj37B3A8_temp_s1 *)temp_s1)->mField690 = (s32) ((UnkObj37B3A8_elem *)(u8 *)((*(void **)((u8 *)(players->prop) + 0x7C))))->mField684;
    }
    else
    {
        ((UnkObj37B3A8_temp_s1 *)temp_s1)->mField690 = padNumFromExtref(((UnkObj37B3A8_temp_s1 *)temp_s1)->mField9E8);
    }
    ((UnkObj37B3A8_temp_s1 *)temp_s1)->mField9B8 = 0;
    ((UnkObj37B3A8_temp_s1 *)temp_s1)->mField9B4 = 0;
    func_0012D3F0(temp_s0, 0x26, 0.333f, 1.5f);
    func_001B3C58(arg0);
    if (((UnkObj37B3A8_temp_s1 *)temp_s1)->mField20 != 0xE)
    {
        temp_t1 = (currentplayer->localnum * 4) + &data_008292A8;
        *temp_t1 += data_0066EBA8 * 5;
        temp_s0_2 = func_00104B28(0x672);
        hudAddMessage(0, 3, vafmt("%s +%d %s", temp_s0_2, 5, func_00104B28(0x1696)), 0.0f);
        if (((UnkObj37B3A8_temp_s1 *)temp_s1)->mField20 != 0xE)
        {
            ((UnkObj37B3A8_temp_s1 *)temp_s1)->mField9DC = 0xE;
        }
    }
}

/* Synthesized from m2c (0x003788D8) */
s32 func_003788D8(s32 arg0)
{
    s32 *var_t2;
    s32 temp_t3;
    s32 var_t0;
    s32 var_v0;

    var_t0 = 0;
    var_t2 = (s32 *)((u8 *)data_0069C7D4 + 0xC);
    while (1)
    {
        temp_t3 = *var_t2;
        if (temp_t3 == arg0)
        {
            var_v0 = var_t0;
            break;
        }
        var_t0 += 1;
        var_t2 = (s32 *)((u8 *)var_t2 + 0x58);
        if (var_t0 >= 0x4B)
        {
            var_v0 = -1;
            break;
        }
    }
    return var_v0;
}

/* Synthesized from m2c (0x0037AFC0) */
void func_0037AFC0(void)
{
    s32 *temp_t1;
    s32 temp_s0;

    temp_t1 = (currentplayer->localnum * 4) + &data_008292A8;
    *temp_t1 += data_0066EBA8 * 5;
    temp_s0 = func_00104B28(0x672);
    hudAddMessage(0, 3, vafmt("%s +%d %s", temp_s0, 5, func_00104B28(0x1696)), 0);
}

void func_001E2720(s32, s32, s32, void *, s32, s32, s32, f32);

/* Synthesized from m2c (0x003786E0) */
typedef struct UnkObj3786E0
{
    void *mField00; /* 0x00 */
    char pad04[0x1C];
    f32 mField20; /* 0x20 */
    s32 mField24; /* 0x24 */
} UnkObj3786E0;
typedef struct UnkObj3786E0_temp_s0
{
    char pad00[0x2C];
    s32 mField2C; /* 0x2C */
} UnkObj3786E0_temp_s0;
typedef struct UnkObj3786E0_temp_t1
{
    char pad00[0x64];
    f32 mField64; /* 0x64 */
    f32 mField68; /* 0x68 */
    f32 mField6C; /* 0x6C */
    char pad70[0xC];
    void *mField7C; /* 0x7C */
    char pad80[0x128];
    f32 mField1A8; /* 0x1A8 */
    f32 mField1AC; /* 0x1AC */
    f32 mField1B0; /* 0x1B0 */
    char pad1B4[0x18];
    f32 mField1CC; /* 0x1CC */
} UnkObj3786E0_temp_t1;
typedef struct UnkObj3786E0_sp0
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
    char pad0C[0x4];
} UnkObj3786E0_sp0;
typedef struct UnkObj3786E0_sp10
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
    char pad0C[0x4];
} UnkObj3786E0_sp10;

void func_003786E0(UnkObj3786E0 *arg0)
{
    UnkObj3786E0_sp0 sp0;
    UnkObj3786E0_sp10 sp10;
    f32 temp_f0;
    void *temp_s0;
    void *temp_t1;

    temp_t1 = arg0->mField00;
    if (arg0->mField24 == 0x19)
    {
        temp_f0 = ((UnkObj3786E0_temp_t1 *)temp_t1)->mField1CC - arg0->mField20;
        ((UnkObj3786E0_temp_t1 *)temp_t1)->mField1CC = temp_f0;
        if ((temp_t1 != ((void *)0)) && (temp_f0 <= 0.0f))
        {
            ((UnkObj3786E0_temp_t1 *)temp_t1)->mField1CC = 0.0f;
            temp_s0 = ((UnkObj3786E0_temp_t1 *)temp_t1)->mField7C;
            sp0.mField00 = ((UnkObj3786E0_temp_t1 *)temp_t1)->mField64 + ((UnkObj3786E0_temp_t1 *)temp_t1)->mField1A8;
            sp0.mField04 = ((UnkObj3786E0_temp_t1 *)temp_t1)->mField68 + ((UnkObj3786E0_temp_t1 *)temp_t1)->mField1AC;
            sp0.mField08 = ((UnkObj3786E0_temp_t1 *)temp_t1)->mField6C + ((UnkObj3786E0_temp_t1 *)temp_t1)->mField1B0;
            sp10.mField04 = 1.0f;
            sp10.mField00 = 0.0f;
            sp10.mField08 = 0.0f;
            func_001E2720(0x2D, 0x17, &sp0, &sp10, temp_t1, temp_t1, 1, 0.0f);
            ((UnkObj3786E0_temp_s0 *)temp_s0)->mField2C = (s32) (((UnkObj3786E0_temp_s0 *)temp_s0)->mField2C | 0x100000);
        }
    }
    return;
}

/* Synthesized from m2c (0x0037BB30) */
typedef struct UnkObj37BB30_data_0066BF80
{
    char pad00[0x80];
    s32 mField80; /* 0x80 */
} UnkObj37BB30_data_0066BF80;
typedef struct UnkObj37BB30_temp_s0
{
    char pad00[0x684];
    s32 mField684; /* 0x684 */
} UnkObj37BB30_temp_s0;

s32 func_0037BB30(void)
{
    s32 id = -1;
    switch (lvlevelnum)
    {
    case 0x48:
        id = 0x485;
        break;
    case 0x49:
        id = 0x51A;
        break;
    case 0x4A:
        id = 0x4A3;
        break;
    }
    if (id >= 0 && ((UnkObj37BB30_temp_s0 *)data_0066BF80)->mField684 == padNumFromExtref(id) && ((UnkObj37BB30_data_0066BF80 *)data_0066BF80)->mField80 != 0)
        return 1;
    return 0;
}

extern s32 data_00747A28;
void func_0021D570(s32, s32, s32, void *, void *);
void func_0021E170(f32);

/* Synthesized from m2c (0x0037BFB8) */
typedef struct UnkObj37BFB8
{
    char pad00[0x7C];
    void *mField7C; /* 0x7C */
} UnkObj37BFB8;
typedef struct UnkObj37BFB8_elem
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
    char pad0C[0x9E0];
    f32 mField9EC; /* 0x9EC */
} UnkObj37BFB8_elem;

void func_0037BFB8(UnkObj37BFB8 *arg0)
{
    f32 dir[3] = {-0.998763f, 0.049725f, 0.4f};
    UnkObj37BFB8_elem *data = (UnkObj37BFB8_elem *)arg0->mField7C;

    {
        f32 length = dir[0] * dir[0] + dir[1] * dir[1] + dir[2] * dir[2];
        if (length > 1e-07f)
        {
            f32 scale = rsqrtf(1.0f, length);

            dir[0] *= scale;
            dir[1] *= scale;
            dir[2] *= scale;
        }
    }
    if (data->mField9EC > 1.6f && data->mField9EC < 1.9f)
    {
        func_0021D570(0, data_0069DDA0 + 0x90, 0, (u8 *)arg0 + 0x64, dir);
        func_0021E170(1.0f);
    }
}

/* Synthesized from m2c (0x0037B948) */
typedef struct UnkObj37B948_temp_t2
{
    char pad00[0x40];
    s32 mField40; /* 0x40 */
} UnkObj37B948_temp_t2;
typedef struct UnkObj37B948_sp0
{
    char pad00[0xF0];
} UnkObj37B948_sp0;

s32 func_0037B948(void)
{
    UnkObj37B948_sp0 sp0;
    s32 var_a7;
    s32 var_v0;
    void **var_t0;
    void *temp_t2;

    var_v0 = func_00396398(0x41504F54, &sp0, 0x3C);
    var_a7 = 0;
    if (var_v0 > 0)
    {
        var_t0 = &sp0;
        do
        {
            var_v0 -= 1;
            temp_t2 = (*(void **)((u8 *)(*var_t0) + 4));
            var_t0 += 1;
            if ((((UnkObj37B948_temp_t2 *)temp_t2)->mField40 ^ 2) == 0)
            {
                var_a7 = (var_a7 + 1);
            }
        } while (var_v0 != 0);
    }
    return var_a7;
}

/* Synthesized from m2c (0x00378CF8) */
typedef struct UnkObj378CF8
{
    void *mField00; /* 0x00 */
    char pad04[0x8];
    f32 mField0C; /* 0x0C */
    char pad10[0x18];
    u8 mField28; /* 0x28 */
    char pad29[0x3];
    f32 mField2C; /* 0x2C */
    f32 mField30; /* 0x30 */
    f32 mField34; /* 0x34 */
    f32 mField38; /* 0x38 */
    f32 mField3C; /* 0x3C */
    char pad40[0x4];
    f32 mField44; /* 0x44 */
} UnkObj378CF8;
s32 func_00378CF8(UnkObj378CF8 *arg0)
{
    u8 *o = (u8 *)(*(s32 *)((u8 *)arg0 + 0));
    f32 d[4];

    switch ((*(u8 *)((u8 *)arg0 + 0x28)) & 7)
    {
    case 1:
        if ((*(f32 *)((u8 *)arg0 + 0x44)) > 0.0f)
        {
            return (*(f32 *)((u8 *)o + 0x70)) <= (*(f32 *)((u8 *)arg0 + 0x3C)) + (*(f32 *)((u8 *)arg0 + 0x38)) ? 0 : 1;
        }
        if ((*(f32 *)((u8 *)arg0 + 0x44)) < 0.0f)
        {
            return (*(f32 *)((u8 *)o + 0x70)) <= (*(f32 *)((u8 *)arg0 + 0x38)) - (*(f32 *)((u8 *)arg0 + 0x3C));
        }
        return 0;
    case 4:
        d[0] = (*(f32 *)((u8 *)o + 0x64)) - (*(f32 *)((u8 *)arg0 + 0x2C));
        d[1] = (*(f32 *)((u8 *)o + 0x68)) - (*(f32 *)((u8 *)arg0 + 0x30));
        d[2] = (*(f32 *)((u8 *)o + 0x6C)) - (*(f32 *)((u8 *)arg0 + 0x34));
        return (*(f32 *)((u8 *)arg0 + 0x3C)) <= sqrtf(d[0] * d[0] + d[1] * d[1] + d[2] * d[2]);
    case 2:
        return (*(f32 *)((u8 *)arg0 + 0xC)) >= (*(f32 *)((u8 *)arg0 + 0x3C));
    }
    return 0;
}
