#include "common/types.h"
#include "game/view.h"

// Functions of 0x00228000..0x0022BFFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

extern s32 data_00660EFC;
extern s32 data_0076E880;

void func_00229F80()
{
    if (data_0076E880 == 0)
    {
        data_00660EFC = 0;
    }
}

extern s32 data_00660F38;

/* Synthesized from m2c (0x00228020) */
typedef struct UnkObj228020
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
} UnkObj228020;
typedef struct UnkObj228020_elem
{
    char pad00[0x14];
    f32 mField14; /* 0x14 */
    f32 mField18; /* 0x18 */
    f32 mField1C; /* 0x1C */
} UnkObj228020_elem;

// name: TS2 OPM53 SCUS-97176 symtab weatherCalcPositionalTime (fx/weather.c)
f32 weatherCalcPositionalTime(UnkObj228020 *arg0)
{
    return (arg0->mField00 / ((UnkObj228020_elem *)(u8 *)(&data_00660F38))->mField14) + (arg0->mField04 / ((UnkObj228020_elem *)(u8 *)(&data_00660F38))->mField18) + (arg0->mField08 / ((UnkObj228020_elem *)(u8 *)(&data_00660F38))->mField1C);
}

extern s32 data_00660DE8;

/* Synthesized from m2c (0x0022BBF0) */
s32 *func_0022BBF0(s32 arg0)
{
    s32 *var_t0;
    s32 *var_t2;
    s32 *var_v0;
    s32 temp_t3;
    s32 var_t1;
    u32 var_a7;

    var_t0 = &data_00660DE8;
    var_a7 = 0;
loop_1:
    var_t1 = 0;
    var_t2 = var_t0;
loop_2:
    temp_t3 = *var_t2;
    var_t2 = (s32 *)((u8 *)var_t2 + 4);
    if ((temp_t3 == 0) || (var_v0 = var_t0, (arg0 != temp_t3)))
    {
        var_t1 += 1;
        if (var_t1 >= 4)
        {
            var_a7 += 1;
            var_t0 = (s32 *)((u8 *)var_t0 + 0x44);
            if (var_a7 >= 4U)
            {
                var_v0 = NULL;
            }
            else
            {
                goto loop_1;
            }
        }
        else
        {
            goto loop_2;
        }
    }
    return var_v0;
}

extern f32 data_0080520C;
void func_00228D98(s32, f32, f32, f32, f32, f32, f32, f32);
void func_00229E10(void);
void func_0022AFD0();

/* Synthesized from m2c (0x0022A6B8) */
void func_0022A6B8(void)
{
    func_0022AFD0();
    func_00229E10();
    func_00228D98(0x200, 8.0f, 8.0f, 8.0f, 0.2f, 0.5f, 0.2f, 0.5f);
    data_0080520C = sqrtf(128.0f) + sqrtf(1152.0f);
}

extern s16 data_00660DE0;
extern s16 data_00660DE2;
extern s32 data_00660DE4;
void func_0022B008();
void func_0022C320();

/* Synthesized from m2c (0x0022A8C8) */
// name: TS2 OPM53 SCUS-97176 symtab weatherRainReset (fx/weather.c)
void weatherRainReset(void)
{
    func_0022C320();
    func_0022B008();
    data_00660DE0 = -1;
    data_00660DE2 = -1;
    data_00660DE4 = 0;
}

s32 memAlloc(s32, s32);

/* Synthesized from m2c (0x0022B008) */
typedef struct UnkObj22B008_elem
{
    char pad00[0x24];
    s32 mField24; /* 0x24 */
} UnkObj22B008_elem;

void func_0022B008(void)
{
    ((UnkObj22B008_elem *)(u8 *)(&data_00660F38))->mField24 = memAlloc(0x900, 1);
    func_0022AFD0();
    return;
}

/* Synthesized from m2c (0x0022A018) */
// name: TS2 OPM53 SCUS-97176 symtab weatherSnowEnd (fx/weather.c)
void weatherSnowEnd(void)
{
    func_00229F80();
    return;
}

/* Synthesized from m2c (0x0022A918) */
// name: TS2 OPM53 SCUS-97176 symtab weatherRainEnd (fx/weather.c)
void weatherRainEnd(void)
{
    func_00229F80();
    return;
}

void func_00228B48(s32 arg0, f32 fparg0, f32 fparg1, f32 fparg2);
void func_00229B10(f32, f32, f32);
void func_0022B5C8();

/* Synthesized from m2c (0x0022A948) */
void func_0022A948(void)
{
    func_00229B10(0.4f, 1.2f, 0.3f);
    func_00228B48(0x1B0, 6.0f, 6.0f, 6.0f);
    func_0022B5C8();
    return;
}

void func_00161168(s32);

/* Synthesized from m2c (0x00229FB0) */
// name: TS2 OPM53 SCUS-97176 symtab weatherSnowPreload (fx/weather.c)
void weatherSnowPreload(void)
{
    func_00161168(0x100000);
    return;
}

/* Synthesized from m2c (0x0022A768) */
// name: TS2 OPM53 SCUS-97176 symtab weatherRainPreload (fx/weather.c)
void weatherRainPreload(void)
{
    func_00161168(0x80000);
    return;
}

extern s32 data_00660F5C;
void func_005D7F08(s32, s32, s32);

/* Synthesized from m2c (0x0022AFD0) */
void func_0022AFD0(void)
{
    func_005D7F08(data_00660F5C, 0, 0x900);
    return;
}

/* Synthesized from m2c (0x00229FE0) */
// name: TS2 OPM53 SCUS-97176 symtab weatherSnowReset (fx/weather.c)
void weatherSnowReset(void)
{
    func_0022C320();
    func_0022B008();
    return;
}

void weatherCalcWindAtTime(s32, f32);

/* Synthesized from m2c (0x00228298) */
typedef struct UnkObj228298_elem
{
    char pad00[0x20];
    f32 mField20; /* 0x20 */
} UnkObj228298_elem;

// name: TS2 OPM53 SCUS-97176 symtab weatherGetWindAtPosition (fx/weather.c)
void weatherGetWindAtPosition(s32 arg0, s32 arg1, s32 arg2)
{
    weatherCalcWindAtTime(arg2, ((UnkObj228298_elem *)(u8 *)(&data_00660F38))->mField20 + weatherCalcPositionalTime(arg0));
    return;
}

extern s32 data_00628E50;
void *func_001FAB90();
void func_0022C580(s32, s32);
void dlSetBlend(s32);

/* Synthesized from m2c (0x0022AE80) */
typedef struct UnkObj22AE80_currentview
{
    char pad00[0x214];
    s32 mField214; /* 0x214 */
    char pad218[0x19C];
    f32 mField3B4; /* 0x3B4 */
} UnkObj22AE80_currentview;
typedef struct UnkObj22AE80_temp_t2
{
    char pad00[0x44];
    f32 mField44; /* 0x44 */
    char pad48[0x14];
    f32 mField5C; /* 0x5C */
} UnkObj22AE80_temp_t2;
typedef struct UnkObj22AE80_temp_v0
{
    char pad00[0x10];
    s32 mField10; /* 0x10 */
} UnkObj22AE80_temp_v0;
typedef struct UnkObj22AE80_var_s0
{
    char pad00[0x50];
    s32 mField50; /* 0x50 */
} UnkObj22AE80_var_s0;
typedef struct UnkObj22AE80_elem
{
    char pad00[0x2C];
    s32 mField2C; /* 0x2C */
    char pad30[0x18];
    s32 mField48; /* 0x48 */
    char pad4C[0x4];
    s32 mField50; /* 0x50 */
} UnkObj22AE80_elem;

void func_0022AE80(void)
{
    f32 temp_f3;
    f32 temp_f4;
    f32 temp_f5;
    f32 var_f20;
    void *temp_t2;
    void *temp_v0;

    if (((UnkObj22AE80_elem *)(u8 *)(((currentview->num * 4) + (u8 *)&data_00660F38)))->mField2C != 0)
    {
        if (!(((UnkObj22AE80_elem *)(u8 *)(&data_00628E50))->mField50 & 0x20000000))
        {
            func_0022C580(0x70, 0x40);
        }
    }
    else
    {
    }
    dlSetBlend(1);
    ((UnkObj22AE80_elem *)(u8 *)(func_001FAB90()))->mField48 = 1;
    temp_f5 = ((UnkObj22AE80_currentview *)currentview)->mField3B4;
    temp_t2 = (currentview->num * 4) + (u8 *)&data_00660F38;
    temp_f3 = ((UnkObj22AE80_temp_t2 *)temp_t2)->mField5C;
    temp_f4 = ((UnkObj22AE80_temp_t2 *)temp_t2)->mField44;
    var_f20 = (((temp_f3 * 4e+01f) + (temp_f4 * 3e+01f)) - (temp_f3 * 15.0f * temp_f5)) - (temp_f5 * 25.0f * temp_f4);
    if (((UnkObj22AE80_var_s0 *)&data_00628E50)->mField50 & 0x20000000)
    {
        var_f20 *= 0.3f;
    }
    temp_v0 = func_001FAB90();
    ((UnkObj22AE80_temp_v0 *)temp_v0)->mField10 = (s32) ((f32) ((UnkObj22AE80_temp_v0 *)temp_v0)->mField10 + var_f20);
}

void func_0022C8E8(s32);

/* Synthesized from m2c (0x0022A498) */
typedef struct UnkObj22A498_elem
{
    char pad00[0x2C];
    s32 mField2C; /* 0x2C */
} UnkObj22A498_elem;

void func_0022A498(void)
{
    if (((UnkObj22A498_elem *)(u8 *)(((currentview->num * 4) + (u8 *)&data_00660F38)))->mField2C != 0)
    {
        func_0022C8E8(0x1A);
    }
    return;
}

extern s32 data_00660EF8;
extern s32 data_00805200;
void func_002DE668(s32);
f32 func_00277F18();
void func_002E0080(s32, s32, f32, f32);
void func_002E0278(f32, f32, f32, f32, f32, f32);
void func_002E0F48();
s32 netGetNumLocalPlayers();
void func_002DE528(void *, s32);

/* Synthesized from m2c (0x0022A9B8) */
typedef struct UnkObj22A9B8_temp_s0
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
    char pad0C[0xC];
    f32 mField18; /* 0x18 */
} UnkObj22A9B8_temp_s0;
typedef struct UnkObj22A9B8_elem
{
    f32 mField00; /* 0x00 */
    char pad04[0x4];
    f32 mField08; /* 0x08 */
} UnkObj22A9B8_elem;

void func_0022A9B8(s32 arg0, s32 arg1)
{
    f32 temp_f0;
    f32 temp_f0_2;
    f32 temp_f0_3;
    f32 temp_f0_4;
    f32 temp_f13;
    f32 temp_f15;
    f32 temp_f17;
    f32 temp_f1_2;
    f32 temp_f21;
    f32 temp_f22;
    f32 temp_f23;
    s32 var_s1;
    s32 var_t2;
    void *temp_s0;

    var_s1 = 0;
    func_002DE528(arg0, 0);
    temp_f23 = 0.5f;
    temp_f22 = 0.1f;
    temp_f21 = 0.3f;
    func_002E0080(-1, arg1, 0.05f, 0.0f);
    do
    {
        temp_s0 = data_00660EF8 + var_s1 * 0x1C;
        temp_f0 = ((UnkObj22A9B8_temp_s0 *)temp_s0)->mField00;
        if (!(temp_f0 < 0.0f) && !(6.0f <= temp_f0))
        {
            temp_f0_2 = ((UnkObj22A9B8_temp_s0 *)temp_s0)->mField04;
            if (!(temp_f0_2 < 0.0f) && !(6.0f <= temp_f0_2))
            {
                temp_f0_3 = ((UnkObj22A9B8_temp_s0 *)temp_s0)->mField08;
                if (!(temp_f0_3 < 0.0f) && !(6.0f <= temp_f0_3))
                {
                    temp_f0_4 = 2.0f * (func_00277F18() - temp_f23);
                    temp_f17 = ((UnkObj22A9B8_temp_s0 *)temp_s0)->mField08;
                    temp_f15 = ((UnkObj22A9B8_temp_s0 *)temp_s0)->mField00;
                    temp_f13 = ((UnkObj22A9B8_temp_s0 *)temp_s0)->mField04;
                    temp_f1_2 = temp_f0_4 * temp_f0_4 * temp_f0_4 * temp_f22;
                    func_002E0278(temp_f15, temp_f13, temp_f17, temp_f15 + ((((UnkObj22A9B8_elem *)(u8 *)(&data_00805200))->mField00 * ((UnkObj22A9B8_temp_s0 *)temp_s0)->mField18) + temp_f1_2), temp_f13 - temp_f21, temp_f17 + ((((UnkObj22A9B8_elem *)(u8 *)(&data_00805200))->mField08 * ((UnkObj22A9B8_temp_s0 *)temp_s0)->mField18) + temp_f1_2));
                }
            }
        }
        var_s1 += netGetNumLocalPlayers();
    } while (var_s1 < 0x1B0);
    func_002E0F48();
    func_002DE668(arg0);
}

extern f32 data_007197C8;
extern f32 data_007197CC;
s32 func_0022F428();

/* Synthesized from m2c (0x0022B048) */
typedef struct UnkObj22B048
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
    char pad0C[0x4];
    s32 mField10; /* 0x10 */
    f32 mField14; /* 0x14 */
    f32 mField18; /* 0x18 */
    f32 mField1C; /* 0x1C */
    f32 mField20; /* 0x20 */
    f32 mField24; /* 0x24 */
    s32 mField28; /* 0x28 */
    f32 mField2C; /* 0x2C */
} UnkObj22B048;

void func_0022B048(UnkObj22B048 *arg0, s32 arg1)
{
    typedef struct { f32 mField00; f32 mField04; f32 mField08; s32 mField0C; s32 mField10; f32 mField14; f32 mField18; f32 mField1C; f32 mField20; f32 mField24; s32 mField28; f32 mField2C; } Drop;
    Drop *drop = (Drop *)arg0;

    drop->mField10 = 0;
    drop->mField00 = func_00277F18();
    drop->mField04 = func_00277F18();
    drop->mField08 = arg1 / 8 + func_00277F18() * 0.05f;
    if (func_0022F428() == 3)
    {
        drop->mField18 = func_00277F18() * 0.02f + 0.02f;
    }
    else
    {
        drop->mField18 = func_00277F18() * 0.015f + 0.015f;
    }
    drop->mField2C = 1.0f;
    drop->mField14 = func_00277F18() * 0.04f + 0.03f;
    drop->mField1C = (func_00277F18() - 0.5f) * 0.01f;
    drop->mField20 = (func_00277F18() - 0.5f) * 0.01f;
    drop->mField24 = (func_00277F18() - 0.5f) * 0.01f;
    drop->mField28 = 0;
}

extern f32 data_00669388;
extern s32 data_0066EBA8;

/* Synthesized from m2c (0x00228B48) */
typedef struct UnkObj228B48_temp_t2
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
    f32 mField0C; /* 0x0C */
    f32 mField10; /* 0x10 */
    f32 mField14; /* 0x14 */
    f32 mField18; /* 0x18 */
} UnkObj228B48_temp_t2;
typedef struct UnkObj228B48_elem
{
    f32 mField00; /* 0x00 */
    char pad04[0x4];
    f32 mField08; /* 0x08 */
} UnkObj228B48_elem;

void func_00228B48(s32 arg0, f32 fparg0, f32 fparg1, f32 fparg2)
{
    typedef struct { f32 mField00; f32 mField04; f32 mField08; f32 mField0C; f32 mField10; f32 mField14; f32 mField18; } Flake;
    typedef struct { f32 x; f32 y; f32 z; } Vec;
    f32 step = data_00669388 * (1.0f / data_0066EBA8);
    s32 i;

    for (i = 0; i < arg0; i += netGetNumLocalPlayers())
    {
        Flake *flake = &((Flake *)data_00660EF8)[i];

        flake->mField00 += step * (flake->mField0C + ((Vec *)&data_00805200)->x * flake->mField18 * 12.0f);
        flake->mField04 += step * flake->mField10;
        flake->mField08 += step * (flake->mField14 + ((Vec *)&data_00805200)->z * flake->mField18 * 12.0f);
        while (flake->mField00 < 0.0f)
        {
            flake->mField00 += fparg0;
        }
        while (flake->mField04 < 0.0f)
        {
            flake->mField04 += fparg1;
        }
        while (flake->mField08 < 0.0f)
        {
            flake->mField08 += fparg2;
        }
        while (flake->mField00 >= fparg0)
        {
            flake->mField00 -= fparg0;
        }
        while (flake->mField04 >= fparg1)
        {
            flake->mField04 -= fparg1;
        }
        while (flake->mField08 >= fparg2)
        {
            flake->mField08 -= fparg2;
        }
    }
}

extern s32 bgNumRooms;
s32 func_00108E20(s32, s32, s32, s32);
s32 *func_0016CDD0(s32);

/* Synthesized from m2c (0x00229E10) */
typedef struct UnkObj229E10_temp_s0
{
    char pad00[0x34];
    s32 mField34; /* 0x34 */
    s32 mField38; /* 0x38 */
} UnkObj229E10_temp_s0;

void func_00229E10(void)
{
    typedef struct { char pad00[0x30]; s32 mField30; s32 count; void *spots; } Room;
    typedef struct { s32 id; s32 *data; s32 mField08; s32 mField0C; s32 mField10; f32 mField14; f32 mField18; f32 mField1C; f32 time; void *mField24; void *mField28; s32 mField2C[6]; f32 mField44[6]; f32 mField5C[6]; } Weather;
    s32 i;
    s32 k;

    *(void **)&data_00660EFC = (void *)func_00108E20(bgNumRooms * sizeof(Room), 2, 0, 0);
    for (i = 1; i < bgNumRooms + 1; i++)
    {
        Room *room = &((*(Room **)&data_00660EFC))[i - 1];
        s32 *list = func_0016CDD0(i);
        s32 n;

        room->count = 0;
        n = 0;
        if (*list != 0)
        {
            do
            {
                list++;
                n++;
            } while (*list != 0);
            room->count = n;
        }
        room->spots = (void *)func_00108E20(room->count * 0x34, 2, 0, 0);
        ((*(Room **)&data_00660EFC))[i - 1].mField30 = 0;
    }
    for (k = 0; k < 6; k++)
    {
        ((Weather *)&data_00660F38)->mField2C[k] = 0;
    }
}
