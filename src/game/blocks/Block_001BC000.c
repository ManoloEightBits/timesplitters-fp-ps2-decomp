#include "common/types.h"
#include "game/view.h"
#include "game/player.h"

// Functions of 0x001BC000..0x001BFFFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

extern s32 data_00653A7C;
extern s32 data_007FAB50;

void *func_001BEBE8()
{
    return &data_007FAB50;
}

s32 func_001BF528()
{
    return camAllViews;
}

// name: TS2 OPM53 SCUS-97176 symtab camGetMode (cam/cam.c)
s32 camGetMode()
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

extern s32 viewprop_angx;
extern s32 viewprop_angy;
extern f32 viewprop_dist;
extern f32 data_00653A78;
void *memAlloc(s32, s32);
void camRestart(void);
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

// name: TS2 OPM53 SCUS-97176 symtab camReset (cam/cam.c)
void camReset(void)
{
    s32 var_t1;
    void *temp_v0;
    void *var_t2;

    temp_v0 = memAlloc(0x6000, 1);
    camAllViews = temp_v0;
    func_005D7F08(temp_v0, 0, 0x6000);
    var_t2 = camAllViews;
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
    camRestart();
    viewprop_angx = 0;
    viewprop_dist = 2.0f;
    data_00653A78 = 1.0f;
    viewprop_angy = 0;
}

/* Synthesized from m2c (0x001BECD8) */
void func_001BECD8(s32 arg0)
{

}

void func_001BE2B0();

/* Synthesized from m2c (0x001BE280) */
void func_001BE280(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5)
{
    func_001BE2B0(arg0, arg1, arg2, arg3, arg4, arg5, 0, 0);
}

void func_001414E8();
struct UnkObj1BF7C0;
void camSetType(struct UnkObj1BF7C0 *arg0, s32 arg1);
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
    camSetType(arg0, 0x1B);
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

struct UnkObj1BF1D8;
struct UnkObj1BF1D8;
void camInitViewData(struct UnkObj1BF1D8 *arg0, s32 arg1);
void func_00231468();

/* Synthesized from m2c (0x001BF318) */
typedef struct UnkObj1BF318
{
    char pad00[0x200];
    s32 mField200; /* 0x200 */
    s32 mField204; /* 0x204 */
    s32 mField208; /* 0x208 */
    s32 mField20C; /* 0x20C */
    s32 mField210; /* 0x210 */
    char pad214[0x58];
    s32 mField26C; /* 0x26C */
    s32 mField270; /* 0x270 */
    s32 mField274; /* 0x274 */
    s32 mField278; /* 0x278 */
    char pad27C[0xB7E];
    s8 mFieldDFA; /* 0xDFA */
    char padDFB[0x6];
    s8 mFieldE01; /* 0xE01 */
    char padE02[0x6];
    s16 mFieldE08; /* 0xE08 */
    s16 mFieldE0A; /* 0xE0A */
} UnkObj1BF318;

// name: TS2 OPM53 SCUS-97176 symtab camRestartView (cam/cam.c)
void camRestartView(UnkObj1BF318 *arg0)
{
    s32 temp_s1;
    s32 var_t0;
    s32 var_t0_2;
    s8 *var_t1;
    s8 *var_t1_2;
    s8 temp_t3;
    s8 temp_t3_2;

    arg0->mField200 = 0;
    arg0->mField204 = 0;
    arg0->mField208 = 0;
    arg0->mField20C = 0;
    arg0->mField210 = 0;
    temp_s1 = (s32) ((u8 *)arg0 - (s32)camAllViews) >> 0xC;
    func_00231468();
    arg0->mFieldE08 = 0;
    var_t0 = 0;
    arg0->mFieldE0A = 0;
    var_t1 = ((u8 *)arg0) + 0xDF6;
    arg0->mField26C = 0;
    arg0->mField270 = 0;
    arg0->mField274 = 0;
    arg0->mField278 = 0;
    do
    {
        temp_t3 = temp_s1 == var_t0;
        var_t0 += 1;
        *var_t1 = temp_t3;
        var_t1 += 1;
    } while (var_t0 < 4);
    var_t0_2 = 0;
    var_t1_2 = ((u8 *)arg0) + 0xDFB;
    do
    {
        temp_t3_2 = temp_s1 == var_t0_2;
        var_t0_2 += 1;
        *var_t1_2 = temp_t3_2;
        var_t1_2 += 1;
    } while (var_t0_2 < 6);
    arg0->mFieldDFA = 0;
    arg0->mFieldE01 = 1;
    camInitViewData(arg0, 0);
    return;
}

/* Synthesized from m2c (0x001BF8C0) */
typedef struct UnkObj1BF8C0
{
    char pad00[0x64];
    f32 mField64; /* 0x64 */
    f32 mField68; /* 0x68 */
    f32 mField6C; /* 0x6C */
    char pad70[0xE0];
    void *mField150; /* 0x150 */
    char pad154[0x54];
    f32 mField1A8; /* 0x1A8 */
    f32 mField1AC; /* 0x1AC */
    f32 mField1B0; /* 0x1B0 */
} UnkObj1BF8C0;
typedef struct UnkObj1BF8C0_arg1
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
} UnkObj1BF8C0_arg1;
typedef struct UnkObj1BF8C0_temp_t3
{
    char pad00[0xEB4];
    f32 mFieldEB4; /* 0xEB4 */
    f32 mFieldEB8; /* 0xEB8 */
    f32 mFieldEBC; /* 0xEBC */
} UnkObj1BF8C0_temp_t3;

void func_001BF8C0(UnkObj1BF8C0 *arg0, UnkObj1BF8C0_arg1 *arg1)
{
    f32 var_f0;
    void *temp_t3;

    temp_t3 = arg0->mField150;
    if (!(temp_t3 == ((void *)0)))
    {
        arg1->mField00 = (f32) ((UnkObj1BF8C0_temp_t3 *)temp_t3)->mFieldEB4;
        arg1->mField04 = (f32) ((UnkObj1BF8C0_temp_t3 *)temp_t3)->mFieldEB8;
        var_f0 = ((UnkObj1BF8C0_temp_t3 *)temp_t3)->mFieldEBC;
    }
    else
    {
        arg1->mField00 = (f32) (arg0->mField64 + arg0->mField1A8);
        arg1->mField04 = (f32) (arg0->mField68 + arg0->mField1AC);
        var_f0 = arg0->mField6C + arg0->mField1B0;
    }
    arg1->mField08 = var_f0;
}

/* Synthesized from m2c (0x001BF930) */
typedef struct UnkObj1BF930_arg1
{
    char pad00[0x64];
    f32 mField64; /* 0x64 */
    f32 mField68; /* 0x68 */
    f32 mField6C; /* 0x6C */
    char pad70[0xE0];
    void *mField150; /* 0x150 */
    char pad154[0x54];
    f32 mField1A8; /* 0x1A8 */
    f32 mField1AC; /* 0x1AC */
    f32 mField1B0; /* 0x1B0 */
} UnkObj1BF930_arg1;
typedef struct UnkObj1BF930_arg2
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
} UnkObj1BF930_arg2;
typedef struct UnkObj1BF930_temp_t3
{
    char pad00[0xEB4];
    f32 mFieldEB4; /* 0xEB4 */
    f32 mFieldEB8; /* 0xEB8 */
    f32 mFieldEBC; /* 0xEBC */
} UnkObj1BF930_temp_t3;

void func_001BF930(s32 arg0, UnkObj1BF930_arg1 *arg1, UnkObj1BF930_arg2 *arg2)
{
    f32 var_f0;
    void *temp_t3;

    temp_t3 = arg1->mField150;
    if (!(temp_t3 == ((void *)0)))
    {
        arg2->mField00 = (f32) ((UnkObj1BF930_temp_t3 *)temp_t3)->mFieldEB4;
        arg2->mField04 = (f32) ((UnkObj1BF930_temp_t3 *)temp_t3)->mFieldEB8;
        var_f0 = ((UnkObj1BF930_temp_t3 *)temp_t3)->mFieldEBC;
    }
    else
    {
        arg2->mField00 = (f32) (arg1->mField64 + arg1->mField1A8);
        arg2->mField04 = (f32) (arg1->mField68 + arg1->mField1AC);
        var_f0 = arg1->mField6C + arg1->mField1B0;
    }
    arg2->mField08 = var_f0;
}

s32 moveFindRoom(void *, f32, f32);

/* Synthesized from m2c (0x001BEC10) */
typedef struct UnkObj1BEC10
{
    char pad00[0x27C];
    f32 mField27C; /* 0x27C */
    f32 mField280; /* 0x280 */
    f32 mField284; /* 0x284 */
    f32 mField288; /* 0x288 */
    f32 mField28C; /* 0x28C */
    f32 mField290; /* 0x290 */
    char pad294[0xC];
    s32 mField2A0; /* 0x2A0 */
    s32 mField2A4; /* 0x2A4 */
    char pad2A8[0x40];
    s32 mField2E8; /* 0x2E8 */
    s32 mField2EC; /* 0x2EC */
    s32 mField2F0; /* 0x2F0 */
    char pad2F4[0x10];
    f32 mField304; /* 0x304 */
    f32 mField308; /* 0x308 */
    f32 mField30C; /* 0x30C */
    char pad310[0xCC4];
    s32 mFieldFD4; /* 0xFD4 */
    s32 mFieldFD8; /* 0xFD8 */
} UnkObj1BEC10;
typedef struct UnkObj1BEC10_arg1
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
} UnkObj1BEC10_arg1;

void func_001BEC10(UnkObj1BEC10 *arg0, UnkObj1BEC10_arg1 *arg1, s32 arg2)
{
    f32 temp_f0;
    f32 temp_f1;
    f32 temp_f1_2;

    temp_f1 = arg1->mField00;
    arg0->mField27C = temp_f1;
    arg0->mField304 = temp_f1;
    arg0->mField288 = temp_f1;
    arg0->mField27C = temp_f1;
    temp_f0 = arg1->mField04;
    arg0->mField28C = arg0->mField308 = temp_f0;
    arg0->mField280 = temp_f0;
    u32 temp_v0;
    temp_f1_2 = arg1->mField08;
    *(f32 *)&arg0->mField2E8 = 0.0f;
    arg0->mField284 = temp_f1_2;
    arg0->mField30C = temp_f1_2;
    arg0->mField290 = temp_f1_2;
    arg0->mField284 = temp_f1_2;
    *(f32 *)&arg0->mField2EC = 0.0f;
    *(f32 *)&arg0->mField2F0 = 0.0f;
    *(f32 *)&arg0->mFieldFD4 = 0.0f;
    *(f32 *)&arg0->mFieldFD8 = 0.0f;
    if (arg2 == 0)
    {
        temp_v0 = moveFindRoom(arg1, 0.1f, 0.1f);
        arg0->mField2A4 = temp_v0;
        arg0->mField2A0 = temp_v0;
    }
    else
    {
        arg0->mField2A4 = arg2;
        arg0->mField2A0 = arg2;
    }
    if (arg0->mField2A0 == 0)
    {
        func_001BECD8(arg0);
    }
}

extern s32 camNumViews;

/* Synthesized from m2c (0x001BF710) */
// name: TS2 OPM53 SCUS-97176 symtab camSetMode (cam/cam.c)
void camSetMode(s32 arg0)
{
    s32 *var_t2;
    s32 var_t1;

    data_00653A7C = arg0;
    if ((arg0 != 0) && (camNumViews > 0))
    {
        var_t1 = camNumViews;
        var_t2 = (s32)camAllViews + 0x26C;
        do
        {
            *var_t2 = 0;
            var_t1 -= 1;
            var_t2 += 1024;
        } while (var_t1 != 0);
    }
}

extern s32 data_00653034;
extern f32 data_00653038;
extern s32 bgNumRooms;
extern s32 roomprops;
f32 func_001967D8(s32, s32, s32 *, s32 *);
f32 func_001BC4C8(s32, s32, s32, s32, void *);

/* Synthesized from m2c (0x001BC6E0) */
typedef struct UnkObj1BC6E0_temp_t3
{
    char pad00[0x4];
    void *mField04; /* 0x04 */
    char pad08[0x1D8];
    s32 mField1E0; /* 0x1E0 */
    char pad1E4[0xC];
    s32 mField1F0; /* 0x1F0 */
} UnkObj1BC6E0_temp_t3;
typedef struct UnkObj1BC6E0_elem
{
    char pad00[0x40];
    s32 mField40; /* 0x40 */
} UnkObj1BC6E0_elem;

// name: TS2 OPM53 SCUS-97176 symtab moveFindFloorRoom (move/move.c)
f32 moveFindFloorRoom(s32 arg0, s32 arg1, s32 *arg2, s32 *arg3, s32 arg4)
{
    s32 sp0;
    s32 sp4;
    s32 sp8;
    f32 var_f0;
    f32 var_f20;
    f32 var_f21;
    void *temp_t3;

    sp0 = 0;
    sp4 = 0;
    sp8 = 0;
    var_f21 = -3.4028235e+38f;
    if ((arg0 <= 0) || (bgNumRooms < arg0))
    {
        if (arg2 != ((void *)0))
        {
            *arg2 = 0;
        }
        if (arg3 != ((void *)0))
        {
            *arg3 = 0;
        }
        var_f0 = var_f21;
    }
    else
    {
        temp_t3 = *(s32 *)((arg0 * 4) + roomprops);
        var_f20 = func_001BC4C8(((UnkObj1BC6E0_temp_t3 *)temp_t3)->mField1E0, ((UnkObj1BC6E0_temp_t3 *)temp_t3)->mField1F0, ((UnkObj1BC6E0_elem *)(u8 *)(((UnkObj1BC6E0_temp_t3 *)temp_t3)->mField04))->mField40, arg1, &sp0);
        if (data_00653038 < var_f20)
        {
            data_00653038 = var_f20;
            data_00653034 = arg0;
        }
        if (arg4 == 0)
        {
            var_f21 = func_001967D8(arg0, arg1, &sp4, &sp8);
        }
        if (var_f20 < var_f21)
        {
            var_f20 = var_f21;
            sp0 = sp4;
            if (arg3 != ((void *)0))
            {
                *arg3 = sp8;
            }
        }
        else if (arg3 != ((void *)0))
        {
            *arg3 = 0;
        }
        if (arg2 != ((void *)0))
        {
            *arg2 = sp0;
        }
        var_f0 = var_f20;
    }
    return var_f0;
}

extern s32 data_00653B00;
void func_002326C0(void *, s32);

/* Synthesized from m2c (0x001BC370) */
typedef struct UnkObj1BC370_temp_a6
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj1BC370_temp_a6;
typedef struct UnkObj1BC370_var_a0
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj1BC370_var_a0;

void func_001BC370(s32 arg0, s32 arg1)
{
    s32 *temp_a1;
    s32 temp_t0;
    s32 var_a1;
    void *var_a0;
    s32 *temp_a7;
    void *temp_a6;

    temp_a7 = data_00653B00 + (arg0 * 0xEB0);
    temp_a6 = (u8 *)temp_a7 + 0xC74;
    temp_t0 = ((UnkObj1BC370_temp_a6 *)temp_a6)->mField04;
    temp_a1 = data_00653B00 + (arg1 * 0xEB0);
    var_a0 = (u8 *)temp_a1 + 0xC74;
    __typeof__(temp_t0) tmp1 = temp_t0;
    if (tmp1 & 4)
    {
        if ((((UnkObj1BC370_var_a0 *)var_a0)->mField04 & 4) == 0)
        {
            var_a1 = *temp_a7;
            /* Duplicate return node #3. Try simplifying control flow for better match */
            func_002326C0(var_a0, var_a1);
            return;
        }
        goto block_6;
    }
block_6:
    if ((((UnkObj1BC370_var_a0 *)var_a0)->mField04 & 4) != 0)
    {
        var_a0 = temp_a6;
        if (!(tmp1 & 4))
        {
            var_a1 = *temp_a1;
            func_002326C0(var_a0, var_a1);
        }
    }
}

struct UnkObj1BF6C0;
f32 func_001BF6C0(struct UnkObj1BF6C0 *arg0);

/* Synthesized from m2c (0x001BF1D8) */
typedef struct UnkObj1BF1D8
{
    char pad00[0x2A8];
    s32 mField2A8; /* 0x2A8 */
    s32 mField2AC; /* 0x2AC */
    char pad2B0[0x10];
    s32 mField2C0; /* 0x2C0 */
    char pad2C4[0x24];
    s32 mField2E8; /* 0x2E8 */
    s32 mField2EC; /* 0x2EC */
    s32 mField2F0; /* 0x2F0 */
    char pad2F4[0x34];
    s32 mField328; /* 0x328 */
    s32 mField32C; /* 0x32C */
    f32 mField330; /* 0x330 */
    s32 mField334; /* 0x334 */
    s32 mField338; /* 0x338 */
    f32 mField33C; /* 0x33C */
    s32 mField340; /* 0x340 */
    s32 mField344; /* 0x344 */
    f32 mField348; /* 0x348 */
    s32 mField34C; /* 0x34C */
    s32 mField350; /* 0x350 */
    s32 mField354; /* 0x354 */
    char pad358[0xC];
    s32 mField364; /* 0x364 */
    f32 mField368; /* 0x368 */
    s32 mField36C; /* 0x36C */
    f32 mField370; /* 0x370 */
    s32 mField374; /* 0x374 */
    s32 mField378; /* 0x378 */
    f32 mField37C; /* 0x37C */
    f32 mField380; /* 0x380 */
    f32 mField384; /* 0x384 */
    f32 mField388; /* 0x388 */
    f32 mField38C; /* 0x38C */
    f32 mField390; /* 0x390 */
    f32 mField394; /* 0x394 */
    s32 mField398; /* 0x398 */
    s32 mField39C; /* 0x39C */
    s32 mField3A0; /* 0x3A0 */
    s32 mField3A4; /* 0x3A4 */
    s32 mField3A8; /* 0x3A8 */
    s32 mField3AC; /* 0x3AC */
    s32 mField3B0; /* 0x3B0 */
    s32 mField3B4; /* 0x3B4 */
    s32 mField3B8; /* 0x3B8 */
    char pad3BC[0xC3C];
    s32 mFieldFF8; /* 0xFF8 */
} UnkObj1BF1D8;

// name: TS2 OPM53 SCUS-97176 symtab camInitViewData (cam/cam.c)
void camInitViewData(UnkObj1BF1D8 *arg0, s32 arg1)
{
    arg0->mField364 = 0;
    arg0->mField36C = 0;
    arg0->mField374 = 0;
    arg0->mField380 = (f32) 1.0f;
    arg0->mField368 = (f32) 1.0f;
    arg0->mField370 = (f32) 1.0f;
    arg0->mField378 = 0;
    arg0->mField37C = (f32) 1.0f;
    arg0->mField380 = (f32) 1.0f;
    if (arg1 == 0)
    {
        arg0->mField394 = (f32) 55.0f;
        arg0->mField384 = (f32) 55.0f;
        arg0->mField388 = (f32) 55.0f;
        arg0->mField38C = (f32) 55.0f;
        arg0->mField394 = arg0->mField390 = (f32) 55.0f;
    }
    else
    {
        arg0->mField384 = func_001BF6C0(arg0);
        arg0->mField388 = func_001BF6C0(arg0);
        arg0->mField38C = func_001BF6C0(arg0);
        arg0->mField390 = func_001BF6C0(arg0);
        arg0->mField394 = func_001BF6C0(arg0);
    }
    arg0->mField2A8 = 0;
    arg0->mField2AC = 0;
    arg0->mField2E8 = 0;
    arg0->mField2EC = 0;
    arg0->mField2F0 = 0;
    arg0->mField328 = 0;
    arg0->mField32C = 0;
    arg0->mField334 = 0;
    arg0->mField338 = 0;
    arg0->mField34C = 0;
    arg0->mField350 = 0;
    arg0->mField354 = 0;
    arg0->mField340 = 0;
    arg0->mField344 = 0;
    arg0->mField398 = 0;
    arg0->mField39C = 0;
    arg0->mField3A0 = 0;
    arg0->mField3A4 = 0;
    arg0->mField3A8 = 0;
    arg0->mField3AC = 0;
    arg0->mField3B0 = 0;
    arg0->mField3B8 = 0;
    arg0->mField3B4 = 0;
    arg0->mFieldFF8 = 0;
    arg0->mField2C0 = 0xFF;
    arg0->mField348 = (f32) 1.0f;
    arg0->mField330 = (f32) 1.0f;
    arg0->mField33C = (f32) 1.0f;
    arg0->mField348 = (f32) 1.0f;
    arg0->mField2C0 = 0xFF;
    return;
}

extern void * data_006538CC;
extern s32 data_006538D0;

/* Synthesized from m2c (0x001BF4C8) */
typedef struct UnkObj1BF4C8_var_t2
{
    char pad00[0xBC];
    s32 mFieldBC; /* 0xBC */
} UnkObj1BF4C8_var_t2;

void *func_001BF4C8(s32 arg0)
{
    s32 var_t1;
    void *var_t2;
    void *var_v0;

    var_t1 = 0;
    if (data_006538D0 > 0)
    {
        var_t2 = data_006538CC;
        while (1)
        {
            var_v0 = var_t2;
            UnkObj1BF4C8_var_t2 *tmp1 = ((UnkObj1BF4C8_var_t2 *)var_t2);
            var_t2 += 0xC0;
            if (arg0 == tmp1->mFieldBC)
            {
                break;
            }
            var_t1 += 1;
            if (var_t1 >= data_006538D0)
            {
                goto block_4;
            }
        }
    }
    else
    {
block_4:
        var_v0 = ((void *)0);
    }
    return var_v0;
}

/* Synthesized from m2c (0x001BF6C0) */
typedef struct UnkObj1BF6C0
{
    char pad00[0x254];
    s32 mField254; /* 0x254 */
    s32 mField258; /* 0x258 */
} UnkObj1BF6C0;

f32 func_001BF6C0(UnkObj1BF6C0 *arg0)
{
    u8 *cam = (u8 *)arg0 + 0x224;

    if (*(s32 *)(cam + 0x30) == 0 && *(s32 *)(cam + 0x34) == 1)
    {
        return 45.0f;
    }
    return 55.0f;
}

/* Synthesized from m2c (0x001BF7C0) */
typedef struct UnkObj1BF7C0
{
    char pad00[0x218];
    s32 mField218; /* 0x218 */
    s32 mField21C; /* 0x21C */
} UnkObj1BF7C0;

void camSetType(UnkObj1BF7C0 *arg0, s32 arg1)
{
    *(s32 *)&arg0->mField21C |= 1;
    *(void **)&arg0->mField218 = (void *)arg1;
    if (camGetMode() == 0 && arg1 == 0)
    {
        *(s32 *)&arg0->mField21C |= 4;
    }
    else
    {
        *(s32 *)&arg0->mField21C &= ~4;
    }
}

extern f32 data_006538D8;
extern f32 data_006538DC;
extern f32 data_006538E0;
extern s32 data_007FAB60;
extern s32 data_00653058;
extern s32 miniView;
extern s32 data_0066EBAC;

/* Synthesized from m2c (0x001BF550) */
typedef struct UnkObj1BF550_elem
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
} UnkObj1BF550_elem;

void camRestart(void)
{
    f32 *angle = &data_006538D8;
    f32 *view = (f32 *)&data_007FAB60;

    data_00653A7C = 0;
    camNumViews = 0;
    miniView = 0;
    currentview = camAllViews;
    view[0] = data_0066EBAC - 0xB8;
    view[1] = 20.0f;
    *angle = 75.0f;
    data_006538DC = 18.0f;
    data_006538E0 = 170.0f;
    data_00653058 = 0;
}

/* Synthesized from m2c (0x001BCBA0) */
typedef struct UnkObj1BCBA0
{
    f32 mField00; /* 0x00 */
    char pad04[0x4];
    f32 mField08; /* 0x08 */
} UnkObj1BCBA0;
typedef struct UnkObj1BCBA0_arg1
{
    char pad00[0x8];
    f32 mField08; /* 0x08 */
    char pad0C[0x4];
    f32 mField10; /* 0x10 */
    f32 mField14; /* 0x14 */
    char pad18[0x4];
    f32 mField1C; /* 0x1C */
} UnkObj1BCBA0_arg1;
typedef struct UnkObj1BCBA0_arg2
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
} UnkObj1BCBA0_arg2;

f32 DistFromWallSq(UnkObj1BCBA0 *arg0, UnkObj1BCBA0_arg1 *arg1, UnkObj1BCBA0_arg2 *arg2, f32 fparg0)
{
    f32 p[4];
    f32 d[4];
    f32 len;
    f32 t;
    f32 r;

    p[0] = (*(f32 *)((u8 *)arg0 + 0)) - (*(f32 *)((u8 *)arg1 + 8));
    p[1] = (*(f32 *)((u8 *)arg0 + 8)) - (*(f32 *)((u8 *)arg1 + 0x10));
    d[0] = (*(f32 *)((u8 *)arg1 + 0x14)) - (*(f32 *)((u8 *)arg1 + 8));
    d[1] = (*(f32 *)((u8 *)arg1 + 0x1C)) - (*(f32 *)((u8 *)arg1 + 0x10));
    if (d[1] * p[0] - d[0] * p[1] < 0.0f)
    {
        return 3.4028235e+38f;
    }
    len = d[0] * d[0] + d[1] * d[1];
    t = p[0] * d[0] + p[1] * d[1];
    if (t > 0.0f)
    {
        if (t >= len)
        {
            p[0] -= d[0];
            p[1] -= d[1];
        }
        else
        {
            t /= len;
            p[0] -= t * d[0];
            p[1] -= t * d[1];
        }
    }
    t = p[0] * p[0] + p[1] * p[1];
    if (arg2 && t < fparg0)
    {
        f32 l = sqrtf(len);
        (*(f32 *)((u8 *)arg2 + 0)) = d[1] / l;
        (*(f32 *)((u8 *)arg2 + 4)) = -d[0] / l;
    }
    return t;
}
