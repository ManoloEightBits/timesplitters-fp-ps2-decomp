#include "common/types.h"

// Functions of 0x00498000..0x0049BFFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

void func_00159190();         // 0x00159190
void func_0047DBD0(s32);      // 0x0047DBD0
void func_004858F0();         // 0x004858F0
void func_00489E80(s32, s32); // 0x00489E80
void func_00490590();         // 0x00490590
void func_00499B40();         // 0x00499B40
void func_0049A9A0();         // 0x0049A9A0
void func_004CB658(s32);      // 0x004CB658
extern char data_006C4740;
extern s32 data_006C3E74;
extern s32 data_006C3EA4;
extern s32 data_006C3EAC;
extern s32 data_006C4C60;
extern s32 data_0082F398;
extern s32 data_0082F3D8;
extern s32 data_0082F3DC;

s32 func_004995C8(s32 arg0)
{
    return (u32) (arg0 - 1) < 5U;
}

void func_004995F0()
{
}

void *func_00499610(s32 arg0)
{
    return (arg0 * 0x58) + &data_006C4740;
}

s32 func_00499978()
{
    return 0xB;
}

s32 func_004999C8()
{
    return data_006C3E74;
}

void func_004999F0(s32 arg0)
{
    data_006C3E74 = arg0;
}

s32 func_00499A18()
{
    return 0xF;
}

void *func_00499A38()
{
    return &data_0082F398;
}

s32 func_00499C38(s32 arg0)
{
    return arg0 == 2;
}

s32 func_00499C60(s32 arg0)
{
    return arg0 == 3;
}

void func_00499C88(s32 arg0)
{
    func_0047DBD0(1);
    func_00489E80(data_006C3EAC, 5);
    func_00490590();
    func_004CB658(1);
    func_00499B40(arg0);
    func_004858F0();
    data_006C3EA4 = 0;
}

void *func_0049A498()
{
    return &data_006C4C60;
}

void func_0049A598()
{
    data_0082F3D8 = data_0082F3DC;
}

void func_0049AAF0()
{
    func_0049A9A0();
}

void func_0049B708()
{
    func_00159190();
}

extern void * data_006C3E60;
extern s32 data_006C4950;

/* Synthesized from m2c (0x0049AD78) */
typedef struct UnkObj49AD78_data_006C3E60
{
    char pad00[0x208];
    s32 mField208; /* 0x208 */
} UnkObj49AD78_data_006C3E60;

s32 func_0049AD78(void)
{
    return ((UnkObj49AD78_data_006C3E60 *)data_006C3E60)->mField208 != data_006C3E74;
}

/* Synthesized from m2c (0x0049B730) */
typedef struct UnkObj49B730_data_006C3E60
{
    char pad00[0x200];
    s32 mField200; /* 0x200 */
} UnkObj49B730_data_006C3E60;

s32 func_0049B730(void)
{
    return ((UnkObj49B730_data_006C3E60 *)data_006C3E60)->mField200 != data_006C4950;
}

extern void * data_006C3E60;
void func_0010E8E8(s32, s32);
void func_00154CB8();
void func_00158D08(s32, s32, s32);
void func_004989F8(s32, s32);
void func_004C9E28(s32);
void func_004CA018(s32);
typedef struct UnkObj499B40
{
    char pad00[0x2C];
    s32 mField2C; /* 0x2C */
} UnkObj499B40;
typedef struct UnkObj499B40_data_006C3E60
{
    char pad00[0x200];
    s32 mField200; /* 0x200 */
    char pad204[0x34];
    s32 mField238; /* 0x238 */
    char pad23C[0x20];
    s32 mField25C; /* 0x25C */
} UnkObj499B40_data_006C3E60;
void func_00499B40(UnkObj499B40 *arg0)
{
    if (arg0 != ((void *)0))
    {
        func_00158D08(arg0->mField2C, 0, -1);
    }
    ((UnkObj499B40_data_006C3E60 *)data_006C3E60)->mField25C = (s32) (((UnkObj499B40_data_006C3E60 *)data_006C3E60)->mField25C & ~8);
    func_004CA018(0);
    func_004CA018(1);
    func_004CA018(5);
    func_004CA018(8);
    func_004C9E28(2);
    func_004C9E28(3);
    if (((UnkObj499B40_data_006C3E60 *)data_006C3E60)->mField200 == 0)
    {
        func_004C9E28(4);
    }
    func_004989F8(0, -1);
    func_00154CB8();
    func_0010E8E8(0, 0x100);
    func_0010E8E8(1, 0x100);
    func_0010E8E8(2, 0x100);
    func_0010E8E8(3, 0x100);
    ((UnkObj499B40_data_006C3E60 *)data_006C3E60)->mField238 = (s32) (((UnkObj499B40_data_006C3E60 *)data_006C3E60)->mField238 | 0x4000);
}

extern s32 data_0066EBB0;
void func_002D2DF0(s32, s32, s32, s32, s32);

/* Synthesized from m2c (0x00499338) */
typedef struct UnkObj499338
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
    f32 mField0C; /* 0x0C */
} UnkObj499338;

void func_00499338(UnkObj499338 *arg0, s32 arg1, f32 fparg0, f32 fparg1)
{
    f32 temp_f0;
    f32 temp_f0_2;
    f32 temp_f0_3;
    f32 temp_f20;
    f32 temp_f2;
    f32 temp_f3;

    temp_f2 = arg0->mField04;
    if (temp_f2 >= 0.0f)
    {
        temp_f0 = (f32) data_0066EBB0;
        if (temp_f2 <= temp_f0)
        {
            temp_f3 = arg0->mField0C;
            if ((temp_f3 >= 0.0f) && (temp_f3 <= temp_f0))
            {
                temp_f0_2 = arg0->mField00;
                temp_f20 = 1.0f;
                func_002D2DF0((s32) ((temp_f0_2 + fparg0) - fparg1), (s32) (temp_f2 + temp_f20), (s32) ((temp_f0_2 - fparg0) - fparg1), (s32) (temp_f3 + temp_f20), arg1);
                temp_f0_3 = arg0->mField08;
                func_002D2DF0((s32) (temp_f0_3 + fparg0 + fparg1 + temp_f20), (s32) (arg0->mField04 + temp_f20), (s32) ((temp_f0_3 - fparg0) + fparg1 + temp_f20), (s32) (arg0->mField0C + temp_f20), arg1);
            }
        }
    }
}

/* Synthesized from m2c (0x00499648) */
typedef struct UnkObj499648_elem
{
    char pad00[0x54];
    s32 mField54; /* 0x54 */
} UnkObj499648_elem;

s32 func_00499648(s32 arg0)
{
    return ((UnkObj499648_elem *)(u8 *)(((arg0 * 0x58) + &data_006C4740)))->mField54;
}

/* Synthesized from m2c (0x004996D0) */
typedef struct UnkObj4996D0_elem
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj4996D0_elem;

s32 func_004996D0(s32 arg0)
{
    func_004995F0();
    return ((UnkObj4996D0_elem *)(u8 *)(((arg0 * 0x58) + &data_006C4740)))->mField04;
}

/* Synthesized from m2c (0x00499770) */
typedef struct UnkObj499770_elem
{
    char pad00[0xA];
    u8 mField0A; /* 0x0A */
} UnkObj499770_elem;

u8 func_00499770(s32 arg0)
{
    func_004995F0();
    return ((UnkObj499770_elem *)(u8 *)(((arg0 * 0x58) + &data_006C4740)))->mField0A;
}

/* Synthesized from m2c (0x004997C0) */
typedef struct UnkObj4997C0_elem
{
    char pad00[0xB];
    u8 mField0B; /* 0x0B */
} UnkObj4997C0_elem;

u8 func_004997C0(s32 arg0)
{
    func_004995F0();
    return ((UnkObj4997C0_elem *)(u8 *)(((arg0 * 0x58) + &data_006C4740)))->mField0B;
}

/* Synthesized from m2c (0x00499810) */
typedef struct UnkObj499810_elem
{
    char pad00[0xC];
    u8 mField0C; /* 0x0C */
} UnkObj499810_elem;

u8 func_00499810(s32 arg0)
{
    func_004995F0();
    return ((UnkObj499810_elem *)(u8 *)(((arg0 * 0x58) + &data_006C4740)))->mField0C;
}

/* Synthesized from m2c (0x00499860) */
typedef struct UnkObj499860_elem
{
    char pad00[0xD];
    u8 mField0D; /* 0x0D */
} UnkObj499860_elem;

u8 func_00499860(s32 arg0)
{
    func_004995F0();
    return ((UnkObj499860_elem *)(u8 *)(((arg0 * 0x58) + &data_006C4740)))->mField0D;
}

/* Synthesized from m2c (0x004998B0) */
typedef struct UnkObj4998B0_elem
{
    char pad00[0xE];
    u8 mField0E; /* 0x0E */
} UnkObj4998B0_elem;

u8 func_004998B0(s32 arg0)
{
    func_004995F0();
    return ((UnkObj4998B0_elem *)(u8 *)(((arg0 * 0x58) + &data_006C4740)))->mField0E;
}

extern char data_006C4C38;

/* Synthesized from m2c (0x0049A108) */
typedef struct UnkObj49A108_elem
{
    char pad00[0x4];
    f32 mField04; /* 0x04 */
} UnkObj49A108_elem;

f32 func_0049A108(s32 arg0)
{
    return ((UnkObj49A108_elem *)(u8 *)(((arg0 * 8) + &data_006C4C38)))->mField04;
}

void func_00113740(s32);
s32 func_00150C60();

/* Synthesized from m2c (0x0049BB88) */
typedef struct UnkObj49BB88_data_006C3E60
{
    char pad00[0x230];
    s32 mField230; /* 0x230 */
} UnkObj49BB88_data_006C3E60;

void func_0049BB88(s32 arg0)
{
    if (func_00150C60(arg0, 0) != 0)
    {
        func_00113740(((UnkObj49BB88_data_006C3E60 *)data_006C3E60)->mField230 == 0);
    }
}

extern char data_006C4958;

/* Synthesized from m2c (0x00499998) */
s32 func_00499998(s32 arg0)
{
    return *(s32 *)((arg0 * 8) + (u8 *)&data_006C4958);
}

/* Synthesized from m2c (0x00499A60) */
s32 func_00499A60(s32 arg0)
{
    return *(s32 *)((arg0 * 4) + (u8 *)&data_0082F398);
}

/* Synthesized from m2c (0x0049A0D8) */
f32 func_0049A0D8(s32 arg0)
{
    return *(f32 *)((arg0 * 8) + (u8 *)&data_006C4C38);
}

void func_0049ABE0();

/* Synthesized from m2c (0x0049A4C0) */
typedef struct UnkObj49A4C0_var_t3
{
    char pad00[0x4068];
    s32 mField4068; /* 0x4068 */
    char pad406C[0x70];
    s32 mField40DC; /* 0x40DC */
} UnkObj49A4C0_var_t3;

void func_0049A4C0(void)
{
    s32 var_t2;
    void *var_t3;

    var_t2 = 0x1C;
    var_t3 = data_006C3E60;
    do
    {
        ((UnkObj49A4C0_var_t3 *)var_t3)->mField4068 = 0;
        var_t2 -= 1;
        ((UnkObj49A4C0_var_t3 *)var_t3)->mField40DC = 0;
        var_t3 += 4;
    } while (var_t2 >= 0);
    func_0049ABE0();
    return;
}

void func_00158560(s32);

/* Synthesized from m2c (0x0049AE90) */
void func_0049AE90(s32 arg0)
{
    if (func_00150C60(arg0, 0) != 0)
    {
        func_00158560(arg0);
    }
}

void func_004CCDF8(s32);

/* Synthesized from m2c (0x0049B680) */
typedef struct UnkObj49B680_data_006C3E60
{
    char pad00[0x200];
    s32 mField200; /* 0x200 */
    char pad204[0x34];
    s32 mField238; /* 0x238 */
} UnkObj49B680_data_006C3E60;

void func_0049B680(s32 arg0)
{
    func_0047DBD0(1);
    ((UnkObj49B680_data_006C3E60 *)data_006C3E60)->mField200 = (s32) data_006C4950;
    if (!(((UnkObj49B680_data_006C3E60 *)data_006C3E60)->mField238 & 0x20))
    {
        func_004CCDF8(0x1B);
        ((UnkObj49B680_data_006C3E60 *)data_006C3E60)->mField238 = (s32) (((UnkObj49B680_data_006C3E60 *)data_006C3E60)->mField238 | 0x20);
    }
    func_00159190(arg0);
    return;
}

void func_0049D6E8();

/* Synthesized from m2c (0x00499CF8) */
void func_00499CF8(void)
{
    func_00489E80(data_006C3EAC, 3);
    func_004CB658(0);
    func_0049D6E8();
    return;
}

extern s8 data_0082F3D4;
extern s32 data_006C3E68;
void func_0010E970(s32);
void func_0049AB18();
void func_004A58F8(s32);

/* Synthesized from m2c (0x0049ACD0) */
void func_0049ACD0(void)
{
    func_004999F0(func_00499860(data_006C3E68));
    func_004A58F8(0);
    data_0082F3D4 = 0;
    func_0049A598();
    func_0049AB18();
    func_0010E970(0);
    return;
}

/* Synthesized from m2c (0x00499720) */
typedef struct UnkObj499720_elem
{
    char pad00[0x8];
    u16 mField08; /* 0x08 */
} UnkObj499720_elem;

u16 func_00499720(s32 arg0)
{
    func_004995F0();
    return ((UnkObj499720_elem *)(u8 *)(((arg0 * 0x58) + &data_006C4740)))->mField08;
}

void func_00104B28(s32);

/* Synthesized from m2c (0x00499680) */
void func_00499680(s32 arg0)
{
    func_004995F0();
    func_00104B28(*(s32 *)((arg0 * 0x58) + (u8 *)&data_006C4740));
}
