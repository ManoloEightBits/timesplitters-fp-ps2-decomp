#include "common/types.h"
#include "game/player.h"

// Functions of 0x00314000..0x00317FFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

void func_005D7F08(s32, s32, s32); // 0x005D7F08
extern s32 data_008275F0;

void func_00315BC8()
{
    func_005D7F08(data_008275F0, 0, 0x4C);
}

extern s32 data_00628EA0;
void func_00111F70(s32);
s32 memAlloc(s32, s32);
void propAddPreLoad(s32);

/* Synthesized from m2c (0x00315AD8) */
void func_00315AD8(void)
{
    s32 var_s0;

    var_s0 = 0x163;
    data_008275F0 = memAlloc(0x50, 1);
    do
    {
        func_00111F70(var_s0);
        var_s0 += 1;
    } while (var_s0 < 0x17B);
    if (!(data_00628EA0 & 0x40))
    {
        propAddPreLoad(0x1BC);
        propAddPreLoad(0x1CD);
        propAddPreLoad(0x1CC);
        propAddPreLoad(0x1BD);
        propAddPreLoad(0x1CE);
        propAddPreLoad(0x144);
        propAddPreLoad(0x148);
        propAddPreLoad(0x1B3);
        propAddPreLoad(0x1DA);
        propAddPreLoad(0x1E3);
        func_00111F70(0x180);
        func_00111F70(0x145);
        func_00111F70(0x567);
        func_00111F70(0x139);
    }
}

extern s32 data_00688308;
extern s32 data_00688398;
extern s32 data_006886D4;
extern s32 data_006886D8;
void func_00134038(s32, void *, s32);
void func_001340E8(void *, void *);
void func_0030D868();
void func_00312FC8();
void func_00314228();
void func_00316A20(void);
void func_003180F8();
void func_0039F4A0(s32);
void func_00510C00();

/* Synthesized from m2c (0x00315C00) */
typedef struct UnkObj315C00_data_008275F0
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
    char pad08[0x38];
    s32 mField40; /* 0x40 */
    f32 mField44; /* 0x44 */
} UnkObj315C00_data_008275F0;

void func_00315C00(void)
{
    func_005D7F08(data_008275F0, 0, 0x4C);
    ((UnkObj315C00_data_008275F0 *)data_008275F0)->mField04 = -1;
    ((UnkObj315C00_data_008275F0 *)data_008275F0)->mField40 = -1;
    ((UnkObj315C00_data_008275F0 *)data_008275F0)->mField44 = (f32) 1.0f;
    func_0039F4A0(0x17);
    if (!(data_00628EA0 & 0x40))
    {
        func_00134038(0, &data_00688308, 6);
        func_00134038(1, &data_00688398, 6);
        func_001340E8(&data_00688308, &data_00688398);
    }
    func_0030D868();
    func_00510C00();
    func_00314228();
    func_00312FC8();
    func_00316A20();
    func_003180F8();
    data_006886D4 = 0;
    data_006886D8 = 0;
}

void func_00315D00(f32);

/* Synthesized from m2c (0x00316110) */
void func_00316110(void)
{
    func_00315D00(0.0f);
}

s32 func_001BF4C8(s32);
void func_001CCB98(s32, s32, s32, s32, s32, s32);

/* Synthesized from m2c (0x00317890) */
typedef struct UnkObj317890_temp_s0
{
    char pad00[0x150];
    s32 mField150; /* 0x150 */
} UnkObj317890_temp_s0;

void func_00317890(void)
{
    void *temp_s0;

    temp_s0 = currentplayer->prop;
    func_001CCB98(((UnkObj317890_temp_s0 *)temp_s0)->mField150, func_001BF4C8(0x54464C43), 0, 4, 0, 0);
    return;
}

struct UnkObj3179B0;
void func_003179B0(struct UnkObj3179B0 *arg0);
void func_0018C060(void *, s32, void *);
void *func_003960C0(s32);

/* Synthesized from m2c (0x00317BB0) */
typedef struct UnkObj317BB0_temp_v0
{
    char pad00[0x32];
    s8 mField32; /* 0x32 */
    char pad33[0x8D];
    f32 mFieldC0; /* 0xC0 */
    char padC4[0x1C];
    s32 mFieldE0; /* 0xE0 */
    char padE4[0xBC];
    s32 mField1A0; /* 0x1A0 */
} UnkObj317BB0_temp_v0;

void func_00317BB0(void)
{
    void *temp_v0;

    temp_v0 = func_003960C0(0x54524150);
    if (temp_v0 != ((void *)0))
    {
        ((UnkObj317BB0_temp_v0 *)temp_v0)->mFieldE0 = 0;
        ((UnkObj317BB0_temp_v0 *)temp_v0)->mField1A0 = 0;
        ((UnkObj317BB0_temp_v0 *)temp_v0)->mFieldC0 = (f32) -88.0f;
        ((UnkObj317BB0_temp_v0 *)temp_v0)->mField32 = 2;
        func_0018C060(temp_v0, 3, func_003179B0);
    }
    return;
}

struct UnkObj3176E8;
void func_003176E8(struct UnkObj3176E8 *arg0);
extern s32 data_0068A148;
void func_0021D570(s32, void *, s32, void *, void *);
void func_00317370();

/* Synthesized from m2c (0x003178F0) */
typedef struct UnkObj3178F0_temp_s0
{
    char pad00[0x32];
    s8 mField32; /* 0x32 */
    char pad33[0x95];
    f32 mFieldC8; /* 0xC8 */
    char padCC[0x14];
    s32 mFieldE0; /* 0xE0 */
    char padE4[0xBC];
    s32 mField1A0; /* 0x1A0 */
    s32 mField1A4; /* 0x1A4 */
} UnkObj3178F0_temp_s0;
typedef struct UnkObj3178F0_elem
{
    s32 mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
    s32 mField08; /* 0x08 */
} UnkObj3178F0_elem;
typedef struct UnkObj3178F0_sp0
{
    s32 mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
    s32 mField08; /* 0x08 */
    char pad0C[0x4];
} UnkObj3178F0_sp0;

void func_003178F0(void)
{
    void *temp_s0;
    void *temp_v0;

    temp_v0 = func_003960C0(0x54524545);
    temp_s0 = temp_v0;
    f32 sp0[3] = {0.0f, 1.0f, 0.0f};
    if (temp_v0 != ((void *)0))
    {
        func_00317370();
        ((UnkObj3178F0_temp_s0 *)temp_s0)->mFieldE0 = 0;
        ((UnkObj3178F0_temp_s0 *)temp_s0)->mField1A4 = 0;
        ((UnkObj3178F0_temp_s0 *)temp_s0)->mFieldC8 = (f32) 0.1f;
        ((UnkObj3178F0_temp_s0 *)temp_s0)->mField32 = 2;
        ((UnkObj3178F0_temp_s0 *)temp_s0)->mField1A0 = 1;
        func_0021D570(0, &data_0068A148, 0x1000, temp_s0 + 0x64, sp0);
        func_0018C060(temp_s0, 3, func_003176E8);
    }
}

void func_00191DF8(void *, void *, s32, s32);
s32 func_001B5190(s32);
void *func_001B5638(s32, s32, s32, s32, f32 *, s32, s32, s32, s32, s32);
void matrixVecRot(void *, f32 *);
s32 newrnd();

/* Synthesized from m2c (0x00317C18) */
typedef struct UnkObj317C18
{
    char pad00[0x64];
    f32 mField64; /* 0x64 */
    f32 mField68; /* 0x68 */
    f32 mField6C; /* 0x6C */
    f32 mField70; /* 0x70 */
    char pad74[0x8];
    void *mField7C; /* 0x7C */
    char pad80[0x14];
    u16 mField94; /* 0x94 */
    char pad96[0x10A];
    s32 mField1A0; /* 0x1A0 */
    char pad1A4[0x4];
    f32 mField1A8; /* 0x1A8 */
    char pad1AC[0x4];
    f32 mField1B0; /* 0x1B0 */
    char pad1B4[0x130];
    void *mField2E4; /* 0x2E4 */
} UnkObj317C18;
typedef struct UnkObj317C18_temp_v0
{
    char pad00[0x28];
    s32 mField28; /* 0x28 */
    char pad2C[0x44];
    f32 mField70; /* 0x70 */
} UnkObj317C18_temp_v0;
typedef struct UnkObj317C18_elem
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj317C18_elem;
typedef struct UnkObj317C18_sp10
{
    s32 mField00; /* 0x00 */
    char pad04[0x3C];
} UnkObj317C18_sp10;
typedef struct UnkObj317C18_sp50
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
    char pad0C[0x4];
} UnkObj317C18_sp50;

void func_00317C18(UnkObj317C18 *arg0)
{
    UnkObj317C18_sp10 sp10;
    UnkObj317C18_sp50 sp50;
    s32 temp_s0;
    s32 temp_t2;
    void *temp_v0;

    temp_t2 = arg0->mField1A0;
    if (temp_t2 >= 2)
    {
        if (temp_t2 >= 4)
        {
            if (temp_t2 == 4)
            {
                func_00191DF8(&sp10, arg0, 0, 0);
                sp50.mField04 = 0.0f;
                sp50.mField00 = 0.0f;
                sp50.mField08 = 0.0f;
                if (arg0->mField94 == 0x186)
                {
                    sp50.mField04 = 0.5f;
                }
                else
                {
                    sp50.mField08 += (f32) (((newrnd() & 1) * 2) - 1) * 0.7f;
                    sp50.mField04 += 0.16f;
                    sp50.mField00 += 0.15f;
                }
                matrixVecRot(&sp10, &sp50);
                temp_s0 = ((((UnkObj317C18_elem *)(u8 *)(arg0->mField2E4))->mField04 ^ 0x484C5448) != 0) ? 0x10 : 8;
                sp50.mField00 += arg0->mField64 + arg0->mField1A8;
                temp_s0 = (!((((UnkObj317C18_elem *)(u8 *)(arg0->mField2E4))->mField04 ^ 0x484C5448) != 0)) ? 8 : 0x10;
                sp50.mField04 += arg0->mField68;
                sp50.mField08 += arg0->mField6C + arg0->mField1B0;
                temp_v0 = func_001B5638(0, temp_s0, 5, 0, &sp50, func_001B5190(3), 0, 0, 0, 0);
                arg0->mField7C = temp_v0;
                ((UnkObj317C18_temp_v0 *)temp_v0)->mField28 = (s32) (((UnkObj317C18_temp_v0 *)temp_v0)->mField28 & ~2);
                ((UnkObj317C18_temp_v0 *)temp_v0)->mField70 = (f32) arg0->mField70;
                goto block_6;
            }
            goto block_10;
        }
block_6:
        arg0->mField1A0 = 0;
    }
    else
    {
block_10:
        arg0->mField1A0 = 2;
    }
}

extern s32 data_00827A30;
extern s32 data_00827AB8;
void func_002219F0(f32, f32, f32, f32);
void func_002217F0(void *, void *, s32, s32, f32, f32, f32);
void func_00221B20(void *, s32, s32, s32, s32, s32, f32, f32);
void func_00221C60(s32, s32, s32, f32, f32, f32, f32);
void func_00221DA8(f32, f32, f32, f32, f32, f32);
void func_00221E18(f32, f32, f32, f32);
void func_00221ED8(f32, f32, f32, f32);

/* Synthesized from m2c (0x00316A20) */
void func_00316A20(void)
{
    f32 temp_f21;
    f32 temp_f22;

    temp_f21 = 1.0f;
    temp_f22 = 0.3f;
    func_00221B20(&data_00827AB8, 2, 1, 1, 0x2FF, 0, temp_f21, temp_f21);
    func_00221C60(0x65656500, 0x65656500, 0, temp_f21, 0.0f, 0.0f, temp_f21);
    func_00221E18(0.01f, 0.0f, 3.0f, temp_f21);
    func_00221ED8(0.0f, 0.0f, 1e+02f, 1.239f);
    func_00221DA8(0.4f, 0.0f, 0.5f, temp_f22, 0.05f, 4.5f);
    func_002217F0(&data_00827A30, &data_00827AB8, 0, 1, 3e+01f, 5.0f, temp_f22);
    func_002219F0(0.0f, 0.0f, 2e+02f, 0.0f);
}

extern f32 data_00741C44;
extern f32 data_00741C48;
extern f32 data_00669388;
void func_00113AC8(void *, s32, s32, s32, f32, f32, f32);
s32 func_002752F8(void *, s32, f32, f32);

/* Synthesized from m2c (0x00315FC8) */
typedef struct UnkObj315FC8_data_008275F0
{
    char pad00[0x44];
    f32 mField44; /* 0x44 */
} UnkObj315FC8_data_008275F0;
typedef struct UnkObj315FC8_temp_t3
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
    void *mField08; /* 0x08 */
} UnkObj315FC8_temp_t3;
typedef struct UnkObj315FC8_elem
{
    char pad00[0x2A0];
    s32 mField2A0; /* 0x2A0 */
} UnkObj315FC8_elem;

void func_00315FC8(void)
{
    f32 sum = 0.0f;
    s32 n = 0;
    s32 i;
    for (i = 0; i < lvnumplayers; i++)
    {
        UnkObj315FC8_temp_t3 *p = (void *)((i * 0x1430) + (s32)players);
        if (p->mField04 >= 0)
        {
            switch (((UnkObj315FC8_elem *)(u8 *)(p->mField08))->mField2A0)
            {
            case 21:
            case 22:
            case 24:
            case 44:
                sum += 1.0f;
                break;
            case 45:
                sum += 0.5f;
                break;
            }
            n++;
        }
    }
    ((void (*)(void *, f32, f32))func_002752F8)((void *)(data_008275F0 + 0x44), sum / (f32) n, data_00669388 * 0.03f);
    func_00113AC8(data_008275F0 + 0x40, 0, 0x139, 0, 2.0f * ((UnkObj315FC8_data_008275F0 *)data_008275F0)->mField44, 50.0f, 1.0f);
    func_00315D00(((UnkObj315FC8_data_008275F0 *)data_008275F0)->mField44);
}

void *func_0018E768(s32, u16, void *, void *, s32, s32);
void propDelete(void *);
void func_001A12D8(void *, s32, f32);
s32 func_0028EE00(void *, s32);
void func_0028F7C8(s32, void *, s32, s32, s32);
void func_00294960(s32);
void func_0029B278(s32, s32, s32);

/* Synthesized from m2c (0x00316FE8) */
typedef struct UnkObj316FE8_temp_v0
{
    char pad00[0x20];
    s32 mField20; /* 0x20 */
    char pad24[0x4C];
    f32 mField70; /* 0x70 */
    char pad74[0x20];
    u16 mField94; /* 0x94 */
    char pad96[0x2A];
    f32 mFieldC0; /* 0xC0 */
    char padC4[0x4];
    f32 mFieldC8; /* 0xC8 */
} UnkObj316FE8_temp_v0;
typedef struct UnkObj316FE8_temp_v0_2
{
    char pad00[0x4];
    void *mField04; /* 0x04 */
    char pad08[0x78];
    s32 mField80; /* 0x80 */
} UnkObj316FE8_temp_v0_2;
typedef struct UnkObj316FE8_elem
{
    char pad00[0x40];
    s32 mField40; /* 0x40 */
} UnkObj316FE8_elem;
typedef struct UnkObj316FE8_sp0
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
    char pad0C[0x4];
} UnkObj316FE8_sp0;

void func_00316FE8(void)
{
    UnkObj316FE8_temp_v0 *place = (UnkObj316FE8_temp_v0 *)func_003960C0(0x464C4F52);

    if (place != 0)
    {
        s32 i;
        UnkObj316FE8_sp0 at;

        at.mField00 = place->mFieldC0;
        at.mField04 = place->mField70;
        at.mField08 = place->mFieldC8;
        for (i = 0; i < 0xC; i++)
        {
            UnkObj316FE8_temp_v0_2 *item = (UnkObj316FE8_temp_v0_2 *)func_0018E768(place->mField20, place->mField94, (u8 *)place + 0x64, &at, 0, 0);

            ((UnkObj316FE8_elem *)item->mField04)->mField40 = 1 << (i + 1);
            item->mField80 = func_0028EE00(item, 2);
            if (item->mField80 != 0)
            {
                func_0028F7C8(item->mField80, item, 9, -1, 0);
                func_0029B278(item->mField80, 8, -0xF);
                func_00294960(item->mField80);
            }
            func_001A12D8(item, 8, 8.0f);
        }
        propDelete(place);
    }
}

void func_00290A50(s32, s32, s32 *);

/* Synthesized from m2c (0x00317120) */
typedef struct UnkObj317120_temp_v0
{
    char pad00[0x20];
    s32 mField20; /* 0x20 */
    char pad24[0x4C];
    f32 mField70; /* 0x70 */
    char pad74[0x20];
    u16 mField94; /* 0x94 */
    char pad96[0x2A];
    f32 mFieldC0; /* 0xC0 */
    char padC4[0x4];
    f32 mFieldC8; /* 0xC8 */
} UnkObj317120_temp_v0;
typedef struct UnkObj317120_temp_v0_2
{
    char pad00[0x4];
    void *mField04; /* 0x04 */
    char pad08[0x78];
    s32 mField80; /* 0x80 */
} UnkObj317120_temp_v0_2;
typedef struct UnkObj317120_elem
{
    char pad00[0x40];
    s32 mField40; /* 0x40 */
} UnkObj317120_elem;
typedef struct UnkObj317120_sp0
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
    char pad0C[0x4];
} UnkObj317120_sp0;

void func_00317120(void)
{
    UnkObj317120_temp_v0 *place = (UnkObj317120_temp_v0 *)func_003960C0(0x4154464C);

    if (place != 0)
    {
        s32 i;
        UnkObj317120_sp0 at;

        at.mField00 = place->mFieldC0;
        at.mField04 = place->mField70;
        at.mField08 = place->mFieldC8;
        for (i = 0; i < 0xA; i++)
        {
            UnkObj317120_temp_v0_2 *item = (UnkObj317120_temp_v0_2 *)func_0018E768(place->mField20, place->mField94, (u8 *)place + 0x64, &at, 0, 0);

            ((UnkObj317120_elem *)item->mField04)->mField40 = 1 << (i + 1);
            item->mField80 = func_0028EE00(item, 2);
            if (item->mField80 != 0)
            {
                func_0028F7C8(item->mField80, item, 9, -1, 0x20040);
                func_0029B278(item->mField80, 8, -0xF);
                {
                    f32 offset[4];

                    offset[0] = 0.0f;
                    offset[1] = -784.8f;
                    offset[2] = 0.0f;
                    func_00290A50(item->mField80, (u8 *)currentplayer + 0xAC, offset);
                }
            }
            func_001A12D8(item, 8, 8.0f);
        }
        propDelete(place);
    }
}

extern s32 data_0068A0C0;
extern s32 updateframesi;
extern s32 data_0066EBA8;
void func_00315148(void *);
double func_005CB500(double);

/* Synthesized from m2c (0x003176E8) */
typedef struct UnkObj3176E8
{
    char pad00[0xC8];
    f32 mFieldC8; /* 0xC8 */
    char padCC[0x14];
    f32 mFieldE0; /* 0xE0 */
    char padE4[0xBC];
    s32 mField1A0; /* 0x1A0 */
    f32 mField1A4; /* 0x1A4 */
} UnkObj3176E8;
typedef struct UnkObj3176E8_elem
{
    s32 mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
    s32 mField08; /* 0x08 */
} UnkObj3176E8_elem;
typedef struct UnkObj3176E8_sp0
{
    s32 mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
    s32 mField08; /* 0x08 */
    char pad0C[0x4];
} UnkObj3176E8_sp0;

void func_003176E8(UnkObj3176E8 *arg0)
{
    UnkObj3176E8_sp0 sp0;
    f32 temp_f0;
    f32 temp_f20;
    f32 temp_f20_2;
    f32 temp_f21;

    if ((updateframesi != 0) && (arg0->mField1A0 != 0))
    {
        temp_f21 = arg0->mField1A4;
        temp_f20 = 1.0f;
        temp_f0 = temp_f21 + ((temp_f20 / (f32) data_0066EBA8) * data_00669388);
        arg0->mField1A4 = temp_f0;
        arg0->mFieldC8 = ((f32)(((((((((func_005CB500((double) ((temp_f0 * 33.0f) / 28.0f))) - (1.0))) * (0.0064353))) * (180.0))) / (3.1415927410125732))));
        if (temp_f20 < arg0->mField1A4)
        {
            if (temp_f21 <= temp_f20)
            {
                func_00315148(((u8 *)arg0) + 0x64);
                goto block_5;
            }
        }
        else
        {
block_5:
        }
        temp_f20_2 = 8e+01f;
        if (temp_f20_2 < arg0->mFieldC8)
        {
            *(void **)&sp0.mField00 = (void *)(((UnkObj3176E8_elem *)(u8 *)(""))->mField00);
            sp0.mField04 = ((UnkObj3176E8_elem *)(u8 *)(""))->mField04;
            sp0.mField08 = ((UnkObj3176E8_elem *)(u8 *)(""))->mField08;
            func_0021D570(0, &data_0068A0C0, 0, ((u8 *)arg0) + 0x64, &sp0);
            arg0->mFieldC8 = temp_f20_2;
            arg0->mField1A0 = 0;
            arg0->mFieldE0 = (f32) (-arg0->mFieldE0 * 0.1f);
        }
    }
    return;
}

extern char data_00669400;
void func_001137D8(s32);
void func_00113C40(s32, f32, f32, f32);

/* Synthesized from m2c (0x003179B0) */
typedef struct UnkObj3179B0
{
    char pad00[0x18];
    s32 mField18; /* 0x18 */
    char pad1C[0xA4];
    f32 mFieldC0; /* 0xC0 */
    char padC4[0x1C];
    f32 mFieldE0; /* 0xE0 */
    char padE4[0xBC];
    s32 mField1A0; /* 0x1A0 */
    f32 mField1A4; /* 0x1A4 */
} UnkObj3179B0;

void func_003179B0(UnkObj3179B0 *arg0)
{
    f32 dt;

    if (updateframesi)
    {
        (*(f32 *)((u8 *)arg0 + 0xC0)) += 90.0f;
        dt = 1.0f / (f32)data_0066EBA8 * (f32)updateframesi;
        (*(f32 *)((u8 *)arg0 + 0x1A4)) += dt;
        (*(f32 *)((u8 *)arg0 + 0xE0)) += ((f32 *)&data_00669400)[(s32)((*(f32 *)((u8 *)arg0 + 0xC0)) * 3.1415927f / 180.0f * 325.9493f + 0.5f) & 0x7FF] * 50.0f;
        (*(f32 *)((u8 *)arg0 + 0xC0)) += dt * (*(f32 *)((u8 *)arg0 + 0xE0));
        if ((*(s32 *)((u8 *)arg0 + 0x1A0)) == 0 && (*(f32 *)((u8 *)arg0 + 0xC0)) > 15.0f)
        {
            func_00113C40(0x17B, 0.25f, 0.9f, 1.1f);
            (*(s32 *)((u8 *)arg0 + 0x1A0))++;
            func_001137D8(4);
        }
        if ((*(f32 *)((u8 *)arg0 + 0xC0)) > 90.0f)
        {
            (*(s32 *)((u8 *)arg0 + 0x1A0))++;
            (*(f32 *)((u8 *)arg0 + 0xC0)) = 90.0f;
            (*(f32 *)((u8 *)arg0 + 0xE0)) = -(*(f32 *)((u8 *)arg0 + 0xE0)) * 0.1f;
        }
        if ((*(s32 *)((u8 *)arg0 + 0x1A0)) >= 0xC)
        {
            func_0018C060(arg0, 3, 0);
        }
        (*(s32 *)((u8 *)arg0 + 0x18)) |= 2;
        (*(f32 *)((u8 *)arg0 + 0xC0)) -= 90.0f;
    }
}
