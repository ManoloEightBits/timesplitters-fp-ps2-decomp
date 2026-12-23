#include "common/types.h"
#include "game/view.h"
#include "game/player.h"

// Functions of 0x00124000..0x00127FFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

s32 func_0010E7E8(s32);   // 0x0010E7E8
void func_001240E0(s32);  // 0x001240E0
void func_00124198();     // 0x00124198
void func_001C8868(s32);  // 0x001C8868
void func_00277A60(s32);  // 0x00277A60
s32 func_004F5550();      // 0x004F5550
s32 func_004F6AA0(s32);   // 0x004F6AA0
extern s32 data_0061ED50;
extern s32 data_00621FF4;
extern s32 data_00622078;
extern s32 data_0062213C;

void func_00124228()
{
}

void func_00124248()
{
}

void func_00127140()
{
    if (data_0061ED50 != data_0062213C)
    {
        func_001240E0(data_0062213C);
        if (func_004F5550() == 0)
        {
            func_00277A60(1);
        }
    }
}

s32 func_00127218()
{
    s32 var_v0;

    var_v0 = 0;
    if (((u32) (data_00621FF4 - 8) < 2U) || (data_00621FF4 == 3))
    {
        var_v0 = 1;
    }
    return var_v0;
}

s32 func_00127260()
{
    s32 var_v0;

    var_v0 = 0;
    if ((data_00621FF4 == 1) || (data_00621FF4 == 3) || (data_00621FF4 == 7) || (data_00621FF4 == 0xB) || (data_00621FF4 == 0xC) || (data_00621FF4 == 0xD))
    {
        var_v0 = 1;
    }
    return var_v0;
}

void func_00127368()
{
    func_001C8868((s32)players);
}

void func_00127398()
{
    if ((data_0061ED50 == data_0062213C) && (func_0010E7E8(func_004F6AA0(0)) & 0x800))
    {
        func_00124198();
        if (data_00622078 == 0)
        {
            func_00277A60(0);
        }
    }
}

void func_00127420()
{
}

void func_00127440()
{
}

extern char data_0061ED80;

/* Synthesized from m2c (0x00126B80) */
typedef struct UnkObj126B80
{
    void *mField00; /* 0x00 */
    char pad04[0x18];
    s32 mField1C; /* 0x1C */
} UnkObj126B80;
typedef struct UnkObj126B80_temp_t2
{
    char pad00[0x8];
    s32 mField08; /* 0x08 */
    s32 mField0C; /* 0x0C */
    char pad10[0x10];
    s32 mField20; /* 0x20 */
} UnkObj126B80_temp_t2;

void func_00126B80(UnkObj126B80 *arg0)
{
    void *temp_t2;

    temp_t2 = arg0->mField00;
    if (temp_t2 != ((void *)0))
    {
        ((UnkObj126B80_temp_t2 *)temp_t2)->mField20 = 0;
        ((UnkObj126B80_temp_t2 *)temp_t2)->mField0C = (s32) ((UnkObj126B80_temp_t2 *)temp_t2)->mField08;
    }
    arg0->mField1C = (s32) (arg0->mField1C & ~4);
}

/* Synthesized from m2c (0x00126BC8) */
typedef struct UnkObj126BC8
{
    void *mField00; /* 0x00 */
    char pad04[0x18];
    s32 mField1C; /* 0x1C */
} UnkObj126BC8;
typedef struct UnkObj126BC8_temp_t2
{
    char pad00[0x8];
    s32 mField08; /* 0x08 */
    s32 mField0C; /* 0x0C */
    char pad10[0x10];
    s32 mField20; /* 0x20 */
} UnkObj126BC8_temp_t2;

void func_00126BC8(UnkObj126BC8 *arg0)
{
    void *temp_t2;

    temp_t2 = arg0->mField00;
    if (temp_t2 != ((void *)0))
    {
        ((UnkObj126BC8_temp_t2 *)temp_t2)->mField20 = 0;
        ((UnkObj126BC8_temp_t2 *)temp_t2)->mField0C = (s32) ((UnkObj126BC8_temp_t2 *)temp_t2)->mField08;
    }
    arg0->mField1C = (s32) (arg0->mField1C | 4);
}

/* Synthesized from m2c (0x00126C08) */
typedef struct UnkObj126C08_temp_a0
{
    s32 mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
} UnkObj126C08_temp_a0;

void func_00126C08(s32 arg0)
{
    void *temp_a0;

    temp_a0 = (arg0 * 8) + &data_0061ED80;
    ((UnkObj126C08_temp_a0 *)temp_a0)->mField00 = 0;
    ((UnkObj126C08_temp_a0 *)temp_a0)->mField04 = (s32) (((UnkObj126C08_temp_a0 *)temp_a0)->mField04 | 0xD);
}

/* Synthesized from m2c (0x00125AF8) */
typedef struct UnkObj125AF8
{
    char pad00[0xC];
    void *mField0C; /* 0x0C */
    char pad10[0x18];
    void *mField28; /* 0x28 */
} UnkObj125AF8;
typedef struct UnkObj125AF8_temp_t3
{
    char pad00[0x24];
    s32 mField24; /* 0x24 */
} UnkObj125AF8_temp_t3;

void func_00125AF8(UnkObj125AF8 *arg0)
{
    void *temp_t3;

    temp_t3 = arg0->mField0C;
    if (temp_t3 != ((void *)0))
    {
        *(s32 *)arg0->mField28 = ((UnkObj125AF8_temp_t3 *)temp_t3)->mField24;
    }
}

/* Synthesized from m2c (0x00126940) */
typedef struct UnkObj126940
{
    s32 mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
    s32 mField08; /* 0x08 */
    s32 mField0C; /* 0x0C */
    char pad10[0x8];
    s32 mField18; /* 0x18 */
    s32 mField1C; /* 0x1C */
    s32 mField20; /* 0x20 */
    char pad24[0x18];
    s32 mField3C; /* 0x3C */
} UnkObj126940;

void func_00126940(UnkObj126940 *arg0)
{
    arg0->mField1C = 1;
    arg0->mField08 = 0;
    arg0->mField04 = 0;
    arg0->mField00 = 0;
    arg0->mField3C = 0;
    arg0->mField20 = 0;
    arg0->mField18 = 0;
    arg0->mField0C = 0;
}

extern char data_00624520;
extern char data_00626BE0;

/* Synthesized from m2c (0x00127460) */
s32 func_00127460(s32 arg0)
{
    s32 var_v0;
    int tmp1 = arg0;

    var_v0 = 0;
    if ((tmp1 > 0) && ((u32) (arg0 - 0x25) < 0xBDEU))
    {
        var_v0 = *(s32 *)((*(s16 *)((arg0 * 2) + (u8 *)&data_00624520) * 4) + &data_00626BE0);
    }
    return var_v0;
}

/* Synthesized from m2c (0x001271A8) */
s32 func_001271A8(void)
{
    s32 var_v0;

    var_v0 = 0;
    if ((data_0061ED50 == data_0062213C) || (func_00127260() != 0) || ((func_00127218() != 0)))
    {
        var_v0 = 1;
    }
    return var_v0;
}

extern s32 data_0062203C;
extern s32 data_00622040;
extern s32 data_00622044;
extern s32 data_0062205C;
extern s32 data_00622060;
extern s32 data_00622068;
extern s32 data_0062207C;
extern s32 data_006220C4;
extern s32 data_0060CDCC;
extern s32 data_0060CDD0;
extern s32 data_0060CDD4;
extern s32 data_0060CDD8;
extern s32 data_0060CDDC;
extern s32 data_0060CDE0;
f32 func_001BF6C0(s32);

/* Synthesized from m2c (0x001272C0) */
void func_001272C0(void)
{
    data_0062205C = data_0060CDCC;
    data_00622060 = data_0060CDD0;
    data_00622068 = data_0060CDD4;
    data_0062203C = data_0060CDD8;
    data_00622040 = data_0060CDDC;
    data_00622044 = data_0060CDE0;
    data_006220C4 = 0;
    data_0062207C = (s32) func_001BF6C0(currentview);
    return;
}
