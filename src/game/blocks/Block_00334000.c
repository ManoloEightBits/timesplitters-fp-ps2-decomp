#include "common/types.h"
#include "game/rsqrt.h"
#include "game/player.h"

extern s32 data_0068CD74;
void *func_003960C0(s32);

/* Synthesized from m2c (0x00337E68) */
typedef struct UnkObj337E68_temp_v0
{
    char pad00[0x7C];
    void *mField7C; /* 0x7C */
} UnkObj337E68_temp_v0;
typedef struct UnkObj337E68_temp_v0_2
{
    char pad00[0xA0];
    s32 mFieldA0; /* 0xA0 */
} UnkObj337E68_temp_v0_2;

s32 func_00337E68(s32 arg0)
{
    s32 var_t3;
    void *temp_v0;
    void *temp_v0_2;

    temp_v0 = func_003960C0(0x524F434B);
    var_t3 = 0;
    if (temp_v0 != ((void *)0))
    {
        temp_v0_2 = ((UnkObj337E68_temp_v0 *)temp_v0)->mField7C;
        if (arg0 == 1)
        {
            data_0068CD74 = ((UnkObj337E68_temp_v0_2 *)temp_v0_2)->mFieldA0;
            goto block_3;
        }
        var_t3 = 1;
        if (arg0 == 0)
        {
            ((UnkObj337E68_temp_v0_2 *)temp_v0_2)->mFieldA0 = (s32) data_0068CD74;
block_3:
            var_t3 = 1;
        }
    }
    return var_t3;
}

extern s32 data_0068C384;
void func_00111CB0(s32);

/* Synthesized from m2c (0x00337E18) */
void func_00337E18(void)
{
    if (data_0068C384 >= 0)
    {
        func_00111CB0(data_0068C384);
        data_0068C384 = -1;
    }
}

extern f32 data_0068BE54;
extern f32 data_0068BE58;
extern s32 data_0068C388;
void func_00113AC8(void *, s32, s32, s32, f32, f32, f32);

/* Synthesized from m2c (0x00336830) */
void func_00336830(void)
{
    f32 temp_f20;
    f32 temp_f21;
    f32 temp_f22;

    temp_f22 = 1e+02f;
    temp_f20 = 5e+01f;
    temp_f21 = 1.0f;
    func_00113AC8(&data_0068C384, 0, 4, 0, data_0068BE54 / temp_f22, temp_f20, temp_f21);
    func_00113AC8(&data_0068C388, 0, 0x3A2, 0, data_0068BE58 / temp_f22, temp_f20, temp_f21);
}

s32 func_001BF4C8(s32);
void func_001CCB98(s32, s32, s32, s32, s32, s32);

/* Synthesized from m2c (0x003368F8) */
typedef struct UnkObj3368F8_temp_s0
{
    char pad00[0x150];
    s32 mField150; /* 0x150 */
} UnkObj3368F8_temp_s0;

void func_003368F8(void)
{
    void *temp_s0;

    temp_s0 = currentplayer->prop;
    func_001CCB98(((UnkObj3368F8_temp_s0 *)temp_s0)->mField150, func_001BF4C8(0x464C5942), 0, 4, 0xB, 0);
    return;
}

/* Synthesized from m2c (0x00336958) */
typedef struct UnkObj336958_temp_s0
{
    char pad00[0x150];
    s32 mField150; /* 0x150 */
} UnkObj336958_temp_s0;

void func_00336958(void)
{
    void *temp_s0;

    temp_s0 = currentplayer->prop;
    func_001CCB98(((UnkObj336958_temp_s0 *)temp_s0)->mField150, func_001BF4C8(0x50445843), 0, 2, 0xB, 0);
    return;
}

extern s32 data_0068BC88;
extern s32 levelprops;
extern s32 data_008285EC;
void func_001A6BA0(void *, s32);
void func_001A6D88(void *);
void *func_001A6E78(s32);
s32 func_001A7040(void *);
void *func_001ACB50(s32);
void func_001ACE08(void *, s32);
void camMiniViewActivateIfAvailable(s32, f32);

/* Synthesized from m2c (0x00336F40) */
typedef struct UnkObj336F40_temp_s1
{
    char pad00[0x40];
    f32 mField40; /* 0x40 */
} UnkObj336F40_temp_s1;
typedef struct UnkObj336F40_temp_v0
{
    u32 mField00; /* 0x00 */
    char pad04[0x8];
    s32 mField0C; /* 0x0C */
} UnkObj336F40_temp_v0;
typedef struct UnkObj336F40_temp_v0_2
{
    u32 mField00; /* 0x00 */
    char pad04[0x8];
    s32 mField0C; /* 0x0C */
} UnkObj336F40_temp_v0_2;
typedef struct UnkObj336F40_var_a0
{
    char pad00[0x2C];
    s32 mField2C; /* 0x2C */
} UnkObj336F40_var_a0;
typedef struct UnkObj336F40_var_a0_2
{
    char pad00[0x2C];
    s32 mField2C; /* 0x2C */
} UnkObj336F40_var_a0_2;
typedef struct UnkObj336F40_var_a0_3
{
    char pad00[0x2C];
    s32 mField2C; /* 0x2C */
} UnkObj336F40_var_a0_3;

void func_00336F40(void)
{
    s32 temp_s2;
    u32 temp_t0;
    u32 temp_t0_2;
    u32 temp_t0_3;
    void *temp_s1;
    void *temp_v0;
    void *temp_v0_2;
    void *var_a0;
    void *var_a0_2;
    void *var_a0_3;

    temp_s1 = func_001ACB50(0x4B484C52);
    temp_s2 = players->prop;
    if (data_0068BC88 == 0)
    {
        camMiniViewActivateIfAvailable(func_001BF4C8(0x474F4443), 3.0f);
        if (data_008285EC != 0)
        {
            temp_v0 = func_001A6E78(0x47534431);
            if (temp_v0 != ((void *)0))
            {
                ((UnkObj336F40_temp_v0 *)temp_v0)->mField0C = (s32) (((UnkObj336F40_temp_v0 *)temp_v0)->mField0C & ~2);
                if (((UnkObj336F40_temp_s1 *)temp_s1)->mField40 == 0.0f)
                {
                    temp_t0 = ((UnkObj336F40_temp_v0 *)temp_v0)->mField00;
                    var_a0 = ((void *)0);
                    if (temp_t0 != 0)
                    {
                        var_a0 = levelprops + ((temp_t0 >> 0x16) * 0x300);
                        if (((UnkObj336F40_var_a0 *)var_a0)->mField2C != temp_t0)
                        {
                            ((UnkObj336F40_temp_v0 *)temp_v0)->mField00 = 0U;
                            var_a0 = ((void *)0);
                        }
                    }
                    if (func_001A7040(var_a0) != 0)
                    {
                        temp_t0_2 = ((UnkObj336F40_temp_v0 *)temp_v0)->mField00;
                        var_a0_2 = ((void *)0);
                        if (temp_t0_2 != 0)
                        {
                            var_a0_2 = levelprops + ((temp_t0_2 >> 0x16) * 0x300);
                            if (((UnkObj336F40_var_a0_2 *)var_a0_2)->mField2C != temp_t0_2)
                            {
                                ((UnkObj336F40_temp_v0 *)temp_v0)->mField00 = 0U;
                                var_a0_2 = ((void *)0);
                            }
                        }
                        func_001A6BA0(var_a0_2, 0);
                    }
                }
            }
        }
        temp_v0_2 = func_001A6E78(0x42415244);
        if (temp_v0_2 != ((void *)0))
        {
            temp_t0_3 = ((UnkObj336F40_temp_v0_2 *)temp_v0_2)->mField00;
            var_a0_3 = ((void *)0);
            if (temp_t0_3 != 0)
            {
                var_a0_3 = levelprops + ((temp_t0_3 >> 0x16) * 0x300);
                if (((UnkObj336F40_var_a0_3 *)var_a0_3)->mField2C != temp_t0_3)
                {
                    ((UnkObj336F40_temp_v0_2 *)temp_v0_2)->mField00 = 0U;
                    var_a0_3 = ((void *)0);
                }
            }
            func_001A6D88(var_a0_3);
            ((UnkObj336F40_temp_v0_2 *)temp_v0_2)->mField0C = (s32) (((UnkObj336F40_temp_v0_2 *)temp_v0_2)->mField0C | 2);
        }
        data_0068BC88 = 1;
        func_001ACE08(temp_s1, temp_s2);
    }
    return;
}

s32 func_00104B28(s32);
void hudAddMessage(s32, s32, s32, f32);

/* Synthesized from m2c (0x00337188) */
typedef struct UnkObj337188_temp_s0
{
    char pad00[0x150];
    void *mField150; /* 0x150 */
} UnkObj337188_temp_s0;
typedef struct UnkObj337188_elem
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj337188_elem;

void func_00337188(void)
{
    void *temp_s0;

    temp_s0 = players->prop;
    hudAddMessage(((UnkObj337188_elem *)(u8 *)(((UnkObj337188_temp_s0 *)temp_s0)->mField150))->mField04, 2, func_00104B28(0xF8E), 0.0f);
    return;
}

extern s32 data_008282D8;
void func_001143D0(s32, s32, s32);
s32 func_00141468();
void func_0028D140(s32, s32, s32);
s32 func_00375A08(s32);
void func_00375BF8(s32, f32);
s32 func_00392828(s32);

/* Synthesized from m2c (0x003371E0) */
typedef struct UnkObj3371E0_elem
{
    char pad00[0x1CC];
    f32 mField1CC; /* 0x1CC */
} UnkObj3371E0_elem;

void func_003371E0(void)
{
    if ((func_00141468() == 0x54524E33) && (func_00392828(4) != 0))
    {
        if (func_00375A08(0x11) == 0)
        {
            func_001143D0(0x3B6, 0, 1);
        }
        func_00375BF8(0x11, 0.0f);
        if ((((UnkObj3371E0_elem *)(u8 *)(currentplayer->prop))->mField1CC <= 7.0f) && (func_00375A08(2) == 0) && (data_008282D8 == 0))
        {
            func_0028D140(0xF94, 0x140, 0);
            data_008282D8 = 1;
        }
    }
}

void func_001B3100();

/* Synthesized from m2c (0x00334868) */
void func_00334868(void)
{
    func_001B3100();
    return;
}

extern s32 data_0068DE74;
void func_00111F70(s32);
s32 func_00135380(const char *, s32, s32);
void propAddPreLoad(s32);
void func_001E7040(s32);

/* Synthesized from m2c (0x00336718) */
void func_00336718(void)
{
    propAddPreLoad(0x323);
    propAddPreLoad(0x326);
    propAddPreLoad(0x327);
    propAddPreLoad(0x321);
    propAddPreLoad(0x328);
    propAddPreLoad(0x36C);
    propAddPreLoad(0x743);
    propAddPreLoad(0x745);
    propAddPreLoad(0x376);
    propAddPreLoad(0x377);
    propAddPreLoad(0x378);
    propAddPreLoad(0x379);
    propAddPreLoad(0x38B);
    propAddPreLoad(0x38C);
    propAddPreLoad(0x38D);
    propAddPreLoad(0x147);
    propAddPreLoad(0x144);
    propAddPreLoad(0x31D);
    propAddPreLoad(0x389);
    propAddPreLoad(0x38A);
    propAddPreLoad(0x337);
    propAddPreLoad(0x338);
    propAddPreLoad(0x339);
    propAddPreLoad(0x336);
    data_0068DE74 = func_00135380("pak/slides.pak", 0, 1);
    func_001E7040(0x1E);
    func_00111F70(0x3B4);
    func_00111F70(0xC6B);
    return;
}

s32 func_00286218(s32);

/* Synthesized from m2c (0x00337108) */
void func_00337108(void)
{
    s32 temp_s0;
    s32 temp_s1;
    s32 temp_v0;

    temp_s0 = func_00286218(0x47555931);
    temp_s1 = func_00286218(0x47555932);
    temp_v0 = func_00286218(0x47555933);
    if ((temp_s0 == 0) && (temp_s1 == 0) && (temp_v0 == 0))
    {
        func_00375BF8(0x14, 0);
    }
    return;
}

f32 func_0032B8D0();

/* Synthesized from m2c (0x003372E8) */
void func_003372E8(void)
{
    f32 temp_f0;

    temp_f0 = func_0032B8D0();
    if ((temp_f0 <= 61.5f) && (6e+01f < temp_f0))
    {
        func_00375BF8(0x23, 0);
    }
    if ((temp_f0 <= 30.5f) && (29.5f < temp_f0))
    {
        func_00375BF8(0x20, 0);
    }
    if ((temp_f0 <= 10.5f) && (9.0f < temp_f0))
    {
        func_00375BF8(0x21, 0);
    }
    if ((temp_f0 < 1.0f) && (temp_f0 > 0.0f))
    {
        func_00375BF8(0x22, 0);
    }
    return;
}

/* Synthesized from m2c (0x003372B8) */
void func_003372B8(s32 arg0, s32 arg1)
{
    func_001ACE08(arg0, arg1);
    return;
}

/* Synthesized from m2c (0x003373E8) */
void func_003373E8(void)
{
    s32 temp_s0;
    s32 temp_s1;
    s32 temp_s2;
    s32 temp_v0;

    temp_s0 = func_00286218(0x44554D42);
    temp_s2 = func_00286218(0x57414C4B);
    temp_s1 = func_00286218(0x57494C4B);
    temp_v0 = func_00286218(0x48494445);
    if ((temp_s0 == 0) && (temp_s2 == 0) && (temp_s1 == 0) && (temp_v0 == 0))
    {
        func_00375BF8(0x15, 0);
    }
    return;
}

/* Synthesized from m2c (0x00334358) */
typedef struct UnkObj334358
{
    char pad00[0x7C];
    void *mField7C; /* 0x7C */
} UnkObj334358;
typedef struct UnkObj334358_temp_t2
{
    char pad00[0x98];
    f32 mField98; /* 0x98 */
    char pad9C[0x3C];
    f32 mFieldD8; /* 0xD8 */
    char padDC[0x68];
    s32 mField144; /* 0x144 */
} UnkObj334358_temp_t2;

void func_00334358(UnkObj334358 *arg0)
{
    void *temp_t2;

    temp_t2 = arg0->mField7C;
    if (((UnkObj334358_temp_t2 *)temp_t2)->mField144 >= 2)
    {
        ((UnkObj334358_temp_t2 *)temp_t2)->mField144 = 1;
    }
    else
    {
        ((UnkObj334358_temp_t2 *)temp_t2)->mField144 = 2;
    }
    ((UnkObj334358_temp_t2 *)temp_t2)->mField98 = (f32) (1.5f - ((UnkObj334358_temp_t2 *)temp_t2)->mField98);
    ((UnkObj334358_temp_t2 *)temp_t2)->mFieldD8 = (f32) 1.9f;
}

extern s32 data_0068CD68;

/* Synthesized from m2c (0x00337CA0) */
typedef struct UnkObj337CA0_temp_s0
{
    char pad00[0x7C];
    void *mField7C; /* 0x7C */
} UnkObj337CA0_temp_s0;
typedef struct UnkObj337CA0_temp_t2
{
    char pad00[0x10];
    f32 mField10; /* 0x10 */
    char pad14[0x4];
    f32 mField18; /* 0x18 */
} UnkObj337CA0_temp_t2;
typedef struct UnkObj337CA0_temp_v0
{
    char pad00[0x7C];
    void *mField7C; /* 0x7C */
} UnkObj337CA0_temp_v0;
typedef struct UnkObj337CA0_temp_v0_2
{
    char pad00[0x10];
    f32 mField10; /* 0x10 */
    char pad14[0x4];
    f32 mField18; /* 0x18 */
} UnkObj337CA0_temp_v0_2;
typedef struct UnkObj337CA0_elem
{
    char pad00[0x28];
    f32 mField28; /* 0x28 */
    f32 mField2C; /* 0x2C */
} UnkObj337CA0_elem;

void func_00337CA0(s32 arg0)
{
    void *temp_s0;
    void *temp_t2;
    void *temp_v0;
    void *temp_v0_2;

    temp_s0 = func_003960C0(0x4C505452);
    temp_v0 = func_003960C0(0x41525452);
    if ((temp_s0 != ((void *)0)) && (temp_v0 != ((void *)0)))
    {
        temp_t2 = ((UnkObj337CA0_temp_v0 *)temp_v0)->mField7C;
        temp_v0_2 = ((UnkObj337CA0_temp_s0 *)temp_s0)->mField7C;
        if (arg0 == 0)
        {
            ((UnkObj337CA0_temp_v0_2 *)temp_v0_2)->mField10 = ((UnkObj337CA0_temp_v0_2 *)temp_v0_2)->mField18 = (f32) ((UnkObj337CA0_elem *)(u8 *)(&data_0068CD68))->mField28;
            ((UnkObj337CA0_temp_t2 *)temp_t2)->mField10 = ((UnkObj337CA0_temp_t2 *)temp_t2)->mField18 = (f32) ((UnkObj337CA0_elem *)(u8 *)(&data_0068CD68))->mField2C;
        }
        else
        {
            ((UnkObj337CA0_elem *)(u8 *)(&data_0068CD68))->mField28 = (f32) ((UnkObj337CA0_temp_v0_2 *)temp_v0_2)->mField18;
            ((UnkObj337CA0_elem *)(u8 *)(&data_0068CD68))->mField2C = (f32) ((UnkObj337CA0_temp_t2 *)temp_t2)->mField18;
        }
    }
}

extern s32 data_0068DB20;
extern s32 data_0068DD00;
extern s32 data_0068DD88;
void func_002217F0(void *, void *, s32, s32, f32, f32, f32);
void func_002219F0(f32, f32, f32, f32);
void func_00221A28(void *);
void func_00221B20(void *, s32, s32, s32, s32, s32, f32, f32);
void func_00221C60(s32, s32, s32, f32, f32, f32, f32);
void func_00221DA8(f32, f32, f32, f32, f32, f32);
void func_00221E18(f32, f32, f32, f32);
void func_00221ED8(f32, f32, f32, f32);
void func_00221F10(f32);
void func_00221F60(void *, void *, s32, s32, s32, f32, f32, f32, f32, f32);
void func_00222050(s32, s32, f32);
void func_005D7F08(void *, s32, s32);

/* Synthesized from m2c (0x003355E8) */
typedef struct UnkObj3355E8_sp0
{
    char pad00[0x10];
} UnkObj3355E8_sp0;

void func_003355E8(void)
{
    UnkObj3355E8_sp0 sp0;
    f32 temp_f21;
    f32 temp_f22;
    f32 temp_f23;

    temp_f22 = 1.0f;
    func_005D7F08(&sp0, 0, 0xC);
    temp_f21 = 0.1f;
    func_00221B20(&data_0068DB20, 0, 1, 1, 0x32C, 0, 0.35f, temp_f22);
    temp_f23 = 2.0f;
    func_00221C60(0x3F4A5F00, 0x3F4A5F00, 0x0A0F1E00, 0.9f, 0.0f, temp_f21, temp_f21);
    func_00221DA8(0.02f, 0.0f, 0.0f, 0.0f, temp_f22, 0.5f);
    func_00221E18(1.8e+02f, 3.6e+02f, 0.0f, temp_f23);
    func_00221ED8(0.4f, 0.0f, temp_f22, 0.0f);
    func_00221F10(temp_f23);
    func_00221F60(&data_0068DD88, &sp0, 0x290, 0x3C28FFFF, 0x5028FF00, temp_f21, 15.0f, 3e+01f, 0.3f, 0.3f);
    func_00222050(0, 0x1414501E, temp_f21);
    func_002217F0(&data_0068DD00, &data_0068DB20, 0, 1, 1.8f, 1.6f, 0.14f);
    func_002219F0(0.0f, 0.0f, 2e+01f, 0.0f);
    func_00221A28(&data_0068DD88);
    return;
}

extern s32 data_0068D980;
extern s32 data_0068DBF0;
void func_002219C0(f32, f32);

/* Synthesized from m2c (0x00335818) */
void func_00335818(void)
{
    f32 temp_f21;
    f32 temp_f22;

    temp_f21 = 1.0f;
    func_00221B20(&data_0068D980, 0, 0, 0x11, 0x34C, 0, 2.0f, temp_f21);
    temp_f22 = 0.5f;
    func_00221C60(0x404060FF, 0x606070FF, 0x101010FF, temp_f21, 0.0f, 0.0f, 0.6f);
    func_00221E18(1.8e+02f, 3.6e+02f, 0.1f, 0.1f);
    func_00221ED8(0.001f, 0.8f, 9.8f, 0.0f);
    func_00221DA8(0.016f, 0.005f, 0.024f, 0.005f, temp_f21, 0.05f);
    func_002217F0(&data_0068DBF0, &data_0068D980, 0, 0, temp_f22, 0.0f, 0.01f);
    func_002219F0(2e+01f, 0.0f, 24.0f, 0.0f);
    func_002219C0(3.0f, temp_f22);
}

extern s32 data_0068CD70;
void propDelete(s32);
void *func_00396310(s32);
s32 func_00396398(s32, void *, s32);
extern s32 data_00690000;

/* Synthesized from m2c (0x00337D50) */
typedef struct UnkObj337D50_temp_v0
{
    char pad00[0x19C];
    s32 mField19C; /* 0x19C */
} UnkObj337D50_temp_v0;

void func_00337D50(s32 arg0)
{
    s32 list[16];
    void *p = (void *)func_00396310(0x4642524C);
    if (arg0 == 1)
    {
        if (p != 0 && ((UnkObj337D50_temp_v0 *)p)->mField19C != 0)
            data_0068CD70 = 0;
        else
            data_0068CD70 = 1;
    }
    else if (data_0068CD70 != 0)
    {
        s32 i = func_00396398(0x4642524C, list, 0x10);
        while (i-- != 0)
            propDelete(list[i]);
    }
}

extern s32 data_0068DC78;
extern u32 gameframe;
extern s32 data_0066EBA8;
void func_0021D570(void *, void *, s32, f32 *, f32 *);
void func_0021DD18(s32, s8, void *);
void matrixVecMulAligned(void *, f32 *);
void func_00191DF8(void *, void *, s32, s32);

/* Synthesized from m2c (0x003341C0) */
typedef struct UnkObj3341C0
{
    char pad00[0x4];
    void *mField04; /* 0x04 */
    char pad08[0x28];
    s8 mField30; /* 0x30 */
    char pad31[0x33];
    f32 mField64; /* 0x64 */
    char pad68[0x4];
    f32 mField6C; /* 0x6C */
    char pad70[0xC];
    void *mField7C; /* 0x7C */
    char pad80[0x128];
    f32 mField1A8; /* 0x1A8 */
    char pad1AC[0x4];
    f32 mField1B0; /* 0x1B0 */
} UnkObj3341C0;
typedef struct UnkObj3341C0_temp_s2
{
    char pad00[0x98];
    f32 mField98; /* 0x98 */
    char pad9C[0x80];
    s32 mField11C; /* 0x11C */
    char pad120[0x24];
    u32 mField144; /* 0x144 */
} UnkObj3341C0_temp_s2;
typedef struct UnkObj3341C0_temp_t1
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
} UnkObj3341C0_temp_t1;

void func_003341C0(UnkObj3341C0 *arg0)
{
    f32 mtx[4][4];
    f32 dir[4];
    f32 pos[4];
    UnkObj3341C0_temp_s2 *data = (UnkObj3341C0_temp_s2 *)arg0->mField7C;
    s32 *mesh;
    UnkObj3341C0_temp_t1 *point;
    f32 length;

    if (data->mField144 != 0 && (u32)(data->mField144 + (s32)data->mField98 * data_0066EBA8) >= gameframe)
    {
        return;
    }
    data->mField144 = gameframe;
    func_00191DF8(mtx, arg0, 1, 0);
    mesh = *(s32 **)((u8 *)arg0->mField04 + 4);
    point = *(UnkObj3341C0_temp_t1 **)((u8 *)mesh - *mesh * 0xB0 + 0x6C);
    pos[0] = point->mField00;
    pos[1] = point->mField04;
    pos[2] = point->mField08;
    matrixVecMulAligned(mtx, pos);
    dir[0] = arg0->mField64 + arg0->mField1A8 - pos[0];
    dir[1] = 0.0f;
    dir[2] = arg0->mField6C + arg0->mField1B0 - pos[2];
    length = dir[0] * dir[0] + dir[1] * dir[1] + dir[2] * dir[2];
    if (length > 1e-07f)
    {
        f32 scale = rsqrtf(1.0f, length);

        dir[0] *= scale;
        dir[1] *= scale;
        dir[2] *= scale;
    }
    func_0021D570((u8 *)data + 0x11C, &data_0068DC78, 0x801, pos, dir);
    func_0021DD18(data->mField11C, arg0->mField30, (u8 *)arg0 + 0x38);
    return;
}

void func_00338250();
extern s32 data_0068BB00;
extern s32 data_0068BBA8;
extern s32 data_0068BC50;
extern s32 data_0068BC80;
extern s32 data_0068BC84;
extern s32 data_0068BF6C;
extern s32 data_0068BF70;
extern s32 data_0068BF74;
extern s32 data_0068CDB8;
extern s32 data_008282D4;
extern char data_008285F8;
extern s32 levelpads;
extern s32 data_0069C2C8;
void func_00134038(s32, void *, s32);
void func_001340E8(void *, void *);
s32 func_00185548(s32, s32);
s32 padNumFromExtref(s32);
void linkDisable(s32);
void func_003288B8();
void func_00329FE0();
void func_0032E950();
void func_003359D8();
void func_00375E10(s32);
void func_00376228(s32, s32, s32, s32, s32);
void func_003762E0(s32);
void func_003765A8(void *);
s32 func_003B9140(s32);
void func_0050B460();

/* Synthesized from m2c (0x00337488) */
typedef struct UnkObj337488_pad
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj337488_pad;
typedef struct UnkObj337488_row
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
    s32 mField08; /* 0x08 */
    s32 mField0C; /* 0x0C */
} UnkObj337488_row;

static inline void UnkObj337488_mark(s32 extref, s32 flag)
{
    UnkObj337488_pad *pad = (UnkObj337488_pad *)((padNumFromExtref(extref) << 5) + levelpads);

    pad->mField04 |= flag;
}

void func_00337488(void)
{
    s32 i;

    data_0068BC88 = 0;
    data_008282D8 = 0;
    func_0050B460();
    func_00329FE0();
    func_003288B8();
    func_00134038(0, &data_0068BB00, 7);
    func_00134038(1, &data_0068BBA8, 7);
    func_001340E8(&data_0068BB00, &data_0068BBA8);
    func_00111CB0(data_0068BF74);
    data_0068BF74 = -1;
    func_00111CB0(data_0068C384);
    data_0068C384 = -1;
    func_00111CB0(data_0068C388);
    data_0068C388 = -1;
    for (i = 0; i < 12; i++)
    {
        ((struct { char a[0x8]; s32 v; } *)&data_008285F8)[i].v = 0;
    }
    func_005D7F08(&data_0068CDB8, 0, 0x50);
    UnkObj337488_mark(0x4DE, 0x10000);
    UnkObj337488_mark(0x427, 0x20000);
    UnkObj337488_mark(0x429, 0x20000);
    UnkObj337488_mark(0x42B, 0x20000);
    UnkObj337488_mark(0x425, 0x20000);
    UnkObj337488_mark(0x4D9, 0x20000);
    UnkObj337488_mark(0x60D, 0x20000);
    UnkObj337488_mark(0x60E, 0x20000);
    UnkObj337488_mark(0x5BA, 0x20000);
    UnkObj337488_mark(0x5F6, 0x10000);
    UnkObj337488_mark(0x650, 0x10000);
    UnkObj337488_mark(0x653, 0x10000);
    UnkObj337488_mark(0x689, 0x10000);
    func_00376228(0, 0xF89, 0, 0, 0);
    func_00375E10(data_0069C2C8);
    func_00376228(1, 0xF85, 0, 0, 0);
    func_00375E10(data_0069C2C8);
    func_00376228(2, 0xF88, 0, 0, 0);
    func_00375E10(data_0069C2C8);
    func_00376228(3, 0xF86, 0, 0, 0);
    func_00375E10(data_0069C2C8);
    func_00376228(4, 0xF8A, 0, 0, 0);
    func_00375E10(data_0069C2C8);
    func_00376228(5, 0xF87, 0, 0, 0);
    func_00375E10(data_0069C2C8);
    func_00376228(6, 0xF8B, 2, 2, 2);
    func_00376228(7, 0xF8C, 2, 2, 2);
    func_003765A8(func_00338250);
    func_00376228(8, 0xF8D, 2, 2, 2);
    func_00376228(9, 0, 2, 2, 2);
    func_003762E0(0x421);
    func_00376228(0xA, 0, 2, 2, 2);
    func_00376228(0xB, 0, 2, 2, 2);
    func_00376228(0xC, 0, 2, 2, 2);
    func_00376228(0xD, 0, 2, 2, 2);
    func_00376228(0xE, 0, 2, 2, 2);
    func_00376228(0xF, 0, 2, 2, 2);
    func_00376228(0x10, 0, 2, 2, 2);
    func_00376228(0x11, 0, 2, 2, 2);
    func_00376228(0x12, 0, 2, 2, 2);
    func_00376228(0x13, 0, 2, 2, 2);
    func_00376228(0x14, 0, 2, 2, 2);
    func_00376228(0x15, 0, 2, 2, 2);
    func_00376228(0x16, 0, 2, 2, 2);
    func_00376228(0x17, 0, 2, 2, 2);
    func_00376228(0x18, 0, 2, 2, 2);
    func_00376228(0x19, 0, 2, 2, 2);
    func_00376228(0x1A, 0, 2, 2, 2);
    func_00376228(0x1B, 0, 2, 2, 2);
    func_00376228(0x1C, 0, 2, 2, 2);
    func_00376228(0x1D, 0, 2, 2, 2);
    func_00376228(0x1E, 0, 2, 2, 2);
    func_00376228(0x1F, 0, 2, 2, 2);
    func_00376228(0x20, 0, 2, 2, 2);
    func_00376228(0x21, 0, 2, 2, 2);
    func_00376228(0x22, 0, 2, 2, 2);
    func_00376228(0x23, 0, 2, 2, 2);
    func_00376228(0x24, 0, 2, 2, 2);
    func_00376228(0x25, 0, 2, 2, 2);
    func_00376228(0x26, 0, 2, 2, 2);
    func_00376228(0x27, 0, 2, 2, 2);
    func_00376228(0x28, 0, 2, 2, 2);
    func_00376228(0x29, 0, 2, 2, 2);
    func_00376228(0x2A, 0, 2, 2, 2);
    func_003359D8();
    func_0032E950();
    linkDisable(func_00185548(0x456, 0x57A));
    linkDisable(func_00185548(0x577, 0x576));
    linkDisable(func_00185548(0x56C, 0x56B));
    linkDisable(func_00185548(0x403, 0x40B));
    linkDisable(func_00185548(0x404, 0x58C));
    linkDisable(func_00185548(0x572, 0x571));
    data_0068BF70 = 0;
    data_008285EC = 1;
    data_0068BF6C = 0;
    data_0068BC80 = 0;
    data_0068BC84 = 0;
    data_008282D4 = 0;
    if (func_003B9140(0) == 0)
    {
        for (i = 0; i < 3; i++)
        {
            ((UnkObj337488_row *)((u8 *)&data_0068BC50 + i * 0x10))->mField04 = 1;
            ((UnkObj337488_row *)((u8 *)&data_0068BC50 + i * 0x10))->mField08 = 0;
            ((UnkObj337488_row *)((u8 *)&data_0068BC50 + i * 0x10))->mField0C = 0;
        }
    }
}
