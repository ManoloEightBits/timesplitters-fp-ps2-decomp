#include "common/types.h"
#include "game/unk_006C3E60.h"
#include "game/unk_00643674.h"

// Functions of 0x004BC000..0x004BFFFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

void func_00159190();     // 0x00159190
struct UnkObj4BCCE8;
u8 *MM_FileGetChunk(struct UnkObj4BCCE8 *arg0, s32 arg1);      // 0x004BCCE8
s32 MM_FileDirSize();      // 0x004BD098
void func_004BE040();     // 0x004BE040
extern s32 mmtempbuffer;

s32 func_004BCDA8()
{
    s32 var_v0;

    var_v0 = 0;
    if (mmtempbuffer != 0)
    {
        var_v0 = *MM_FileGetChunk(mmtempbuffer, 0xC77668) != 0;
    }
    return var_v0;
}

// name: TS2 OPM53 SCUS-97176 symtab MM_FileDirSize (mapmaker/mmfile.c)
s32 MM_FileDirSize()
{
    return 0x6F0;
}

// name: TS2 OPM53 SCUS-97176 symtab MM_FileOffset (mapmaker/mmfile.c)
s32 MM_FileOffset(s32 arg0)
{
    return MM_FileDirSize() + (arg0 << 0xF);
}

void func_004BDBE0()
{
}

void func_004BE0B8()
{
    func_00159190();
}

void func_004BE0E0()
{
    func_004BE040();
}

void func_004BFA18()
{
}

void func_004BC218();

/* Synthesized from m2c (0x004BC448) */

void func_004BC448(void)
{
    data_006C3E60->mField238 = (s32) (data_006C3E60->mField238 & ~0x800);
    func_004BC218();
}

void preloadAddFile(s32, s32);
void *func_004CD140(s32);

/* Synthesized from m2c (0x004BCAC8) */
typedef struct UnkObj4BCAC8_temp_v0
{
    char pad00[0xC];
    s32 mField0C; /* 0x0C */
} UnkObj4BCAC8_temp_v0;

void func_004BCAC8(void)
{
    s32 var_s0;
    void *temp_v0;

    var_s0 = 0;
    do
    {
        temp_v0 = func_004CD140(var_s0);
        var_s0 += 1;
        preloadAddFile(((UnkObj4BCAC8_temp_v0 *)temp_v0)->mField0C, 0);
    } while (var_s0 < 8);
}

extern s32 data_006D1244;
extern s32 data_006D1278;
extern s32 data_0082F54C;
extern s32 data_0082F560;
void func_00151B60(void *);
void func_00159008(s32, void *);

/* Synthesized from m2c (0x004BD710) */
typedef struct UnkObj4BD710
{
    char pad00[0x40];
    s32 mField40; /* 0x40 */
} UnkObj4BD710;

void func_004BD710(UnkObj4BD710 *arg0)
{
    func_00159008(data_0082F560, &data_006D1278);
    arg0->mField40 = (s32) (arg0->mField40 | 0x20002);
    func_00151B60(arg0);
    data_006D1244 = 0;
    data_0082F54C = 1;
}

extern s32 data_0082F55C;
extern s32 data_00643670;
extern char data_00643678;
void func_004BD418();
void func_004BE708(void *);
void func_00158990(void *);
s32 func_001589D8(s32);
s32 func_002C9738();

/* Synthesized from m2c (0x004BE8F8) */
typedef struct UnkObj4BE8F8
{
    char pad00[0x194];
    void *mField194; /* 0x194 */
} UnkObj4BE8F8;
typedef struct UnkObj4BE8F8_temp_s0
{
    char pad00[0x14];
    s32 mField14; /* 0x14 */
    char pad18[0x10];
    s32 mField28; /* 0x28 */
} UnkObj4BE8F8_temp_s0;
typedef struct UnkObj4BE8F8_elem
{
    char pad00[0xC];
    s32 mField0C; /* 0x0C */
} UnkObj4BE8F8_elem;

void func_004BE8F8(UnkObj4BE8F8 *arg0)
{
    s32 temp_v0;
    void *temp_s0;

    temp_s0 = arg0->mField194;
    temp_v0 = (s32) arg0 == func_001589D8(((UnkObj4BE8F8_elem *)(u8 *)(((data_00643670 * 0x1E8) + &data_00643678)))->mField0C);
    if ((temp_s0 != ((void *)0)) && (((UnkObj4BE8F8_temp_s0 *)temp_s0)->mField14 >= 0) && (temp_v0 != 0) && !(((UnkObj4BE8F8_temp_s0 *)temp_s0)->mField28 & 1))
    {
        func_004BE708(arg0);
        return;
    }
    func_00158990(arg0);
    if ((data_0082F55C == 0) && (func_002C9738() != 1))
    {
        func_004BD418(arg0);
    }
}

extern char tileset1;

/* Synthesized from m2c (0x004BFE10) */
typedef struct UnkObj4BFE10_elem
{
    char pad00[0x10];
    u8 mField10; /* 0x10 */
} UnkObj4BFE10_elem;

s32 func_004BFE10(s32 arg0)
{
    return ((UnkObj4BFE10_elem *)(u8 *)(((arg0 * 0x140) + &tileset1)))->mField10 - 1;
}

/* Synthesized from m2c (0x004BCD78) */
void func_004BCD78(s32 arg0)
{
    MM_FileGetChunk(arg0, 0xC7766A);
}

extern void * mapdir1;
void func_005D7F08(void *, s32, s32);

/* Synthesized from m2c (0x004BD0F0) */
typedef struct UnkObj4BD0F0_mapdir1
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
    s32 mField08; /* 0x08 */
} UnkObj4BD0F0_mapdir1;

// name: TS2 OPM53 SCUS-97176 symtab MM_FileDirReset (mapmaker/mmfile.c)
void MM_FileDirReset(void)
{
    func_005D7F08(mapdir1, 0, MM_FileDirSize());
    ((UnkObj4BD0F0_mapdir1 *)mapdir1)->mField04 = 0;
    ((UnkObj4BD0F0_mapdir1 *)mapdir1)->mField08 = 0;
}

s32 func_002C91C0(s32);

/* Synthesized from m2c (0x004BD978) */
typedef struct UnkObj4BD978
{
    char pad00[0x40];
    s32 mField40; /* 0x40 */
} UnkObj4BD978;

void func_004BD978(UnkObj4BD978 *arg0)
{
    func_002C91C0(4);
    data_0082F54C = 0xE;
    arg0->mField40 = (s32) (arg0->mField40 | 0x20002);
    func_00151B60(arg0);
    return;
}

extern s32 data_006D1268;
extern s32 data_0082F550;
void func_001644B0(u32);
void func_004BCA28(void);

/* Synthesized from m2c (0x004BDB20) */
typedef struct UnkObj4BDB20
{
    char pad00[0x188];
    u32 mField188; /* 0x188 */
} UnkObj4BDB20;

void func_004BDB20(UnkObj4BDB20 *arg0)
{
    u32 temp_t2;

    temp_t2 = arg0->mField188;
    if (temp_t2 < 8U)
    {
        data_0082F55C = 0;
        func_001644B0(temp_t2);
        data_006D1244 = 4;
        data_0082F54C = 1;
        func_00159008(data_0082F560, &data_006D1278);
        return;
    }
    if (temp_t2 == 0x3E7)
    {
        func_001644B0(-1U);
        data_0082F55C = 1;
        func_004BCA28();
        data_0082F550 = 0;
        func_00159008(data_0082F560, &data_006D1268);
    }
    return;
}

extern s32 data_0082F518;
void func_00151C98(s32, s32, s32, s32, f32);
void func_00152078();
void func_00158030(s32);
void *func_0015F330(s32, void *, s32, s32, s32, void *, void *, f32);

/* Synthesized from m2c (0x004BE108) */
typedef struct UnkObj4BE108_temp_v0
{
    char pad00[0x224];
    s32 mField224; /* 0x224 */
} UnkObj4BE108_temp_v0;

void func_004BE108(s32 arg0)
{
    void *temp_v0;

    func_00151C98(0, 0, 0, 0, 0.0f);
    temp_v0 = func_0015F330(arg0, &data_0082F518, 0x1F, 0, 0, func_004BE0E0, func_004BE0B8, 5e+01f);
    ((UnkObj4BE108_temp_v0 *)temp_v0)->mField224 = (s32) (((UnkObj4BE108_temp_v0 *)temp_v0)->mField224 ^ 2);
    func_00158030(data_00643674);
    func_00152078();
    return;
}

void func_004858F0();
void func_004BC820();

/* Synthesized from m2c (0x004BFBC0) */
void func_004BFBC0(void)
{
    func_004BC820();
    func_004858F0();
}

s32 func_005D7CC0(s32, void *, s32);

/* Synthesized from m2c (0x004BC398) */
typedef struct UnkObj4BC398
{
    char pad00[0xC];
    s16 mField0C; /* 0x0C */
} UnkObj4BC398;

s32 func_004BC398(UnkObj4BC398 *arg0)
{
    s32 temp_s0;
    s32 var_t0;
    s32 var_v0;

    temp_s0 = func_005D7CC0((u8 *)data_006C3E60 + 0x11618, arg0, 0xB4) != 0;
    var_t0 = 0;
    if (arg0->mField0C >= 0)
    {
        var_t0 = func_005D7CC0((u8 *)data_006C3E60 + 0x116CC, (u8 *)data_006C3E60 + (arg0->mField0C * 0x8C) + 0xDD14, 0x8C) != 0;
    }
    var_v0 = 0;
    if ((temp_s0 != 0) || (var_t0 != 0))
    {
        var_v0 = 1;
    }
    return var_v0;
}

// name: TS2 OPM53 SCUS-97176 symtab MM_FileMaxSize (mapmaker/mmfile.c)
s32 MM_FileMaxSize()
{
    return MM_FileDirSize() + 0x140000;
}

extern s32 data_0082F588;
extern f32 data_00645100;
extern f32 data_00645110;
void func_004510B0(s32);
void func_001582D8(s32, f32);
extern f32 data_00645108;

/* Synthesized from m2c (0x004BC960) */
void func_004BC960(void)
{
    f32 temp_f12;

    if (data_0082F588 & 1)
    {
        func_00158030(data_00643674);
        func_004510B0(data_00643674);
        return;
    }
    temp_f12 = data_00645108;
    func_001582D8(data_00643674, ((data_00645100 + (temp_f12 * 5.0f) + (temp_f12 * 0.1f) + (temp_f12 * 6.0f)) - data_00645100) * data_00645110);
    return;
}

/* Synthesized from m2c (0x004BD520) */
void func_004BD520(void)
{
    func_004BC820();
    func_004858F0();
    return;
}

extern s8 data_0082F544;

/* Synthesized from m2c (0x004BDFF0) */
void func_004BDFF0(void)
{
    data_0082F54C = 1;
    data_0082F544 = 0;
    func_00159008(data_0082F560, &data_006D1278);
    return;
}

extern s32 data_0082F558;
extern s32 data_0082F5B8;
extern s32 data_006C3E58;

/* Synthesized from m2c (0x004BFB00) */
void func_004BFB00(void)
{
    data_0082F5B8 = 1;
    data_0082F588 = 0;
    data_0082F55C = 0;
    data_0082F558 = 0;
    data_0082F560 = data_006C3E58;
    func_004BD418(data_006C3E58);
    return;
}

/* Synthesized from m2c (0x004BFB60) */
void func_004BFB60(void)
{
    data_0082F588 = 0;
    data_0082F5B8 = 1;
    data_0082F558 = 1;
    data_0082F55C = 0;
    data_0082F560 = data_006C3E58;
    func_004BD418(data_006C3E58);
    return;
}

/* Synthesized from m2c (0x004BD398) */
typedef struct UnkObj4BD398
{
    char pad00[0x40];
    s32 mField40; /* 0x40 */
} UnkObj4BD398;

void func_004BD398(UnkObj4BD398 *arg0)
{
    arg0->mField40 = (s32) (arg0->mField40 | 0x20002);
    func_00151B60(arg0);
    if (data_0082F55C == 0)
    {
        func_002C91C0(2);
        data_0082F54C = 0;
    }
    else
    {
        data_0082F54C = 1;
    }
    func_00159008(data_0082F560, &data_006D1278);
    return;
}

/* Synthesized from m2c (0x004BCBD8) */
s32 *func_004BCBD8(s32 arg0)
{
    s32 *var_v0;

    switch (arg0)
    {
    case -4281895321:
        var_v0 = "VERSION";
        break;
    case -4281895320:
        var_v0 = "INFO";
        break;
    case -4281895319:
        var_v0 = "TILES";
        break;
    case -4281895318:
        var_v0 = "EOF";
        break;
    case -4281895317:
        var_v0 = "DOORS";
        break;
    case -4281895316:
        var_v0 = "PATROL";
        break;
    case -4281895315:
        var_v0 = "LOGIC";
        break;
    case -4281895314:
        var_v0 = "LOGICOPERATION";
        break;
    case -4281895313:
        var_v0 = "LOGICOBJECT";
        break;
    case -4281895312:
        var_v0 = "LOGICAWARD";
        break;
    case -4281895311:
        var_v0 = "MAPSTATS";
        break;
    case -4281895310:
        var_v0 = "LIGHTPALETTE";
        break;
    case -4281895309:
        var_v0 = "LOGICOBJECTTEXT";
        break;
    case -4281895308:
        var_v0 = "LOGICOBJECTLIGHT";
        break;
    case -4281895307:
        var_v0 = "LOGICOBJECTLOCATION";
        break;
    default:
        var_v0 = "Not known";
        break;
    }
    return var_v0;
}

extern s32 lvlevelnum;
s32 memAlloc(s32, s32);

/* Synthesized from m2c (0x004BD140) */
// name: TS2 OPM53 SCUS-97176 symtab MM_FileReset (mapmaker/mmfile.c)
void MM_FileReset(void)
{
    s32 var_v0;

    if (lvlevelnum == 0x66)
    {
        var_v0 = MM_FileMaxSize();
    }
    else
    {
        var_v0 = MM_FileDirSize();
    }
    mapdir1 = memAlloc(var_v0, 1);
    MM_FileDirReset();
    return;
}

extern s32 data_006D1248;
extern s32 data_0082F564;
void func_002C9810();

/* Synthesized from m2c (0x004BD418) */
void func_004BD418()
{
    data_0082F564 = 0;
    MM_FileDirReset();
    func_002C9810();
    func_00159008(data_0082F560, &data_006D1248);
    return;
}

void func_004BD468(s32 arg0);

/* Synthesized from m2c (0x004BD4D0) */
typedef struct UnkObj4BD4D0_mapdir1
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj4BD4D0_mapdir1;

void func_004BD4D0(s32 arg0)
{
    MM_FileDirReset();
    ((UnkObj4BD4D0_mapdir1 *)mapdir1)->mField04 = 1;
    func_004BD468(arg0);
    return;
}

/* Synthesized from m2c (0x004BCCE8) */
typedef struct UnkObj4BCCE8
{
    s32 mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
} UnkObj4BCCE8;
typedef struct UnkObj4BCCE8_var_t2
{
    s32 mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
} UnkObj4BCCE8_var_t2;

// name: TS2 OPM53 SCUS-97176 symtab MM_FileGetChunk (mapmaker/mmfile.c)
u8 *MM_FileGetChunk(UnkObj4BCCE8 *arg0, s32 arg1)
{
    u8 *p = (u8 *)arg0;
    u8 *end;

    if (arg0->mField00 != 0xC77667 || arg0->mField04 != 0x12D)
    {
        return 0;
    }
    p += 8;
    end = (u8 *)arg0 + 0x7FFC;
    while (p < end)
    {
        UnkObj4BCCE8_var_t2 *h = (UnkObj4BCCE8_var_t2 *)p;

        p += 8;
        if (h->mField00 == arg1)
        {
            return p;
        }
        if (h->mField00 == 0xC7766A)
        {
            return 0;
        }
        p += h->mField04;
    }
    return 0;
}

s32 func_00104B28(s32);
void func_005DA918(void *, s32, s32);

/* Synthesized from m2c (0x004BCA28) */
typedef struct UnkObj4BCA28_mapdir1
{
    char pad00[0x8];
    s32 mField08; /* 0x08 */
} UnkObj4BCA28_mapdir1;
typedef struct UnkObj4BCA28_temp_v0
{
    char pad00[0x8];
    s32 mField08; /* 0x08 */
} UnkObj4BCA28_temp_v0;
typedef struct UnkObj4BCA28_elem
{
    char pad00[0x2B];
    s8 mField2B; /* 0x2B */
} UnkObj4BCA28_elem;

void func_004BCA28(void)
{
    s32 var_s1;
    void *temp_v0;

    ((UnkObj4BCA28_mapdir1 *)mapdir1)->mField08 = 8;
    for (var_s1 = 0; var_s1 < 8; var_s1++)
    {
        temp_v0 = func_004CD140(var_s1);
        func_005DA918(mapdir1 + ((var_s1 * 0x2C)) + 0xC, func_00104B28(((UnkObj4BCA28_temp_v0 *)temp_v0)->mField08), 0x1F);
        ((UnkObj4BCA28_elem *)(u8 *)((((var_s1 * 0x2C)) + mapdir1)))->mField2B = 0;
    }
    return;
}

s32 func_0014E8F0(s32, s32, s32, s32, s32, f32);
void func_0014F3F8();
void func_00150908(s32);
void func_00151568(s32, s32, s32, f32);
void func_00157FB0(s32);
void func_00157FF0(s32);
s32 func_00159B80(s32, f32);

/* Synthesized from m2c (0x004BFBF0) */
void func_004BFBF0(s32 arg0)
{
    func_00151C98(0, 0, 0, 0, 6e+01f);
    func_00151568(1, 1, 1, 2.5f);
    func_0014E8F0(func_00104B28(0x10), 0x1D5, 0x27804, NULL, 0, 0.0f);
    func_00159B80(0x20000, 0.0f);
    func_0014F3F8();
    func_0014E8F0(func_00104B28(0x1B4B), 0x1D7, 0x32000, func_004BFBC0, 0, 0.0f);
    func_00159B80(0x20000, 0.0f);
    func_00150908(arg0);
    func_00157FB0(data_00643674);
    func_00157FF0(data_00643674);
    func_00152078();
}

/* Synthesized from m2c (0x004BFD00) */
void func_004BFD00(s32 arg0)
{
    func_00151C98(0, 0, 0, 0, 6e+01f);
    func_00151568(1, 1, 1, 2.5f);
    func_0014E8F0(func_00104B28(0xF), 0x1D5, 0x27804, NULL, 0, 0.0f);
    func_00159B80(0x20000, 0.0f);
    func_0014F3F8();
    func_0014E8F0(func_00104B28(0x1B4B), 0x1D7, 0x32000, func_004BFBC0, 0, 0.0f);
    func_00159B80(0x20000, 0.0f);
    func_00150908(arg0);
    func_00157FB0(data_00643674);
    func_00157FF0(data_00643674);
    func_00152078();
}

extern s32 data_0082F58C;
extern s32 data_0082F590;
extern s32 data_0082F5BC;
s32 netIsNetGame();
s32 func_00502680();

/* Synthesized from m2c (0x004BF8D8) */
void func_004BF8D8(s32 arg0, s32 arg1, s32 arg2, s32 arg3)
{

    data_0082F588 = 1;
    if (func_00502680() != 0)
    {
        if (netIsNetGame() != 0)
        {
            data_0082F588 |= 8;
        }
    }
    data_0082F5B8 = arg3;
    data_0082F58C = arg1;
    data_0082F590 = arg2;
    data_0082F55C = 0;
    data_0082F558 = 0;
    data_0082F560 = arg0;
    data_0082F5BC = 0;
    func_004BD418(arg0);
    return;
}

/* Synthesized from m2c (0x004BF9A8) */
void func_004BF9A8(s32 arg0, s32 arg1, s32 arg2, s32 arg3)
{
    data_0082F588 = 5;
    data_0082F5B8 = arg3;
    data_0082F560 = arg0;
    data_0082F58C = arg1;
    data_0082F590 = arg2;
    data_0082F55C = 0;
    data_0082F558 = 0;
    data_0082F5BC = 0;
    func_004BD418();
    return;
}

extern s32 data_006D1258;
extern s32 data_0082F568;
void func_00163738(s32, s32, s32, void *);
void func_0015F088(void);
s32 func_00162D80(s32, s32);
s16 MM_FileGetFreeBlock();
void func_005DA1B8(s8 *, void *);

/* Synthesized from m2c (0x004BE1A8) */
typedef struct UnkObj4BE1A8_elem
{
    s8 mField00; /* 0x00 */
    char pad01[0x23];
    s16 mField24; /* 0x24 */
    s16 mField26; /* 0x26 */
} UnkObj4BE1A8_elem;

void func_004BE1A8(s32 arg0)
{
    if (MM_FileGetFreeBlock() == 0x28)
    {
        func_00163738(arg0, -1, func_00162D80(0x20, 0), func_004BC820);
        return;
    }
    data_0082F544 = 1;
    if ((lvlevelnum == 0x65) && (((UnkObj4BE1A8_elem *)(u8 *)(&data_0082F568))->mField00 != 0))
    {
        func_005DA1B8(&data_0082F518, &data_0082F568);
    }
    else
    {
        (*(s8 *)((u8 *)&data_0082F568)) = 0;
        ((UnkObj4BE1A8_elem *)(u8 *)(&data_0082F518))->mField00 = 0;
    }
    ((UnkObj4BE1A8_elem *)(u8 *)(&data_0082F518))->mField24 = MM_FileGetFreeBlock();
    ((UnkObj4BE1A8_elem *)(u8 *)(&data_0082F518))->mField26 = 0;
    if (data_0082F588 & 1)
    {
        func_0015F088();
        func_00159008(data_0082F560, &data_006D1258);
        return;
    }
    func_0015F330(arg0, &data_0082F518, 0x1F, 0, 0, func_004BE040, func_004BDFF0, 5e+01f);
    return;
}

/* Synthesized from m2c (0x004BFA38) */
typedef struct UnkObj4BFA38_elem
{
    s8 mField00; /* 0x00 */
    char pad01[0x1E];
    s8 mField1F; /* 0x1F */
} UnkObj4BFA38_elem;

void func_004BFA38(s32 arg0, s32 arg1, s32 arg2, s32 arg3)
{
    if (arg3 != 0)
    {
        func_005DA918(&data_0082F568, arg3, 0x20);
        ((UnkObj4BFA38_elem *)(u8 *)(&data_0082F568))->mField1F = 0;
    }
    else
    {
        ((UnkObj4BFA38_elem *)(u8 *)(&data_0082F568))->mField00 = 0;
    }
    data_0082F588 = 1;
    data_0082F558 = 1;
    data_0082F58C = arg1;
    data_0082F590 = arg2;
    data_0082F5B8 = 0;
    data_0082F55C = 0;
    data_0082F560 = arg0;
    data_0082F5BC = 0;
    func_004BD418(arg0);
    return;
}

void *preloadGetFile(s32);
void func_004CDBC0(s32);
void func_005D7D54(void *, s32, s32);

/* Synthesized from m2c (0x004BCB20) */
typedef struct UnkObj4BCB20_data_006C3EAC
{
    s32 mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
} UnkObj4BCB20_data_006C3EAC;
typedef struct UnkObj4BCB20_temp_v0
{
    char pad00[0x10];
    s32 mField10; /* 0x10 */
    s32 mField14; /* 0x14 */
} UnkObj4BCB20_temp_v0;
typedef struct UnkObj4BCB20_elem
{
    char pad00[0xC];
    s32 mField0C; /* 0x0C */
} UnkObj4BCB20_elem;

s32 func_004BCB20(s32 arg0)
{
    s32 var_t0;
    void *temp_v0;

    func_005D7F08(mmtempbuffer, 0, 0x7FFC);
    temp_v0 = preloadGetFile(((UnkObj4BCB20_elem *)(u8 *)(func_004CD140(arg0)))->mField0C);
    if (temp_v0 == ((void *)0))
    {
        var_t0 = 0;
    }
    else
    {
        func_005D7D54(mmtempbuffer, ((UnkObj4BCB20_temp_v0 *)temp_v0)->mField10, ((UnkObj4BCB20_temp_v0 *)temp_v0)->mField14);
        var_t0 = 0;
        if ((((UnkObj4BCB20_data_006C3EAC *)mmtempbuffer)->mField00 != 0xC77667) || (((UnkObj4BCB20_data_006C3EAC *)mmtempbuffer)->mField04 != 0x12D))
        {
            ((UnkObj4BCB20_data_006C3EAC *)mmtempbuffer)->mField00 = 0;
        }
        else
        {
            func_004CDBC0(arg0);
            var_t0 = 1;
        }
    }
    return var_t0;
}

extern char data_006C5B90;

/* Synthesized from m2c (0x004BC5D8) */
s32 func_004BC5D8(s32 arg0)
{
    s32 i;
    struct Row4BC5D8 { char pad00[0x3C]; s32 (*mField3C)(s32); char pad40[0xC]; } *rows = (void *)&data_006C5B90;

    for (i = 0; i < 16; i++)
    {
        if (rows[i].mField3C != NULL)
        {
            return rows[i].mField3C(arg0);
        }
    }
    return 0;
}

/* Synthesized from m2c (0x004BC488) */
typedef struct UnkObj4BC488
{
    char pad00[0x20];
    s32 mField20; /* 0x20 */
    s32 mField24; /* 0x24 */
} UnkObj4BC488;

s32 func_004BC488(UnkObj4BC488 *arg0, s32 arg1)
{
    s32 i;

    for (i = 0; i < arg0->mField20; i++)
    {
        if ((&arg0->mField24)[i * 2] == arg1)
        {
            return 1;
        }
    }
    return 0;
}

#include "game/unk_006C3E60.h"
#include "game/unk_00643674.h"
void func_00159190();     // 0x00159190
s32 MM_FileDirSize();      // 0x004BD098
extern s32 mmtempbuffer;
void func_004BC218();
void preloadAddFile(s32, s32);
void *func_004CD140(s32);
extern s32 data_006D1244;
extern s32 data_006D1278;
extern s32 data_0082F54C;
extern s32 data_0082F560;
void func_00151B60(void *);
void func_00159008(s32, void *);
extern s32 data_0082F55C;
extern s32 data_00643670;
extern char data_00643678;
void func_004BD418();
void func_004BE708(void *);
void func_00158990(void *);
s32 func_001589D8(s32);
s32 func_002C9738();
extern char tileset1;
extern void * mapdir1;
void func_005D7F08(void *, s32, s32);
s32 func_002C91C0(s32);
extern s32 data_006D1268;
extern s32 data_0082F550;
void func_001644B0(u32);
void func_004BCA28(void);
extern s32 data_0082F518;
void func_00151C98(s32, s32, s32, s32, f32);
void func_00152078();
void func_00158030(s32);
void *func_0015F330(s32, void *, s32, s32, s32, void *, void *, f32);
void func_004858F0();
void func_004BC820();
s32 func_005D7CC0(s32, void *, s32);
extern s32 data_0082F588;
extern f32 data_00645100;
extern f32 data_00645110;
void func_004510B0(s32);
void func_001582D8(s32, f32);
extern f32 data_00645108;
extern s8 data_0082F544;
extern s32 data_0082F558;
extern s32 data_0082F5B8;
extern s32 data_006C3E58;
extern s32 lvlevelnum;
s32 memAlloc(s32, s32);
extern s32 data_006D1248;
extern s32 data_0082F564;
void func_002C9810();

s32 func_00104B28(s32);
void func_005DA918(void *, s32, s32);
s32 func_0014E8F0(s32, s32, s32, s32, s32, f32);
void func_0014F3F8();
void func_00150908(s32);
void func_00151568(s32, s32, s32, f32);
void func_00157FB0(s32);
void func_00157FF0(s32);
s32 func_00159B80(s32, f32);
extern s32 data_0082F58C;
extern s32 data_0082F590;
extern s32 data_0082F5BC;
s32 netIsNetGame();
s32 func_00502680();
extern s32 data_006D1258;
extern s32 data_0082F568;
void func_00163738(s32, s32, s32, void *);
void func_0015F088(void);
s32 func_00162D80(s32, s32);
s16 MM_FileGetFreeBlock();
void func_005DA1B8(s8 *, void *);
void *preloadGetFile(s32);
void func_004CDBC0(s32);
void func_005D7D54(void *, s32, s32);
extern char data_006C5B90;

void func_004BDFF0();
void func_004BE040(void)
{
    if (*(s8 *)&data_0082F518)
    {
        func_002C91C0(2);
        data_0082F54C = 6;
        func_00159008(data_0082F560, &data_006D1278);
        return;
    }
    func_004BDFF0();
    return;
}

/* Synthesized from m2c (0x004BD318) */
typedef struct UnkObj4BD318_temp_t1
{
    char pad00[0x8];
    u32 mField08; /* 0x08 */
} UnkObj4BD318_temp_t1;

void MM_FileEntryDelete(u32 arg0)
{
    void *temp_a0;
    s32 temp_a2 = ((UnkObj4BD318_temp_t1 *)mapdir1)->mField08;

    temp_a2 = ((UnkObj4BD318_temp_t1 *)mapdir1)->mField08;
    if (arg0 < temp_a2)
    {
        if ((s32) arg0 < (temp_a2 - 1))
        {
            temp_a0 = (arg0 * 0x2C) + (s32) mapdir1;
            func_005D7D54(temp_a0 + 0xC, temp_a0 + 0x38, ((temp_a2 - arg0) * 0x2C) - 0x2C);
        }
        ((UnkObj4BD318_temp_t1 *)mapdir1)->mField08 = (s32) (((UnkObj4BD318_temp_t1 *)mapdir1)->mField08 - 1);
    }
}

/* Synthesized from m2c (0x004BD468) */
typedef struct UnkObj4BD468_data_006D1288
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj4BD468_data_006D1288;

void func_004BD468(s32 arg0)
{
    s32 *tmp1 = &data_0082F550;
    s32 var_t0;

    var_t0 = 0;
    if (data_0082F558 == 1)
    {
        var_t0 = ~((UnkObj4BD468_data_006D1288 *)mapdir1)->mField04 != 0;
    }
    (*tmp1) = var_t0;
    func_00159008(data_0082F560, &data_006D1268);
    return;
}

extern char data_006737E4;
void propAddPreLoad(s32);
s32 func_001D6DB0(void *);

/* Synthesized from m2c (0x004BFE48) */
typedef struct UnkObj4BFE48_var_s0
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj4BFE48_var_s0;

void func_004BFE48(void)
{
    void *tmp1 = &data_006737E4;
    void *var_s0;

    var_s0 = tmp1 + 0xE0;
    do
    {
        if (((UnkObj4BFE48_var_s0 *)var_s0)->mField04 != -1)
        {
            propAddPreLoad(func_001D6DB0(var_s0));
        }
        var_s0 += 0xE0;
    } while ((s32) var_s0 < (s32) (tmp1 + 0x2680));
}

extern char data_00830308;
extern f32 data_00645104;
void func_0010AAA8(s32);
void func_0010AB48(s32);
f32 func_0010B208(void *);
f32 func_0010B288(void *);
void func_0010D158(void *, s32, s32, f32, f32);
s32 rtcFormatTime(s32);
void func_00153938(void *, void *, void *, void *);

/* Synthesized from m2c (0x004BE300) */
typedef struct UnkObj4BE300_arg1
{
    char pad00[0x14];
    s32 mField14; /* 0x14 */
} UnkObj4BE300_arg1;
typedef struct UnkObj4BE300_arg2
{
    char pad00[0x4];
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
    f32 mField0C; /* 0x0C */
} UnkObj4BE300_arg2;
typedef struct UnkObj4BE300_elem
{
    char pad00[0x2C];
    s32 mField2C; /* 0x2C */
} UnkObj4BE300_elem;

void func_004BE300(s32 arg0, UnkObj4BE300_arg1 *arg1, UnkObj4BE300_arg2 *arg2)
{
    s32 sp0;
    s32 sp4;
    f32 temp_f20;
    f32 var_f21;

    var_f21 = 1.0f;
    var_f21 = (lvlevelnum == 0x65) ? 4.5f : var_f21;
    func_00153938(arg0, arg1, &sp0, &sp4);
    func_0010AB48(1);
    func_005DA1B8((arg1->mField14 * 0x22) + &data_00830308, rtcFormatTime(((UnkObj4BE300_elem *)(u8 *)(((arg1->mField14 * 0x2C) + mapdir1)))->mField2C));
    func_0010AAA8(0xF);
    temp_f20 = func_0010B208((arg1->mField14 * 0x22) + &data_00830308);
    __typeof__(func_0010B288((arg1->mField14 * 0x22) + &data_00830308)) tmp1 = func_0010B288((arg1->mField14 * 0x22) + &data_00830308);
    func_0010D158((arg1->mField14 * 0x22) + &data_00830308, sp0, sp4, (arg2->mField08 - (var_f21 * data_00645104)) - temp_f20, (0.5f * (arg2->mField04 + arg2->mField0C)) - (tmp1 * 0.5f));
    func_0010AB48(0);
}

/* Synthesized from m2c (0x004BCDF8) */
s32 func_004BCDF8(s32 arg0, s32 arg1)
{
    char *p;
    s32 n;
    s32 i;
    s32 j;
    s32 cnt = 0;

    p = MM_FileGetChunk(arg0, 0xC77669);
    n = (*(s32 *)((u8 *)(MM_FileGetChunk(arg0, 0xC77668)) + 4));
    for (i = 0; i < n; i++)
    {
        char *e = p;
        p += *(s16 *)(p + 0x24);
        u16 k = *(u16 *)(e + 0x1E);
        if (k)
        {
            for (j = 0; j < k; j++)
            {
                if (arg1 == *(s16 *)(p + 0xE))
                {
                    cnt++;
                }
                p += (((u8)p[0x14] * 4) + 0x1B) & ~3;
            }
        }
    }
    return cnt;
}

/* Synthesized from m2c (0x004BC280) */
typedef struct UnkObj4BC280
{
    char pad00[0xC];
    s16 mField0C; /* 0x0C */
} UnkObj4BC280;
typedef struct { s32 v[35]; } UnkObj4BC280_s140;
typedef struct { s32 v[45]; } UnkObj4BC280_s180;

void func_004BC280(s32 *arg0)
{
    s16 temp_t3;
    s32 *var_a0;
    s32 *var_t1_2;
    void *temp_t3_2;
    void *var_t0;
    void *var_t1;

    data_006C3E60->mField238 = (s32) (data_006C3E60->mField238 | 0x800);
    func_004BC218();
    temp_t3 = ((UnkObj4BC280 *)arg0)->mField0C;
    if (temp_t3 >= 0)
    {
        var_t0 = (u8 *)data_006C3E60 + 0x116CC;
        var_t1 = (u8 *)data_006C3E60 + (temp_t3 * 0x8C) + 0xDD14;
        *(UnkObj4BC280_s140 *)var_t0 = *(UnkObj4BC280_s140 *)var_t1;
        temp_t3_2 = var_t1 + 0x80;

    }
    var_a0 = arg0;
    var_t1_2 = (u8 *)data_006C3E60 + 0x11618;
    *(UnkObj4BC280_s180 *)(var_t1_2) = *(UnkObj4BC280_s180 *)(var_a0);

    return;
}

/* Synthesized from m2c (0x004BD280) */
typedef struct UnkObj4BD280_data_006D1288
{
    char pad00[0x8];
    s32 mField08; /* 0x08 */
} UnkObj4BD280_data_006D1288;
typedef struct { s32 v[11]; } UnkObj4BD280_s44;

s32 MM_FileEntryNew(s32 arg0)
{
    s32 temp_t2;
    s32 temp_t2_2;
    s32 var_a0;
    s32 var_v0;
    void *var_t3;

    var_a0 = arg0;
    temp_t2 = ((UnkObj4BD280_data_006D1288 *)mapdir1)->mField08;
    var_v0 = -1;
    if (temp_t2 < 0x28)
    {
        var_v0 = temp_t2;
        ((UnkObj4BD280_data_006D1288 *)mapdir1)->mField08 = (s32) (temp_t2 + 1);
        var_t3 = ((temp_t2 * 0x2C) + (u32) mapdir1) + 0xC;
        *(UnkObj4BD280_s44 *)(var_t3) = *(UnkObj4BD280_s44 *)(var_a0);

    }
    return var_v0;
}
