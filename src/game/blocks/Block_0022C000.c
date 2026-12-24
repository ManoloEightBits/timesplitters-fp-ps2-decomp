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
void func_001FBD58(s32);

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
            func_001FBD58(temp_f1);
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
void func_0022D0F8(void)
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

void func_0022A018();
void func_0022A918();

/* Synthesized from m2c (0x0022EBC8) */
void func_0022EBC8(void)
{

    if (data_00805210 != 0)
    {
        func_0022A918();
    }
    if (data_00805214 != 0)
    {
        func_0022A018();
    }
    return;
}

extern s32 data_00805220;
void weatherWindTick();
void func_0022A4F0();
void func_0022A948();
void func_0022D3E8();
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
        func_0022D3E8();
    }
    func_0022E848();
    return;
}

void func_00229FE0();
void func_0022A8C8();
void func_0022EA88();
void func_005D7F08(void *, s32, s32);

/* Synthesized from m2c (0x0022EB40) */
void func_0022EB40(void)
{

    func_005D7F08(&data_00660F38, 0, 0x74);
    if (data_00805210 != 0)
    {
        func_0022A8C8();
    }
    if (data_00805214 != 0)
    {
        func_00229FE0();
    }
    if (data_00805220 != 0)
    {
        func_0022D0F8();
    }
    func_0022EA88();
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
