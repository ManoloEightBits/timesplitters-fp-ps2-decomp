#include "common/types.h"
#include "game/view.h"

// Functions of 0x0022C000..0x0022FFFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

void weatherSnowPreload();     // 0x00229FB0
void weatherRainPreload();     // 0x0022A768
extern s32 data_00805210;
extern s32 data_00805214;
extern s32 data_0080521C;

void func_0022DC88()
{
}

void func_0022E848()
{
}

void func_0022E868()
{
    data_00805210 = 1;
    weatherRainPreload();
}

void func_0022E898()
{
    data_00805214 = 1;
    weatherSnowPreload();
}

void func_0022F458(s32 arg0)
{
    data_0080521C = arg0;
}

extern f32 data_00805224;
extern f32 data_00805228;

/* Synthesized from m2c (0x0022DCA8) */
void func_0022DCA8(void)
{
    data_00805224 = 1.0f;
    data_00805228 = 1.0f;
}

/* Synthesized from m2c (0x0022F950) */
void func_0022F950(void)
{
    char unused[0x10];

}

extern char data_00660F38;
void ipContrast(s32);

/* Synthesized from m2c (0x0022E7A0) */
typedef struct UnkObj22E7A0_elem
{
    char pad00[0x44];
    f32 mField44; /* 0x44 */
} UnkObj22E7A0_elem;

void func_0022E7A0(void)
{
    s32 temp_f1;

    if ((currentview != ((void *)0)) && (0.15f < data_00805228))
    {
        temp_f1 = (s32) (2.0f * (1.0f - data_00805228) * ((UnkObj22E7A0_elem *)(u8 *)(((currentview->num * 4) + &data_00660F38)))->mField44 * 4e+01f);
        if (temp_f1 > 0)
        {
            ipContrast(temp_f1);
        }
    }
    return;
}

s32 *weatherGetCurrentWeatherData();

/* Synthesized from m2c (0x0022F428) */
s32 func_0022F428(void)
{
    return *weatherGetCurrentWeatherData();
}

extern s32 data_00660F30;
s32 memAlloc(s32, s32);
void func_0022B008();

/* Synthesized from m2c (0x0022D0F8) */
// name: TS2 OPM53 SCUS-97176 symtab weatherFireFlyReset (fx/weather.c)
void weatherFireFlyReset(void)
{
    data_00660F30 = memAlloc(0x1C20, 1);
    func_0022B008();
    return;
}

/* Synthesized from m2c (0x0022EA50) */
void func_0022EA50(void)
{
    weatherRainPreload();
    weatherSnowPreload();
    return;
}

void func_0022DE40();

/* Synthesized from m2c (0x0022ED68) */
void func_0022ED68(void)
{
    if ((*weatherGetCurrentWeatherData() == 2) && (data_00805210 != 0))
    {
        func_0022DE40();
    }
    return;
}

extern s32 levelpads;
s32 func_004CE1F8();

/* Synthesized from m2c (0x0022F268) */
typedef struct UnkObj22F268
{
    char pad00[0x1400];
    s32 mField1400; /* 0x1400 */
} UnkObj22F268;
typedef struct UnkObj22F268_elem
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj22F268_elem;

s32 func_0022F268(UnkObj22F268 *arg0)
{
    s32 var_v0;

    var_v0 = 0;
    if (!(((UnkObj22F268_elem *)(u8 *)((levelpads + (arg0->mField1400 << 5))))->mField04 & 0x20))
    {
        var_v0 = func_004CE1F8(arg0) != 0;
    }
    return var_v0;
}

void weatherSnowEnd();
void weatherRainEnd();

/* Synthesized from m2c (0x0022EBC8) */
// name: TS2 OPM53 SCUS-97176 symtab weatherEnd (fx/weather.c)
void weatherEnd(void)
{

    if (data_00805210 != 0)
    {
        weatherRainEnd();
    }
    if (data_00805214 != 0)
    {
        weatherSnowEnd();
    }
    return;
}

extern s32 data_00805220;
void weatherWindTick();
void func_0022A4F0();
void func_0022A948();
void weatherFireFlyTick();
void func_0022DCE0(void);

/* Synthesized from m2c (0x0022EC98) */
// name: TS2 OPM53 SCUS-97176 symtab weatherTick (fx/weather.c)
void weatherTick(void)
{
    s32 *temp_s0;

    temp_s0 = weatherGetCurrentWeatherData();
    weatherWindTick();
    if (data_00805210 != 0)
    {
        if ((u32) (*temp_s0 - 1) < 2U)
        {
            func_0022A948();
        }
        if (*temp_s0 == 2)
        {
            func_0022DCE0();
        }
    }
    if (data_00805214 != 0)
    {
        if (*temp_s0 == 3)
        {
            func_0022A4F0();
            goto block_8;
        }
    }
    else
    {
block_8:
    }
    if ((data_00805220 != 0) && (*temp_s0 == 5))
    {
        weatherFireFlyTick();
    }
    func_0022E848();
    return;
}

void weatherSnowReset();
void weatherRainReset();
void weatherRestart(void);
void func_005D7F08(void *, s32, s32);

/* Synthesized from m2c (0x0022EB40) */
// name: TS2 OPM53 SCUS-97176 symtab weatherReset (fx/weather.c)
void weatherReset(void)
{

    func_005D7F08(&data_00660F38, 0, 0x74);
    if (data_00805210 != 0)
    {
        weatherRainReset();
    }
    if (data_00805214 != 0)
    {
        weatherSnowReset();
    }
    if (data_00805220 != 0)
    {
        weatherFireFlyReset();
    }
    weatherRestart();
    return;
}

void weatherSnowGfx();
void weatherRainGfx();
void weatherFireFlyGfx();
s32 dlSetZB(s32);
s32 func_005E2D00(s32);

/* Synthesized from m2c (0x0022EDB8) */
// name: TS2 OPM53 SCUS-97176 symtab weatherGfx (fx/weather.c)
void weatherGfx(void)
{
    s32 *temp_s0;
    s32 temp_s1;

    temp_s0 = weatherGetCurrentWeatherData();
    temp_s1 = dlSetZB(0xB);
    func_005E2D00(0);
    func_005E2D00(1);
    if (data_00805210 != 0)
    {
        if ((u32) (*temp_s0 - 1) < 2U)
        {
            weatherRainGfx();
        }
    }
    if (data_00805214 != 0)
    {
        if (*temp_s0 == 3)
        {
            weatherSnowGfx();
            goto block_6;
        }
    }
    else
    {
block_6:
    }
    if ((data_00805220 != 0) && (*temp_s0 == 5))
    {
        weatherFireFlyGfx();
    }
    dlSetZB(temp_s1);
    return;
}

/* Synthesized from m2c (0x0022C320) */
typedef struct UnkObj22C320_elem
{
    char pad00[0x28];
    s32 mField28; /* 0x28 */
} UnkObj22C320_elem;

void func_0022C320(void)
{
    int tmp1 = (!(!data_00805214) ? 0x20 : 0x64);
    ((UnkObj22C320_elem *)(u8 *)(&data_00660F38))->mField28 = memAlloc(tmp1 * 0xF0, 1);
}

extern f32 data_0080522C;
extern f32 data_00805230;
extern f32 data_00805234;
extern f32 data_00669388;
extern s32 data_0066EBA8;
f32 func_00277F18();

/* Synthesized from m2c (0x0022DCE0) */
typedef struct UnkObj22DCE0_elem
{
    f32 mField00; /* 0x00 */
    char pad04[0x5220];
    f32 mField5224; /* 0x5224 */
    f32 mField5228; /* 0x5228 */
} UnkObj22DCE0_elem;

void func_0022DCE0(void)
{
    f32 temp_f0;
    f32 temp_f0_2;
    f32 temp_f1;

    temp_f0 = data_00669388 * (1.0f / (f32) data_0066EBA8);
    temp_f1 = ((UnkObj22DCE0_elem *)(u8 *)(&data_00805224))->mField00 - temp_f0;
    ((UnkObj22DCE0_elem *)(u8 *)(&data_00805224))->mField00 = temp_f1;
    if (((UnkObj22DCE0_elem *)(u8 *)(&data_00805228))->mField00 < 1.0f)
    {
        ((UnkObj22DCE0_elem *)(u8 *)(&data_00805228))->mField00 = (f32) (((UnkObj22DCE0_elem *)(u8 *)(&data_00805228))->mField00 + temp_f0);
    }
    else if (temp_f1 < 0.0f)
    {
        temp_f0_2 = func_00277F18();
        ((UnkObj22DCE0_elem *)(u8 *)(&data_00805228))->mField00 = 0.0f;
        ((UnkObj22DCE0_elem *)(u8 *)(&data_00805224))->mField00 = (f32) ((temp_f0_2 * 7.5f) + 0.5f);
        data_0080522C = func_00277F18();
        data_00805230 = ((func_00277F18() * 0.2f) + 0.7f) * 6.2831855f;
        data_00805234 = ((func_00277F18() * 0.05f) + 0.1f) * 3.1415927f;
    }
    return;
}

extern s32 data_00805200;
void func_0022A6B8();
void weatherRainRestart();
void weatherFireFlyRestart(void);
void weatherSet(s32 arg0, s32 *arg1);

/* Synthesized from m2c (0x0022EA88) */
typedef struct UnkObj22EA88_var_t3
{
    char pad00[0x2C];
    s32 mField2C; /* 0x2C */
    char pad30[0x14];
    s32 mField44; /* 0x44 */
    char pad48[0x14];
    s32 mField5C; /* 0x5C */
} UnkObj22EA88_var_t3;
typedef struct UnkObj22EA88_elem
{
    s32 mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
    s32 mField08; /* 0x08 */
} UnkObj22EA88_elem;

// name: TS2 OPM53 SCUS-97176 symtab weatherRestart (fx/weather.c)
void weatherRestart(void)
{
    s32 *var_t3;
    s32 var_t2;

    weatherSet(0, 0);
    *(f32 *)&((UnkObj22EA88_elem *)(u8 *)(&data_00805200))->mField00 = 0.0f;
    UnkObj22EA88_elem *tmp2 = ((UnkObj22EA88_elem *)(u8 *)(&data_00805200));
    *(f32 *)&tmp2->mField04 = 0.0f;
    ((UnkObj22EA88_elem *)(u8 *)(&data_00805200))->mField08 = 0;
    var_t3 = &data_00660F38;
    var_t2 = 5;
    do
    {
        ((UnkObj22EA88_var_t3 *)var_t3)->mField2C = 0;
        var_t2 -= 1;
        ((UnkObj22EA88_var_t3 *)var_t3)->mField44 = 0;
        ((UnkObj22EA88_var_t3 *)var_t3)->mField5C = 0;
        var_t3 += 1;
    } while (var_t2 >= 0);
    if (data_00805210 != 0)
    {
        weatherRainRestart();
    }
    if (data_00805214 != 0)
    {
        func_0022A6B8();
    }
    if (data_00805220 != 0)
    {
        weatherFireFlyRestart();
    }
    return;
}

/* Synthesized from m2c (0x0022CB48) */
typedef struct UnkObj22CB48_temp_t3
{
    char pad00[0x10];
    f32 mField10; /* 0x10 */
} UnkObj22CB48_temp_t3;

void *func_0022CB48(void **arg0, s32 arg1)
{
    f32 temp_f0;
    f32 temp_f2;
    f32 var_f1;
    s32 var_s0;
    void **var_t2;
    void *temp_t3;
    void *var_v0;

    temp_f2 = func_00277F18();
    var_s0 = arg1 - 1;
    var_f1 = 0.0f;
    if (var_s0 >= 0)
    {
        var_t2 = (4 * var_s0) + (s32)arg0;
loop_2:
        temp_t3 = *var_t2;
        temp_f0 = ((UnkObj22CB48_temp_t3 *)temp_t3)->mField10;
        var_t2 -= 1;
        var_f1 += temp_f0;
        var_v0 = temp_t3;
        if (!(temp_f2 <= var_f1))
        {
            var_s0 -= 1;
            if (var_s0 < 0)
            {
                goto block_4;
            }
            goto loop_2;
        }
    }
    else
    {
block_4:
        var_v0 = *arg0;
    }
    return var_v0;
    return;
}

extern char data_00660DE8;
void func_0018C410(s32);

/* Synthesized from m2c (0x0022CEF0) */
void weatherFireFlyPreload(void)
{
    typedef struct { s32 rooms[4]; s32 prop; char pad14[0x10]; f32 mField24; f32 mField28; f32 mField2C; f32 mField30; s32 mField34; s32 mField38; s32 mField3C; f32 mField40; } Fly;
    u32 i;

    for (i = 0; i < 4; i++)
    {
        if (((Fly *)&data_00660DE8)[i].prop != -1)
        {
            func_0018C410(((Fly *)&data_00660DE8)[i].prop);
        }
    }
}

void *func_0022BBF0();

/* Synthesized from m2c (0x0022D388) */
typedef struct UnkObj22D388_arg1
{
    s32 mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
    s32 mField08; /* 0x08 */
} UnkObj22D388_arg1;
typedef struct UnkObj22D388_temp_v0
{
    char pad00[0x24];
    s32 mField24; /* 0x24 */
    s32 mField28; /* 0x28 */
    s32 mField2C; /* 0x2C */
} UnkObj22D388_temp_v0;

void func_0022D388(s32 arg0, UnkObj22D388_arg1 *arg1)
{
    typedef struct { s32 rooms[4]; s32 prop; char pad14[0x10]; f32 mField24; f32 mField28; f32 mField2C; f32 mField30; s32 mField34; s32 mField38; s32 mField3C; f32 mField40; } Fly;
    Fly *fly = (Fly *)func_0022BBF0();
    f32 *out = (f32 *)arg1;

    out[0] = 0.0f;
    out[1] = 0.0f;
    out[2] = 0.0f;
    if (fly != ((void *)0))
    {
        out[0] = fly->mField24;
        out[1] = fly->mField28;
        out[2] = fly->mField2C;
    }
}

extern s32 data_00660F00;

/* Synthesized from m2c (0x0022EC20) */
typedef struct UnkObj22EC20_elem
{
    s32 mField00; /* 0x00 */
    char pad04[0x4];
    s32 mField08; /* 0x08 */
    s32 mField0C; /* 0x0C */
    s32 mField10; /* 0x10 */
    f32 mField14; /* 0x14 */
    f32 mField18; /* 0x18 */
    f32 mField1C; /* 0x1C */
    s32 mField20; /* 0x20 */
} UnkObj22EC20_elem;

void weatherSet(s32 arg0, s32 *arg1)
{
    typedef struct { s32 id; s32 *data; s32 mField08; s32 mField0C; s32 mField10; f32 mField14; f32 mField18; f32 mField1C; f32 time; void *mField24; void *mField28; s32 mField2C[6]; f32 mField44[6]; f32 mField5C[6]; } Weather;

    if (arg0 == 0)
    {
        ((Weather *)&data_00660F38)->data = &data_00660F00;
        ((Weather *)&data_00660F38)->id = 1;
    }
    else
    {
        ((Weather *)&data_00660F38)->id = arg0;
        ((Weather *)&data_00660F38)->data = arg1;
    }
    ((Weather *)&data_00660F38)->mField14 = 9.0f;
    ((Weather *)&data_00660F38)->mField18 = 9.0f;
    ((Weather *)&data_00660F38)->mField1C = 9.0f;
    ((Weather *)&data_00660F38)->time = 0;
    ((Weather *)&data_00660F38)->mField08 = 0;
    ((Weather *)&data_00660F38)->mField0C = 0;
    ((Weather *)&data_00660F38)->mField10 = 0;
}

extern s32 data_00646008;

/* Synthesized from m2c (0x0022CBD0) */
typedef struct UnkObj22CBD0
{
    s32 mField00; /* 0x00 */
    char pad04[0x3C];
    f32 mField40; /* 0x40 */
} UnkObj22CBD0;
typedef struct UnkObj22CBD0_elem
{
    char pad00[0xAC];
    f32 mFieldAC; /* 0xAC */
} UnkObj22CBD0_elem;

s32 func_0022CBD0(s32 *arg0)
{
    typedef struct { s32 rooms[4]; s32 prop; char pad14[0x10]; f32 mField24; f32 mField28; f32 mField2C; f32 mField30; s32 mField34; s32 mField38; s32 mField3C; f32 mField40; } Fly;
    Fly *fly = (Fly *)arg0;
    f32 sum = 0.0f;
    f32 pick = func_00277F18();
    f32 part = 1.0f / fly->mField40;
    s32 i;

    for (i = 0; fly->rooms[i] != 0 && i < 4; i++)
    {
        sum += part * ((struct { char pad00[0xAC]; f32 mFieldAC; char padB0[4]; } *)data_00646008)[fly->rooms[i]].mFieldAC;
        if (pick < sum)
        {
            return fly->rooms[i];
        }
    }
    return fly->rooms[0];
}

/* Synthesized from m2c (0x0022C378) */
typedef struct UnkObj22C378
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    s32 mField08; /* 0x08 */
    f32 mField0C; /* 0x0C */
    f32 mField10; /* 0x10 */
    f32 mField14; /* 0x14 */
    f32 mField18; /* 0x18 */
    f32 mField1C; /* 0x1C */
    f32 mField20; /* 0x20 */
    s32 mField24; /* 0x24 */
} UnkObj22C378;
typedef struct UnkObj22C378_arg1
{
    char pad00[0x214];
    s32 mField214; /* 0x214 */
    char pad218[0x120];
    f32 mField338; /* 0x338 */
} UnkObj22C378_arg1;
typedef struct UnkObj22C378_elem
{
    char pad00[0x44];
    f32 mField44; /* 0x44 */
} UnkObj22C378_elem;

void func_0022C378(UnkObj22C378 *arg0, UnkObj22C378_arg1 *arg1, f32 fparg0)
{
    typedef struct { s32 id; s32 *data; s32 mField08; s32 mField0C; s32 mField10; f32 mField14; f32 mField18; f32 mField1C; f32 time; void *mField24; void *mField28; s32 mField2C[6]; f32 mField44[6]; f32 mField5C[6]; } Weather;
    f32 size;
    s32 *now = weatherGetCurrentWeatherData();

    arg0->mField08 = 0;
    arg0->mField0C = func_00277F18() * 0.5f + 0.5f;
    arg0->mField24 = 0;
    if (((Weather *)&data_00660F38)->mField44[arg1->mField214] == 1.0f && func_00277F18() - 0.9f < arg1->mField338 && (func_00277F18() > 0.5f || fparg0 < 0.0f))
    {
        size = (*now == 1 || *now == 2) ? 0.01f : 0.035f;
        arg0->mField24 = 1;
        arg0->mField00 = func_00277F18();
        arg0->mField04 = func_00277F18();
        arg0->mField20 = func_00277F18() * 0.25f;
        arg0->mField10 = size * (func_00277F18() * 0.8f + 1.1f);
        arg0->mField14 = size * (func_00277F18() * 0.9f + 1.0f);
        arg0->mField18 = size * (func_00277F18() * 0.6f + 1.3f);
        arg0->mField1C = size * (func_00277F18() * 0.7f + 1.2f);
    }
}

extern s32 data_00660F34;
s32 func_0018E8D0(s32, void *, void *, s32, s32);
void func_0022AFD0();

/* Synthesized from m2c (0x0022CF68) */
typedef struct UnkObj22CF68_var_s0
{
    s32 mField00; /* 0x00 */
    char pad04[0xC];
    s32 mField10; /* 0x10 */
    char pad14[0x10];
    s32 mField24; /* 0x24 */
    s32 mField28; /* 0x28 */
    s32 mField2C; /* 0x2C */
    char pad30[0x4];
    s32 mField34; /* 0x34 */
    s32 mField38; /* 0x38 */
    s32 mField3C; /* 0x3C */
    f32 mField40; /* 0x40 */
} UnkObj22CF68_var_s0;
typedef struct UnkObj22CF68_elem
{
    char pad00[0xAC];
    f32 mFieldAC; /* 0xAC */
} UnkObj22CF68_elem;
typedef struct UnkObj22CF68_sp0
{
    char pad00[0x10];
} UnkObj22CF68_sp0;

void weatherFireFlyRestart(void)
{
    typedef struct { s32 rooms[4]; s32 prop; char pad14[0x10]; f32 mField24; f32 mField28; f32 mField2C; f32 mField30; s32 mField34; s32 mField38; s32 mField3C; f32 mField40; } Fly;
    typedef struct { s32 id; s32 *data; s32 mField08; s32 mField0C; s32 mField10; f32 mField14; f32 mField18; f32 mField1C; f32 time; void *mField24; void *mField28; s32 mField2C[6]; f32 mField44[6]; f32 mField5C[6]; } Weather;
    s32 box[4];
    Fly *fly;
    s32 i;
    s32 n;
    s32 k;

    fly = (Fly *)&data_00660DE8;
    do
    {
        n = 0;
        func_005D7F08(box, 0, 0xC);
        fly->mField34 = 0;
        if (fly->prop != -1)
        {
            fly->mField34 = func_0018E8D0(fly->prop, box, box, 0, 0);
        }
        fly->mField38 = 0;
        fly->mField3C = -1;
        fly->mField24 = 0.0f;
        fly->mField28 = 0.0f;
        fly->mField2C = 0.0f;
        fly->mField40 = 0.0f;
        for (; fly->rooms[n] != 0 && n < 4; n++)
        {
            fly->mField40 += ((struct { char pad00[0xAC]; f32 mFieldAC; char padB0[4]; } *)data_00646008)[fly->rooms[n]].mFieldAC;
        }
        fly++;
    } while (fly < (Fly *)&data_00660DE8 + 4);
    func_0022AFD0();
    for (i = 0; i < 6; i++)
    {
        ((Weather *)&data_00660F38)->mField2C[i] = 0;
    }
    for (k = 0; k < 200; k++)
    {
        ((f32 (*)[9])data_00660F30)[k][8] = -1.0f;
    }
    data_00660F34 = 0;
}

extern s32 bgNumRooms;
extern s32 lvlevelnum;
void **func_0016CDD0(s32);

/* Synthesized from m2c (0x0022F2C0) */
typedef struct UnkObj22F2C0
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
} UnkObj22F2C0;
typedef struct UnkObj22F2C0_temp_t2
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
    f32 mField0C; /* 0x0C */
    f32 mField10; /* 0x10 */
    f32 mField14; /* 0x14 */
} UnkObj22F2C0_temp_t2;

s32 weatherIsInsideWeatherBounds(UnkObj22F2C0 *arg0, s32 arg1, s32 *arg2, s32 arg3)
{
    typedef struct { f32 low[3]; f32 high[3]; } Box;
    f32 *p = (f32 *)arg0;
    s32 i;
    s32 n;

    if (lvlevelnum == 0x64 && arg3 != 0 && func_0022F268(arg3) == 0)
    {
        return 0;
    }
    for (i = 0; i < arg1; i++)
    {
        if (arg2[i] > 0 && arg2[i] <= bgNumRooms)
        {
            Box **list = (Box **)func_0016CDD0(arg2[i]);

            for (n = 0; list[n] != ((void *)0); n++)
            {
                Box *box = list[n];

                if (p[0] >= box->low[0] && p[0] <= box->high[0] && p[1] >= box->low[1] && p[1] <= box->high[1] && p[2] >= box->low[2] && p[2] <= box->high[2])
                {
                    return 1;
                }
            }
        }
    }
    return 0;
}

extern s32 data_00805218;
extern s32 data_00628E50;
extern s32 lvnumplayers;
void *lvGetLevelSetup(s32);

/* Synthesized from m2c (0x0022E8C8) */
typedef struct UnkObj22E8C8_temp_v0
{
    char pad00[0x94];
    s32 mField94; /* 0x94 */
    s32 mField98; /* 0x98 */
} UnkObj22E8C8_temp_v0;
typedef struct UnkObj22E8C8_elem
{
    char pad00[0x4D];
    u8 mField4D; /* 0x4D */
    char pad4E[0x2];
    s32 mField50; /* 0x50 */
} UnkObj22E8C8_elem;

void weatherPreload(void)
{
    typedef struct { u32 kind; char pad04[0x24]; } Entry;
    typedef struct { char pad00[0x94]; Entry *entries; s32 count; } Level;
    typedef struct { char pad00[0x4D]; u8 mode; char pad4E[2]; s32 flags; } Options;
    Level *level = lvGetLevelSetup(lvlevelnum);
    s32 i;

    data_00805210 = 0;
    data_00805214 = 0;
    data_00805218 = 0;
    data_0080521C = 0;
    data_00805220 = 0;
    if (level != ((void *)0))
    {
        for (i = 0; i < level->count; i++)
        {
            switch (level->entries[i].kind)
            {
            case 1:
            case 2:
                data_00805210 = 1;
                break;
            case 3:
                data_00805214 = 1;
                break;
            case 4:
                data_00805218 = 1;
                break;
            case 5:
                data_00805220 = 1;
                break;
            }
        }
    }
    if (!(((Options *)&data_00628E50)->flags & 0x100000) && ((Options *)&data_00628E50)->mode == 0xA && lvnumplayers >= 2)
    {
        data_00805210 = 0;
    }
    data_00805218 = 0;
    if (data_00805210 != 0)
    {
        weatherRainPreload();
    }
    if (data_00805214 != 0)
    {
        weatherSnowPreload();
    }
    if (data_00805220 != 0)
    {
        weatherFireFlyPreload();
    }
    return;
}

extern s32 * thistexbuf;
s32 miscTextureGetNum(s32);
void dlSelectTextureKick(s32);
void dlSetBlend(s32);
void dlTextureRectangle(s32, s32, s32, s32, s32, s32, s32, s32, s32);

/* Synthesized from m2c (0x0022C580) */
typedef struct UnkObj22C580_temp_s0_2
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
    char pad0C[0xC];
    f32 mField18; /* 0x18 */
    f32 mField1C; /* 0x1C */
    char pad20[0x4];
    s32 mField24; /* 0x24 */
} UnkObj22C580_temp_s0_2;
typedef struct UnkObj22C580_temp_t1
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
    char pad0C[0x4];
    f32 mField10; /* 0x10 */
    f32 mField14; /* 0x14 */
    char pad18[0xC];
    s32 mField24; /* 0x24 */
} UnkObj22C580_temp_t1;
typedef struct UnkObj22C580_temp_t2
{
    char pad00[0x4C];
    u16 mField4C; /* 0x4C */
    char pad4E[0x4];
    u16 mField52; /* 0x52 */
} UnkObj22C580_temp_t2;
typedef struct UnkObj22C580_elem
{
    char pad00[0x28];
    s32 mField28; /* 0x28 */
    char pad2C[0x1E8];
    s32 mField214; /* 0x214 */
} UnkObj22C580_elem;

void func_0022C580(s32 arg0, s32 arg1)
{
    typedef struct { s32 id; s32 *data; s32 mField08; s32 mField0C; s32 mField10; f32 mField14; f32 mField18; f32 mField1C; f32 time; void *mField24; void *mField28; s32 mField2C[6]; f32 mField44[6]; f32 mField5C[6]; } Weather;
    typedef struct { char pad00[0x4C]; u16 w; char pad4E[4]; u16 h; char pad54[0x14]; } Tex;
    typedef struct { f32 x; f32 y; f32 t; f32 mField0C; f32 w; f32 h; f32 w2; f32 h2; f32 mField20; s32 on; } Drop;
    s32 i;
    s32 id = miscTextureGetNum(0x351);
    s32 w;
    s32 h;

    w = ((Tex *)*(s32 *)thistexbuf)[id].w;
    h = ((Tex *)*(s32 *)thistexbuf)[id].h;
    dlSelectTextureKick(id);
    dlSetBlend(0xA);
    for (i = 0; i < 100; i++)
    {
        Drop *drop = &((Drop *)((Weather *)&data_00660F38)->mField28)[((struct { char pad00[0x214]; s32 num; } *)currentview)->num * 100 + i];

        if (drop->on != 0)
        {
            f32 x = drop->x * currentwindow->width;
            f32 dx = drop->w * currentwindow->width;
            f32 y = drop->y * currentwindow->height;
            f32 dy = drop->h * currentwindow->width;

            dlTextureRectangle((s32)(x - dx), (s32)(y - dy), (s32)(x + dx), (s32)(y + dy), 0, 0, w * 16, h * 16, (s32)((u32)(arg0 * (1.0f - drop->t * drop->t))) & 0xFF | 0x6E7F7F00);
        }
    }
    dlSetBlend(0xB);
    for (i = 0; i < 100; i++)
    {
        Drop *drop = &((Drop *)((Weather *)&data_00660F38)->mField28)[((struct { char pad00[0x214]; s32 num; } *)currentview)->num * 100 + i];

        if (drop->on != 0)
        {
            f32 x = (drop->x + (func_00277F18() - 0.5f) * 0.8f * 0.01f) * currentwindow->width;
            f32 y = (drop->y + (func_00277F18() - 0.5f) * 0.8f * 0.01f) * currentwindow->height;
            f32 dx = drop->w2 * currentwindow->width;
            f32 dy = drop->h2 * currentwindow->width;

            s32 x0; s32 y0; s32 x1; s32 y1; x0 = (s32)(x - dx); x1 = (s32)(x + dx); y1 = (s32)(y - dy); y0 = (s32)(y + dy);
            dlTextureRectangle(x0, y0, x1, y1, 0, 0, w * 16, h * 16, (s32)((u32)(arg1 * (1.0f - drop->t * drop->t))) & 0xFF | 0x6E7F7F00);
        }
    }
}

extern char data_00806118;
u32 func_00277E40();

/* Synthesized from m2c (0x0022F6A0) */
typedef struct UnkObj22F6A0_var_t2_2
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    char pad08[0x38];
    f32 mField40; /* 0x40 */
    f32 mField44; /* 0x44 */
} UnkObj22F6A0_var_t2_2;
typedef struct UnkObj22F6A0_var_t3
{
    f32 mField00; /* 0x00 */
    char pad04[0x44];
    f32 mField48; /* 0x48 */
    char pad4C[0x434];
    f32 mField480; /* 0x480 */
    char pad484[0x44];
    f32 mField4C8; /* 0x4C8 */
} UnkObj22F6A0_var_t3;
typedef struct UnkObj22F6A0_var_t3_2
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    char pad08[0x3C];
    f32 mField44; /* 0x44 */
    f32 mField48; /* 0x48 */
    f32 mField4C; /* 0x4C */
    char pad50[0x4C0];
    f32 mField510; /* 0x510 */
} UnkObj22F6A0_var_t3_2;
typedef struct UnkObj22F6A0_var_t3_3
{
    f32 mField00; /* 0x00 */
    char pad04[0x50C];
    f32 mField510; /* 0x510 */
} UnkObj22F6A0_var_t3_3;
typedef struct UnkObj22F6A0_elem
{
    char pad00[0x10];
    s32 mField10; /* 0x10 */
} UnkObj22F6A0_elem;
typedef struct UnkObj22F6A0_sp4
{
    s32 mField00; /* 0x00 */
    char pad04[0x3C];
    f32 mField40; /* 0x40 */
} UnkObj22F6A0_sp4;
typedef struct UnkObj22F6A0_sp4C8
{
    f32 mField00; /* 0x00 */
    char pad04[0x40];
    f32 mField44; /* 0x44 */
    char pad48[0x510];
} UnkObj22F6A0_sp4C8;

void func_0022F6A0(s32 arg0)
{
    typedef struct { char pad00[0x10]; s8 *mField10; char pad14[0x54]; } Tex;
    f32 a[18][18];
    f32 b[18][18];
    s8 *out = ((Tex *)*(s32 *)thistexbuf)[((s32 *)&data_00806118)[arg0]].mField10;
    s32 i;
    s32 j;
    s32 k;

    for (i = 1; i < 17; i++)
    {
        for (j = 1; j < 17; j++)
        {
            a[i][j] = func_00277E40() * 2.3283064e-10f * 127.0f;
        }
    }
    for (k = 0; k < 4; k++)
    {
        for (j = 1; j < 17; j++)
        {
            a[0][j] = a[16][j];
            a[17][j] = a[1][j];
        }
        for (i = 1; i < 17; i++)
        {
            a[i][0] = a[i][16];
            a[i][17] = a[i][1];
        }
        a[0][0] = a[16][16];
        a[17][0] = a[1][16];
        a[0][17] = a[16][1];
        a[17][17] = a[1][1];
        for (i = 1; i < 17; i++)
        {
            for (j = 1; j < 17; j++)
            {
                b[i][j] = a[i][j] * 0.5f + (a[i][j - 1] + a[i][j + 1] + a[i - 1][j] + a[i + 1][j]) * 0.0625f + (a[i - 1][j - 1] + a[i - 1][j + 1] + a[i + 1][j - 1] + a[i + 1][j + 1]) * 0.0625f;
            }
        }
        for (i = 1; i < 17; i++)
        {
            for (j = 1; j < 17; j++)
            {
                a[i][j] = b[i][j];
            }
        }
    }
    for (i = 0; i < 16; i++)
    {
        for (j = 0; j < 16; j++)
        {
            out[i * 16 + j] = (s8)(b[i + 1][j + 1] * 255.0f);
        }
    }
}

extern f32 cloudScrollU;
extern f32 cloudScrollV;

/* Synthesized from m2c (0x0022FFE0) */
typedef struct UnkObj22FFE0
{
    char pad00[0xD8];
    s32 mFieldD8; /* 0xD8 */
    s32 mFieldDC; /* 0xDC */
    f32 mFieldE0; /* 0xE0 */
    f32 mFieldE4; /* 0xE4 */
    f32 mFieldE8; /* 0xE8 */
    f32 mFieldEC; /* 0xEC */
    f32 mFieldF0; /* 0xF0 */
    f32 mFieldF4; /* 0xF4 */
} UnkObj22FFE0;
typedef struct UnkObj22FFE0_var_t2
{
    char pad00[0xC];
    f32 mField0C; /* 0x0C */
    f32 mField10; /* 0x10 */
} UnkObj22FFE0_var_t2;

void skyMeshTick(UnkObj22FFE0 *arg0)
{
    typedef struct { f32 x; f32 y; char pad08[8]; } Vec;
    typedef struct { char pad00[0xC]; f32 u; f32 v; char pad14[4]; } Vertex;
    Vec inv[2];
    Vec step[2];
    Vec side[2];
    Vec cell[2];
    s32 y;
    s32 x;

    side[0].x = arg0->mFieldE8 - arg0->mFieldE0;
    side[0].y = arg0->mFieldEC - arg0->mFieldE4;
    side[1].x = arg0->mFieldF0 - arg0->mFieldE0;
    side[1].y = arg0->mFieldF4 - arg0->mFieldE4;
    cell[0].x = side[0].x / (f32)arg0->mFieldD8;
    cell[0].y = side[0].y / (f32)arg0->mFieldD8;
    cell[1].x = side[1].x / (f32)arg0->mFieldDC;
    cell[1].y = side[1].y / (f32)arg0->mFieldDC;
    inv[0].x = 0.0f;
    inv[0].y = 0.0f;
    inv[1].x = 0.0f;
    inv[1].y = 0.0f;
    if (side[0].x != 0.0f)
    {
        inv[0].x = 1.0f / side[0].x;
    }
    if (side[0].y != 0.0f)
    {
        inv[0].y = 1.0f / side[0].y;
    }
    if (side[1].x != 0.0f)
    {
        inv[1].x = 1.0f / side[1].x;
    }
    if (side[1].y != 0.0f)
    {
        inv[1].y = 1.0f / side[1].y;
    }

    step[0].x = inv[0].x * cell[0].x;
    step[0].y = inv[0].y * cell[0].y;
    step[1].x = inv[1].x * cell[1].x;
    step[1].y = inv[1].y * cell[1].y;
    for (y = 0; y < arg0->mFieldDC + 1; y++)
    {
        for (x = 0; x < arg0->mFieldD8 + 1; x++)
        {
            Vertex *vertex = &((Vertex (*)[3])arg0)[y][x];

            vertex->u = step[0].x * (f32)x + step[1].x * (f32)y + cloudScrollU;
            vertex->v = step[0].y * (f32)x + step[1].y * (f32)y + cloudScrollV;
        }
    }
}
