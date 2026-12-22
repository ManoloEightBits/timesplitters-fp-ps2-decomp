#include "common/types.h"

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
s32 func_001079D8(s32, s32);
void func_0018C410(s32);

/* Synthesized from m2c (0x00315AD8) */
void func_00315AD8(void)
{
    s32 var_s0;

    var_s0 = 0x163;
    data_008275F0 = func_001079D8(0x50, 1);
    do
    {
        func_00111F70(var_s0);
        var_s0 += 1;
    } while (var_s0 < 0x17B);
    if (!(data_00628EA0 & 0x40))
    {
        func_0018C410(0x1BC);
        func_0018C410(0x1CD);
        func_0018C410(0x1CC);
        func_0018C410(0x1BD);
        func_0018C410(0x1CE);
        func_0018C410(0x144);
        func_0018C410(0x148);
        func_0018C410(0x1B3);
        func_0018C410(0x1DA);
        func_0018C410(0x1E3);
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
void func_00316A20();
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

extern void * currentplayer;
s32 func_001BF4C8(s32);
void func_001CCB98(s32, s32, s32, s32, s32, s32);

/* Synthesized from m2c (0x00317890) */
typedef struct UnkObj317890_currentplayer
{
    char pad00[0x14];
    void *mField14; /* 0x14 */
} UnkObj317890_currentplayer;
typedef struct UnkObj317890_temp_s0
{
    char pad00[0x150];
    s32 mField150; /* 0x150 */
} UnkObj317890_temp_s0;

void func_00317890(void)
{
    void *temp_s0;

    temp_s0 = ((UnkObj317890_currentplayer *)currentplayer)->mField14;
    func_001CCB98(((UnkObj317890_temp_s0 *)temp_s0)->mField150, func_001BF4C8(0x54464C43), 0, 4, 0, 0);
    return;
}

void func_003179B0();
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
