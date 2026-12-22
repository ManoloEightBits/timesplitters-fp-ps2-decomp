#include "common/types.h"
#include "game/player.h"

// Functions of 0x001BC000..0x001BFFFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

extern s32 data_00653A48;
extern s32 data_00653A7C;
extern s32 data_007FAB50;

void *func_001BEBE8()
{
    return &data_007FAB50;
}

s32 func_001BF528()
{
    return data_00653A48;
}

s32 func_001BF778()
{
    return data_00653A7C;
}

/* Synthesized from m2c (0x001BF7A0) */
typedef struct UnkObj1BF7A0
{
    char pad00[0x218];
    s32 mField218; /* 0x218 */
} UnkObj1BF7A0;

s32 func_001BF7A0(UnkObj1BF7A0 *arg0)
{
    return arg0->mField218;
}

extern s32 data_007FAB40;

/* Synthesized from m2c (0x001BEB38) */
typedef struct UnkObj1BEB38
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
} UnkObj1BEB38;
typedef struct UnkObj1BEB38_elem
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
} UnkObj1BEB38_elem;

void func_001BEB38(UnkObj1BEB38 *arg0)
{
    ((UnkObj1BEB38_elem *)(u8 *)(&data_007FAB40))->mField00 = (f32) (((UnkObj1BEB38_elem *)(u8 *)(&data_007FAB40))->mField00 + arg0->mField00);
    ((UnkObj1BEB38_elem *)(u8 *)(&data_007FAB40))->mField04 = (f32) (((UnkObj1BEB38_elem *)(u8 *)(&data_007FAB40))->mField04 + arg0->mField04);
    ((UnkObj1BEB38_elem *)(u8 *)(&data_007FAB40))->mField08 = (f32) (((UnkObj1BEB38_elem *)(u8 *)(&data_007FAB40))->mField08 + arg0->mField08);
}

/* Synthesized from m2c (0x001BEB90) */
typedef struct UnkObj1BEB90
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
} UnkObj1BEB90;
typedef struct UnkObj1BEB90_elem
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
} UnkObj1BEB90_elem;

void func_001BEB90(UnkObj1BEB90 *arg0)
{
    ((UnkObj1BEB90_elem *)(u8 *)(&data_007FAB50))->mField00 = (f32) (((UnkObj1BEB90_elem *)(u8 *)(&data_007FAB50))->mField00 + arg0->mField00);
    ((UnkObj1BEB90_elem *)(u8 *)(&data_007FAB50))->mField04 = (f32) (((UnkObj1BEB90_elem *)(u8 *)(&data_007FAB50))->mField04 + arg0->mField04);
    ((UnkObj1BEB90_elem *)(u8 *)(&data_007FAB50))->mField08 = (f32) (((UnkObj1BEB90_elem *)(u8 *)(&data_007FAB50))->mField08 + arg0->mField08);
}

extern s32 data_00653048;
extern s32 data_0065304C;
extern f32 data_00653050;
extern f32 data_00653A78;
void *func_001079D8(s32, s32);
void func_001BF550();
void func_005D7F08(void *, s32, s32);

/* Synthesized from m2c (0x001BF608) */
typedef struct UnkObj1BF608_var_t2
{
    char pad00[0x214];
    s32 mField214; /* 0x214 */
    char pad218[0x4];
    s32 mField21C; /* 0x21C */
    char pad220[0x80];
    s32 mField2A0; /* 0x2A0 */
    s32 mField2A4; /* 0x2A4 */
} UnkObj1BF608_var_t2;

void func_001BF608(void)
{
    s32 var_t1;
    void *temp_v0;
    void *var_t2;

    temp_v0 = func_001079D8(0x6000, 1);
    data_00653A48 = temp_v0;
    func_005D7F08(temp_v0, 0, 0x6000);
    var_t2 = data_00653A48;
    var_t1 = 0;
    do
    {
        ((UnkObj1BF608_var_t2 *)var_t2)->mField214 = var_t1;
        ((UnkObj1BF608_var_t2 *)var_t2)->mField21C = 0;
        ((UnkObj1BF608_var_t2 *)var_t2)->mField2A0 = 0;
        var_t1 += 1;
        ((UnkObj1BF608_var_t2 *)var_t2)->mField2A4 = 0;
        var_t2 += 0x1000;
    } while (var_t1 < 6);
    func_001BF550();
    data_00653048 = 0;
    data_00653050 = 2.0f;
    data_00653A78 = 1.0f;
    data_0065304C = 0;
}

/* Synthesized from m2c (0x001BECD8) */
void func_001BECD8(void)
{

}

void func_001BE2B0();

/* Synthesized from m2c (0x001BE280) */
void func_001BE280(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5)
{
    func_001BE2B0(arg0, arg1, arg2, arg3, arg4, arg5, 0, 0);
}

void func_001414E8();
void func_001BF7C0();
void func_001C7C68(s32);

/* Synthesized from m2c (0x001BF838) */
typedef struct UnkObj1BF838
{
    char pad00[0x21C];
    s32 mField21C; /* 0x21C */
    char pad220[0xDB0];
    s32 mFieldFD0; /* 0xFD0 */
    s32 mFieldFD4; /* 0xFD4 */
} UnkObj1BF838;

void func_001BF838(UnkObj1BF838 *arg0, s32 arg1, s32 arg2)
{
    func_001BF7C0(arg0, 0x1B);
    func_001414E8();
    func_001C7C68(players);
    arg0->mFieldFD0 = arg1;
    arg0->mFieldFD4 = 0;
    arg0->mField21C = (s32) ((arg0->mField21C & 0xFE4FFFFF) | arg2);
}

void func_001BE150();

/* Synthesized from m2c (0x001BE120) */
void func_001BE120(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6)
{
    func_001BE150(arg0, arg1, arg2, arg3, arg4, arg5, arg6, 0, 0);
}
