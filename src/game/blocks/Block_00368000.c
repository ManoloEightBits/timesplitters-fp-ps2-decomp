#include "common/types.h"
#include "game/player.h"

// Functions of 0x00368000..0x0036BFFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

extern s32 data_00697780;

s32 func_0036B568()
{
    return data_00697780;
}

/* Synthesized from m2c (0x0036A9F0) */
void func_0036A9F0(void)
{

}

void func_00366940();

/* Synthesized from m2c (0x00369B18) */
typedef struct UnkObj369B18
{
    char pad00[0x7C];
    s32 mField7C; /* 0x7C */
} UnkObj369B18;

void func_00369B18(UnkObj369B18 *arg0)
{
    s32 temp_a1;

    temp_a1 = arg0->mField7C;
    func_00366940(arg0, temp_a1, temp_a1 + 0xC);
}

void func_00369E28();
void func_0018C3A8();

/* Synthesized from m2c (0x00369F60) */
s32 func_00369F60(s32 arg0, s32 arg1)
{
    if (arg1 == 6)
    {
        func_0018C3A8(arg0, func_00369E28);
    }
    return 0;
}

extern u8 data_00628E9D;
extern s32 data_00697788;
void func_00375BF8(s32, f32);
s32 func_00375A08(s32);

/* Synthesized from m2c (0x00369B48) */
typedef struct UnkObj369B48_arg1
{
    char pad00[0x150];
    s32 mField150; /* 0x150 */
} UnkObj369B48_arg1;

void func_00369B48(s32 arg0, UnkObj369B48_arg1 *arg1)
{
    if ((data_00697780 == 0) && (((data_00628E9D == 0xA) && (lvnumplayers >= 2)) || (func_00375A08(7) != 0)))
    {
        data_00697788 = arg1->mField150;
        data_00697780 = 1;
        func_00375BF8(5, 0.0f);
    }
}

void func_00111F70(s32);
void propAddPreLoad(s32);

/* Synthesized from m2c (0x0036B370) */
void func_0036B370(void)
{
    propAddPreLoad(0x559);
    propAddPreLoad(0x556);
    propAddPreLoad(0x557);
    propAddPreLoad(0x558);
    func_00111F70(0x4E8);
    func_00111F70(0x4E9);
    func_00111F70(0x4E7);
    func_00111F70(0xC55);
    return;
}

extern s32 data_00696DA8;
extern s32 data_00696E50;
extern s32 data_0069777C;
extern s32 data_00697784;
extern s32 data_00828740;
extern s32 data_00828744;
extern s32 levelpads;
extern s32 data_006978E8;
void func_00134038(s32, void *, s32);
void func_001340E8(void *, void *);
void *func_0016CC48(s32);
s32 padNumFromExtref(s32);
void func_003650C8();
void func_005D7F08(void *, s32, s32);

/* Synthesized from m2c (0x0036BE98) */
typedef struct UnkObj36BE98_temp_t0
{
    char pad00[0x2A1A];
    u8 mField2A1A; /* 0x2A1A */
} UnkObj36BE98_temp_t0;
typedef struct UnkObj36BE98_temp_t1
{
    char pad00[0x29BA];
    u8 mField29BA; /* 0x29BA */
} UnkObj36BE98_temp_t1;
typedef struct UnkObj36BE98_temp_v0
{
    char pad00[0x4];
    void *mField04; /* 0x04 */
} UnkObj36BE98_temp_v0;
typedef struct UnkObj36BE98_temp_v0_10
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj36BE98_temp_v0_10;
typedef struct UnkObj36BE98_temp_v0_11
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj36BE98_temp_v0_11;
typedef struct UnkObj36BE98_temp_v0_12
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj36BE98_temp_v0_12;
typedef struct UnkObj36BE98_temp_v0_13
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj36BE98_temp_v0_13;
typedef struct UnkObj36BE98_temp_v0_14
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj36BE98_temp_v0_14;
typedef struct UnkObj36BE98_temp_v0_15
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj36BE98_temp_v0_15;
typedef struct UnkObj36BE98_temp_v0_16
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj36BE98_temp_v0_16;
typedef struct UnkObj36BE98_temp_v0_17
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj36BE98_temp_v0_17;
typedef struct UnkObj36BE98_temp_v0_18
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj36BE98_temp_v0_18;
typedef struct UnkObj36BE98_temp_v0_19
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj36BE98_temp_v0_19;
typedef struct UnkObj36BE98_temp_v0_2
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj36BE98_temp_v0_2;
typedef struct UnkObj36BE98_temp_v0_20
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj36BE98_temp_v0_20;
typedef struct UnkObj36BE98_temp_v0_21
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj36BE98_temp_v0_21;
typedef struct UnkObj36BE98_temp_v0_22
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj36BE98_temp_v0_22;
typedef struct UnkObj36BE98_temp_v0_23
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj36BE98_temp_v0_23;
typedef struct UnkObj36BE98_temp_v0_24
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj36BE98_temp_v0_24;
typedef struct UnkObj36BE98_temp_v0_25
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj36BE98_temp_v0_25;
typedef struct UnkObj36BE98_temp_v0_26
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj36BE98_temp_v0_26;
typedef struct UnkObj36BE98_temp_v0_27
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj36BE98_temp_v0_27;
typedef struct UnkObj36BE98_temp_v0_28
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj36BE98_temp_v0_28;
typedef struct UnkObj36BE98_temp_v0_29
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj36BE98_temp_v0_29;
typedef struct UnkObj36BE98_temp_v0_3
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj36BE98_temp_v0_3;
typedef struct UnkObj36BE98_temp_v0_30
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj36BE98_temp_v0_30;
typedef struct UnkObj36BE98_temp_v0_31
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj36BE98_temp_v0_31;
typedef struct UnkObj36BE98_temp_v0_32
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj36BE98_temp_v0_32;
typedef struct UnkObj36BE98_temp_v0_33
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj36BE98_temp_v0_33;
typedef struct UnkObj36BE98_temp_v0_34
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj36BE98_temp_v0_34;
typedef struct UnkObj36BE98_temp_v0_35
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj36BE98_temp_v0_35;
typedef struct UnkObj36BE98_temp_v0_36
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj36BE98_temp_v0_36;
typedef struct UnkObj36BE98_temp_v0_37
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj36BE98_temp_v0_37;
typedef struct UnkObj36BE98_temp_v0_38
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj36BE98_temp_v0_38;
typedef struct UnkObj36BE98_temp_v0_39
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj36BE98_temp_v0_39;
typedef struct UnkObj36BE98_temp_v0_4
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj36BE98_temp_v0_4;
typedef struct UnkObj36BE98_temp_v0_40
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj36BE98_temp_v0_40;
typedef struct UnkObj36BE98_temp_v0_41
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj36BE98_temp_v0_41;
typedef struct UnkObj36BE98_temp_v0_42
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj36BE98_temp_v0_42;
typedef struct UnkObj36BE98_temp_v0_43
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj36BE98_temp_v0_43;
typedef struct UnkObj36BE98_temp_v0_5
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj36BE98_temp_v0_5;
typedef struct UnkObj36BE98_temp_v0_6
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj36BE98_temp_v0_6;
typedef struct UnkObj36BE98_temp_v0_7
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj36BE98_temp_v0_7;
typedef struct UnkObj36BE98_temp_v0_8
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj36BE98_temp_v0_8;
typedef struct UnkObj36BE98_temp_v0_9
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj36BE98_temp_v0_9;

void func_0036BE98(void)
{
    s32 temp_t3;
    void *temp_t0;
    void *temp_t1;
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
    void *temp_v0_41;
    void *temp_v0_42;
    void *temp_v0_43;
    void *temp_v0_4;
    void *temp_v0_5;
    void *temp_v0_6;
    void *temp_v0_7;
    void *temp_v0_8;
    void *temp_v0_9;

    temp_v0 = func_0016CC48(0x71);
    temp_t1 = (*(void **)((u8 *)((*(void **)((u8 *)(((UnkObj36BE98_temp_v0 *)temp_v0)->mField04) + 4))) + 0x14));
    ((UnkObj36BE98_temp_t1 *)temp_t1)->mField29BA = (u8) (((UnkObj36BE98_temp_t1 *)temp_t1)->mField29BA | 1);
    temp_t0 = (*(void **)((u8 *)((*(void **)((u8 *)(((UnkObj36BE98_temp_v0 *)temp_v0)->mField04) + 4))) + 0x14));
    ((UnkObj36BE98_temp_t0 *)temp_t0)->mField2A1A = (u8) (((UnkObj36BE98_temp_t0 *)temp_t0)->mField2A1A | 1);
    func_003650C8();
    func_005D7F08(&data_006978E8, 0, 0xC);
    func_00134038(0, &data_00696DA8, 7);
    func_00134038(1, &data_00696E50, 7);
    func_001340E8(&data_00696DA8, &data_00696E50);
    temp_v0_2 = (padNumFromExtref(0x72B) << 5) + levelpads;
    ((UnkObj36BE98_temp_v0_2 *)temp_v0_2)->mField04 = (s32) (((UnkObj36BE98_temp_v0_2 *)temp_v0_2)->mField04 | 0x20000);
    temp_v0_3 = (padNumFromExtref(0x71F) << 5) + levelpads;
    ((UnkObj36BE98_temp_v0_3 *)temp_v0_3)->mField04 = (s32) (((UnkObj36BE98_temp_v0_3 *)temp_v0_3)->mField04 | 0x10000);
    temp_v0_4 = (padNumFromExtref(0x71E) << 5) + levelpads;
    ((UnkObj36BE98_temp_v0_4 *)temp_v0_4)->mField04 = (s32) (((UnkObj36BE98_temp_v0_4 *)temp_v0_4)->mField04 | 0x10000);
    temp_v0_5 = (padNumFromExtref(0x732) << 5) + levelpads;
    ((UnkObj36BE98_temp_v0_5 *)temp_v0_5)->mField04 = (s32) (((UnkObj36BE98_temp_v0_5 *)temp_v0_5)->mField04 | 0x10000);
    temp_v0_6 = (padNumFromExtref(0x729) << 5) + levelpads;
    ((UnkObj36BE98_temp_v0_6 *)temp_v0_6)->mField04 = (s32) (((UnkObj36BE98_temp_v0_6 *)temp_v0_6)->mField04 | 0x20000);
    temp_v0_7 = (padNumFromExtref(0x71D) << 5) + levelpads;
    ((UnkObj36BE98_temp_v0_7 *)temp_v0_7)->mField04 = (s32) (((UnkObj36BE98_temp_v0_7 *)temp_v0_7)->mField04 | 0x20000);
    temp_v0_8 = (padNumFromExtref(0x727) << 5) + levelpads;
    ((UnkObj36BE98_temp_v0_8 *)temp_v0_8)->mField04 = (s32) (((UnkObj36BE98_temp_v0_8 *)temp_v0_8)->mField04 | 0x20000);
    temp_v0_9 = (padNumFromExtref(0x72F) << 5) + levelpads;
    ((UnkObj36BE98_temp_v0_9 *)temp_v0_9)->mField04 = (s32) (((UnkObj36BE98_temp_v0_9 *)temp_v0_9)->mField04 | 0x20000);
    temp_v0_10 = (padNumFromExtref(0x71A) << 5) + levelpads;
    ((UnkObj36BE98_temp_v0_10 *)temp_v0_10)->mField04 = (s32) (((UnkObj36BE98_temp_v0_10 *)temp_v0_10)->mField04 | 0x10000);
    temp_v0_11 = (padNumFromExtref(0x71B) << 5) + levelpads;
    ((UnkObj36BE98_temp_v0_11 *)temp_v0_11)->mField04 = (s32) (((UnkObj36BE98_temp_v0_11 *)temp_v0_11)->mField04 | 0x10000);
    temp_v0_12 = (padNumFromExtref(0x726) << 5) + levelpads;
    ((UnkObj36BE98_temp_v0_12 *)temp_v0_12)->mField04 = (s32) (((UnkObj36BE98_temp_v0_12 *)temp_v0_12)->mField04 | 0x10000);
    temp_v0_13 = (padNumFromExtref(0x724) << 5) + levelpads;
    ((UnkObj36BE98_temp_v0_13 *)temp_v0_13)->mField04 = (s32) (((UnkObj36BE98_temp_v0_13 *)temp_v0_13)->mField04 | 0x10000);
    temp_v0_14 = (padNumFromExtref(0x723) << 5) + levelpads;
    ((UnkObj36BE98_temp_v0_14 *)temp_v0_14)->mField04 = (s32) (((UnkObj36BE98_temp_v0_14 *)temp_v0_14)->mField04 | 0x10000);
    temp_v0_15 = (padNumFromExtref(0x72D) << 5) + levelpads;
    ((UnkObj36BE98_temp_v0_15 *)temp_v0_15)->mField04 = (s32) (((UnkObj36BE98_temp_v0_15 *)temp_v0_15)->mField04 | 0x10000);
    temp_v0_16 = (padNumFromExtref(0x731) << 5) + levelpads;
    ((UnkObj36BE98_temp_v0_16 *)temp_v0_16)->mField04 = (s32) (((UnkObj36BE98_temp_v0_16 *)temp_v0_16)->mField04 | 0x10000);
    temp_v0_17 = (padNumFromExtref(0x730) << 5) + levelpads;
    ((UnkObj36BE98_temp_v0_17 *)temp_v0_17)->mField04 = (s32) (((UnkObj36BE98_temp_v0_17 *)temp_v0_17)->mField04 | 0x10000);
    temp_v0_18 = (padNumFromExtref(0x73D) << 5) + levelpads;
    ((UnkObj36BE98_temp_v0_18 *)temp_v0_18)->mField04 = (s32) (((UnkObj36BE98_temp_v0_18 *)temp_v0_18)->mField04 | 0x20000);
    temp_v0_19 = (padNumFromExtref(0x73A) << 5) + levelpads;
    ((UnkObj36BE98_temp_v0_19 *)temp_v0_19)->mField04 = (s32) (((UnkObj36BE98_temp_v0_19 *)temp_v0_19)->mField04 | 0x20000);
    temp_v0_20 = (padNumFromExtref(0x643) << 5) + levelpads;
    ((UnkObj36BE98_temp_v0_20 *)temp_v0_20)->mField04 = (s32) (((UnkObj36BE98_temp_v0_20 *)temp_v0_20)->mField04 | 0x20000);
    temp_v0_21 = (padNumFromExtref(0x628) << 5) + levelpads;
    ((UnkObj36BE98_temp_v0_21 *)temp_v0_21)->mField04 = (s32) (((UnkObj36BE98_temp_v0_21 *)temp_v0_21)->mField04 | 0x20000);
    temp_v0_22 = (padNumFromExtref(0x624) << 5) + levelpads;
    ((UnkObj36BE98_temp_v0_22 *)temp_v0_22)->mField04 = (s32) (((UnkObj36BE98_temp_v0_22 *)temp_v0_22)->mField04 | 0x20000);
    temp_v0_23 = (padNumFromExtref(0x741) << 5) + levelpads;
    ((UnkObj36BE98_temp_v0_23 *)temp_v0_23)->mField04 = (s32) (((UnkObj36BE98_temp_v0_23 *)temp_v0_23)->mField04 | 0x20000);
    temp_v0_24 = (padNumFromExtref(0x745) << 5) + levelpads;
    ((UnkObj36BE98_temp_v0_24 *)temp_v0_24)->mField04 = (s32) (((UnkObj36BE98_temp_v0_24 *)temp_v0_24)->mField04 | 0x20000);
    temp_v0_25 = (padNumFromExtref(0x634) << 5) + levelpads;
    ((UnkObj36BE98_temp_v0_25 *)temp_v0_25)->mField04 = (s32) (((UnkObj36BE98_temp_v0_25 *)temp_v0_25)->mField04 | 0x20000);
    temp_v0_26 = (padNumFromExtref(0x633) << 5) + levelpads;
    ((UnkObj36BE98_temp_v0_26 *)temp_v0_26)->mField04 = (s32) (((UnkObj36BE98_temp_v0_26 *)temp_v0_26)->mField04 | 0x20000);
    temp_v0_27 = (padNumFromExtref(0x406) << 5) + levelpads;
    ((UnkObj36BE98_temp_v0_27 *)temp_v0_27)->mField04 = (s32) (((UnkObj36BE98_temp_v0_27 *)temp_v0_27)->mField04 | 0x20000);
    temp_v0_28 = (padNumFromExtref(0x75A) << 5) + levelpads;
    ((UnkObj36BE98_temp_v0_28 *)temp_v0_28)->mField04 = (s32) (((UnkObj36BE98_temp_v0_28 *)temp_v0_28)->mField04 | 0x10000);
    temp_v0_29 = (padNumFromExtref(0x754) << 5) + levelpads;
    ((UnkObj36BE98_temp_v0_29 *)temp_v0_29)->mField04 = (s32) (((UnkObj36BE98_temp_v0_29 *)temp_v0_29)->mField04 | 0x20000);
    temp_v0_30 = (padNumFromExtref(0x757) << 5) + levelpads;
    ((UnkObj36BE98_temp_v0_30 *)temp_v0_30)->mField04 = (s32) (((UnkObj36BE98_temp_v0_30 *)temp_v0_30)->mField04 | 0x20000);
    temp_v0_31 = (padNumFromExtref(0x752) << 5) + levelpads;
    ((UnkObj36BE98_temp_v0_31 *)temp_v0_31)->mField04 = (s32) (((UnkObj36BE98_temp_v0_31 *)temp_v0_31)->mField04 | 0x20000);
    temp_v0_32 = (padNumFromExtref(0x74F) << 5) + levelpads;
    ((UnkObj36BE98_temp_v0_32 *)temp_v0_32)->mField04 = (s32) (((UnkObj36BE98_temp_v0_32 *)temp_v0_32)->mField04 | 0x20000);
    temp_v0_33 = (padNumFromExtref(0x74E) << 5) + levelpads;
    ((UnkObj36BE98_temp_v0_33 *)temp_v0_33)->mField04 = (s32) (((UnkObj36BE98_temp_v0_33 *)temp_v0_33)->mField04 | 0x20000);
    temp_v0_34 = (padNumFromExtref(0x74C) << 5) + levelpads;
    ((UnkObj36BE98_temp_v0_34 *)temp_v0_34)->mField04 = (s32) (((UnkObj36BE98_temp_v0_34 *)temp_v0_34)->mField04 | 0x20000);
    temp_v0_35 = (padNumFromExtref(0x661) << 5) + levelpads;
    ((UnkObj36BE98_temp_v0_35 *)temp_v0_35)->mField04 = (s32) (((UnkObj36BE98_temp_v0_35 *)temp_v0_35)->mField04 | 0x20000);
    temp_v0_36 = (padNumFromExtref(0x74A) << 5) + levelpads;
    ((UnkObj36BE98_temp_v0_36 *)temp_v0_36)->mField04 = (s32) (((UnkObj36BE98_temp_v0_36 *)temp_v0_36)->mField04 | 0x20000);
    temp_v0_37 = (padNumFromExtref(0x748) << 5) + levelpads;
    ((UnkObj36BE98_temp_v0_37 *)temp_v0_37)->mField04 = (s32) (((UnkObj36BE98_temp_v0_37 *)temp_v0_37)->mField04 | 0x20000);
    temp_v0_38 = (padNumFromExtref(0x774) << 5) + levelpads;
    ((UnkObj36BE98_temp_v0_38 *)temp_v0_38)->mField04 = (s32) (((UnkObj36BE98_temp_v0_38 *)temp_v0_38)->mField04 | 0x10000);
    temp_v0_39 = (padNumFromExtref(0x773) << 5) + levelpads;
    ((UnkObj36BE98_temp_v0_39 *)temp_v0_39)->mField04 = (s32) (((UnkObj36BE98_temp_v0_39 *)temp_v0_39)->mField04 | 0x10000);
    temp_v0_40 = (padNumFromExtref(0x770) << 5) + levelpads;
    ((UnkObj36BE98_temp_v0_40 *)temp_v0_40)->mField04 = (s32) (((UnkObj36BE98_temp_v0_40 *)temp_v0_40)->mField04 | 0x10000);
    temp_v0_41 = (padNumFromExtref(0x771) << 5) + levelpads;
    ((UnkObj36BE98_temp_v0_41 *)temp_v0_41)->mField04 = (s32) (((UnkObj36BE98_temp_v0_41 *)temp_v0_41)->mField04 | 0x10000);
    temp_v0_42 = (padNumFromExtref(0x77B) << 5) + levelpads;
    ((UnkObj36BE98_temp_v0_42 *)temp_v0_42)->mField04 = (s32) (((UnkObj36BE98_temp_v0_42 *)temp_v0_42)->mField04 | 0x10000);
    temp_v0_43 = (padNumFromExtref(0x77C) << 5) + levelpads;
    temp_t3 = ((UnkObj36BE98_temp_v0_43 *)temp_v0_43)->mField04;
    data_00697788 = 0;
    ((UnkObj36BE98_temp_v0_43 *)temp_v0_43)->mField04 = (s32) (temp_t3 | 0x10000);
    data_0069777C = 0;
    data_00828744 = -1;
    data_00697780 = 0;
    data_00697784 = 0;
    data_00828740 = 0;
}

extern f32 data_00669388;
extern s32 data_0066EBA8;
void propDelete(void *);
void func_001E2720(s32, s32, s32, void *, s32, s32, s32, f32);

/* Synthesized from m2c (0x00369BF0) */
typedef struct UnkObj369BF0
{
    char pad00[0x1A4];
    f32 mField1A4; /* 0x1A4 */
} UnkObj369BF0;
typedef struct UnkObj369BF0_elem
{
    s32 mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
    s32 mField08; /* 0x08 */
} UnkObj369BF0_elem;
typedef struct UnkObj369BF0_sp0
{
    s32 mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
    s32 mField08; /* 0x08 */
    char pad0C[0x4];
} UnkObj369BF0_sp0;

void func_00369BF0(UnkObj369BF0 *arg0)
{
    f32 temp_f0;

    temp_f0 = arg0->mField1A4 - ((1.0f / (f32) data_0066EBA8) * data_00669388);
    arg0->mField1A4 = temp_f0;
    if (temp_f0 < 0.0f)
    {
        f32 sp0[3] = {1.0f, 1.0f, 100000.0f};
        func_001E2720(0x13, 0x17, ((u8 *)arg0) + 0x64, sp0, 0, 0, 1, 0.0f);
        propDelete(arg0);
    }
}

s32 func_00111A00(void *);
void func_00111B00(void *);
void func_001FE3E0(s32, s32);

/* Synthesized from m2c (0x0036AA10) */
typedef struct UnkObj36AA10_temp_s1
{
    char pad00[0x4];
    void *mField04; /* 0x04 */
} UnkObj36AA10_temp_s1;
typedef struct UnkObj36AA10_temp_t0
{
    char pad00[0x2A1A];
    u8 mField2A1A; /* 0x2A1A */
} UnkObj36AA10_temp_t0;
typedef struct UnkObj36AA10_temp_t0_2
{
    char pad00[0x2A1A];
    u8 mField2A1A; /* 0x2A1A */
} UnkObj36AA10_temp_t0_2;
typedef struct UnkObj36AA10_temp_t1
{
    char pad00[0x29BA];
    u8 mField29BA; /* 0x29BA */
} UnkObj36AA10_temp_t1;
typedef struct UnkObj36AA10_temp_t1_2
{
    char pad00[0x29BA];
    u8 mField29BA; /* 0x29BA */
} UnkObj36AA10_temp_t1_2;
typedef struct UnkObj36AA10_elem
{
    char pad00[0xC];
    s32 mField0C; /* 0x0C */
} UnkObj36AA10_elem;
typedef struct UnkObj36AA10_sp0
{
    s32 mField00; /* 0x00 */
    char pad04[0x2C];
} UnkObj36AA10_sp0;

void func_0036AA10(void **arg0)
{
    UnkObj36AA10_sp0 sp0;
    void *temp_s1;
    void *temp_t0;
    void *temp_t0_2;
    void *temp_t1;
    void *temp_t1_2;

    temp_s1 = func_0016CC48(0x71);
    if (((UnkObj36AA10_elem *)(u8 *)(*arg0))->mField0C != 0)
    {
        func_001FE3E0(0, 1);
        func_001FE3E0(1, 1);
        temp_t1 = (*(void **)((u8 *)((*(void **)((u8 *)(((UnkObj36AA10_temp_s1 *)temp_s1)->mField04) + 4))) + 0x14));
        ((UnkObj36AA10_temp_t1 *)temp_t1)->mField29BA = (u8) (((UnkObj36AA10_temp_t1 *)temp_t1)->mField29BA & ~1);
        temp_t0 = (*(void **)((u8 *)((*(void **)((u8 *)(((UnkObj36AA10_temp_s1 *)temp_s1)->mField04) + 4))) + 0x14));
        ((UnkObj36AA10_temp_t0 *)temp_t0)->mField2A1A = (u8) (((UnkObj36AA10_temp_t0 *)temp_t0)->mField2A1A & ~1);
        func_00111B00(&sp0);
        sp0.mField00 = 0x351;
        func_00111A00(&sp0);
    }
    else
    {
        func_001FE3E0(0, 0);
        func_001FE3E0(1, 0);
        temp_t1_2 = (*(void **)((u8 *)((*(void **)((u8 *)(((UnkObj36AA10_temp_s1 *)temp_s1)->mField04) + 4))) + 0x14));
        ((UnkObj36AA10_temp_t1_2 *)temp_t1_2)->mField29BA = (u8) (((UnkObj36AA10_temp_t1_2 *)temp_t1_2)->mField29BA | 1);
        temp_t0_2 = (*(void **)((u8 *)((*(void **)((u8 *)(((UnkObj36AA10_temp_s1 *)temp_s1)->mField04) + 4))) + 0x14));
        ((UnkObj36AA10_temp_t0_2 *)temp_t0_2)->mField2A1A = (u8) (((UnkObj36AA10_temp_t0_2 *)temp_t0_2)->mField2A1A | 1);
    }
}

extern char data_00669400;
void matrixVecRot(s32, void *);

/* Synthesized from m2c (0x00369998) */
typedef struct UnkObj369998
{
    char pad00[0x4];
    void *mField04; /* 0x04 */
    char pad08[0x74];
    void *mField7C; /* 0x7C */
    char pad80[0x50];
    f32 mFieldD0; /* 0xD0 */
} UnkObj369998;
typedef struct UnkObj369998_temp_s0
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
    s32 mField0C; /* 0x0C */
    s32 mField10; /* 0x10 */
    f32 mField14; /* 0x14 */
    f32 mField18; /* 0x18 */
    f32 mField1C; /* 0x1C */
} UnkObj369998_temp_s0;
typedef struct UnkObj369998_elem
{
    char pad00[0x10];
    s32 mField10; /* 0x10 */
} UnkObj369998_elem;

void func_00369998(UnkObj369998 *arg0)
{
    f32 *temp_t2;
    f32 *temp_t3;
    f32 temp_f0;
    f32 temp_f0_2;
    f32 temp_f3;
    void *temp_s0;

    temp_s0 = arg0->mField7C;
    temp_f3 = arg0->mFieldD0 + ((1.0f / (f32) data_0066EBA8) * data_00669388);
    arg0->mFieldD0 = temp_f3;
    temp_f0 = temp_f3 * 6.2831855f * 0.1f;
    ((UnkObj369998_temp_s0 *)temp_s0)->mField1C = temp_f0;
    temp_t2 = (((s32) ((temp_f0 * 325.9493f) + 0.5f) & 0x7FF) * 4) + &data_00669400;
    temp_f0_2 = *(f32 *)((((s32) ((arg0->mFieldD0 * 0.1f * 325.9493f) + 0.5f) & 0x7FF) * 4) + &data_00669400);
    ((UnkObj369998_temp_s0 *)temp_s0)->mField18 = temp_f0_2;
    temp_t3 = ((((s32) ((temp_f0_2 * 325.9493f) + 0.5f) + 0x200) & 0x7FF) * 4) + &data_00669400;
    ((UnkObj369998_temp_s0 *)temp_s0)->mField00 = (f32) (*temp_t3 * *temp_t2);
    ((UnkObj369998_temp_s0 *)temp_s0)->mField04 = (f32) -*temp_t3;
    ((UnkObj369998_temp_s0 *)temp_s0)->mField08 = (f32) (*temp_t3 * *temp_t2);
    ((UnkObj369998_temp_s0 *)temp_s0)->mField14 = (f32) 1.0f;
    *(f32 *)&((UnkObj369998_temp_s0 *)temp_s0)->mField0C = 0.0f;
    *(f32 *)&((UnkObj369998_temp_s0 *)temp_s0)->mField10 = 0.0f;
    matrixVecRot(((UnkObj369998_elem *)(u8 *)(arg0->mField04))->mField10, temp_s0);
    matrixVecRot(((UnkObj369998_elem *)(u8 *)(arg0->mField04))->mField10, temp_s0 + 0xC);
}

void func_00296178(void *, s32, s32, s32, f32 *, f32 *, s32, s32, f32, s32);

/* Synthesized from m2c (0x00369CB8) */
typedef struct UnkObj369CB8
{
    void *mField00; /* 0x00 */
    char pad04[0x1C];
    f32 mField20; /* 0x20 */
    char pad24[0x4];
    void *mField28; /* 0x28 */
    void *mField2C; /* 0x2C */
    void *mField30; /* 0x30 */
} UnkObj369CB8;
typedef struct UnkObj369CB8_temp_s0
{
    char pad00[0x4];
    void *mField04; /* 0x04 */
    char pad08[0x5C];
    f32 mField64; /* 0x64 */
    f32 mField68; /* 0x68 */
    f32 mField6C; /* 0x6C */
    char pad70[0x138];
    f32 mField1A8; /* 0x1A8 */
    f32 mField1AC; /* 0x1AC */
    f32 mField1B0; /* 0x1B0 */
    char pad1B4[0x18];
    f32 mField1CC; /* 0x1CC */
} UnkObj369CB8_temp_s0;
typedef struct UnkObj369CB8_temp_t3
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
} UnkObj369CB8_temp_t3;
typedef struct UnkObj369CB8_temp_t3_2
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
} UnkObj369CB8_temp_t3_2;
typedef struct UnkObj369CB8_temp_t3_3
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
} UnkObj369CB8_temp_t3_3;
typedef struct UnkObj369CB8_temp_t3_4
{
    char pad00[0x4];
    void *mField04; /* 0x04 */
    char pad08[0x38];
    s32 mField40; /* 0x40 */
} UnkObj369CB8_temp_t3_4;
typedef struct UnkObj369CB8_sp10
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
    char pad0C[0x4];
} UnkObj369CB8_sp10;
typedef struct UnkObj369CB8_sp20
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
    char pad0C[0x4];
} UnkObj369CB8_sp20;

void func_00369CB8(UnkObj369CB8 *arg0)
{
    UnkObj369CB8_sp10 sp10;
    UnkObj369CB8_sp20 sp20;
    f32 temp_f0;
    void *temp_s0;
    void *temp_t3;
    void *temp_t3_4;

    temp_s0 = arg0->mField00;
    temp_f0 = ((UnkObj369CB8_temp_s0 *)temp_s0)->mField1CC - arg0->mField20;
    ((UnkObj369CB8_temp_s0 *)temp_s0)->mField1CC = temp_f0;
    if (temp_f0 <= 0.0f)
    {
        ((UnkObj369CB8_temp_s0 *)temp_s0)->mField1CC = 0.0f;
        temp_t3 = arg0->mField28;
        if (temp_t3 != ((void *)0))
        {
            sp10.mField00 = ((UnkObj369CB8_temp_t3 *)temp_t3)->mField00;
            sp10.mField04 = ((UnkObj369CB8_temp_t3 *)temp_t3)->mField04;
            sp10.mField08 = ((UnkObj369CB8_temp_t3 *)temp_t3)->mField08;
        }
        else
        {
            sp10.mField00 = ((UnkObj369CB8_temp_s0 *)temp_s0)->mField64 + ((UnkObj369CB8_temp_s0 *)temp_s0)->mField1A8;
            sp10.mField04 = ((UnkObj369CB8_temp_s0 *)temp_s0)->mField68 + ((UnkObj369CB8_temp_s0 *)temp_s0)->mField1AC;
            sp10.mField08 = ((UnkObj369CB8_temp_s0 *)temp_s0)->mField6C + ((UnkObj369CB8_temp_s0 *)temp_s0)->mField1B0;
        }
        if (arg0->mField2C != NULL)
        {
            sp20.mField00 = -((UnkObj369CB8_temp_t3_2 *)arg0->mField2C)->mField00;
            sp20.mField04 = -((UnkObj369CB8_temp_t3_2 *)arg0->mField2C)->mField04;
            sp20.mField08 = -((UnkObj369CB8_temp_t3_2 *)arg0->mField2C)->mField08;
        }
        else if (arg0->mField30 != NULL)
        {
            sp20.mField00 = ((UnkObj369CB8_temp_t3_3 *)arg0->mField30)->mField00;
            sp20.mField04 = ((UnkObj369CB8_temp_t3_3 *)arg0->mField30)->mField04;
            sp20.mField08 = ((UnkObj369CB8_temp_t3_3 *)arg0->mField30)->mField08;
        }
        else
        {
            sp20.mField00 = 0.0f;
            sp20.mField04 = 1.0f;
            sp20.mField08 = 0.0f;
        }
        temp_t3_4 = ((UnkObj369CB8_temp_s0 *)temp_s0)->mField04;
        func_00296178(temp_s0, ~(((UnkObj369CB8_temp_t3_4 *)temp_t3_4)->mField40 | 0x1E) & ((1 << *(s32 *)((UnkObj369CB8_temp_t3_4 *)temp_t3_4)->mField04) - 1), 1, 0, &sp10, &sp20, 1, 8, arg0->mField20 * 1e+05f, 0);
        propDelete(temp_s0);
    }
    return;
}

void func_0036B590();
extern s32 data_00696F50;
extern f32 data_006970A4;
extern f32 data_006970A8;
extern s32 data_0069778C;
extern s32 data_00697950;
void func_001CCB98(void *, void *, void *, s32, s32, s32);
void func_001CCCC8();
void *func_002862D0(s32, s32);
void func_003609F0(void *, s32);
void func_00366088();
void func_00366590();
void func_0036AB10();
void func_0036B128();
void func_0036B3D8(void *);
void func_0036BC30();
void func_00111B00(void *);
s32 func_00111A00(void *);

void func_0036BCC8(void)
{
    struct { s32 mField00; char pad[0x2C]; } sp0;
    u8 *temp_v0;

    func_003609F0(&data_00696F50, 4);
    func_00366088();
    func_00366590();
    func_0036AB10();
    func_0036BC30();
    if ((data_00697780) && (data_00697788 != 0) && (func_00375A08(4) == 0))
    {
        temp_v0 = func_002862D0(0x42494752, 3);
        if (((void *)0) != temp_v0)
        {
            *(void **)((u8 *)data_00697788 + 0xE98) = temp_v0;
            *(s32 *)(temp_v0 + 0x28) &= ~1;
            if (*(f32 *)(temp_v0 + 0x1CC) >= 0.0f)
            {
                data_0069778C = 0;
            }
            func_0036B3D8(temp_v0);
            if (*(s32 *)((u8 *)data_00697788 + 0x118) != 0x100)
            {
                data_006970A8 = data_006970A4 = 0.0f;
                func_00111B00(&sp0);
                sp0.mField00 = 0x4E7;
                func_00111A00(&sp0);
                func_001CCB98((void *)data_00697788, &data_00697950, func_0036B590, 4, 0x26, 0);
            }
            if ((*(f32 *)(temp_v0 + 0x1CC) >= 0.0f) && (data_00697784) && (!data_0069777C))
            {
                *(s32 *)(temp_v0 + 0x28) |= 1;
                func_00375BF8(4, 0.0f);
                if (*(s32 *)((u8 *)data_00697788 + 0x118) == 0x100)
                {
                    func_001CCCC8(data_00697788);
                }
                *(void **)((u8 *)data_00697788 + 0xE98) = NULL;
                data_00697780 = 0;
                data_00697788 = 0;
                func_0018C3A8(temp_v0, 0);
            }
        }
    }
    else
    {
        func_0036B128();
    }
}

extern s32 data_00697080;
s32 func_0016F360(s32, void *, f32 *, s32, s32, s32, s32, s32, s32, s32);
s32 func_00396398(s32, void **, s32);

/* Synthesized from m2c (0x0036A4D0) */
typedef struct UnkObj36A4D0
{
    char pad00[0x34];
    s32 mField34; /* 0x34 */
    char pad38[0x2C];
    f32 mField64; /* 0x64 */
    f32 mField68; /* 0x68 */
    f32 mField6C; /* 0x6C */
    char pad70[0xC];
    void *mField7C; /* 0x7C */
} UnkObj36A4D0;
typedef struct UnkObj36A4D0_temp_t2
{
    char pad00[0x4];
    void *mField04; /* 0x04 */
} UnkObj36A4D0_temp_t2;
typedef struct UnkObj36A4D0_temp_t2_2
{
    char pad00[0x28];
    void *mField28; /* 0x28 */
    char pad2C[0x38];
    f32 mField64; /* 0x64 */
    f32 mField68; /* 0x68 */
    f32 mField6C; /* 0x6C */
    char pad70[0x24];
    u16 mField94; /* 0x94 */
} UnkObj36A4D0_temp_t2_2;
typedef struct UnkObj36A4D0_temp_t3
{
    char pad00[0x150];
    s32 mField150; /* 0x150 */
} UnkObj36A4D0_temp_t3;
typedef struct UnkObj36A4D0_var_t2
{
    char pad00[0x28];
    s32 mField28; /* 0x28 */
} UnkObj36A4D0_var_t2;
typedef struct UnkObj36A4D0_sp10
{
    void *mField00; /* 0x00 */
    char pad04[0x4C];
} UnkObj36A4D0_sp10;
typedef struct UnkObj36A4D0_sp60
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
    char pad0C[0x4];
} UnkObj36A4D0_sp60;

void *func_0036A4D0(UnkObj36A4D0 *arg0)
{
    UnkObj36A4D0_sp10 sp10;
    UnkObj36A4D0_sp60 sp60;
    void *sp70;
    f32 temp_f0;
    f32 temp_f1;
    s32 temp_v0;
    f32 temp_f1_2;
    f32 temp_f20;
    f32 var_f21;
    s32 temp_t1;
    s32 *var_s5;
    u8 temp_s4;
    s32 var_s0;
    s32 var_s6;
    u16 temp_t3_2;
    void **var_s1;
    void *temp_t2;
    void *temp_t2_2;
    void *temp_t3;
    void *var_t2;

    temp_t2 = arg0->mField7C;
    temp_t3 = ((UnkObj36A4D0_temp_t2 *)temp_t2)->mField04;
    if ((temp_t3 != ((void *)0)) && (((UnkObj36A4D0_temp_t3 *)temp_t3)->mField150 != 0))
    {
        ((UnkObj36A4D0_temp_t2 *)temp_t2)->mField04 = ((void *)0);
        var_f21 = 3.4028235e+38f;
        sp70 = ((void *)0);
    }
    else
    {
        sp70 = ((void *)0);
        var_f21 = 3.4028235e+38f;
    }
    var_s6 = 0;
    var_s5 = &data_00697080;
    do
    {
        temp_v0 = func_00396398(*var_s5, &sp10, 0x14);
        for (var_s0 = 0; var_s0 < temp_v0; var_s0++)
        {
            temp_t2_2 = *((void **)((var_s0 * 4) + (u8 *)&sp10));
            temp_t3_2 = ((UnkObj36A4D0_temp_t2_2 *)temp_t2_2)->mField94;
            if ((temp_t3_2 != 0x559) && (temp_t3_2 != 0x556))
            {
                temp_t1 = ((UnkObj36A4D0_temp_t2_2 *)temp_t2_2)->mField28;
                if (!(temp_t1 & 0x80000000))
                {
                    temp_f1 = ((UnkObj36A4D0_temp_t2_2 *)temp_t2_2)->mField64 - arg0->mField64;
                    sp60.mField00 = temp_f1;
                    temp_f0 = ((UnkObj36A4D0_temp_t2_2 *)temp_t2_2)->mField68 - arg0->mField68;
                    sp60.mField04 = temp_f0;
                    temp_f1_2 = ((UnkObj36A4D0_temp_t2_2 *)temp_t2_2)->mField6C - arg0->mField6C;
                    sp60.mField08 = temp_f1_2;
                    temp_f20 = (temp_f1 * temp_f1) + (temp_f0 * temp_f0) + (temp_f1_2 * temp_f1_2);
                    if (temp_f20 < var_f21)
                    {
                        temp_s4 = temp_t1 & 0x60;
                        ((UnkObj36A4D0_temp_t2_2 *)temp_t2_2)->mField28 = (s32) (temp_t1 & ~temp_s4);
                        if (!(func_0016F360(arg0->mField34, ((u8 *)arg0) + 0x64, &sp60, 0, 0, 0, 0, 0x02410278, 0, 0) != 0))
                        {
                            var_f21 = temp_f20;
                            sp70 = *((void **)((var_s0 * 4) + (u8 *)&sp10));
                            var_t2 = sp70;
                        }
                        else
                        {
                            var_t2 = *((void **)((var_s0 * 4) + (u8 *)&sp10));
                        }
                        ((UnkObj36A4D0_var_t2 *)var_t2)->mField28 = (((UnkObj36A4D0_var_t2 *)var_t2)->mField28 | temp_s4);
                    }
                }
            }
        }
        var_s6 += 1;
        var_s5 += 1;
    } while (var_s6 < 4);
    return sp70;
}

s32 func_002470B0();
void func_00247100(s32, void *);

/* Synthesized from m2c (0x00369FA0) */
typedef struct UnkObj369FA0
{
    char pad00[0x268];
    s32 mField268; /* 0x268 */
} UnkObj369FA0;
s32 func_00369FA0(UnkObj369FA0 *arg0, s32 arg1)
{
    switch (arg1)
    {
    case 3: case 5: (*(s32 *)((u8 *)players + 0xE98)) = 0; break;
    case 6: arg0->mField268 = func_002470B0(); func_00247100(arg0->mField268, arg0); (*(s32 *)((u8 *)players + 0xE98)) = (s32)arg0; break;
    }
    return 0;
}

s32 func_0029E4C8(void *);
void func_001B18D0(void *);

/* Synthesized from m2c (0x0036A038) */
typedef struct UnkObj36A038
{
    char pad00[0x7C];
    void *mField7C; /* 0x7C */
} UnkObj36A038;
typedef struct UnkObj36A038_arg1
{
    char pad00[0x4];
    void *mField04; /* 0x04 */
} UnkObj36A038_arg1;
void func_0036A038(UnkObj36A038 *arg0, UnkObj36A038_arg1 *arg1)
{
    typedef struct
    {
        s32 who;
        s32 x04[7];
        f32 force;
        s32 x24[14];
    }
    Hit;
    Hit h;
    u8 *p = (u8 *)(*(s32 *)((u8 *)arg0 + 0x7C));
    u8 *o = (u8 *)(*(s32 *)((u8 *)arg1 + 4));
    if (o && (*(u16 *)((u8 *)o + 0x94)) == 0x557 && ((*(s32 *)((u8 *)p + 0x60)) & 1) && func_0029E4C8(players) && (data_00628E9D != 0xA || lvnumplayers < 2) && (*(s32 *)((u8 *)players + 0xE98)))
    {
        h = *(Hit *)arg1;
        h.who = (*(s32 *)((u8 *)players + 0xE98));
        h.force *= 5.0f;
        func_001B18D0(&h);
    }
}
