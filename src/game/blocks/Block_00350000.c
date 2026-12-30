#include "common/types.h"
#include "game/player.h"

// Functions of 0x00350000..0x00353FFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

s32 dlSetZB(s32);                      // 0x002CFD50
s32 func_002D0488(s32);                      // 0x002D0488
s32 dlSetBlend(s32);                      // 0x002D0960
void dlFillRectangle(s32, s32, s32, s32, s32); // 0x002D19D0
extern s32 data_00828700;

void func_00350248()
{
    s32 temp_s0;

    temp_s0 = func_002D0488(3);
    dlSetBlend(1);
    dlSetZB(0);
    dlFillRectangle(0, 0, 0x80, 0x80, 0x7F);
    func_002D0488(temp_s0);
}

void func_00350498()
{
}

void func_003531F0()
{
    data_00828700 = -1;
}

void func_00352078();

/* Synthesized from m2c (0x00352548) */
typedef struct UnkObj352548
{
    char pad00[0x1A0];
    s32 mField1A0; /* 0x1A0 */
} UnkObj352548;

void func_00352548(UnkObj352548 *arg0)
{
    if (arg0->mField1A0 > 0)
    {
        func_00352078();
        arg0->mField1A0 = (s32) (arg0->mField1A0 - 1);
    }
}

void func_00516848(s32, s32);
void func_003504B8(s32 arg0)
{
    func_00516848(arg0, 0);
}

void func_00295AD8(s32, s32);
void func_00351D00(s32 arg0)
{
    func_00295AD8(arg0, 0);
}

extern f32 data_00669388;
extern s32 data_0066EBA8;

/* Synthesized from m2c (0x00352010) */
typedef struct UnkObj352010
{
    char pad00[0x1A4];
    f32 mField1A4; /* 0x1A4 */
} UnkObj352010;

void func_00352010(UnkObj352010 *arg0)
{
    f32 temp_f2;

    temp_f2 = arg0->mField1A4;
    if (temp_f2 > 0.0f)
    {
        arg0->mField1A4 = (f32) (temp_f2 - ((1.0f / (f32) data_0066EBA8) * data_00669388));
    }
}

s32 func_00113AC8(void *, void *, s32, s32, f32, f32, f32);
s32 func_002752F8(s32, f32, f32);

/* Synthesized from m2c (0x003505F8) */
typedef struct UnkObj3505F8
{
    char pad00[0x18];
    s32 mField18; /* 0x18 */
    char pad1C[0xB4];
    f32 mFieldD0; /* 0xD0 */
} UnkObj3505F8;

void func_003505F8(UnkObj3505F8 *arg0)
{
    f32 temp_f20;

    temp_f20 = 1.0f;
    func_002752F8(((u8 *)arg0) + 0xD0, temp_f20, 0.1f);
    if (func_00113AC8(((u8 *)arg0) + 0x22C, ((u8 *)arg0) + 0x64, 0xBFC, 0, arg0->mFieldD0, 1e+01f, temp_f20) != 0)
    {
        arg0->mField18 = (s32) (arg0->mField18 | 0x40);
    }
}

/* Synthesized from m2c (0x00352598) */
typedef struct UnkObj352598
{
    char pad00[0x1A0];
    s32 mField1A0; /* 0x1A0 */
    f32 mField1A4; /* 0x1A4 */
} UnkObj352598;

void func_00352598(UnkObj352598 *arg0)
{
    f32 temp_f0;
    f32 temp_f2;
    s32 temp_t3;

    temp_f2 = arg0->mField1A4;
    if (temp_f2 > 0.0f)
    {
        temp_f0 = temp_f2 - ((1.0f / (f32) data_0066EBA8) * data_00669388);
        arg0->mField1A4 = temp_f0;
        if (temp_f0 < 0.0f)
        {
            func_00352078();
            temp_t3 = arg0->mField1A0 - 1;
            arg0->mField1A0 = temp_t3;
            if (temp_t3 > 0)
            {
                arg0->mField1A4 = (f32) (arg0->mField1A4 + 0.1f);
            }
        }
    }
}

/* Synthesized from m2c (0x00353100) */
void func_00353100(void)
{

}

extern s32 gameframe;

/* Synthesized from m2c (0x003532C0) */
typedef struct UnkObj3532C0_elem
{
    s32 mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
} UnkObj3532C0_elem;

f32 func_003532C0(void)
{
    f32 var_f0;

    if ((((UnkObj3532C0_elem *)(u8 *)(&data_00828700))->mField00 >= 0) && (((UnkObj3532C0_elem *)(u8 *)(&data_00828700))->mField08 > 0.0f))
    {
        var_f0 = 1.0f - (((1.0f / (f32) data_0066EBA8) * (f32) (gameframe - ((UnkObj3532C0_elem *)(u8 *)(&data_00828700))->mField04)) / ((UnkObj3532C0_elem *)(u8 *)(&data_00828700))->mField08);
    }
    else
    {
        var_f0 = -1.0f;
    }
    return var_f0;
}

void func_00375BF8(s32, f32);

/* Synthesized from m2c (0x003533B8) */
void func_003533B8(void)
{
    func_00375BF8(data_00828700, 0.0f);
    data_00828700 = -1;
}

extern s32 lvinfo;
void func_0013C8B8(s32);
void func_00375F68(s32, f32);

/* Synthesized from m2c (0x00353218) */
typedef struct UnkObj353218_elem
{
    s32 mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
    char pad0C[0x48];
    s32 mField54; /* 0x54 */
} UnkObj353218_elem;

void func_00353218(void)
{
    if ((((UnkObj353218_elem *)(u8 *)(&data_00828700))->mField00 >= 0) && ((((UnkObj353218_elem *)(u8 *)(&data_00828700))->mField08 * (f32) data_0066EBA8) < (f32) (gameframe - ((UnkObj353218_elem *)(u8 *)(&data_00828700))->mField04)))
    {
        func_00375F68(((UnkObj353218_elem *)(u8 *)(&data_00828700))->mField00, 0.0f);
        ((UnkObj353218_elem *)(u8 *)(&lvinfo))->mField54 = (s32) (((UnkObj353218_elem *)(u8 *)(&lvinfo))->mField54 | 0x10000);
        func_0013C8B8(0);
    }
}

extern s32 data_008286F8;
s32 memAlloc(s32, s32);
void func_00111F70(s32);
void propAddPreLoad(s32);
void func_001E7040(s32);
void func_002BBFA8();

/* Synthesized from m2c (0x00353400) */
void func_00353400(void)
{
    data_008286F8 = memAlloc(0x6D0, 1);
    propAddPreLoad(0x3A1);
    propAddPreLoad(0x3B3);
    propAddPreLoad(0x3A3);
    propAddPreLoad(0x3A8);
    propAddPreLoad(0x3A4);
    propAddPreLoad(0x745);
    func_00111F70(0x81);
    func_00111F70(0xD30);
    func_00111F70(0x631);
    func_002BBFA8();
    func_00111F70(0x649);
    func_00111F70(0x64A);
    func_001E7040(0x1E);
    return;
}

extern s32 data_008286E8;
void func_002CDE70(s32, s32, void *);

/* Synthesized from m2c (0x003501E8) */
void func_003501E8(void)
{
    s32 *var_a2;
    s32 *var_s0;
    s32 var_s1;

    var_s0 = &data_008286E8;
    var_s1 = 1;
    var_a2 = &data_008286E8;
    do
    {
        var_s0 = (s32 *)((u8 *)var_s0 + 4);
        func_002CDE70(0x80, 0x80, var_a2);
        var_s1 -= 1;
        var_a2 = var_s0;
    } while (var_s1 >= 0);
}

struct UnkObj351C38;
void func_00351C38(struct UnkObj351C38 *arg0);
s32 func_00351D28(s32, s32, s32, f32);

/* Synthesized from m2c (0x00351E48) */
void func_00351E48(s32 arg0)
{
    func_00351C38(func_00351D28(arg0, 0, 0, 0.0f));
}

void func_0018C060(void *, s32, s32);
s32 func_00199580(void *);

/* Synthesized from m2c (0x00352648) */
typedef struct UnkObj352648
{
    char pad00[0x18];
    s32 mField18; /* 0x18 */
    char pad1C[0x44];
    s32 mField60; /* 0x60 */
    char pad64[0x140];
    f32 mField1A4; /* 0x1A4 */
} UnkObj352648;

void func_00352648(UnkObj352648 *arg0)
{
    f32 temp_f20;

    if (arg0->mField60 == 0x474E5331)
    {
        func_0018C060(arg0, 3, 0);
        return;
    }
    temp_f20 = 1.0f;
    if (func_002752F8(((u8 *)arg0) + 0x1A4, 1.1f, data_00669388 * (temp_f20 / (f32) data_0066EBA8)) == 0)
    {
        arg0->mField18 = (s32) (arg0->mField18 | 0x40);
    }
    if (func_00113AC8(((u8 *)arg0) + 0x22C, func_00199580(arg0), 0x369, 0, arg0->mField1A4, 3e+01f, temp_f20) != 0)
    {
        arg0->mField18 = (s32) (arg0->mField18 | 0x40);
    }
}

void func_00351AF8();
extern s32 data_008286F0;
s32 func_00108E20(s32, s32, s32, s32);
s32 func_0021D570(s32, s32, s32, void *, void *);
void func_0021DFD8(f32);
void func_0021E108(f32, f32);

/* Synthesized from m2c (0x00351C38) */
typedef struct UnkObj351C38
{
    char pad00[0x7C];
    s32 mField7C; /* 0x7C */
} UnkObj351C38;

typedef struct UnkObj351C38_copy
{
    f32 x;
    f32 y;
    f32 z;
} UnkObj351C38_copy;

void func_00351C38(UnkObj351C38 *arg0)
{
    s32 temp_v0;
    UnkObj351C38_copy sp0 = { 0.0f, -1.0f, 0.0f };

    temp_v0 = func_00108E20(4, 1, ((u8 *)arg0) + 0x7C, 0);
    arg0->mField7C = temp_v0;
    func_0021D570(temp_v0, data_008286F0 + 0x1A0, 0, 0x64 + ((u8 *)arg0), &sp0);
    func_0021E108(6.0f, 3.0f);
    func_0021DFD8(15.0f);
    func_0018C060(arg0, 3, func_00351AF8);
    return;
}

void func_0032CBC0();
void func_0032CF40();
void func_0032D108();
s32 newrnd();
s32 func_0028EE00(void *, s32);
void func_0028F7C8(s32, void *, s32, s32, s32);
void func_00290408(s32, void *, void *);
void func_00295490(void *);
f32 func_00295520(s32);

/* Synthesized from m2c (0x00351128) */
typedef struct UnkObj351128
{
    void *mField00; /* 0x00 */
    char pad04[0x1C];
    f32 mField20; /* 0x20 */
    s32 mField24; /* 0x24 */
} UnkObj351128;
typedef struct UnkObj351128_temp_s1
{
    char pad00[0x4];
    void *mField04; /* 0x04 */
    char pad08[0x78];
    s32 mField80; /* 0x80 */
    char pad84[0x10];
    u16 mField94; /* 0x94 */
    char pad96[0x10A];
    s32 mField1A0; /* 0x1A0 */
    f32 mField1A4; /* 0x1A4 */
    char pad1A8[0x24];
    f32 mField1CC; /* 0x1CC */
    char pad1D0[0x114];
    void *mField2E4; /* 0x2E4 */
} UnkObj351128_temp_s1;
typedef struct UnkObj351128_temp_t3
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj351128_temp_t3;
typedef struct UnkObj351128_elem
{
    char pad00[0x40];
    s32 mField40; /* 0x40 */
} UnkObj351128_elem;

void func_00351128(UnkObj351128 *arg0)
{
    UnkObj351128_temp_s1 *prop = (UnkObj351128_temp_s1 *)arg0->mField00;
    f32 left = 3.4028235e+38f;

    if ((prop->mField2E4 != ((void *)0) && ((UnkObj351128_temp_t3 *)prop->mField2E4)->mField04 == 0x4E4F444D) || prop->mField94 == 0x507)
    {
        return;
    }
    if (prop->mField80 != 0)
    {
        left = func_00295520(prop->mField80);
    }
    if (arg0->mField24 != 0x17 || left < 0.2f)
    {
        prop->mField1CC -= arg0->mField20;
        if (prop->mField1CC < 0.0f && prop->mField1A4 == 3.4028235e+38f)
        {
            ((UnkObj351128_elem *)prop->mField04)->mField40 = 4;
            prop->mField1A4 = (f32)(u32)newrnd() * 2.3283064e-10f + 10.0f;
            prop->mField1A0 = 0;
            func_0018C060(prop, 3, func_0032CBC0);
            func_00295490(prop);
            if (prop->mField80 == 0)
            {
                prop->mField80 = func_0028EE00(prop, 1);
                if (prop->mField80 != 0)
                {
                    func_0028F7C8(prop->mField80, prop, 1, -1, 0);
                }
            }
            if (prop->mField80 != 0)
            {
                func_00290408(prop->mField80, func_0032D108, func_0032CF40);
            }
        }
        if (prop->mField80 != 0)
        {
            func_00295AD8(arg0, 0);
        }
    }
}

void *func_0018E8D0(s32, s32 *, void *, s32, s32);

/* Synthesized from m2c (0x003504E0) */
typedef struct UnkObj3504E0_temp_v0
{
    char pad00[0x68];
    f32 mField68; /* 0x68 */
    char pad6C[0x140];
    f32 mField1AC; /* 0x1AC */
    char pad1B0[0x14];
    f32 mField1C4; /* 0x1C4 */
} UnkObj3504E0_temp_v0;
typedef struct UnkObj3504E0_temp_v0_2
{
    char pad00[0x68];
    f32 mField68; /* 0x68 */
    char pad6C[0x140];
    f32 mField1AC; /* 0x1AC */
    char pad1B0[0x14];
    f32 mField1C4; /* 0x1C4 */
} UnkObj3504E0_temp_v0_2;
typedef struct UnkObj3504E0_temp_v0_3
{
    char pad00[0x34];
    s32 mField34; /* 0x34 */
    char pad38[0x30];
    f32 mField68; /* 0x68 */
    char pad6C[0x140];
    f32 mField1AC; /* 0x1AC */
    char pad1B0[0x14];
    f32 mField1C4; /* 0x1C4 */
} UnkObj3504E0_temp_v0_3;
typedef struct UnkObj3504E0_elem
{
    s32 mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
} UnkObj3504E0_elem;
typedef struct UnkObj3504E0_sp0
{
    char pad00[0x10];
} UnkObj3504E0_sp0;
typedef struct UnkObj3504E0_sp10
{
    s32 mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
    char pad0C[0x4];
} UnkObj3504E0_sp10;

void func_003504E0(void)
{
    UnkObj3504E0_sp0 sp0;
    f32 temp_f20;
    void *temp_v0;
    void *temp_v0_2;
    void *temp_v0_3;

    f32 sp10[3] = {12.5f, 3.0f, 0.79999995f};
    temp_f20 = 3.3f;
    temp_v0 = func_0018E8D0(0x4F7, sp10, &sp0, 0, 0);
    ((UnkObj3504E0_temp_v0 *)temp_v0)->mField68 = (f32) ((temp_f20 - ((UnkObj3504E0_temp_v0 *)temp_v0)->mField1AC) + ((UnkObj3504E0_temp_v0 *)temp_v0)->mField1C4);
    sp10[2] -= 7.2f;
    temp_v0_2 = func_0018E8D0(0x4F7, sp10, &sp0, 0, 0);
    ((UnkObj3504E0_temp_v0_2 *)temp_v0_2)->mField68 = (f32) ((temp_f20 - ((UnkObj3504E0_temp_v0_2 *)temp_v0_2)->mField1AC) + ((UnkObj3504E0_temp_v0_2 *)temp_v0_2)->mField1C4);
    sp10[2] = 9.22f;
    temp_v0_3 = func_0018E8D0(0x4F7, sp10, &sp0, 0, 0);
    ((UnkObj3504E0_temp_v0_3 *)temp_v0_3)->mField34 = 0xD5;
    ((UnkObj3504E0_temp_v0_3 *)temp_v0_3)->mField68 = (f32) ((temp_f20 - ((UnkObj3504E0_temp_v0_3 *)temp_v0_3)->mField1AC) + ((UnkObj3504E0_temp_v0_3 *)temp_v0_3)->mField1C4);
}

/* Synthesized from m2c (0x00350690) */
typedef struct UnkObj350690
{
    char pad00[0x64];
    f32 mField64; /* 0x64 */
    f32 mField68; /* 0x68 */
    f32 mField6C; /* 0x6C */
    char pad70[0x60];
    s32 mFieldD0; /* 0xD0 */
    char padD4[0xD4];
    f32 mField1A8; /* 0x1A8 */
    f32 mField1AC; /* 0x1AC */
    f32 mField1B0; /* 0x1B0 */
    char pad1B4[0x10];
    f32 mField1C4; /* 0x1C4 */
} UnkObj350690;
typedef struct UnkObj350690_elem
{
    s32 mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
    s32 mField08; /* 0x08 */
} UnkObj350690_elem;
typedef struct UnkObj350690_sp0
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
    char pad0C[0x4];
} UnkObj350690_sp0;
typedef struct UnkObj350690_sp10
{
    s32 mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
    s32 mField08; /* 0x08 */
    char pad0C[0x4];
} UnkObj350690_sp10;

void func_00350690(UnkObj350690 *arg0)
{
    UnkObj350690_sp0 sp0;
    f32 temp_f2;
    f32 temp_f4;
    f32 temp_f5;
    f32 temp_f7;

    temp_f4 = arg0->mField1AC;
    temp_f7 = arg0->mField1C4;
    temp_f2 = arg0->mField68 - ((1.0f / (f32) data_0066EBA8) * data_00669388 * 0.1f);
    temp_f5 = temp_f2 + temp_f4;
    arg0->mField68 = temp_f2;
    if ((temp_f5 + temp_f7) < 3.3f)
    {
        sp0.mField04 = temp_f5;
        f32 sp10[3] = {1.0f, 3.3f, 0.1f};
        sp0.mField00 = arg0->mField64 + arg0->mField1A8;
        sp0.mField08 = arg0->mField6C + arg0->mField1B0;
        arg0->mField68 = (f32) ((3.3f - temp_f4) - temp_f7);
        func_0021D570(0, data_008286F0 + 0x14, 0, &sp0, sp10);
        func_0018C060(arg0, 3, func_003505F8);
        arg0->mFieldD0 = 0;
    }
}

/* Synthesized from m2c (0x00351320) */
typedef struct UnkObj351320
{
    char pad00[0x94];
    u16 mField94; /* 0x94 */
    char pad96[0x13E];
    s32 mField1D4; /* 0x1D4 */
} UnkObj351320;

void func_00351320(UnkObj351320 *arg0, s32 arg1)
{
    if (arg0->mField94 != 0x506 || currentplayer == ((void *)0) || arg1 != (s32)currentplayer->prop)
    {
        if (*(s32 *)&arg0->mField1D4 == 0)
        {
            *(s32 *)&arg0->mField1D4 = 1;
        }
        else
        {
            *(s32 *)&arg0->mField1D4 = 0;
        }
    }
}
