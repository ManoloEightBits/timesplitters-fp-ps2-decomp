#include "common/types.h"
#include "game/unk_006C3E60.h"

// Functions of 0x004C4000..0x004C7FFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

void func_004C4F08()
{
}

void func_0018BFE0(u16);
struct UnkObj4C6190;
s32 func_004C6190(struct UnkObj4C6190 *);
s32 func_004C5F78(s32);
s32 func_00487770();
s32 func_004C5EA0(s32, s32);

/* Synthesized from m2c (0x004C4EE0) */
typedef struct UnkObj4C4EE0
{
    char pad00[0x96];
    u16 mField96; /* 0x96 */
} UnkObj4C4EE0;

void func_004C4EE0(UnkObj4C4EE0 *arg0)
{
    func_0018BFE0(arg0->mField96);
}

/* Synthesized from m2c (0x004C6130) */
typedef struct UnkObj4C6130
{
    char pad00[0x10];
    s32 mField10; /* 0x10 */
} UnkObj4C6130;

s32 func_004C6130(UnkObj4C6130 *arg0)
{
    if (func_004C5F78(arg0->mField10) == 0)
    {
        return func_004C6190((struct UnkObj4C6190 *)arg0);
    }
    return 1;
}

/* Synthesized from m2c (0x004C6190) */
typedef struct UnkObj4C6190
{
    char pad00[0x10];
    s32 mField10; /* 0x10 */
} UnkObj4C6190;

s32 func_004C6190(UnkObj4C6190 *arg0)
{
    s32 var_v0;

    var_v0 = 0;
    if (arg0 != ((void *)0))
    {
        var_v0 = func_004C5EA0(arg0->mField10, func_00487770()) == 0;
    }
    return var_v0;
}

/* Synthesized from m2c (0x004C6460) */
typedef struct UnkObj4C6460
{
    s16 mField00; /* 0x00 */
    s16 mField02; /* 0x02 */
    s16 mField04; /* 0x04 */
} UnkObj4C6460;

void func_004C6460(UnkObj4C6460 *arg0)
{
    arg0->mField00 = -0x7FF8;
    arg0->mField02 = -0x7FF8;
    arg0->mField04 = -0x7FF8;
}

/* Synthesized from m2c (0x004C5F40) */
s32 func_004C5F40(s32 arg0)
{
    s32 temp_a0;
    s32 var_v0;

    temp_a0 = arg0 & 0x09000000;
    var_v0 = 5;
    if (temp_a0 != 0x09000000)
    {
        var_v0 = (!(temp_a0 == 0)) ? 4 : 1;
    }
    return var_v0;
}

extern f32 data_0083105C;
extern f32 data_00831060;
extern void * data_006D12B4;

/* Synthesized from m2c (0x004C49F8) */
typedef struct UnkObj4C49F8_data_006D12B4
{
    s32 mField00; /* 0x00 */
    char pad04[0x38];
    s32 mField3C; /* 0x3C */
    f32 mField40; /* 0x40 */
    char pad44[0x30];
    f32 mField74; /* 0x74 */
    s32 mField78; /* 0x78 */
    char pad7C[0xC];
    s32 mField88; /* 0x88 */
    char pad8C[0x4];
    s32 mField90; /* 0x90 */
    s32 mField94; /* 0x94 */
    char pad98[0x4];
    s32 mField9C; /* 0x9C */
} UnkObj4C49F8_data_006D12B4;

void func_004C49F8(void)
{
    data_0083105C = 0.3f;
    data_00831060 = 1.0f;
    ((UnkObj4C49F8_data_006D12B4 *)data_006D12B4)->mField78 = 0;
    ((UnkObj4C49F8_data_006D12B4 *)data_006D12B4)->mField00 = 0;
    ((UnkObj4C49F8_data_006D12B4 *)data_006D12B4)->mField40 = (f32) 2e+01f;
    ((UnkObj4C49F8_data_006D12B4 *)data_006D12B4)->mField3C = 0;
    ((UnkObj4C49F8_data_006D12B4 *)data_006D12B4)->mField90 = -1;
    ((UnkObj4C49F8_data_006D12B4 *)data_006D12B4)->mField74 = (f32) 15656.342f;
    ((UnkObj4C49F8_data_006D12B4 *)data_006D12B4)->mField88 = -1;
    ((UnkObj4C49F8_data_006D12B4 *)data_006D12B4)->mField9C = 0;
    ((UnkObj4C49F8_data_006D12B4 *)data_006D12B4)->mField94 = -1;
}

extern s32 data_00643670;
extern char data_00643678;
extern s32 data_006C44E0;
extern s32 data_006C44E4;
extern f32 data_006C44F0;
extern f32 data_006C44F4;
extern f32 data_006C4510;
extern f32 data_006C4514;

/* Synthesized from m2c (0x004C6360) */
typedef struct UnkObj4C6360
{
    s16 mField00; /* 0x00 */
    s16 mField02; /* 0x02 */
    u16 mField04; /* 0x04 */
} UnkObj4C6360;
typedef struct UnkObj4C6360_data_006C3E60
{
    char pad00[0x264];
    u16 mField264; /* 0x264 */
} UnkObj4C6360_data_006C3E60;
typedef struct UnkObj4C6360_temp_t0
{
    char pad00[0x20];
    f32 mField20; /* 0x20 */
    f32 mField24; /* 0x24 */
} UnkObj4C6360_temp_t0;

void func_004C6360(UnkObj4C6360 *arg0)
{
    void *temp_t0;

    temp_t0 = (data_00643670 * 0x1E8) + &data_00643678;
    arg0->mField04 = (u16) ((UnkObj4C6360_data_006C3E60 *)data_006C3E60)->mField264;
    arg0->mField00 = (s16) (s32) (data_006C44F0 + ((((UnkObj4C6360_temp_t0 *)temp_t0)->mField20 - (f32) data_006C44E0) * data_006C4510));
    arg0->mField02 = (s16) (s32) (data_006C44F4 + ((((UnkObj4C6360_temp_t0 *)temp_t0)->mField24 - (f32) data_006C44E4) * data_006C4514));
    arg0->mField00 = (s16) (s32) (data_006C44F0 + ((((UnkObj4C6360_temp_t0 *)temp_t0)->mField20 - (f32) data_006C44E0) * data_006C4510));
}

extern char data_006BB528;

/* Synthesized from m2c (0x004C5F00) */
typedef struct UnkObj4C5F00_elem
{
    char pad00[0x12];
    u8 mField12; /* 0x12 */
} UnkObj4C5F00_elem;

s32 func_004C5F00(s32 arg0)
{
    int tmp3 = ((u8) (((UnkObj4C5F00_elem *)(u8 *)((((arg0 * 0x140) + &data_006BB528)))))->mField12 >> 1);
    return tmp3 & 1;
}

void func_004C4F78(s32, s32);

/* Synthesized from m2c (0x004C4F28) */
void func_004C4F28(void)
{
    s32 var_a0;
    s32 var_s0;

    var_s0 = 0;
    var_a0 = 0;
    do
    {
        var_a0 = var_s0;
        func_004C4F78(var_a0, 0);
        var_s0 += 1;
        var_a0 = var_s0;
    } while (var_s0 < 0x2D);
}
