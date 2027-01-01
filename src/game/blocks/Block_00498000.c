#include "common/types.h"
#include "game/unk_00643674.h"
#include "game/unk_006C3E60.h"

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
void func_0049A9A0(s32 arg0);         // 0x0049A9A0
void func_004CB658(s32);      // 0x004CB658
extern char data_006C4740;
extern s32 data_006C3E74;
extern s32 data_006C3EA4;
extern s32 mmtempbuffer;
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
    func_00489E80(mmtempbuffer, 5);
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

void func_0049AAF0(s32 arg0)
{
    func_0049A9A0(arg0);
}

void func_0049B708()
{
    func_00159190();
}

extern s32 data_006C4950;

/* Synthesized from m2c (0x0049AD78) */

s32 func_0049AD78(void)
{
    return data_006C3E60->mField208 != data_006C3E74;
}

/* Synthesized from m2c (0x0049B730) */

s32 func_0049B730(void)
{
    return data_006C3E60->mField200 != data_006C4950;
}

void joyClearButs(s32, s32);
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
void func_00499B40(UnkObj499B40 *arg0)
{
    if (arg0 != ((void *)0))
    {
        func_00158D08(arg0->mField2C, 0, -1);
    }
    data_006C3E60->mField25C = (s32) (data_006C3E60->mField25C & ~8);
    func_004CA018(0);
    func_004CA018(1);
    func_004CA018(5);
    func_004CA018(8);
    func_004C9E28(2);
    func_004C9E28(3);
    if (data_006C3E60->mField200 == 0)
    {
        func_004C9E28(4);
    }
    func_004989F8(0, -1);
    func_00154CB8();
    joyClearButs(0, 0x100);
    joyClearButs(1, 0x100);
    joyClearButs(2, 0x100);
    joyClearButs(3, 0x100);
    data_006C3E60->mField238 = (s32) (data_006C3E60->mField238 | 0x4000);
}

extern s32 data_0066EBB0;
void dlDrawAALine(s32, s32, s32, s32, s32);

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
                dlDrawAALine((s32) ((temp_f0_2 + fparg0) - fparg1), (s32) (temp_f2 + temp_f20), (s32) ((temp_f0_2 - fparg0) - fparg1), (s32) (temp_f3 + temp_f20), arg1);
                temp_f0_3 = arg0->mField08;
                dlDrawAALine((s32) (temp_f0_3 + fparg0 + fparg1 + temp_f20), (s32) (arg0->mField04 + temp_f20), (s32) ((temp_f0_3 - fparg0) + fparg1 + temp_f20), (s32) (arg0->mField0C + temp_f20), arg1);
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

void func_0049BB88(s32 arg0)
{
    if (func_00150C60(arg0, 0) != 0)
    {
        func_00113740(data_006C3E60->mField230 == 0);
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

void func_0049B680(s32 arg0)
{
    func_0047DBD0(1);
    data_006C3E60->mField200 = (s32) data_006C4950;
    if (!(data_006C3E60->mField238 & 0x20))
    {
        func_004CCDF8(0x1B);
        data_006C3E60->mField238 = (s32) (data_006C3E60->mField238 | 0x20);
    }
    func_00159190(arg0);
    return;
}

void func_0049D6E8();

/* Synthesized from m2c (0x00499CF8) */
void func_00499CF8(void)
{
    func_00489E80(mmtempbuffer, 3);
    func_004CB658(0);
    func_0049D6E8();
    return;
}

extern s8 data_0082F3D4;
extern s32 data_006C3E68;
void joyClearAll(s32);
void func_0049AB18(void);
void func_004A58F8(s32);

/* Synthesized from m2c (0x0049ACD0) */
void func_0049ACD0(void)
{
    func_004999F0(func_00499860(data_006C3E68));
    func_004A58F8(0);
    data_0082F3D4 = 0;
    func_0049A598();
    func_0049AB18();
    joyClearAll(0);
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

s32 func_00104B28(s32);

/* Synthesized from m2c (0x00499680) */
void func_00499680(s32 arg0)
{
    func_004995F0();
    func_00104B28(*(s32 *)((arg0 * 0x58) + (u8 *)&data_006C4740));
}

void propDelete(s32);

/* Synthesized from m2c (0x0049A518) */
typedef struct UnkObj49A518_elem
{
    char pad00[0x4068];
    s32 mField4068; /* 0x4068 */
} UnkObj49A518_elem;

void func_0049A518(void)
{
    s32 temp_s0;
    s32 temp_t2;
    s32 var_s1;

    var_s1 = 0;
    do
    {
        temp_s0 = var_s1 * 4;
        var_s1 += 1;
        temp_t2 = ((UnkObj49A518_elem *)(u8 *)((temp_s0 + (s32)data_006C3E60)))->mField4068;
        if (temp_t2 != 0)
        {
            propDelete(temp_t2);
            ((UnkObj49A518_elem *)(u8 *)((temp_s0 + (s32)data_006C3E60)))->mField4068 = 0;
        }
    } while (var_s1 < 0x1D);
}

extern s32 data_00643670;
extern char data_00643678;
s32 func_0014D3F8(s32);
s32 func_001589D8(s32);
s32 func_0049EB38(void);
s32 func_004CBD40();
s32 func_004CBD70();
void func_004CCE68(s32);

/* Synthesized from m2c (0x00499FB8) */
typedef struct UnkObj499FB8
{
    char pad00[0xC0];
    s32 mFieldC0; /* 0xC0 */
    char padC4[0xC4];
    s32 mField188; /* 0x188 */
    char pad18C[0x30];
    s32 mField1BC; /* 0x1BC */
} UnkObj499FB8;
typedef struct UnkObj499FB8_elem
{
    char pad00[0xC];
    s32 mField0C; /* 0x0C */
} UnkObj499FB8_elem;

void func_00499FB8(UnkObj499FB8 *arg0)
{
    s32 temp_s1;

    temp_s1 = arg0 == func_001589D8(((UnkObj499FB8_elem *)(u8 *)(((data_00643670 * 0x1E8) + &data_00643678)))->mField0C);
    if (arg0->mField188 == 2)
    {
        if (func_004CBD40() == 0)
        {
            goto block_3;
        }
        goto block_5;
    }
block_3:
    if ((arg0->mField188 == 3) && (func_004CBD70() != 0))
    {
block_5:
        if (temp_s1 != 0)
        {
            func_004CCE68(arg0);
        }
        else
        {
            goto block_14;
        }
    }
    else
    {
block_14:
        func_004CA018(8);
    }
    if ((arg0->mFieldC0 & 0x100000) && (func_0014D3F8(((u8 *)arg0) + 0xE0) == 0) && (func_0049EB38() != 0) && !(data_006C3E60->mField238 & 0x2000))
    {
        ((void (*)())arg0->mField1BC)(arg0);
    }
    func_00158560(arg0);
}

void func_004853F8();
void func_0049AD30(void);
s32 func_0049CC00();
s32 func_0049CCB0();

/* Synthesized from m2c (0x0049ADB0) */
void func_0049ADB0(s32 arg0)
{
    func_004853F8();
    data_006C3E60->mField25C = (s32) (data_006C3E60->mField25C & ~0x100);
    if ((func_00150C60(arg0, 1) == 0) && (func_0049AD78() == 0))
    {
        if (func_0049CC00() == 0)
        {
            if (func_0049CCB0() != 0)
            {
                goto block_4;
            }
        }
        else
        {
            goto block_5;
        }
    }
    else
    {
block_4:
block_5:
        if (!(data_006C3E60->mField238 & 0x20))
        {
            func_004CCDF8(0x1A);
            data_006C3E60->mField238 = (s32) (data_006C3E60->mField238 | 0x20);
        }
    }
    func_0049AD30();
    func_00159190(arg0);
    func_004858F0();
    return;
}

extern f32 data_00645108;
void func_00258588();

/* Synthesized from m2c (0x00498930) */
void func_00498930(s32 arg0, s32 arg1, s32 arg2, s32 arg3)
{
    f32 temp_f20;
    s32 temp_f1;
    s32 temp_f1_2;

    temp_f20 = 8.0f;
    temp_f1 = (s32) (data_00645108 * temp_f20);
    func_00258588(arg0, arg1, arg2, arg3, temp_f1, temp_f1, 0, 0x7F);
    temp_f1_2 = (s32) (data_00645108 * temp_f20);
    func_00258588(arg0, arg1, arg2, arg3, temp_f1_2, temp_f1_2, 1, 0x695A9156);
    return;
}

void func_00499D40();
extern s32 data_0060CD0C;
extern f32 data_00645100;
extern f32 data_00645110;
extern s32 data_006C42C4;
void func_0014E4D0(s32);
void func_00151568(s32, s32, s32, f32);
void func_00151740(s32);
void func_001517D0(void *, s32, s32);
void func_00151C98(s32, s32, void *, void *, f32);
void func_001582D8(s32, f32);
s32 func_0047EA60(s32);
s32 func_0014E8F0(s32, s32, s32, s32, s32, f32);

/* Synthesized from m2c (0x0049A138) */
typedef struct UnkObj49A138
{
    char pad00[0x214];
    s32 mField214; /* 0x214 */
} UnkObj49A138;

void func_0049A138(UnkObj49A138 *arg0)
{
    f32 temp_f12;
    f32 temp_f21;
    s32 temp_s0;
    s32 temp_s0_2;

    temp_f21 = 6.0f;
    data_006C3E60->mField238 = (s32) (data_006C3E60->mField238 & ~0x400);
    func_00151C98(0x8800, 0, func_00499D40, func_00499B40, func_0049A0D8(data_0060CD0C));
    func_00151568(2, 1, 1, temp_f21);
    func_00151740(0x20200);
    arg0->mField214 = 1;
    func_0014E8F0(func_00104B28(0xAAC), 0, 0, 0, 0, 0.0f);
    func_0014E4D0(0);
    func_0014E8F0(func_00104B28(0xA7B), 1, 0, 0, 0, 0.0f);
    func_0014E4D0(1);
    temp_s0 = func_00104B28(0xA7C);
    func_0014E8F0(temp_s0, 2, func_004CBD40() == 0, 0, 0, 0.0f);
    func_0014E4D0(2);
    temp_s0_2 = func_00104B28(0xA7D);
    func_0014E8F0(temp_s0_2, 3, func_004CBD70() == 0, 0, 0, 0.0f);
    func_0014E4D0(3);
    func_0014E8F0(func_00104B28(0xA7A), 4, 0, 0, 0, 0.0f);
    func_0014E4D0(4);
    func_0014E8F0(func_00104B28(0xA80), 5, 0, 0, 0, 0.0f);
    func_0014E4D0(5);
    func_0014E8F0(func_00104B28(0xA7E), 6, 0, 0, 0, 0.0f);
    func_0014E4D0(6);
    func_0014E8F0(func_00104B28(0xA7F), 7, 0, 0, 0, 0.0f);
    func_0014E4D0(7);
    func_0014E8F0(func_00104B28(0xA81), 8, 0, 0, 0, 0.0f);
    func_0014E4D0(8);
    func_0014E8F0(func_00104B28(0xA82), 9, 0, 0, 0, 0.0f);
    func_0014E4D0(9);
    func_0014E8F0(func_00104B28(0x1749), 0xA, 0, 0, 0, 0.0f);
    func_0014E4D0(0xA);
    func_0014E8F0(func_00104B28(0xA84), 0xB, 0, 0, 0, 0.0f);
    func_0014E4D0(0xB);
    if (func_0047EA60(data_006C42C4) == 0)
    {
        func_001517D0(arg0, 1, 1);
    }
    temp_f12 = data_00645108;
    func_001582D8(data_00643674, ((data_00645100 + (temp_f12 * 5.0f) + (temp_f12 * 0.1f) + (temp_f12 * temp_f21)) - data_00645100) * data_00645110);
    return;
}

void *func_0014F8D0(s32, s32, void *, void *);
void func_00479CB8(s32);

/* Synthesized from m2c (0x0049B768) */
void func_0049B768(s32 arg0)
{
    if ((func_00150C60(arg0, 1) != 0) && !(data_006C3E60->mField238 & 0x20))
    {
        func_004CCDF8(0x1B);
        data_006C3E60->mField238 = (s32) (data_006C3E60->mField238 | 0x20);
    }
    if (func_0049B730() != 0)
    {
        if (data_006C4950 == 1)
        {
            data_006C3E60->mField200 = (s32) data_006C4950;
            if (!(data_006C3E60->mField238 & 0x20))
            {
                func_004CCDF8(0x1B);
                data_006C3E60->mField238 = (s32) (data_006C3E60->mField238 | 0x20);
            }
            func_00159190(arg0);
            return;
        }
        func_00479CB8(0x1575);
        func_0014F8D0(arg0, func_00104B28(0xA86), func_0049B680, func_0049B708);
        return;
    }
    func_00159190(arg0);
    return;
}

extern s32 * data_00644FC4;
extern s32 data_00644FC8;
extern s32 data_006C3E58;
s32 func_00111A00(void *);
void func_00111B00(void *);

/* Synthesized from m2c (0x00499A90) */
typedef struct UnkObj499A90_sp0
{
    s32 mField00; /* 0x00 */
    char pad04[0x2C];
} UnkObj499A90_sp0;

void func_00499A90(void)
{
    UnkObj499A90_sp0 sp0;
    s32 temp_s0;

    func_00158D08(data_006C3E58, &data_006C4C60, -1);
    data_006C3E60->mField25C = (s32) (data_006C3E60->mField25C | 8);
    if (data_00644FC8 != 0)
    {
        temp_s0 = *data_00644FC4;
        func_00111B00(&sp0);
        sp0.mField00 = temp_s0;
        func_00111A00(&sp0);
    }
    func_004C9E28(0);
    func_004CA018(2);
    func_004CA018(3);
    func_004CA018(4);
    func_004989F8(-1, 0);
}

void func_00112A78();
void func_00112AC0();
s32 func_0049A5C8(s32);
void func_004CE108(s32, s32);

/* Synthesized from m2c (0x0049AB18) */
typedef struct UnkObj49AB18_temp_s0
{
    char pad00[0x40];
    s32 mField40; /* 0x40 */
} UnkObj49AB18_temp_s0;

void func_0049AB18(void)
{
    s32 temp_a0;
    s32 temp_t2;
    s32 var_s1;
    void *temp_s0;

    var_s1 = 0;
    func_00112A78();
    func_0049A518();
    func_004CE108(data_006C3E68, 1);
    func_00112AC0();
    do
    {
        temp_t2 = var_s1 * 4;
        func_0049A9A0(var_s1);
        temp_t2 = var_s1 * 4;
        temp_a0 = var_s1;
        var_s1 += 1;
        if (data_006C3E68 == 3)
        {
            temp_s0 = (*(void **)((u8 *)((*(void **)((u8 *)((temp_t2 + (s32)data_006C3E60)) + 0x4068))) + 4));
            ((UnkObj49AB18_temp_s0 *)temp_s0)->mField40 = (s32) (((UnkObj49AB18_temp_s0 *)temp_s0)->mField40 | func_0049A5C8(temp_a0));
        }
    } while (var_s1 < 0x1D);
}

/* Synthesized from m2c (0x0049AD30) */
void func_0049AD30(void)
{
    if (!(data_006C3E60->mField218 != 0))
    {
        data_006C3E60->mField220 = 0;
    }
    else
    {
        if (data_006C3E60->mField220 == 0)
        {
            data_006C3E60->mField220 = -1;
        }
    }
}

s32 func_0042ABD8(s16);
s8 func_0042E9C8(s16);

/* Synthesized from m2c (0x0049BBE0) */
typedef struct UnkObj49BBE0_temp_s0
{
    char pad00[0x1];
    s8 mField01; /* 0x01 */
} UnkObj49BBE0_temp_s0;
typedef struct UnkObj49BBE0_var_s1
{
    char pad00[0x4];
    s16 mField04; /* 0x04 */
    char pad06[0x4];
    u8 mField0A; /* 0x0A */
} UnkObj49BBE0_var_s1;
typedef struct UnkObj49BBE0_elem
{
    char pad00[0x1];
    u8 mField01; /* 0x01 */
} UnkObj49BBE0_elem;

s32 func_0049BBE0(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4)
{
    s32 sp0;
    s32 var_s2;
    s32 var_s3;
    void *temp_s0;
    void *var_s1;

    var_s1 = arg0;
    var_s2 = 9;
    var_s3 = 0;
    sp0 = arg3;
    do
    {
        if ((((UnkObj49BBE0_var_s1 *)var_s1)->mField04 != -1) && (var_s3 < arg1))
        {
            ((UnkObj49BBE0_elem *)(u8 *)((arg2 + var_s3)))->mField01 = (u8) ((UnkObj49BBE0_var_s1 *)var_s1)->mField04;
            if (func_0042ABD8(((UnkObj49BBE0_var_s1 *)var_s1)->mField04) != 0)
            {
                ((UnkObj49BBE0_elem *)(u8 *)((sp0 + var_s3)))->mField01 = (u8) ((UnkObj49BBE0_var_s1 *)var_s1)->mField0A;
            }
            temp_s0 = arg4 + var_s3;
            var_s3 += 1;
            ((UnkObj49BBE0_temp_s0 *)temp_s0)->mField01 = func_0042E9C8(((UnkObj49BBE0_var_s1 *)var_s1)->mField04);
        }
        var_s2 -= 1;
        var_s1 += 8;
    } while (var_s2 >= 0);
    return var_s3;
}

extern f32 data_006C3EA8;
extern s32 data_0066EBAC;
void dlSetZB(s32);
void dlSetBlend(s32);
void dlFillRectangle(s32, s32, s32, s32, s32);

/* Synthesized from m2c (0x00498058) */
void func_00498058(void)
{
    s32 alpha;
    s32 dark;
    s32 light;
    s32 top;
    s32 bottom;

    if (data_006C3EA8 > 0.0f)
    {
        alpha = (u32)(data_006C3EA8 * 127.0f) & 0xFF;
        light = alpha | 0x7F7F7F00;
        dark = alpha | 0x20202000;
        top = (s32)(data_00645100 + data_00645108 * 6.5f);
        bottom = (s32)(data_00645100 + data_00645108 * 93.5f);
        dlSetBlend(1);
        dlSetZB(0);
        dlFillRectangle(0, top, data_0066EBAC, top + 6, alpha);
        dlFillRectangle(0, top + 1, data_0066EBAC, top + 5, dark);
        dlDrawAALine(0, top + 2, data_0066EBAC, top + 2, light);
        dlFillRectangle(0, bottom, data_0066EBAC, bottom + 6, alpha);
        dlFillRectangle(0, bottom + 1, data_0066EBAC, bottom + 5, dark);
        dlDrawAALine(0, bottom + 2, data_0066EBAC, bottom + 2, light);
        dlFillRectangle(0, top + 6, data_0066EBAC, bottom, alpha);
    }
    return;
}

s32 func_0018E8D0(s32, void *, void *, s32, s32);
void func_005D7F08(void *, s32, s32);

/* Synthesized from m2c (0x0049A9A0) */
typedef struct UnkObj49A9A0_temp_s0
{
    char pad00[0x4068];
    s32 mField4068; /* 0x4068 */
} UnkObj49A9A0_temp_s0;
typedef struct UnkObj49A9A0_temp_s0_2
{
    char pad00[0x40];
    s32 mField40; /* 0x40 */
} UnkObj49A9A0_temp_s0_2;
typedef struct UnkObj49A9A0_elem
{
    char pad00[0x4068];
    s32 mField4068; /* 0x4068 */
} UnkObj49A9A0_elem;
typedef struct UnkObj49A9A0_sp0
{
    char pad00[0x10];
} UnkObj49A9A0_sp0;

void func_0049A9A0(s32 arg0)
{
    UnkObj49A9A0_sp0 sp0;
    s16 sp10;
    s32 temp_a0;
    s32 temp_s1;
    s32 var_a0;
    u32 temp_t3;
    void *temp_s0;
    void *temp_s0_2;

    temp_s1 = arg0 * 4;
    func_005D7F08(&sp0, 0, 0xC);
    func_005D7F08(&sp10, 0, 0xC);
    temp_a0 = ((UnkObj49A9A0_elem *)(u8 *)((temp_s1 + (s32)data_006C3E60)))->mField4068;
    if (temp_a0 != 0)
    {
        propDelete(temp_a0);
        ((UnkObj49A9A0_elem *)(u8 *)((temp_s1 + (s32)data_006C3E60)))->mField4068 = 0;
    }
    temp_t3 = data_006C3E68;
    switch (temp_t3)
    {
    case 0:
        var_a0 = arg0 + 0x7B3;
        temp_s0 = temp_s1 + (s32)data_006C3E60;
        ((UnkObj49A9A0_temp_s0 *)temp_s0)->mField4068 = func_0018E8D0(var_a0, &sp0, &sp10, 0, 0);
        break;
    case 1:
        var_a0 = arg0 + 0x7D0;
        ((UnkObj49A9A0_temp_s0 *)(temp_s1 + (s32)data_006C3E60))->mField4068 = func_0018E8D0(var_a0, &sp0, &sp10, 0, 0);
        break;
    case 2:
        var_a0 = arg0 + 0x7ED;
        ((UnkObj49A9A0_temp_s0 *)(temp_s1 + (s32)data_006C3E60))->mField4068 = func_0018E8D0(var_a0, &sp0, &sp10, 0, 0);
        break;
    case 3:
        var_a0 = arg0 + 0x80A;
        ((UnkObj49A9A0_temp_s0 *)(temp_s1 + (s32)data_006C3E60))->mField4068 = func_0018E8D0(var_a0, &sp0, &sp10, 0, 0);
        break;
    case 4:
        var_a0 = arg0 + 0x827;
        ((UnkObj49A9A0_temp_s0 *)(temp_s1 + (s32)data_006C3E60))->mField4068 = func_0018E8D0(var_a0, &sp0, &sp10, 0, 0);
        break;
    case 5:
        var_a0 = arg0 + 0x844;
        ((UnkObj49A9A0_temp_s0 *)(temp_s1 + (s32)data_006C3E60))->mField4068 = func_0018E8D0(var_a0, &sp0, &sp10, 0, 0);
        break;
    }
    if (data_006C3E68 == 3)
    {
        temp_s0_2 = (*(void **)((u8 *)((*(void **)((u8 *)((temp_s1 + (s32)data_006C3E60)) + 0x4068))) + 4));
        ((UnkObj49A9A0_temp_s0_2 *)temp_s0_2)->mField40 = (s32) (((UnkObj49A9A0_temp_s0_2 *)temp_s0_2)->mField40 | func_0049A5C8(arg0));
    }
    return;
}

#include "game/vertex.h"

typedef struct UnkObj498D90
{
    f32 mField00; /* 0x00: x of the top end */
    f32 mField04; /* 0x04: y of the top end */
    f32 mField08; /* 0x08: x of the bottom end */
    f32 mField0C; /* 0x0C: y of the bottom end */
} UnkObj498D90;

extern s32 data_0066EBAC;
extern s32 data_0066EBB0;
s32 miscTextureGetNum(s32);
void func_002E0B58(s32, s32, s32, s32, s32);
void func_002E0F48();

static inline u32 UnkObj498D90_swap(u32 c)
{
    u32 ends = (c >> 24) | (c << 24);
    u32 middle = (((c >> 8) & 0xFF) << 16) | (((c >> 16) & 0xFF) << 8);

    return ends | middle;
}

static inline void UnkObj498D90_colour(u32 c)
{
    *data_00672E28++ = c;
}

/* Puts a vertex in window coordinates, which have four bits of fraction and their origin at the centre. */
static inline void UnkObj498D90_put(f32 x, f32 y, s32 z)
{
    s16 *p;

    if (data_00672E20 == 0x48)
    {
        func_002E10E0();
    }
    data_00672E20++;
    p = (s16 *)data_00672E24;
    *p++ = (0x800 - data_0066EBAC / 2) * 16 + (s32)(x * 16.0f);
    *p++ = (0x800 - data_0066EBB0 / 2) * 16 + (s32)(y * 16.0f);
    *p++ = z;
    *p++ = data_00672E30->value;
    data_00672E30 = data_00672E30->next;
    data_00672E24 = (Vertex *)p;
}

static inline void UnkObj498D90_texture(f32 u, f32 v)
{
    f32 *t;

    t = data_00672E2C;
    *t++ = u;
    *t++ = v;
    *t++ = 1.0f;
    data_00672E2C = t;
}

/* 0x00498D90: draws a line of width 2 * fparg0 on the screen, with the colour arg1 at one end and arg2 at the other,
   if both ends are inside. */
void func_00498D90(UnkObj498D90 *arg0, u32 arg1, u32 arg2, f32 fparg0)
{
    if (arg0->mField04 >= 0.0f && arg0->mField04 <= data_0066EBB0 && arg0->mField0C >= 0.0f && arg0->mField0C <= data_0066EBB0)
    {
        func_002E0B58(2, 0x92, 3, 4, miscTextureGetNum(0));
        UnkObj498D90_put(arg0->mField00 + fparg0, arg0->mField04, 0);
        UnkObj498D90_colour(UnkObj498D90_swap(arg1));
        UnkObj498D90_texture(0.0f, 0.0f);
        UnkObj498D90_put(arg0->mField08 + fparg0, arg0->mField04, 0);
        UnkObj498D90_colour(UnkObj498D90_swap(arg1));
        UnkObj498D90_texture(0.0f, 0.0f);
        UnkObj498D90_put(arg0->mField00 - fparg0, arg0->mField0C, 0);
        UnkObj498D90_colour(UnkObj498D90_swap(arg2));
        UnkObj498D90_texture(0.0f, 0.0f);
        UnkObj498D90_put(arg0->mField08 - fparg0, arg0->mField0C, 0);
        UnkObj498D90_colour(UnkObj498D90_swap(arg2));
        UnkObj498D90_texture(0.0f, 0.0f);
        func_002E0F48();
    }
}

s32 func_0014C9D0();
s32 func_0014E360();
void func_0014EEA8();
void func_0014F0B8(s32);
s32 func_0014ED80(s32, s32, s32, s32, s32);
s32 func_0014EF40(s32, s32, s32, s32, s32);
void func_0014F468(s32 *);
void func_0014F508(void *, s32);
void func_00159C10(s32, f32);
void func_00159C48(s32, f32);
void func_00159E30(s32, s32, s32, s32, f32);

/* Synthesized from m2c (0x0049B898) */
typedef struct UnkObj49B898
{
    char pad00[0x200];
    s32 mField200; /* 0x200 */
    char pad204[0x10];
    s32 mField214; /* 0x214 */
} UnkObj49B898;

typedef struct { u8 pad00[0x200]; s32 mField200; u8 pad204[0x10]; s32 mField214; } Obj49B898;

void func_0049B898(Obj49B898 *arg0)
{
    func_00151C98(0xA800, 0, 0, func_0049B768, 45.0f);
    arg0->mField200 = func_00104B28(0xA80);
    arg0->mField214 = 5;
    func_00151568(1, 1, 1, 0.5f);
    func_00151740(0x20000);
    func_0014ED80(func_00104B28(0xAA6), -1, 0, 0, 0);
    func_0014E8F0(func_00104B28(0x19B4), -1, 0x904, 0, 0, 0);
    func_0014E8F0(func_00104B28(0xA85), -1, 0x904, 0, 0, 0);
    func_0014E8F0(0, -1, 0, 0, 0, 0);
    func_00159C10(0, 0.0f);
    func_0014F0B8(func_00104B28(0xAA4));
    func_0014E4D0(0x3A);
    func_0014F0B8(func_00104B28(0xAA5));
    func_0014E4D0(0x3B);
    if (func_0014C9D0()) {
        data_006C4950 = data_006C3E60->mField200;
    }
    func_0014F468(&data_006C4950);
    func_0014EEA8();
    func_0014EF40(func_00104B28(0xA5A), -1, 0, 0, 0);
    func_00159E30(0, 0, 0, 0, 0.0f);
    func_0014E4D0(0x3C);
    func_0014F508((u8 *)data_006C3E60 + 0x22C, func_0014E360());
    func_0014EEA8();
    func_0014EF40(func_00104B28(0xA5B), -1, 0, 0, 0);
    func_0014E8F0(func_00104B28(0xA60), -1, 0x8800, 0, 0, 0);
    func_00159C48(0, 0.0f);
    func_0014F468((s32 *)((u8 *)data_006C3E60 + 0x230));
    func_0014E8F0(func_00104B28(0xA5C), -1, 0x8800, 0, 0, 0);
    func_00159C48(0, 0.0f);
    func_0014F468((s32 *)((u8 *)data_006C3E60 + 0x234));
    func_0014EEA8();
    func_001582D8(data_00643674, ((data_00645100 + (data_00645108 * 5.0f) + (data_00645108 * 0.1f) + (data_00645108 * 6.0f)) - data_00645100) * data_00645110);
    return;
}

extern char data_006C4750;

/* Synthesized from m2c (0x00499900) */
typedef struct { s32 v[15]; } UnkObj499900_s60;

void func_00499900(s32 arg0, s32 arg1)
{
    s32 var_a0;
    void *temp_t3;
    void *var_a1;

    var_a0 = arg0;
    var_a1 = (arg1 * 0x58) + &data_006C4750;
    *(UnkObj499900_s60 *)var_a0 = *(UnkObj499900_s60 *)var_a1;
    temp_t3 = var_a1 + 0x30;
    return;
}
