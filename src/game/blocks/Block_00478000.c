#include "common/types.h"
#include "game/player.h"
#include "game/view.h"
#include "game/unk_006C3E60.h"
#include "game/unk_00643674.h"

// Functions of 0x00478000..0x0047BFFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

void func_0047A3C0(s32, s32); // 0x0047A3C0
s32 func_0047A5E8();          // 0x0047A5E8
void func_00481780(s32);      // 0x00481780
extern s32 * data_0082D8A8;
extern s32 data_0082EF44;

void func_004797E8()
{
    *data_0082D8A8 &= ~0x400;
}

void func_00479C68(s32 arg0)
{
    data_0082EF44 = arg0;
}

f32 func_00479C90()
{
    return (f32) data_0082EF44;
}

s32 func_0047A710(s32 arg0, s32 arg1, s32 arg2)
{
    s32 temp_v0;

    temp_v0 = func_0047A5E8();
    if (temp_v0 >= 0)
    {
        func_0047A3C0(arg2, arg1);
    }
    return temp_v0;
}

void func_0047A9A8()
{
}

void func_0047ACD8()
{
    func_00481780(5);
}

s32 func_0047AD00(s32 arg0)
{
    return (u32) (arg0 - 0x36) < 2U;
}

struct UnkObj4790A0;
void func_004790A0(struct UnkObj4790A0 *arg0, s32 arg1);
void func_004791C0(s32 arg0)
{
    func_004790A0(arg0, 0);
}

void func_004791E8(s32 arg0)
{
    func_004790A0(arg0, 1);
}

void func_00479210(s32 arg0)
{
    func_004790A0(arg0, 2);
}

void func_00479238(s32 arg0)
{
    func_004790A0(arg0, 3);
}

s32 *func_004799B8(s32 arg0, s32 arg1);
extern s32 mmtempbuffer;
s32 func_00479A30(s32 arg0)
{
    return *func_004799B8(arg0, mmtempbuffer);
}

s32 func_00479A68(s32 arg0)
{
    return *func_004799B8(arg0, mmtempbuffer);
}

s32 func_00479AA0(s32 arg0)
{
    return *func_004799B8(arg0, mmtempbuffer);
}


/* Synthesized from m2c (0x0047A2C8) */

s32 func_0047A2C8(void)
{
    s32 var_v0;

    var_v0 = 1;
    if (data_006C3E60->mField2F1C != 0)
    {
        var_v0 = data_006C3E60->mField254 == 1;
    }
    return var_v0;
}

/* Synthesized from m2c (0x0047A7D8) */

s32 func_0047A7D8(void)
{
    s32 var_v0;

    var_v0 = data_006C3E60->mField2F4C;
    if (!(var_v0 & 0xF))
    {
        var_v0 = 2;
    }
    else if (var_v0 > 0)
    {
        data_006C3E60->mField2F4C = -1;
    }
    else
    {
        var_v0 = 2;
    }
    return var_v0;
}

/* Synthesized from m2c (0x0047A820) */

s32 func_0047A820(s32 arg0)
{
    s32 var_v0;

    var_v0 = 0;
    if (arg0 == 0)
    {
        var_v0 = data_006C3E60->mField2F54;
    }
    return var_v0;
}

/* Synthesized from m2c (0x0047A8A0) */

s32 func_0047A8A0(s32 arg0)
{
    s32 var_v0;

    if ((arg0 < 0) || (var_v0 = 1, ((arg0 < (s32) data_006C3E60->mField306E) == 0)))
    {
        var_v0 = 0;
    }
    return var_v0;
}

extern char data_006B6F48;

/* Synthesized from m2c (0x00479BC0) */
typedef struct UnkObj479BC0_elem
{
    char pad00[0xC0];
    s32 mFieldC0; /* 0xC0 */
} UnkObj479BC0_elem;

s32 func_00479BC0(s32 arg0)
{
    return ((UnkObj479BC0_elem *)(u8 *)(((arg0 * 0xC4) + &data_006B6F48)))->mFieldC0;
}

/* Synthesized from m2c (0x0047A248) */
typedef struct UnkObj47A248_elem
{
    char pad00[0x2];
    s16 mField02; /* 0x02 */
} UnkObj47A248_elem;

s32 func_0047A248(s32 arg0)
{
    return ((UnkObj47A248_elem *)(u8 *)(((arg0 * 0xC4) + &data_006B6F48)))->mField02 == 0x22;
}

/* Synthesized from m2c (0x0047A288) */
typedef struct UnkObj47A288_elem
{
    char pad00[0x2];
    s16 mField02; /* 0x02 */
} UnkObj47A288_elem;

s32 func_0047A288(s32 arg0)
{
    return ((UnkObj47A288_elem *)(u8 *)(((arg0 * 0xC4) + &data_006B6F48)))->mField02 == 0x21;
}

void func_00461F68();
void func_00462010();
void func_004778F8();
void func_00478838();
void func_00478F50(void);
void func_00159588(s32, s32, s32, s32);
s32 func_00104B28(s32);
void func_0014ECE8(s32, void *, f32);
void func_00151568(s32, s32, s32, f32);
void func_00151C98(s32, s32, s32, s32, f32);
void func_00158030(s32);

/* Synthesized from m2c (0x00478FA8) */
typedef struct UnkObj478FA8
{
    char pad00[0x1C0];
    void *mField1C0; /* 0x1C0 */
    void *mField1C4; /* 0x1C4 */
    char pad1C8[0x44];
    f32 mField20C; /* 0x20C */
} UnkObj478FA8;

void func_00478FA8(UnkObj478FA8 *arg0)
{
    f32 temp_f20;

    temp_f20 = 2.5f;
    func_00151C98(0, 0, func_00478F50, 0, 6e+01f);
    arg0->mField1C0 = func_00461F68;
    arg0->mField1C4 = func_00462010;
    func_00151568(1, 1, 1, temp_f20);
    func_0014ECE8(0, func_004778F8, 38.0f);
    func_0014ECE8(0, func_00478838, 14.0f);
    func_00158030(data_00643674);
    arg0->mField20C = temp_f20;
    func_00159588(0, func_00104B28(0xB02), 0, 0);
}

void func_00475528();

/* Synthesized from m2c (0x00478BB0) */
void func_00478BB0(s32 arg0, s32 arg1, s32 arg2)
{
    func_00475528(arg0, arg1, arg2, 1);
}

/* Synthesized from m2c (0x0047A388) */

void func_0047A388(void)
{
    data_006C3E60->mField3868 = 0;
    data_006C3E60->mField386A = 0;
    data_006C3E60->mField386C = 0;
    data_006C3E60->mField386E = 0;
}

/* Synthesized from m2c (0x00479750) */
typedef struct UnkObj479750
{
    char pad00[0x64];
    f32 mField64; /* 0x64 */
    char pad68[0x158];
    void *mField1C0; /* 0x1C0 */
    void *mField1C4; /* 0x1C4 */
    char pad1C8[0x44];
    f32 mField20C; /* 0x20C */
} UnkObj479750;

void func_00479750(UnkObj479750 *arg0)
{
    arg0->mField1C0 = func_00461F68;
    arg0->mField1C4 = func_00462010;
    func_00151C98(0, 0, 0, 0, 8e+01f);
    arg0->mField64 = (f32) 65.0f;
    func_00158030(data_00643674);
    arg0->mField20C = (f32) 2.5f;
}

extern s32 data_006B68F0;
extern s32 data_0082E9D0;
void func_00159008(s32, void *);
void func_00479408(void);
s32 func_004612A0();

/* Synthesized from m2c (0x00478C30) */
void func_00478C30(void)
{
    if (func_004612A0() != 0)
    {
        func_00159008(data_0082E9D0, &data_006B68F0);
        return;
    }
    func_00479408();
}

/* Synthesized from m2c (0x00479B50) */
typedef struct UnkObj479B50_elem
{
    char pad00[0x8];
    u8 mField08; /* 0x08 */
} UnkObj479B50_elem;

s32 func_00479B50(s32 arg0, s32 arg1)
{
    return ((UnkObj479B50_elem *)(u8 *)(func_004799B8(arg0, arg1)))->mField08 & 1 & 0xFF;
}

s32 func_00461BE8();

/* Synthesized from m2c (0x004792A8) */
typedef struct UnkObj4792A8
{
    char pad00[0x168];
    void *mField168; /* 0x168 */
} UnkObj4792A8;
typedef struct UnkObj4792A8_elem
{
    char pad00[0xC0];
    s32 mFieldC0; /* 0xC0 */
} UnkObj4792A8_elem;

void func_004792A8(UnkObj4792A8 *arg0)
{
    if (((UnkObj4792A8_elem *)(u8 *)(arg0->mField168))->mFieldC0 & 0x80000)
    {
        func_00159008(data_0082E9D0, func_00461BE8(arg0));
    }
}

/* Synthesized from m2c (0x0047A588) */

void func_0047A588(s32 arg0)
{
    func_0047A3C0(arg0, (u8 *)data_006C3E60 + 0x3068);
    if (data_006C3E60->mField2F78 == arg0)
    {
        data_006C3E60->mField2F78 = -1;
    }
}

/* Synthesized from m2c (0x00479B88) */
typedef struct UnkObj479B88_elem
{
    char pad00[0x8];
    u8 mField08; /* 0x08 */
} UnkObj479B88_elem;

s32 func_00479B88(s32 arg0, s32 arg1)
{
    return ((UnkObj479B88_elem *)(u8 *)(func_004799B8(arg0, arg1)))->mField08 & 2;
}

extern char data_006B6BD0;

/* Synthesized from m2c (0x00479970) */
typedef struct UnkObj479970_elem
{
    char pad00[0x2];
    s16 mField02; /* 0x02 */
} UnkObj479970_elem;

void *func_00479970(s32 arg0)
{
    return (((UnkObj479970_elem *)(u8 *)(((arg0 * 0xC4) + &data_006B6F48)))->mField02 * 0x18) + &data_006B6BD0;
}

/* Synthesized from m2c (0x00479AD8) */
typedef struct UnkObj479AD8_elem
{
    char pad00[0x8];
    u8 mField08; /* 0x08 */
} UnkObj479AD8_elem;

s32 func_00479AD8(s32 arg0)
{
    return ((UnkObj479AD8_elem *)(u8 *)(func_004799B8(arg0, mmtempbuffer)))->mField08 & 1 & 0xFF;
}

/* Synthesized from m2c (0x00479B18) */
typedef struct UnkObj479B18_elem
{
    char pad00[0x8];
    u8 mField08; /* 0x08 */
} UnkObj479B18_elem;

s32 func_00479B18(s32 arg0)
{
    return ((UnkObj479B18_elem *)(u8 *)(func_004799B8(arg0, mmtempbuffer)))->mField08 & 2;
}

/* Synthesized from m2c (0x00479BF8) */
typedef struct UnkObj479BF8_elem
{
    char pad00[0xC];
    s32 mField0C; /* 0x0C */
} UnkObj479BF8_elem;

s32 func_00479BF8(s32 arg0)
{
    return ((UnkObj479BF8_elem *)(u8 *)(func_004799B8(arg0, mmtempbuffer)))->mField0C;
}

/* Synthesized from m2c (0x00479C30) */
typedef struct UnkObj479C30_elem
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj479C30_elem;

s32 func_00479C30(s32 arg0)
{
    return ((UnkObj479C30_elem *)(u8 *)(func_004799B8(arg0, mmtempbuffer)))->mField04;
}

s32 func_0010AAA8(s32);
f32 func_0010B208(s32);
void func_0010D158(s32, s32, s32, f32, f32);
s32 netGetNumLocalPlayers();

/* Synthesized from m2c (0x00479558) */
void func_00479558(void)
{
    s32 temp_s0;
    s32 temp_f20;
    s32 temp_s2;

    temp_s0 = (!(netGetNumLocalPlayers() < 3)) ? 9 : 0xB;
    temp_s2 = func_00104B28(0x131);
    func_0010AAA8(temp_s0);
    temp_f20 = currentwindow->midx;
    func_0010D158(temp_s2, 0x40787880, 0x5080, (f32) temp_f20 - (func_0010B208(temp_s2) * 0.5f), (f32) (currentwindow->midy - 0x14));
    return;
}

extern s32 data_006B6A38;

/* Synthesized from m2c (0x00479260) */
typedef struct UnkObj479260
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj479260;

s32 func_00479260(UnkObj479260 *arg0)
{
    s32 var_t2;
    s32 var_v0;

    var_t2 = 0;
    while (1)
    {
        if (arg0->mField04 == ((s32 *)((u8 *)(&data_006B6A38) + var_t2 * 0x10)))
        {
            var_v0 = var_t2;
            break;
        }
        var_t2 += 1;
        if (var_t2 >= 4)
        {
            var_v0 = 0;
            break;
        }
    }
    return var_v0;
}

/* Synthesized from m2c (0x0047A850) */
s32 func_0047A850(s32 arg0)
{
    s32 var_v0;

    var_v0 = 0x47;
    switch (arg0)
    {
    case 0:
        var_v0 = 0x46;
        break;
    case 1:
        break;
    case 2:
        var_v0 = -1;
        break;
    default:
        var_v0 = -1;
        break;
    }
    return var_v0;
}

s32 func_00111A00(void *);
void func_00111B00(void *);

/* Synthesized from m2c (0x00479CB8) */
typedef struct UnkObj479CB8_sp0
{
    s32 mField00; /* 0x00 */
    char pad04[0x2C];
} UnkObj479CB8_sp0;

void func_00479CB8(s32 arg0)
{
    UnkObj479CB8_sp0 sp0;

    if (data_006C3E60->mField234 != 0)
    {
        func_00111B00(&sp0);
        sp0.mField00 = arg0;
        func_00111A00(&sp0);
    }
}

extern s32 data_006C4280;
extern s32 data_006C44E0;
extern s32 data_006C44E4;
extern s32 data_006C44E8;
extern s32 data_006C44EC;
extern f32 data_006C44F0;
extern f32 data_006C44F4;
extern f32 data_006C4500;

/* Synthesized from m2c (0x00479E50) */
typedef struct UnkObj479E50_elem
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
    f32 mField0C; /* 0x0C */
    f32 mField10; /* 0x10 */
    f32 mField14; /* 0x14 */
    f32 mField18; /* 0x18 */
    s32 mField1C; /* 0x1C */
} UnkObj479E50_elem;

void func_00479E50(void)
{
    ((UnkObj479E50_elem *)(u8 *)(&data_006C4280))->mField00 = (f32) data_006C44E0;
    ((UnkObj479E50_elem *)(u8 *)(&data_006C4280))->mField04 = (f32) data_006C44E4;
    ((UnkObj479E50_elem *)(u8 *)(&data_006C4280))->mField08 = (f32) data_006C44E8;
    ((UnkObj479E50_elem *)(u8 *)(&data_006C4280))->mField0C = (f32) data_006C44EC;
    ((UnkObj479E50_elem *)(u8 *)(&data_006C4280))->mField10 = (f32) data_006C44F0;
    ((UnkObj479E50_elem *)(u8 *)(&data_006C4280))->mField14 = (f32) data_006C44F4;
    ((UnkObj479E50_elem *)(u8 *)(&data_006C4280))->mField18 = (f32) data_006C4500;
    ((UnkObj479E50_elem *)(u8 *)(&data_006C4280))->mField1C = (s32) data_006C3E60->mField264;
}

void func_004CCDF8(s32);

/* Synthesized from m2c (0x0047A8E0) */
typedef struct UnkObj47A8E0_temp_s0_2
{
    char pad00[0x18];
    u8 mField18; /* 0x18 */
    u8 mField19; /* 0x19 */
    s16 mField1A; /* 0x1A */
} UnkObj47A8E0_temp_s0_2;
typedef struct UnkObj47A8E0_temp_s1
{
    char pad00[0x2F34];
    s32 mField2F34; /* 0x2F34 */
} UnkObj47A8E0_temp_s1;
typedef struct UnkObj47A8E0_elem
{
    char pad00[0x3077];
    u8 mField3077; /* 0x3077 */
} UnkObj47A8E0_elem;

void func_0047A8E0(s32 arg0)
{
    s32 temp_s0;
    void *temp_s0_2;
    void *temp_s1;

    if (func_0047A8A0(arg0) != 0)
    {
        temp_s0 = arg0 * 0xC;
        temp_s1 = data_006C3E60;
        ((UnkObj47A8E0_temp_s1 *)temp_s1)->mField2F34 = func_0047A850(((UnkObj47A8E0_elem *)(u8 *)(((arg0 * 0xC) + temp_s1)))->mField3077);
        *(f32 *)&data_006C3E60->mField2F3C = 0.0f;
        data_006C3E60->mField2F38 = (s32) ((UnkObj47A8E0_temp_s0_2 *)((arg0 * 0xC) + (u8 *)data_006C3E60 + 0x3060))->mField1A;
        data_006C3E60->mField2F54 = (s32) ((UnkObj47A8E0_temp_s0_2 *)((arg0 * 0xC) + (u8 *)data_006C3E60 + 0x3060))->mField18;
        data_006C3E60->mField2F4C = (s32) ((UnkObj47A8E0_temp_s0_2 *)((arg0 * 0xC) + (u8 *)data_006C3E60 + 0x3060))->mField19;
        if (!(data_006C3E60->mField238 & 0x20))
        {
            func_004CCDF8(1);
            data_006C3E60->mField238 = (s32) (data_006C3E60->mField238 | 0x20);
        }
        func_0047A588(arg0);
    }
    return;
}

void *MM_FileGetChunk(s32, s32);

/* Synthesized from m2c (0x004799B8) */
typedef struct UnkObj4799B8_temp_s0
{
    char pad00[0xB8];
    s32 mFieldB8; /* 0xB8 */
} UnkObj4799B8_temp_s0;
typedef struct UnkObj4799B8_elem
{
    char pad00[0xA];
    u16 mField0A; /* 0x0A */
} UnkObj4799B8_elem;

s32 *func_004799B8(s32 arg0, s32 arg1)
{
    void *temp_s0;
    void *var_v0;

    temp_s0 = (arg0 * 0xC4) + &data_006B6F48;
    var_v0 = temp_s0 + 0xC;
    if (((UnkObj4799B8_temp_s0 *)temp_s0)->mFieldB8 & 4)
    {
        var_v0 = temp_s0 + (((UnkObj4799B8_elem *)(u8 *)(MM_FileGetChunk(arg1, 0xC77668)))->mField0A * 0x1C) + 0xC;
    }
    return var_v0;
    return;
}

/* Synthesized from m2c (0x0047B0A8) */
typedef struct UnkObj47B0A8
{
    u8 mField00; /* 0x00 */
    char pad01[0x3];
    u8 mField04; /* 0x04 */
} UnkObj47B0A8;

void func_0047B0A8(UnkObj47B0A8 *arg0, s32 arg1, s32 arg2, f32 *arg3, f32 *arg4, f32 *arg5, f32 *arg6)
{
    f32 temp_f0;
    f32 temp_f1;
    f32 temp_f1_2;
    f32 temp_f2;
    f32 temp_f2_2;
    f32 temp_f3;
    u8 temp_t2;

    temp_t2 = arg0->mField00;
    switch (temp_t2)
    {
    case 1:
    case 3:
    case 7:
    case 9:
        temp_f1 = (f32) arg2;
        *arg3 = (f32) arg1 + 0.1f;
        *arg5 = (f32) (arg1 + arg0->mField04) - 0.1f;
        *arg4 = temp_f1 - 0.4f;
        *arg6 = temp_f1 + 0.4f;
        break;
    case 2:
    case 4:
    case 8:
    case 10:
        temp_f0 = (f32) arg1;
        *arg3 = temp_f0 - 0.4f;
        *arg5 = temp_f0 + 0.4f;
        *arg4 = (f32) arg2;
        *arg6 = (f32) (arg2 + arg0->mField04);
        break;
    case 11:
    case 13:
        temp_f2 = (f32) arg1;
        temp_f3 = (f32) arg2;
        *arg3 = temp_f2 - 1.0f;
        *arg5 = temp_f2;
        *arg4 = temp_f3 - 1.0f;
        *arg6 = temp_f3;
        break;
    case 12:
    case 14:
        temp_f1_2 = (f32) arg1;
        temp_f2_2 = (f32) arg2;
        *arg3 = temp_f1_2;
        *arg5 = temp_f1_2 + 1.0f;
        *arg4 = temp_f2_2 - 1.0f;
        *arg6 = temp_f2_2;
        break;
    }
}

extern s32 data_006B6A08;
extern s32 data_006B6A28;
extern s32 data_006B6A78;
s32 netIsNetGame();
s32 netGetGPlayerFromLPlayer(s32);

/* Synthesized from m2c (0x00479408) */
typedef struct UnkObj479408_elem
{
    char pad00[0xC];
    s32 mField0C; /* 0x0C */
} UnkObj479408_elem;

void func_00479408(void)
{
    s32 *var_a1;

    if ((netIsNetGame() != 0) && !(((UnkObj479408_elem *)(u8 *)(((netGetGPlayerFromLPlayer(0) * 0x1430) + (s32)players)))->mField0C & 0x40000) && (*(s32 *)data_0082D8A8 & 4))
    {
        var_a1 = &data_006B6A08;
        func_00159008(data_0082E9D0, var_a1);
    }
    else
    {
        if (netGetNumLocalPlayers() == 1)
        {
            func_00159008(data_0082E9D0, &data_006B6A28);
        }
        else
        {
            func_00159008(data_0082E9D0, &data_006B6A78);
        }
    }
}

extern s32 data_006B69F8;

/* Synthesized from m2c (0x00478BD8) */
void func_00478BD8(void)
{
    s32 *var_a1;

    var_a1 = &data_006B6A08;
    if (netIsNetGame() != 0)
    {

        func_00159008(data_0082E9D0, var_a1);
    }
    else
    {
        void *tmp2 = var_a1;
        func_00159008(data_0082E9D0, ((&data_006B69F8)));
    }
}

void func_00474C80(void *, s32, s32);

/* Synthesized from m2c (0x004790A0) */
typedef struct UnkObj4790A0
{
    char pad00[0x20C];
    f32 mField20C; /* 0x20C */
} UnkObj4790A0;

void func_004790A0(UnkObj4790A0 *arg0, s32 arg1)
{
    f32 var_f12;
    f32 var_f12_2;
    s32 temp_s0;

    temp_s0 = netGetNumLocalPlayers() >= 3;
    func_00151C98(0x40000200, 0, func_00478F50, 0, 46.0f);
    func_00151568(1, 1, 1, 2.5f);
    var_f12 = 27.0f;
    if (temp_s0 == 0)
    {
        var_f12 = 38.0f;
    }
    func_0014ECE8(0, func_004778F8, var_f12);
    var_f12_2 = temp_s0 ? 8.0f : 14.0f;
    func_0014ECE8(0, func_00478838, var_f12_2);
    func_00474C80(arg0, netGetNumLocalPlayers(), arg1);
    arg0->mField20C = 2.5f;
}

extern s32 data_006C42A0;
extern s32 data_0082EF40;

/* Synthesized from m2c (0x00479EE8) */
typedef struct UnkObj479EE8_elem
{
    s32 mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
    s32 mField08; /* 0x08 */
    s32 mField0C; /* 0x0C */
    s32 mField10; /* 0x10 */
    s32 mField14; /* 0x14 */
    s32 mField18; /* 0x18 */
    s32 mField1C; /* 0x1C */
} UnkObj479EE8_elem;

void func_00479EE8(void)
{
    void *tmp1 = &data_006C42A0;
    ((UnkObj479EE8_elem *)(u8 *)tmp1)->mField04 = (s32) ((UnkObj479EE8_elem *)(u8 *)((&data_006C4280)))->mField04;
    ((UnkObj479EE8_elem *)(u8 *)tmp1)->mField08 = (s32)(((UnkObj479EE8_elem *)(u8 *)((&data_006C4280)))->mField08);
    ((UnkObj479EE8_elem *)(u8 *)tmp1)->mField00 = (s32) ((UnkObj479EE8_elem *)(u8 *)((&data_006C4280)))->mField00;
    ((UnkObj479EE8_elem *)(u8 *)tmp1)->mField0C = (s32) ((UnkObj479EE8_elem *)(u8 *)((&data_006C4280)))->mField0C;
    ((UnkObj479EE8_elem *)(u8 *)tmp1)->mField10 = (s32) ((UnkObj479EE8_elem *)(u8 *)((&data_006C4280)))->mField10;
    ((UnkObj479EE8_elem *)(u8 *)tmp1)->mField14 = (s32) ((UnkObj479EE8_elem *)(u8 *)((&data_006C4280)))->mField14;
    *(s32 *)&((UnkObj479EE8_elem *)(u8 *)tmp1)->mField18 = (s32)((s32) ((UnkObj479EE8_elem *)(u8 *)((&data_006C4280)))->mField18);
    ((UnkObj479EE8_elem *)(u8 *)tmp1)->mField1C = (s32) ((UnkObj479EE8_elem *)(u8 *)((&data_006C4280)))->mField1C;
    data_006C3E60->mField25C = (s32) (0x08000000 | data_006C3E60->mField25C);
    data_0082EF40 = 0;
}

extern s32 data_006B6A18;

/* Synthesized from m2c (0x00478F50) */
void func_00478F50(void)
{
    if (func_004612A0())
    {
        func_00159008(data_0082E9D0, &data_006B68F0);
    }
    else
    {
        func_00159008(data_0082E9D0, &data_006B6A18);
    }
}

/* Synthesized from m2c (0x0047AD28) */
typedef struct UnkObj47AD28_elem
{
    char pad00[0x2];
    s16 mField02; /* 0x02 */
} UnkObj47AD28_elem;

s32 func_0047AD28(s32 arg0, s32 arg1)
{
    u8 *entry = (arg0 * 0x18) + &data_006B6BD0;
    s32 (*test)() = *(s32 (**)())(entry + 0x10);
    s32 ok = 1;

    if (arg1 == -1 || ((UnkObj47AD28_elem *)((arg1 * 0xC4) + &data_006B6F48))->mField02 != arg0)
    {
        return ok;
    }
    if (test != NULL)
    {
        ok = test() != 0;
    }
    return ok;
}
