#include "common/types.h"
#include "game/player.h"

// Functions of 0x00378000..0x0037BFFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

s32 func_001079D8(s32, s32); // 0x001079D8
void func_00111F70(s32);     // 0x00111F70
extern s32 * data_0069C7D4;

void func_003787C0()
{
    data_0069C7D4 = func_001079D8(0x19E0, 1);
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

void func_0018C410(s32);

/* Synthesized from m2c (0x00378810) */
typedef struct UnkObj378810
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj378810;

void func_00378810(UnkObj378810 *arg0)
{
    func_0018C410(arg0->mField04);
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
    func_0018C410(0xE5);
    func_0018C410(0x385);
    func_00111F70(0xD71);
    func_00111F70(0xD72);
    func_00111F70(0xD74);
    func_00111F70(0xD77);
    func_00111F70(0xD78);
    func_00111F70(0xD79);
    func_00111F70(0xD7A);
    func_00111F70(0x3B2);
    func_00111F70(0x3B3);
    data_0069CE80 = func_001079D8(0x60, 1);
}

extern s32 data_0069DDA0;

/* Synthesized from m2c (0x0037BD38) */
void func_0037BD38(void)
{
    data_0069DDA0 = func_001079D8(0x1E0, 1);
    func_0018C410(0x115);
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
s32 func_00186000(s32);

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
    else if ((arg0->mField50 == func_00186000(((UnkObj378ED0_data_00653B00 *)data_00653B00)->mField684)) || (arg0->mField54 == func_00186000(((UnkObj378ED0_data_00653B00 *)data_00653B00)->mField684)))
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

void func_00396398(s32, void *, s32);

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
void func_005D9A18(void *, const char *, s32);
void func_005DA1B8(void *, s32);

/* Synthesized from m2c (0x0037AA48) */
typedef struct UnkObj37AA48_currentplayer
{
    s32 mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
} UnkObj37AA48_currentplayer;

s32 func_0037AA48(void)
{
    s32 temp_t0;
    s32 temp_t3;
    s32 var_s0;
    s32 var_s1;
    void *temp_a0;

    var_s0 = 0;
    temp_t0 = ((UnkObj37AA48_currentplayer *)currentplayer)->mField00;
    *(s32 *)((temp_t0 * 4) + &data_008292A0) = *(s32 *)((temp_t0 * 0x34) + data_0069CE80);
    for (var_s1 = 0; var_s1 < 0x2; var_s1++)
    {
        func_005DA1B8(var_s0 + &data_008287A0, func_00104B28(0x66D));
        temp_t3 = ((UnkObj37AA48_currentplayer *)currentplayer)->mField04;
        temp_a0 = (temp_t3 * 0x1FE) + var_s0 + &data_008289A0;
        var_s0 += 0xFF;
        func_005D9A18(temp_a0, "%d", *(s32 *)((temp_t3 * 4) + (u8 *)&data_008292A0));
    }
    return *(s32 *)((((UnkObj37AA48_currentplayer *)currentplayer)->mField00 * 0x34) + data_0069CE80);
}
