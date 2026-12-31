#include "common/types.h"
#include "game/view.h"
#include "game/player.h"

// Functions of 0x00124000..0x00127FFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

s32 func_0010E7E8(s32);   // 0x0010E7E8
void func_001240E0(s32);  // 0x001240E0
void func_00124198(void);     // 0x00124198
void playerSetDefaultControls(s32);  // 0x001C8868
void func_00277A60(s32);  // 0x00277A60
s32 netIsNetGame();      // 0x004F5550
s32 netGetGPlayerFromLPlayer(s32);   // 0x004F6AA0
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
        if (netIsNetGame() == 0)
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
    playerSetDefaultControls((s32)players);
}

void func_00127398()
{
    if ((data_0061ED50 == data_0062213C) && (func_0010E7E8(netGetGPlayerFromLPlayer(0)) & 0x800))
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

extern f32 data_00669384;
extern s32 data_0066EBA8;

/* Synthesized from m2c (0x00126C48) */
typedef struct UnkObj126C48_temp_a0
{
    f32 mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
} UnkObj126C48_temp_a0;

void func_00126C48(s32 arg0)
{
    f32 temp_f2;
    s32 temp_t3;
    void *temp_a0;

    temp_a0 = (arg0 * 8) + &data_0061ED80;
    temp_t3 = ((UnkObj126C48_temp_a0 *)temp_a0)->mField04;
    temp_f2 = ((UnkObj126C48_temp_a0 *)temp_a0)->mField00;
    ((UnkObj126C48_temp_a0 *)temp_a0)->mField04 = (s32) (temp_t3 | 4);
    if (0.2f < temp_f2)
    {
        ((UnkObj126C48_temp_a0 *)temp_a0)->mField04 = (s32) (temp_t3 | 0xC);
    }
    else
    {
        ((UnkObj126C48_temp_a0 *)temp_a0)->mField00 = (f32) (temp_f2 + (data_00669384 * (1.0f / (f32) data_0066EBA8)));
    }
}

s32 func_0010E760(s32);

/* Synthesized from m2c (0x00126CE0) */
typedef struct UnkObj126CE0_ent8
{
    f32 mField00;
    s32 mField04;
} UnkObj126CE0_ent8;

void func_00126CE0(void)
{
    s32 var_s0;
    s32 var_t2;

    var_s0 = 0;
    if (netIsNetGame() == 0)
    {
    }
    else
    {
        var_s0 = netGetGPlayerFromLPlayer(0);
    }
    for (var_t2 = 0; var_t2 < 14; var_t2++)
    {
        ((UnkObj126CE0_ent8 *)&data_0061ED80)[var_t2].mField04 = 0;
    }
    if (func_0010E7E8(var_s0) & 0x1000)
    {
        func_00126C08(0);
    }
    else if (func_0010E760(var_s0) & 0x1000)
    {
        func_00126C48(0);
    }
    if (func_0010E7E8(var_s0) & 0x4000)
    {
        func_00126C08(1);
    }
    else if (func_0010E760(var_s0) & 0x4000)
    {
        func_00126C48(1);
    }
    if (func_0010E7E8(var_s0) & 0x8000)
    {
        func_00126C08(2);
    }
    else if (func_0010E760(var_s0) & 0x8000)
    {
        func_00126C48(2);
    }
    if (func_0010E7E8(var_s0) & 0x2000)
    {
        func_00126C08(3);
    }
    else if (func_0010E760(var_s0) & 0x2000)
    {
        func_00126C48(3);
    }
    if (func_0010E7E8(var_s0) & 0x10)
    {
        func_00126C08(4);
    }
    else if (func_0010E760(var_s0) & 0x10)
    {
        func_00126C48(4);
    }
    if (func_0010E7E8(var_s0) & 0x40)
    {
        func_00126C08(5);
    }
    else if (func_0010E760(var_s0) & 0x40)
    {
        func_00126C48(5);
    }
    if (func_0010E7E8(var_s0) & 0x80)
    {
        func_00126C08(6);
    }
    else if (func_0010E760(var_s0) & 0x80)
    {
        func_00126C48(6);
    }
    if (func_0010E7E8(var_s0) & 0x20)
    {
        func_00126C08(7);
    }
    else if (func_0010E760(var_s0) & 0x20)
    {
        func_00126C48(7);
    }
    if (func_0010E7E8(var_s0) & 4)
    {
        func_00126C08(8);
    }
    else if (func_0010E760(var_s0) & 4)
    {
        func_00126C48(8);
    }
    if (func_0010E7E8(var_s0) & 1)
    {
        func_00126C08(9);
    }
    else if (func_0010E760(var_s0) & 1)
    {
        func_00126C48(9);
    }
    if (func_0010E7E8(var_s0) & 8)
    {
        func_00126C08(0xA);
    }
    else if (func_0010E760(var_s0) & 8)
    {
        func_00126C48(0xA);
    }
    if (func_0010E7E8(var_s0) & 2)
    {
        func_00126C08(0xB);
    }
    else if (func_0010E760(var_s0) & 2)
    {
        func_00126C48(0xB);
    }
    if (func_0010E7E8(var_s0) & 0x100)
    {
        func_00126C08(0xC);
    }
    else if (func_0010E760(var_s0) & 0x100)
    {
        func_00126C48(0xC);
    }
    if (func_0010E7E8(var_s0) & 0x800)
    {
        func_00126C08(0xD);
        return;
    }
    if (func_0010E760(var_s0) & 0x800)
    {
        func_00126C48(0xD);
    }
}

extern s32 data_0061ED54;
extern s32 data_0061ED58;
extern s32 data_0061ED5C;
extern s32 data_0061ED68;
extern f32 data_0061ED70;
extern s32 data_0061ED74;
extern char data_0061EDF0;

/* Synthesized from m2c (0x00124198) */
void func_00124198(void)
{
    s32 *var_t3;
    char *tmp1 = &data_0061EDF0;
    s32 var_t2;

    var_t3 = 0x3198 + tmp1;
    var_t2 = 0xC6;
    do
    {
        *var_t3 = 0;
        var_t2 -= 1;
        var_t3 -= 16;
    } while (var_t2 >= 0);
    data_0061ED58 = data_0061ED50 = 0;
    data_0061ED5C = data_0061ED54 = 0;
    data_0061ED70 = 1.0f;
    data_0061ED68 = data_0061ED74 = 0;
}

extern s32 data_0061ED6C;
extern s32 data_0066EBB0;

/* Synthesized from m2c (0x00126980) */
typedef struct UnkObj126980
{
    char pad00[0x8];
    void *mField08; /* 0x08 */
    s32 mField0C; /* 0x0C */
    char pad10[0x10];
    s32 mField20; /* 0x20 */
} UnkObj126980;
typedef struct UnkObj126980_var_t0
{
    char pad00[0x4];
    void *mField04; /* 0x04 */
    char pad08[0x14];
    s32 mField1C; /* 0x1C */
} UnkObj126980_var_t0;
typedef struct UnkObj126980_var_t0_2
{
    char pad00[0x4];
    void *mField04; /* 0x04 */
} UnkObj126980_var_t0_2;
typedef struct UnkObj126980_elem
{
    char pad00[0x1C];
    s32 mField1C; /* 0x1C */
} UnkObj126980_elem;

void func_00126980(UnkObj126980 *arg0)
{
    void *var_t0;
    s32 var_a5;
    void *temp_t3_2;
    s32 var_a6;
    s32 var_a7;
    s32 temp_t3;
    u32 var_t2;
    s32 temp_a1;

loop_1:
    if ((arg0 != ((void *)0)) && (arg0->mField08 != ((void *)0)))
    {
        __typeof__(arg0->mField0C) tmp2 = arg0->mField0C;
        temp_a1 = tmp2;
        if (temp_a1)
        {
            var_t0 = arg0->mField08;
            var_a7 = 0;
            var_a5 = var_a6 = 0;
            var_t2 = data_0061ED6C + 0x14;
            do
            {
                if (!(((UnkObj126980_var_t0 *)var_t0)->mField1C & 4))
                {
                    temp_t3 = var_t2 + (data_0061ED6C + 6);
                    var_a6 += (temp_t3 < data_0066EBB0);
                    var_a5 = (!((s32) var_t0 ^ temp_a1)) ? var_a7 : var_a5;
                    var_t2 = temp_t3;
                    var_a7 += (1);
                }
                var_t0 = ((UnkObj126980_var_t0 *)var_t0)->mField04;
            } while (((void *)0) != var_t0);
            if ((var_a6 < var_a7) && (var_a5 == arg0->mField20))
            {
                arg0->mField20 = (((var_a5 + var_a7) - 1) % var_a7);
            }
            __typeof__(arg0->mField08) tmp1 = arg0->mField08;
            var_t0 = tmp1;
            if (arg0->mField08 != ((void *)0))
            {
loop_12:
                arg0->mField0C = var_t0;
                var_t0 = temp_t3_2 = ((UnkObj126980_var_t0_2 *)var_t0)->mField04;
                if ((temp_t3_2 != temp_a1) && (((void *)0) != temp_t3_2))
                {
                    goto loop_12;
                }
            }
            if (((UnkObj126980_elem *)(u8 *)((void *) arg0->mField0C))->mField1C & 4)
            {
                goto loop_1;
            }
        }
    }
}

/* Synthesized from m2c (0x00124050) */
void func_00124050(void)
{
    char *tmp1 = &data_0061EDF0;
    s32 var_t2;
    s32 *var_t3;

    var_t3 = tmp1 + 0x31DC;
    var_t2 = 0xC7;
    do
    {
        var_t2 -= 1;
        *var_t3 = 0;
        var_t3 -= 16;
    } while (0 <= var_t2);
    data_0061ED54 = data_0061ED58 = 0;
    data_0061ED74 = data_0061ED5C = 0;
    data_0061ED6C = data_0061ED68 = 0;
    data_0061ED70 = 1.0f;
}

/* Synthesized from m2c (0x001270F0) */
typedef struct UnkObj1270F0
{
    char pad00[0x2C];
    s32 mField2C; /* 0x2C */
    s32 mField30; /* 0x30 */
} UnkObj1270F0;

void func_001270F0(UnkObj1270F0 *arg0, s32 *arg1, s32 arg2, s32 arg3)
{
    if (arg0 != ((void *)0))
    {
        arg0->mField2C = arg2;
        arg0->mField30 = arg3;
        if (*arg1 < arg2)
        {
            *arg1 = arg2;
        }
        if (*arg1 > arg3)
        {
            *arg1 = arg3;
        }
    }
}
