#include "common/types.h"
#include "game/player.h"

// Functions of 0x00324000..0x00327FFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

s32 func_00375A08(s32); // 0x00375A08

void func_00326908()
{
    func_00375A08(5);
}

/* Synthesized from m2c (0x00324748) */
s32 func_00324748(void)
{
    s32 var_v0;
    u32 temp_t2;

    temp_t2 = currentplayer->mFieldDF8;
    switch (temp_t2)
    {
    case 0x3E:
    case 0x3F:
    case 0x40:
    case 0x55:
    case 0x58:
        var_v0 = 1;
        break;
    case 0x41:
    case 0x42:
        var_v0 = 2;
        break;
    case 0x44:
    case 0x45:
    case 0x48:
    case 0x49:
    case 0x4A:
    case 0x4B:
    case 0x4D:
    case 0x51:
    case 0x52:
    case 0x53:
        var_v0 = 3;
        break;
    default:
        var_v0 = 0;
        break;
    case 0x1:
    case 0x5:
    case 0x7:
    case 0x9:
    case 0xA:
    case 0xB:
    case 0xD:
    case 0xE:
    case 0xF:
    case 0x10:
    case 0x14:
    case 0x15:
    case 0x16:
    case 0x17:
    case 0x18:
    case 0x19:
    case 0x1A:
    case 0x1B:
    case 0x1C:
    case 0x1D:
    case 0x1F:
    case 0x20:
    case 0x21:
    case 0x22:
    case 0x27:
    case 0x28:
    case 0x29:
    case 0x2F:
    case 0x33:
    case 0x5C:
        var_v0 = 4;
        break;
    }
    return var_v0;
}

void func_0018C060();

/* Synthesized from m2c (0x00327408) */
typedef struct UnkObj327408
{
    char pad00[0x18];
    s32 mField18; /* 0x18 */
} UnkObj327408;

void func_00327408(UnkObj327408 *arg0)
{
    arg0->mField18 = (s32) (arg0->mField18 | 2);
    func_0018C060(arg0, 3, 0);
}

extern s32 data_00827B98;
void func_00327860(void);
void func_003278F8(void);
s32 func_003273B8();
void func_00327440(s32);
s32 func_003275D8();
void func_00327638(s32);
void func_003279C0();
void func_00327A28(s32 arg0);

/* Synthesized from m2c (0x00327F58) */
typedef struct UnkObj327F58_elem
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
    char pad08[0x10];
    s32 mField18; /* 0x18 */
} UnkObj327F58_elem;

void func_00327F58(s32 arg0, s32 arg1)
{
    switch (arg1)
    {
    case 1:
        func_00327440(((UnkObj327F58_elem *)(u8 *)(&data_00827B98))->mField04);
        func_00327638(((UnkObj327F58_elem *)(u8 *)(&data_00827B98))->mField18);
        func_00327A28(0);
        func_003278F8();
        break;
    case 2:
        ((UnkObj327F58_elem *)(u8 *)(&data_00827B98))->mField04 = func_003273B8();
        ((UnkObj327F58_elem *)(u8 *)(&data_00827B98))->mField18 = func_003275D8();
        func_003279C0();
        func_00327860();
        break;
    }
}

void func_00375BF8(s32, f32);
s32 func_003960C0(s32);

/* Synthesized from m2c (0x00326270) */
void func_00326270(void)
{
    if (func_003960C0(0x53525432) == 0)
    {
        func_00375BF8(0xC, 0.0f);
    }
    return;
}

extern void * data_00827B90;

/* Synthesized from m2c (0x003273B8) */
typedef struct UnkObj3273B8_data_00827B90
{
    char pad00[0x668];
    s32 mField668; /* 0x668 */
} UnkObj3273B8_data_00827B90;
typedef struct UnkObj3273B8_elem
{
    char pad00[0xA0];
    s32 mFieldA0; /* 0xA0 */
} UnkObj3273B8_elem;

s32 func_003273B8(void)
{
    s32 temp_v0;

    temp_v0 = ((UnkObj3273B8_elem *)(u8 *)((*(void **)((u8 *)(func_003960C0(0x574E4C46)) + 0x7C))))->mFieldA0;
    return (((UnkObj3273B8_data_00827B90 *)data_00827B90)->mField668 != 0) ? (temp_v0 | 0x80) : temp_v0;
}

/* Synthesized from m2c (0x003275D8) */
typedef struct UnkObj3275D8_temp_s0
{
    char pad00[0xA0];
    s32 mFieldA0; /* 0xA0 */
} UnkObj3275D8_temp_s0;
typedef struct UnkObj3275D8_elem
{
    char pad00[0xA0];
    s32 mFieldA0; /* 0xA0 */
} UnkObj3275D8_elem;

s32 func_003275D8(void)
{
    void *temp_s0;

    temp_s0 = (*(void **)((u8 *)(func_003960C0(0x43594556)) + 0x7C));
    return ((UnkObj3275D8_temp_s0 *)temp_s0)->mFieldA0 | (((UnkObj3275D8_elem *)(u8 *)((*(void **)((u8 *)(func_003960C0(0x544C4452)) + 0x7C))))->mFieldA0 << 8);
}

/* Synthesized from m2c (0x00327CF8) */
typedef struct UnkObj327CF8_data_00827B90
{
    char pad00[0x658];
    void *mField658; /* 0x658 */
} UnkObj327CF8_data_00827B90;
typedef struct UnkObj327CF8_elem
{
    char pad00[0x10];
    f32 mField10; /* 0x10 */
} UnkObj327CF8_elem;

s32 func_00327CF8(void)
{
    s32 var_v0;

    var_v0 = 1;
    if (!(0.1f < ((UnkObj327CF8_elem *)(u8 *)((*(void **)((u8 *)(((UnkObj327CF8_data_00827B90 *)data_00827B90)->mField658) + 0x7C))))->mField10))
    {
        var_v0 = 0;
    }
    return var_v0;
}

extern s32 data_0068AB38;
extern s32 data_0069C2C8;
void func_00327D48(s32 arg0);
s32 func_00327B38(void);
void func_00327C08(s32 arg0);
s32 func_00375980(void *);

/* Synthesized from m2c (0x00327DA0) */
typedef struct UnkObj327DA0
{
    char pad00[0xA];
    u8 mField0A; /* 0x0A */
} UnkObj327DA0;

void func_00327DA0(UnkObj327DA0 *arg0, s32 arg1)
{
    switch (arg1)                                   /* irregular */
    {
    case 1:
        func_00327C08(arg0->mField0A);
        func_00327D48(0);
        return;
    case 3:
        if (func_00375980(&data_0068AB38) != 0)
        {
            func_00375BF8(data_0069C2C8, 0);
            return;
        }
        return;
    case 2:
        do {
            char *tmp1 = func_00327B38();
            arg0->mField0A = tmp1;
            func_00327CF8();
        } while (0);
        break;
    }
}

void func_00327E68();
void func_003AE878();
extern s32 data_0068A508;
extern s32 data_0068A610;
extern s32 data_0068A6D0;
extern s32 data_0068AB08;
extern s32 data_0068AB18;
extern s32 data_0068AB28;
extern s32 lvinfo;
extern u8 data_00628E9D;
extern s32 levelpads;
void func_00134038(s32, void *, s32);
void func_001340E8(void *, void *);
void func_0016C8E0(s32, s32);
s32 padNumFromExtref(s32);
void func_0023FAA0(s32, s32, s32, void *, void *);
void func_0031FA70();
void func_0031FB60();
void func_00325558();
void func_00375E10(s32);
void func_00376228(s32, s32, s32, s32, s32);
void func_00376250(s32);
void func_003762E0(s32);
void func_003765A8(void *);
void func_00376B40(void *, s32);
void func_00376B70();
s32 func_004DCB50(s32, void *, s32, f32, f32);
void func_005D7F08(void *, s32, s32);

/* Synthesized from m2c (0x00326930) */
typedef struct UnkObj326930_data_00827B90
{
    char pad00[0x668];
    s32 mField668; /* 0x668 */
    char pad66C[0xC];
    s32 mField678; /* 0x678 */
    f32 mField67C; /* 0x67C */
} UnkObj326930_data_00827B90;
typedef struct UnkObj326930_temp_s0
{
    char pad00[0x4FC];
    s32 mField4FC; /* 0x4FC */
    char pad500[0x178];
    s32 mField678; /* 0x678 */
    f32 mField67C; /* 0x67C */
    f32 mField680; /* 0x680 */
    char pad684[0x130];
    s32 mField7B4; /* 0x7B4 */
    s32 mField7B8; /* 0x7B8 */
    s32 mField7BC; /* 0x7BC */
} UnkObj326930_temp_s0;
typedef struct UnkObj326930_temp_v0
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj326930_temp_v0;
typedef struct UnkObj326930_temp_v0_10
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj326930_temp_v0_10;
typedef struct UnkObj326930_temp_v0_11
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj326930_temp_v0_11;
typedef struct UnkObj326930_temp_v0_12
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj326930_temp_v0_12;
typedef struct UnkObj326930_temp_v0_13
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj326930_temp_v0_13;
typedef struct UnkObj326930_temp_v0_14
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj326930_temp_v0_14;
typedef struct UnkObj326930_temp_v0_15
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj326930_temp_v0_15;
typedef struct UnkObj326930_temp_v0_16
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj326930_temp_v0_16;
typedef struct UnkObj326930_temp_v0_17
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj326930_temp_v0_17;
typedef struct UnkObj326930_temp_v0_18
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj326930_temp_v0_18;
typedef struct UnkObj326930_temp_v0_19
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj326930_temp_v0_19;
typedef struct UnkObj326930_temp_v0_2
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj326930_temp_v0_2;
typedef struct UnkObj326930_temp_v0_20
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj326930_temp_v0_20;
typedef struct UnkObj326930_temp_v0_21
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj326930_temp_v0_21;
typedef struct UnkObj326930_temp_v0_22
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj326930_temp_v0_22;
typedef struct UnkObj326930_temp_v0_23
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj326930_temp_v0_23;
typedef struct UnkObj326930_temp_v0_24
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj326930_temp_v0_24;
typedef struct UnkObj326930_temp_v0_25
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj326930_temp_v0_25;
typedef struct UnkObj326930_temp_v0_26
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj326930_temp_v0_26;
typedef struct UnkObj326930_temp_v0_27
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj326930_temp_v0_27;
typedef struct UnkObj326930_temp_v0_28
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj326930_temp_v0_28;
typedef struct UnkObj326930_temp_v0_29
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj326930_temp_v0_29;
typedef struct UnkObj326930_temp_v0_3
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj326930_temp_v0_3;
typedef struct UnkObj326930_temp_v0_30
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj326930_temp_v0_30;
typedef struct UnkObj326930_temp_v0_31
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj326930_temp_v0_31;
typedef struct UnkObj326930_temp_v0_32
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj326930_temp_v0_32;
typedef struct UnkObj326930_temp_v0_33
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj326930_temp_v0_33;
typedef struct UnkObj326930_temp_v0_34
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj326930_temp_v0_34;
typedef struct UnkObj326930_temp_v0_35
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj326930_temp_v0_35;
typedef struct UnkObj326930_temp_v0_36
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj326930_temp_v0_36;
typedef struct UnkObj326930_temp_v0_37
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj326930_temp_v0_37;
typedef struct UnkObj326930_temp_v0_38
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj326930_temp_v0_38;
typedef struct UnkObj326930_temp_v0_39
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj326930_temp_v0_39;
typedef struct UnkObj326930_temp_v0_4
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj326930_temp_v0_4;
typedef struct UnkObj326930_temp_v0_40
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj326930_temp_v0_40;
typedef struct UnkObj326930_temp_v0_5
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj326930_temp_v0_5;
typedef struct UnkObj326930_temp_v0_6
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj326930_temp_v0_6;
typedef struct UnkObj326930_temp_v0_7
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj326930_temp_v0_7;
typedef struct UnkObj326930_temp_v0_8
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj326930_temp_v0_8;
typedef struct UnkObj326930_temp_v0_9
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj326930_temp_v0_9;
typedef struct UnkObj326930_elem
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
    char pad08[0x45];
    u8 mField4D; /* 0x4D */
    char pad4E[0x2];
    s32 mField50; /* 0x50 */
} UnkObj326930_elem;

void func_00326930(void)
{
    void *temp_v0;
    void *temp_v0_10;
    void *temp_v0_11;
    void *temp_v0_12;
    void *temp_v0_13;
    void *temp_v0_14;
    void *temp_v0_15;
    void *temp_v0_16;
    void *temp_v0_17;
    void *temp_v0_18;
    void *temp_v0_19;
    void *temp_v0_20;
    void *temp_v0_21;
    void *temp_v0_22;
    void *temp_v0_23;
    void *temp_v0_24;
    void *temp_v0_25;
    void *temp_v0_26;
    void *temp_v0_27;
    void *temp_v0_28;
    void *temp_v0_29;
    void *temp_v0_2;
    void *temp_v0_30;
    void *temp_v0_31;
    void *temp_v0_32;
    void *temp_v0_33;
    void *temp_v0_34;
    void *temp_v0_35;
    void *temp_v0_36;
    void *temp_v0_37;
    void *temp_v0_38;
    void *temp_v0_39;
    void *temp_v0_3;
    void *temp_v0_40;
    void *temp_v0_4;
    void *temp_v0_5;
    void *temp_v0_6;
    void *temp_v0_7;
    void *temp_v0_8;
    void *temp_v0_9;

    func_0023FAA0(1, 0x24D, 0, &data_0068AB08, &data_0068AB28);
    func_0023FAA0(2, 0x24E, 0, &data_0068AB18, &data_0068AB28);
    func_0016C8E0(0x5B, 8);
    func_0016C8E0(0x5A, 8);
    func_005D7F08(data_00827B90, 0, 0x7C4);
    ((UnkObj326930_temp_s0 *)data_00827B90)->mField7B4 = -1;
    ((UnkObj326930_temp_s0 *)data_00827B90)->mField7BC = -1;
    ((UnkObj326930_temp_s0 *)data_00827B90)->mField7B8 = -1;
    ((UnkObj326930_temp_s0 *)data_00827B90)->mField680 = (f32) 1.0f;
    if (((UnkObj326930_elem *)(u8 *)(&lvinfo))->mField50 & 0x40)
    {
        func_0031FB60();
        func_00325558();
        ((UnkObj326930_data_00827B90 *)data_00827B90)->mField678 = 0x1628;
        ((UnkObj326930_data_00827B90 *)data_00827B90)->mField67C = (f32) 2e+02f;
    }
    else
    {
        ((UnkObj326930_temp_s0 *)data_00827B90)->mField67C = (f32) 1e+02f;
        ((UnkObj326930_temp_s0 *)data_00827B90)->mField678 = 0x19B;
        ((UnkObj326930_temp_s0 *)data_00827B90)->mField4FC = func_004DCB50(1, &data_0068A508, 2, 0.0f, -1.0f);
        func_00134038(0, &data_0068A610, 8);
        func_00134038(1, &data_0068A6D0, 8);
        func_001340E8(&data_0068A610, &data_0068A6D0);
        temp_v0 = (padNumFromExtref(0x9D8) << 5) + levelpads;
        ((UnkObj326930_temp_v0 *)temp_v0)->mField04 = (s32) (((UnkObj326930_temp_v0 *)temp_v0)->mField04 | 0x20000);
        temp_v0_2 = (padNumFromExtref(0x9D9) << 5) + levelpads;
        ((UnkObj326930_temp_v0_2 *)temp_v0_2)->mField04 = (s32) (((UnkObj326930_temp_v0_2 *)temp_v0_2)->mField04 | 0x10000);
        temp_v0_3 = (padNumFromExtref(0x9D5) << 5) + levelpads;
        ((UnkObj326930_temp_v0_3 *)temp_v0_3)->mField04 = (s32) (((UnkObj326930_temp_v0_3 *)temp_v0_3)->mField04 | 0x20000);
        temp_v0_4 = (padNumFromExtref(0x9D4) << 5) + levelpads;
        ((UnkObj326930_temp_v0_4 *)temp_v0_4)->mField04 = (s32) (((UnkObj326930_temp_v0_4 *)temp_v0_4)->mField04 | 0x10000);
        temp_v0_5 = (padNumFromExtref(0x9E6) << 5) + levelpads;
        ((UnkObj326930_temp_v0_5 *)temp_v0_5)->mField04 = (s32) (((UnkObj326930_temp_v0_5 *)temp_v0_5)->mField04 | 0x10000);
        temp_v0_6 = (padNumFromExtref(0x9E5) << 5) + levelpads;
        ((UnkObj326930_temp_v0_6 *)temp_v0_6)->mField04 = (s32) (((UnkObj326930_temp_v0_6 *)temp_v0_6)->mField04 | 0x20000);
        temp_v0_7 = (padNumFromExtref(0x9EF) << 5) + levelpads;
        ((UnkObj326930_temp_v0_7 *)temp_v0_7)->mField04 = (s32) (((UnkObj326930_temp_v0_7 *)temp_v0_7)->mField04 | 0x20000);
        temp_v0_8 = (padNumFromExtref(0x9F0) << 5) + levelpads;
        ((UnkObj326930_temp_v0_8 *)temp_v0_8)->mField04 = (s32) (((UnkObj326930_temp_v0_8 *)temp_v0_8)->mField04 | 0x20000);
        temp_v0_9 = (padNumFromExtref(0x9F3) << 5) + levelpads;
        ((UnkObj326930_temp_v0_9 *)temp_v0_9)->mField04 = (s32) (((UnkObj326930_temp_v0_9 *)temp_v0_9)->mField04 | 0x10000);
        temp_v0_10 = (padNumFromExtref(0xA08) << 5) + levelpads;
        ((UnkObj326930_temp_v0_10 *)temp_v0_10)->mField04 = (s32) (((UnkObj326930_temp_v0_10 *)temp_v0_10)->mField04 | 0x10000);
        temp_v0_11 = (padNumFromExtref(0xA09) << 5) + levelpads;
        ((UnkObj326930_temp_v0_11 *)temp_v0_11)->mField04 = (s32) (((UnkObj326930_temp_v0_11 *)temp_v0_11)->mField04 | 0x20000);
        temp_v0_12 = (padNumFromExtref(0xA0A) << 5) + levelpads;
        ((UnkObj326930_temp_v0_12 *)temp_v0_12)->mField04 = (s32) (((UnkObj326930_temp_v0_12 *)temp_v0_12)->mField04 | 0x20000);
        temp_v0_13 = (padNumFromExtref(0xA0F) << 5) + levelpads;
        ((UnkObj326930_temp_v0_13 *)temp_v0_13)->mField04 = (s32) (((UnkObj326930_temp_v0_13 *)temp_v0_13)->mField04 | 0x10000);
        temp_v0_14 = (padNumFromExtref(0xA10) << 5) + levelpads;
        ((UnkObj326930_temp_v0_14 *)temp_v0_14)->mField04 = (s32) (((UnkObj326930_temp_v0_14 *)temp_v0_14)->mField04 | 0x10000);
        temp_v0_15 = (padNumFromExtref(0xA12) << 5) + levelpads;
        ((UnkObj326930_temp_v0_15 *)temp_v0_15)->mField04 = (s32) (((UnkObj326930_temp_v0_15 *)temp_v0_15)->mField04 | 0x20000);
        temp_v0_16 = (padNumFromExtref(0xA3E) << 5) + levelpads;
        ((UnkObj326930_temp_v0_16 *)temp_v0_16)->mField04 = (s32) (((UnkObj326930_temp_v0_16 *)temp_v0_16)->mField04 | 0x20000);
        temp_v0_17 = (padNumFromExtref(0xA3F) << 5) + levelpads;
        ((UnkObj326930_temp_v0_17 *)temp_v0_17)->mField04 = (s32) (((UnkObj326930_temp_v0_17 *)temp_v0_17)->mField04 | 0x10000);
        temp_v0_18 = (padNumFromExtref(0x9FF) << 5) + levelpads;
        ((UnkObj326930_temp_v0_18 *)temp_v0_18)->mField04 = (s32) (((UnkObj326930_temp_v0_18 *)temp_v0_18)->mField04 | 0x10000);
        temp_v0_19 = (padNumFromExtref(0xA40) << 5) + levelpads;
        ((UnkObj326930_temp_v0_19 *)temp_v0_19)->mField04 = (s32) (((UnkObj326930_temp_v0_19 *)temp_v0_19)->mField04 | 0x20000);
        temp_v0_20 = (padNumFromExtref(0x9CC) << 5) + levelpads;
        ((UnkObj326930_temp_v0_20 *)temp_v0_20)->mField04 = (s32) (((UnkObj326930_temp_v0_20 *)temp_v0_20)->mField04 | 0x10000);
        temp_v0_21 = (padNumFromExtref(0x9D0) << 5) + levelpads;
        ((UnkObj326930_temp_v0_21 *)temp_v0_21)->mField04 = (s32) (((UnkObj326930_temp_v0_21 *)temp_v0_21)->mField04 | 0x20000);
        temp_v0_22 = (padNumFromExtref(0xA39) << 5) + levelpads;
        ((UnkObj326930_temp_v0_22 *)temp_v0_22)->mField04 = (s32) (((UnkObj326930_temp_v0_22 *)temp_v0_22)->mField04 | 0x10000);
        temp_v0_23 = (padNumFromExtref(0xA4A) << 5) + levelpads;
        ((UnkObj326930_temp_v0_23 *)temp_v0_23)->mField04 = (s32) (((UnkObj326930_temp_v0_23 *)temp_v0_23)->mField04 | 0x20000);
        temp_v0_24 = (padNumFromExtref(0xA6B) << 5) + levelpads;
        ((UnkObj326930_temp_v0_24 *)temp_v0_24)->mField04 = (s32) (((UnkObj326930_temp_v0_24 *)temp_v0_24)->mField04 | 0x10000);
        temp_v0_25 = (padNumFromExtref(0xA81) << 5) + levelpads;
        ((UnkObj326930_temp_v0_25 *)temp_v0_25)->mField04 = (s32) (((UnkObj326930_temp_v0_25 *)temp_v0_25)->mField04 | 0x20000);
        temp_v0_26 = (padNumFromExtref(0xA82) << 5) + levelpads;
        ((UnkObj326930_temp_v0_26 *)temp_v0_26)->mField04 = (s32) (((UnkObj326930_temp_v0_26 *)temp_v0_26)->mField04 | 0x20000);
        temp_v0_27 = (padNumFromExtref(0xA83) << 5) + levelpads;
        ((UnkObj326930_temp_v0_27 *)temp_v0_27)->mField04 = (s32) (((UnkObj326930_temp_v0_27 *)temp_v0_27)->mField04 | 0x10000);
        temp_v0_28 = (padNumFromExtref(0xA85) << 5) + levelpads;
        ((UnkObj326930_temp_v0_28 *)temp_v0_28)->mField04 = (s32) (((UnkObj326930_temp_v0_28 *)temp_v0_28)->mField04 | 0x20000);
        temp_v0_29 = (padNumFromExtref(0xA86) << 5) + levelpads;
        ((UnkObj326930_temp_v0_29 *)temp_v0_29)->mField04 = (s32) (((UnkObj326930_temp_v0_29 *)temp_v0_29)->mField04 | 0x20000);
        temp_v0_30 = (padNumFromExtref(0xA87) << 5) + levelpads;
        ((UnkObj326930_temp_v0_30 *)temp_v0_30)->mField04 = (s32) (((UnkObj326930_temp_v0_30 *)temp_v0_30)->mField04 | 0x20000);
        temp_v0_31 = (padNumFromExtref(0xA9A) << 5) + levelpads;
        ((UnkObj326930_temp_v0_31 *)temp_v0_31)->mField04 = (s32) (((UnkObj326930_temp_v0_31 *)temp_v0_31)->mField04 | 0x20000);
        temp_v0_32 = (padNumFromExtref(0xA9B) << 5) + levelpads;
        ((UnkObj326930_temp_v0_32 *)temp_v0_32)->mField04 = (s32) (((UnkObj326930_temp_v0_32 *)temp_v0_32)->mField04 | 0x20000);
        temp_v0_33 = (padNumFromExtref(0x9C0) << 5) + levelpads;
        ((UnkObj326930_temp_v0_33 *)temp_v0_33)->mField04 = (s32) (((UnkObj326930_temp_v0_33 *)temp_v0_33)->mField04 | 0x10000);
        temp_v0_34 = (padNumFromExtref(0xAA3) << 5) + levelpads;
        ((UnkObj326930_temp_v0_34 *)temp_v0_34)->mField04 = (s32) (((UnkObj326930_temp_v0_34 *)temp_v0_34)->mField04 | 0x20000);
        temp_v0_35 = (padNumFromExtref(0xAA4) << 5) + levelpads;
        ((UnkObj326930_temp_v0_35 *)temp_v0_35)->mField04 = (s32) (((UnkObj326930_temp_v0_35 *)temp_v0_35)->mField04 | 0x20000);
        temp_v0_36 = (padNumFromExtref(0xAA6) << 5) + levelpads;
        ((UnkObj326930_temp_v0_36 *)temp_v0_36)->mField04 = (s32) (((UnkObj326930_temp_v0_36 *)temp_v0_36)->mField04 | 0x20000);
        temp_v0_37 = (padNumFromExtref(0xAAA) << 5) + levelpads;
        ((UnkObj326930_temp_v0_37 *)temp_v0_37)->mField04 = (s32) (((UnkObj326930_temp_v0_37 *)temp_v0_37)->mField04 | 0x20000);
        temp_v0_38 = (padNumFromExtref(0xAAC) << 5) + levelpads;
        ((UnkObj326930_temp_v0_38 *)temp_v0_38)->mField04 = (s32) (((UnkObj326930_temp_v0_38 *)temp_v0_38)->mField04 | 0x20000);
        temp_v0_39 = (padNumFromExtref(0xABE) << 5) + levelpads;
        ((UnkObj326930_temp_v0_39 *)temp_v0_39)->mField04 = (s32) (((UnkObj326930_temp_v0_39 *)temp_v0_39)->mField04 | 0x20000);
        temp_v0_40 = (padNumFromExtref(0xB25) << 5) + levelpads;
        ((UnkObj326930_temp_v0_40 *)temp_v0_40)->mField04 = (s32) (((UnkObj326930_temp_v0_40 *)temp_v0_40)->mField04 | 0x20000);
        func_00376228(1, 0xEE8, 0, 0, 0);
        func_003762E0(0x480);
        func_00375E10(data_0069C2C8);
        func_00376228(0xA, 0xEEA, 0, 0, 0);
        func_00375E10(data_0069C2C8);
        func_00376228(2, 0xEE9, 0, 0, 0);
        func_00375E10(data_0069C2C8);
        func_00376228(3, 0xEEB, 0, 0, 0);
        func_003762E0(0x95E);
        func_00375E10(data_0069C2C8);
        func_00376228(4, 0xEEC, 0, 0, 0);
        func_003762E0(0x991);
        func_00375E10(data_0069C2C8);
        func_00376228(5, 0xEED, 0, 0, 0);
        func_00376250(0x281);
        func_003765A8(func_003AE878);
        func_00375E10(data_0069C2C8);
        if ((((UnkObj326930_elem *)(u8 *)(&lvinfo))->mField4D != 0xA) || (((lvnumplayers < 2) != 0)))
        {
            func_00376228(6, 0xEEE, 0, 0, 0);
            func_003762E0(0x7B5);
        }
        if ((data_00628E9D != 0xA) || (lvnumplayers < 2))
        {
            func_00376228(7, 0xEEF, 1, 1, 1);
            func_00376250(0x29B);
            func_00376250(0x2A1);
            func_00376250(0x2A2);
            func_003765A8(func_00327E68);
            func_00375E10(data_0069C2C8);
        }
        func_00376228(8, 0, 2, 2, 2);
        func_00376228(9, 0, 2, 2, 2);
        func_003762E0(0xB07);
        func_00376228(0x12, 0, 2, 2, 2);
        func_00376228(0x13, 0, 2, 2, 2);
        func_00376228(0xB, 0, 2, 2, 2);
        func_00376228(0xC, 0, 2, 2, 2);
        func_00376228(0xD, 0, 2, 2, 2);
        func_00376228(0xE, 0, 2, 2, 2);
        func_00376228(0xF, 0, 2, 2, 2);
        func_003762E0(0x59C);
        func_00376228(0, 0, 2, 2, 2);
        func_00376250(0x254);
        func_00376250(0x253);
        func_00376250(0x27C);
        func_00376250(0x256);
        func_003765A8(func_00327DA0);
        func_00375E10(data_0069C2C8);
        func_00376228(0x14, 0, 2, 2, 2);
        func_00376228(0x11, 0, 2, 2, 2);
        func_00376250(0x280);
        func_00376250(0x257);
        func_00376250(0x276);
        func_00376250(0x293);
        func_003765A8(func_00327F58);
        func_00375E10(data_0069C2C8);
        func_00376B40(&data_00827B98, 0x78);
        func_00376B70();
        ((UnkObj326930_elem *)(u8 *)(&data_00827B98))->mField04 = 3;
        ((UnkObj326930_data_00827B90 *)data_00827B90)->mField668 = 0;
        func_00376228(0x15, 0, 2, 2, 2);
        func_00376228(0x16, 0, 2, 2, 2);
        func_00376228(0x17, 0, 2, 2, 2);
        func_0031FA70();
        func_0031FB60();
        func_00325558();
    }
    return;
}

void propDelete(s32);
s32 func_00185548(s32, s32);
void linkEnable(s32);
void linkDisable(s32);
void *func_001ACB50(s32);

/* Synthesized from m2c (0x00327A28) */
typedef struct UnkObj327A28_temp_s0
{
    char pad00[0xA0];
    s32 mFieldA0; /* 0xA0 */
} UnkObj327A28_temp_s0;
typedef struct UnkObj327A28_temp_s1
{
    char pad00[0x18];
    s32 mField18; /* 0x18 */
} UnkObj327A28_temp_s1;
typedef struct UnkObj327A28_temp_s2
{
    char pad00[0x8];
    s32 mField08; /* 0x08 */
} UnkObj327A28_temp_s2;
typedef struct UnkObj327A28_temp_v0
{
    char pad00[0x7C];
    void *mField7C; /* 0x7C */
} UnkObj327A28_temp_v0;

void func_00327A28(s32 arg0)
{
    s32 temp_t2;
    void *temp_s0;
    void *temp_s1;
    void *temp_s2;
    void *temp_v0;

    temp_v0 = func_003960C0(0x44524157);
    temp_s0 = ((UnkObj327A28_temp_v0 *)temp_v0)->mField7C;
    temp_s1 = temp_v0;
    temp_s2 = func_001ACB50(0x425F4442);
    temp_t2 = data_00827B98 & 0x7F;
    ((UnkObj327A28_temp_s0 *)temp_s0)->mFieldA0 = temp_t2;
    if (temp_t2 >= 0)
    {
        if (!(temp_t2 < 2))
        {
            if (temp_t2 < 4)
            {
                ((UnkObj327A28_temp_s0 *)temp_s0)->mFieldA0 = 3;
                ((UnkObj327A28_temp_s1 *)temp_s1)->mField18 = (s32) (((UnkObj327A28_temp_s1 *)temp_s1)->mField18 | 2);
                linkEnable(func_00185548(0x88B, 0x8C2));
            }
            goto block_6;
        }
        else
        {
            ((UnkObj327A28_temp_s0 *)temp_s0)->mFieldA0 = 0;
            ((UnkObj327A28_temp_s1 *)temp_s1)->mField18 = (s32) (((UnkObj327A28_temp_s1 *)temp_s1)->mField18 | 2);
            linkDisable(func_00185548(0x88B, 0x8C2));
        }
    }
    else
    {
block_6:
    }
    if (data_00827B98 & 0x80)
    {
        propDelete(((UnkObj327A28_temp_s2 *)temp_s2)->mField08);
    }
}

extern s32 data_00827BA0;
s32 func_001A6ED8(s32);
s32 func_001A7008(s32);

/* Synthesized from m2c (0x00327860) */
typedef struct UnkObj327860_data_00827B90
{
    char pad00[0x65C];
    s32 mField65C; /* 0x65C */
    s32 mField660; /* 0x660 */
} UnkObj327860_data_00827B90;

void func_00327860(void)
{
    s32 temp_s0;
    s32 temp_s1;

    temp_s0 = func_001A6ED8(0x504F5231);
    temp_s1 = func_001A6ED8(0x504F5232);
    temp_s0 = func_001A7008(temp_s0) == 0;
    if (func_001A7008(temp_s1) == 0)
    {
        temp_s0 |= 2;
    }
    if (((UnkObj327860_data_00827B90 *)data_00827B90)->mField65C != 0)
    {
        temp_s0 |= 4;
    }
    if (((UnkObj327860_data_00827B90 *)data_00827B90)->mField660 != 0)
    {
        temp_s0 |= 8;
    }
    data_00827BA0 = temp_s0;
    return;
}

void func_001A6D88(s32);

/* Synthesized from m2c (0x003278F8) */
typedef struct UnkObj3278F8_data_00827B90
{
    char pad00[0x65C];
    s32 mField65C; /* 0x65C */
    s32 mField660; /* 0x660 */
} UnkObj3278F8_data_00827B90;
typedef struct UnkObj3278F8_elem
{
    char pad00[0x8];
    s32 mField08; /* 0x08 */
} UnkObj3278F8_elem;

void func_003278F8(void)
{
    s32 temp_s0;
    s32 temp_s1;

    temp_s0 = func_001A6ED8(0x504F5231);
    temp_s1 = func_001A6ED8(0x504F5232);
    if (((UnkObj3278F8_elem *)(u8 *)(&data_00827B98))->mField08 & 1)
    {
        func_001A6D88(temp_s0);
    }
    if (((UnkObj3278F8_elem *)(u8 *)(&data_00827B98))->mField08 & 2)
    {
        func_001A6D88(temp_s1);
    }
    if ((((UnkObj3278F8_elem *)(u8 *)(&data_00827B98))->mField08 & 4) != 0)
    {
        ((UnkObj3278F8_data_00827B90 *)data_00827B90)->mField65C = 1;
    }
    if (((UnkObj3278F8_elem *)(u8 *)(&data_00827B98))->mField08 & 8)
    {
        ((UnkObj3278F8_data_00827B90 *)data_00827B90)->mField660 = 1;
    }
    return;
}

void func_00376018(s32);
void *func_00376448(s32, s32, s32);
extern s32 data_00742DBC;

/* Synthesized from m2c (0x00327C08) */
typedef struct UnkObj327C08_temp_s1
{
    char pad00[0x7C];
    void *mField7C; /* 0x7C */
} UnkObj327C08_temp_s1;
typedef struct UnkObj327C08_temp_v0
{
    char pad00[0x10];
    s32 mField10; /* 0x10 */
    char pad14[0x8C];
    s32 mFieldA0; /* 0xA0 */
} UnkObj327C08_temp_v0;

void func_00327C08(s32 arg0)
{
    s32 temp_t2;
    void *temp_a0;
    void *temp_s1;
    void *temp_v0;

    func_00376018(0);
    temp_s1 = func_00376448(data_0069C2C8, 0x254, 0);
    temp_a0 = func_00376448(data_0069C2C8, 0x256, 0);
    if (temp_s1 != ((void *)0))
    {
        temp_v0 = ((UnkObj327C08_temp_s1 *)temp_s1)->mField7C;
        ((UnkObj327C08_temp_v0 *)temp_v0)->mFieldA0 = arg0 & 0xFF;
        switch (arg0 & 0xFF)
        {
        case 0:
        case 1:
            *(f32 *)&((UnkObj327C08_temp_v0 *)temp_v0)->mField10 = 1.0f;
            ((UnkObj327C08_temp_v0 *)temp_v0)->mFieldA0 = 0;
            break;
        case 2:
        case 3:
            *(f32 *)&((UnkObj327C08_temp_v0 *)temp_v0)->mField10 = 0.0f;
            ((UnkObj327C08_temp_v0 *)temp_v0)->mFieldA0 = 3;
            break;
        }
        if ((arg0 & 0x100) && (temp_a0 != ((void *)0)))
        {
            propDelete(temp_a0);
        }
    }
}

void func_003A9C08(void *, void *);
void func_001E2720(s32, s32, s32, void *, s32, s32, s32, f32);
void func_00224E10(void *);

/* Synthesized from m2c (0x00326170) */
typedef struct UnkObj326170
{
    char pad00[0x15C];
    void *mField15C; /* 0x15C */
} UnkObj326170;
typedef struct UnkObj326170_temp_t2
{
    char pad00[0x4];
    void *mField04; /* 0x04 */
} UnkObj326170_temp_t2;
typedef struct UnkObj326170_elem
{
    char pad00[0x10];
    s32 mField10; /* 0x10 */
    char pad14[0x2C];
    s32 mField40; /* 0x40 */
} UnkObj326170_elem;

void func_00326170(UnkObj326170 *arg0)
{
    if (arg0->mField15C != ((void *)0))
    {
        if (arg0->mField15C == func_003960C0(0x54414E4B))
        {
            func_003A9C08(arg0->mField15C, arg0);
            return;
        }
        if ((arg0->mField15C == func_003960C0(0x434D4452)) && (((UnkObj326170_elem *)(u8 *)(&data_00827B98))->mField10 == 0))
        {
            ((UnkObj326170_elem *)(u8 *)(((UnkObj326170_temp_t2 *)arg0->mField15C)->mField04))->mField40 = 2;
            func_001E2720(0x11, 0, ((u8 *)arg0) + 0x20, ((u8 *)arg0) + 0x184, 0, 0, 1, 0.0f);
            func_00224E10(arg0->mField15C);
            ((UnkObj326170_elem *)(u8 *)(&data_00827B98))->mField10 = 1;
            func_00375BF8(8, 0);
        }
    }
    return;
}

/* Synthesized from m2c (0x00327D48) */
typedef struct UnkObj327D48_data_00827B90
{
    char pad00[0x658];
    void *mField658; /* 0x658 */
} UnkObj327D48_data_00827B90;
typedef struct UnkObj327D48_temp_t2
{
    char pad00[0x10];
    s32 mField10; /* 0x10 */
    char pad14[0x8C];
    s32 mFieldA0; /* 0xA0 */
} UnkObj327D48_temp_t2;
typedef struct UnkObj327D48_temp_t2_f
{
    char pad00[0x10];
    f32 mField10; /* 0x10 */
    char pad14[0x8C];
    f32 mFieldA0; /* 0xA0 */
} UnkObj327D48_temp_t2_f;

void func_00327D48(s32 arg0)
{
    void *temp_t2;

    temp_t2 = (*(void **)((u8 *)(((UnkObj327D48_data_00827B90 *)data_00827B90)->mField658) + 0x7C));
    if (arg0 != 0)
    {
        ((UnkObj327D48_temp_t2_f *)temp_t2)->mField10 = 1.0f;
        *(void **)&((UnkObj327D48_temp_t2_f *)temp_t2)->mFieldA0 = (void *)1;
    }
    else
    {
        ((UnkObj327D48_temp_t2_f *)temp_t2)->mFieldA0 = 0;
        ((UnkObj327D48_temp_t2_f *)temp_t2)->mField10 = 0;
        ((UnkObj327D48_temp_t2_f *)temp_t2)->mFieldA0 = 0.0f;
    }
}

/* Synthesized from m2c (0x00327B38) */
s32 func_00327B38(void)
{
    s32 r;
    s32 a;
    s32 b;

    func_00376018(0);
    r = 0;
    a = (s32)func_00376448(data_0069C2C8, 0x254, 0);
    b = (s32)func_00376448(data_0069C2C8, 0x256, 0);
    if (a)
    {
        char *v = (char *)(*(s32 *)((u8 *)a + 0x7C));
        switch ((*(s32 *)((u8 *)v + 0xA0)))
        {
        case 0:
        case 1:
            (*(s32 *)((u8 *)v + 0xA0)) = 0;
            break;
        case 2:
        case 3:
            (*(s32 *)((u8 *)v + 0xA0)) = 3;
            r = 3;
            break;
        }
    }
    if (b == 0 || (u32)((*(s32 *)((u8 *)((*(s32 *)((u8 *)b + 0x7C))) + 0xA0)) - 6) < 2)
    {
        r |= 0x100;
    }
    return r;
}
