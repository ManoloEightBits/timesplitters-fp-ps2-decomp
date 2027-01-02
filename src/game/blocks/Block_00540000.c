#include "common/types.h"
#include "game/unk_00643674.h"

// Functions of 0x00540000..0x00543FFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

void func_00151740(s32);                                     // 0x00151740
s32 func_00159008(s32, void *);                              // 0x00159008
void func_00159190();                                        // 0x00159190
void func_00304A18();                                        // 0x00304A18
void *func_00501E90(s32);                                    // 0x00501E90
s32 func_0052F748();                                         // 0x0052F748
void func_0052FC78();                                        // 0x0052FC78
void func_0052FD18(void *);                                  // 0x0052FD18
void func_0052FDD0(s32);                                     // 0x0052FDD0
void func_0055BE48();                                        // 0x0055BE48
void func_00561CE0(void *);                                  // 0x00561CE0
void func_00562770(s32);                                     // 0x00562770
void func_00564CF0(void *, void *);                          // 0x00564CF0
void func_00564ED0(void *, void *);                          // 0x00564ED0
void func_005D7F08(void *, s32, s32);                        // 0x005D7F08
s32 func_005D9A18(void *, const char *, ...); // 0x005D9A18
extern s16 data_0083C468;
extern s16 data_00842E84;
extern s32 * data_00842E80;
extern s32 data_006B3CD4;
extern s32 data_006B4EC0;
extern s32 data_006B6868;
extern s32 data_006F00C0;
extern s32 data_006F0540;
extern s32 data_006F0558;
extern s32 data_00840C7C;
extern s32 data_00840C80;
extern s32 data_008415F0;
extern s32 data_00841618;
extern s32 data_00842B30;
extern s32 data_00842C00;
extern s32 data_00842C24;
extern s32 data_00842C28;
extern s32 data_00842C48;
extern s32 data_00842E88;

void func_00540928()
{
    func_00562770(func_00501E90(0));
}

void func_00540C28()
{
    func_005D7F08(&data_00841618, 0, 0x1518);
    func_005D7F08(&data_00842C00, 0, 0x21);
    func_005D7F08(&data_00842B30, 0, 0xC9);
    func_00561CE0(&data_008415F0);
}

void func_00540DC0()
{
    func_0052FC78();
}

void func_00540FD0()
{
    func_0052FDD0(data_00842C24);
}

void func_00541068()
{
    data_006F00C0 = 1;
    func_0052FD18(&data_00842C28);
}

void func_00541250(s32 arg0)
{
    if (func_0052F748() == 0)
    {
        func_0055BE48(arg0, 0xB9);
    }
}

void func_005412A8()
{
    func_00564CF0(&data_006B4EC0, &data_00842C48);
}

void func_00541448()
{
    func_00564ED0(&data_00842C28, &data_00842C48);
}

s16 func_00541778()
{
    return data_0083C468;
}

void func_00542AF8()
{
    func_00159190();
}

void func_00542B20()
{
    data_00842E80 = &data_00842B30;
    data_00842E84 = 0xC8;
    func_00159008(data_006B3CD4, &data_006F0558);
}

void func_00542B70()
{
    data_00842E80 = &data_00842C00;
    data_00842E84 = 0x20;
    func_00159008(data_006B3CD4, &data_006F0558);
}

void func_00542BC0()
{
    func_00304A18();
}

void func_00542C90(s32 arg0, s32 arg1)
{
    if (arg0 != &data_00841618)
    {
        data_006F0540 = 0;
        func_005D9A18(&data_00841618, "%s@messaging.ea.com/%s", arg0, "CSO/TSFP-PS2-2005");
    }
    else
    {
        data_006F0540 = 1;
    }
    data_00840C7C = arg1;
    data_00840C80 = 0;
}

void func_00542FD8()
{
}

void func_005434B8()
{
    data_00842E88 = 0;
}

void func_005434E0()
{
    func_00159008(data_006B3CD4, &data_006B6868);
}

void func_00543B80()
{
    func_00151740(0x22100);
}

void func_00543BB0()
{
    func_00151740(0x22000);
}

void func_0055BE48(s32, s32);
void func_00540228(s32 arg0)
{
    func_0055BE48(arg0, 0x6D);
}

void func_0055BE48(s32, s32);
void func_00540310(s32 arg0)
{
    func_0055BE48(arg0, 0x78);
}

void func_0055BE48(s32, s32);
void func_00541190(s32 arg0)
{
    func_0055BE48(arg0, 0x10);
}

void func_0055BE48(s32, s32);
void func_00543E18(s32 arg0)
{
    func_0055BE48(arg0, 0x7B);
}

extern s32 data_00842E9C;
void func_00565518(s32, s32, s32, s32);
s32 func_0055CE58();

/* Synthesized from m2c (0x00543BE0) */
typedef struct UnkObj543BE0
{
    char pad00[0x38];
    s32 mField38; /* 0x38 */
} UnkObj543BE0;

void func_00543BE0(UnkObj543BE0 *arg0)
{
    func_00565518(arg0->mField38, func_0055CE58(), data_00842E9C, 0);
}

/* Synthesized from m2c (0x00541168) */
void func_00541168(void)
{
    func_00159190();
}

/* Synthesized from m2c (0x00542AD0) */
void func_00542AD0(void)
{
    func_00159190();
}

void func_0046E780();

/* Synthesized from m2c (0x00543FB0) */
void func_00543FB0(void)
{
    func_0046E780();
}

void func_00540108();
extern s32 data_006F6318;
extern s32 data_00841610;
s32 func_00104B28(s32);
void func_00104BA0(void *, s32, const char *, s32, void *);
void func_00506A00(s32, void *, s32, s32, void *);
s32 func_00565590(s32, s32);

/* Synthesized from m2c (0x00540170) */
typedef struct UnkObj540170
{
    char pad00[0x38];
    s32 mField38; /* 0x38 */
    char pad3C[0x158];
    void *mField194; /* 0x194 */
} UnkObj540170;
typedef struct UnkObj540170_elem
{
    char pad00[0x14];
    s32 mField14; /* 0x14 */
} UnkObj540170_elem;

void func_00540170(UnkObj540170 *arg0)
{
    char sp[0x200];
    s32 temp_s0;
    s32 temp_s0_2;

    data_00841610 = ((UnkObj540170_elem *)(u8 *)(arg0->mField194))->mField14;
    temp_s0 = func_00104B28(0x1B1E);
    func_00104BA0(sp, temp_s0, "ss", func_00565590(((UnkObj540170_elem *)(u8 *)(arg0->mField194))->mField14, 1), &data_006F6318);
    temp_s0_2 = func_00104B28(0x1A43);
    func_00506A00(arg0->mField38, sp, temp_s0_2, func_00104B28(0x1A24), func_00540108);
}

extern s32 data_006F6EC0;
extern u8 data_00842CF0;
void func_00568690(u8);

/* Synthesized from m2c (0x005424C0) */
void func_005424C0(s32 arg0, s32 arg1)
{
    switch (arg1)
    {
    case 0:
        func_00568690(data_00842CF0);
        func_00159008(data_006B3CD4, &data_006F6EC0);
        break;
    case 1:
        func_00159190();
        break;
    }
}

extern s32 data_00842CF2;
void func_005676B0(void *);

/* Synthesized from m2c (0x00542538) */
void func_00542538(s32 arg0, s32 arg1)
{
    switch (arg1)
    {
    case 0:
        func_005676B0(&data_00842CF2);
        func_00159008(data_006B3CD4, &data_006F6EC0);
        break;
    case 1:
        func_00159190();
        break;
    }
}

void func_00543C88(s32 arg0, s32 arg1);
s32 func_0055CE98();

/* Synthesized from m2c (0x00543D58) */
typedef struct UnkObj543D58
{
    char pad00[0x38];
    s32 mField38; /* 0x38 */
    char pad3C[0x158];
    void *mField194; /* 0x194 */
} UnkObj543D58;
typedef struct UnkObj543D58_elem
{
    char pad00[0x14];
    s32 mField14; /* 0x14 */
} UnkObj543D58_elem;

void func_00543D58(UnkObj543D58 *arg0)
{
    char sp[0x200];
    s32 temp_s0;
    s32 temp_s0_2;
    s32 temp_s2;

    data_00842E9C = ((UnkObj543D58_elem *)(u8 *)(arg0->mField194))->mField14;
    temp_s2 = func_00104B28(0x1C28);
    temp_s0 = func_00565590(((UnkObj543D58_elem *)(u8 *)(arg0->mField194))->mField14, 2);
    func_00104BA0(sp, temp_s2, "ss", temp_s0, func_0055CE98());
    temp_s0_2 = func_00104B28(0x1A43);
    func_00506A00(arg0->mField38, sp, temp_s0_2, func_00104B28(0x1A24), func_00543C88);
}

s32 func_0014E8F0(s32, s32, s32, s32, s32, f32);
s32 func_0052FEF0();

/* Synthesized from m2c (0x00541668) */
void func_00541668(void)
{
    func_0014E8F0(func_0052FEF0() + (data_00842C24 * 0xE) + 0x31, 0, 0x10206, 0, 0, 2.5f);
}

extern s32 data_006F0180;
void func_0056F510(void *, s32);
s32 demoGetHeader();

/* Synthesized from m2c (0x00543318) */
void func_00543318(void)
{
    func_0056F510(&data_006F0180, demoGetHeader());
}

void func_00151798(s32, s32);
s32 func_0014E360();
s32 func_00562ED8();

/* Synthesized from m2c (0x00543B28) */
void func_00543B28(void)
{
    if (func_00562ED8() == 0)
    {
        func_00151798(func_0014E360(), 1);
    }
}

void func_00561FA0(s64 *);               // 0x00561FA0
void func_00565028(s32);                 // 0x00565028
extern s64 data_008415F8;

void func_005416D0()
{
    func_00565028(func_0052FEF0() + (data_00842C24 * 0xE) + 0x31);
}

extern s32 data_006F0530;
s32 func_00565540(s32);

/* Synthesized from m2c (0x005400B0) */
typedef struct UnkObj5400B0
{
    char pad00[0x38];
    s32 mField38; /* 0x38 */
} UnkObj5400B0;

void func_005400B0(UnkObj5400B0 *arg0)
{
    if (func_00565540(arg0->mField38) != 0)
    {
        func_00159008(data_006B3CD4, &data_006F0530);
    }
}

s32 func_00274B38(void *);
void func_00568448(s32, void *, s32, void *, s32);
void func_005DA1B8(void *, s32);

/* Synthesized from m2c (0x00542D18) */
void func_00542D18(void)
{
    char sp[0x200];
    func_005DA1B8(sp, func_00274B38(&data_00842B30));
    func_00568448(1, &data_00841618, func_00274B38(&data_00842C00), sp, 0);
}

/* Synthesized from m2c (0x00540108) */
void func_00540108(s32 arg0, s32 arg1)
{
    switch (arg1)
    {
    case 0:
        func_0055BE48(arg0, 0x76);
        break;
    case 1:
        func_00159190(arg0, 0x76);
        break;
    }
}

s32 func_00504A20();

/* Synthesized from m2c (0x00543580) */
void func_00543580(void)
{
    func_0014E8F0(func_00504A20(), -1, 0x804, 0, 0, 0);
}

extern char data_006F6330;
void func_00562130(void *, void *, s32);

/* Synthesized from m2c (0x00540AD0) */
void func_00540AD0(void)
{
    func_00562130(&data_008415F0, (func_00541778() * 0x30) + &data_006F6330, 1);
}

void func_00561E30(void *, void *);

/* Synthesized from m2c (0x00540B80) */
void func_00540B80(void)
{
    func_00561E30(&data_008415F0, (func_00541778() * 0x30) + &data_006F6330);
}

/* Synthesized from m2c (0x005415E8) */
typedef struct UnkObj5415E8
{
    char pad00[0x194];
    void *mField194; /* 0x194 */
} UnkObj5415E8;
typedef struct UnkObj5415E8_elem
{
    char pad00[0x14];
    u32 mField14; /* 0x14 */
    char pad18[0x26];
    s8 mField3E; /* 0x3E */
} UnkObj5415E8_elem;

void func_005415E8(UnkObj5415E8 *arg0)
{
    s32 temp_v0;
    u32 temp_t1;

    temp_v0 = func_0052FEF0();
    temp_t1 = ((UnkObj5415E8_elem *)(u8 *)(arg0->mField194))->mField14;
    if ((temp_t1 < 4U) && (((UnkObj5415E8_elem *)(u8 *)(((temp_t1 * 0xE) + temp_v0)))->mField3E != 0))
    {
        data_00842C24 = temp_t1;
        func_0055BE48(arg0, 0x19);
    }
}

/* Synthesized from m2c (0x00543C28) */
typedef struct UnkObj543C28
{
    char pad00[0x38];
    s32 mField38; /* 0x38 */
} UnkObj543C28;

void func_00543C28(UnkObj543C28 *arg0)
{
    if (func_00565540(arg0->mField38) != 0)
    {
        func_0055BE48(arg0, 0x7A);
    }
}

void func_00151FB8();
void func_0014DF90(s32, f32);
void func_0014E008();
void func_00159588(s32, s32, s32, s32);
void func_00542828(s32, void *);
s32 func_00568708();
void *func_00568758(s32);

/* Synthesized from m2c (0x00542958) */
typedef struct UnkObj542958_temp_v0
{
    char pad00[0x17F];
    u8 mField17F; /* 0x17F */
} UnkObj542958_temp_v0;
typedef struct UnkObj542958_temp_v0_2
{
    char pad00[0x17F];
    u8 mField17F; /* 0x17F */
} UnkObj542958_temp_v0_2;

void func_00542958(s32 arg0)
{
    s32 i;
    s32 temp_s0;
    void *temp_v0;
    void *temp_v0_2;

    temp_s0 = func_00568708();
    func_0014DF90(0, 5e+01f);
    if (temp_s0 == 0)
    {
        func_00159588(0, func_00104B28(0x1A39), 1, 0);
        func_0014E8F0(func_00104B28(0x1B31), -1, 0x31004, 0, 0, 3.0f);
    }
    else
    {
        func_00159588(0, func_00104B28(0x1A39), 0, 0);
    }
    func_00159588(1, func_00104B28(0x1A07), 0, 0);
    for (i = temp_s0 - 1; i >= 0;0)
    {
        temp_v0 = func_00568758(i--);
        if ((temp_v0 != ((void *)0)) && !(((UnkObj542958_temp_v0 *)temp_v0)->mField17F & 4))
        {
            func_00542828(arg0, temp_v0);
        }
    }
    for (i = temp_s0 - 1; i >= 0;0)
    {
        temp_v0_2 = func_00568758(i--);
        if ((temp_v0_2 != ((void *)0)) && (((UnkObj542958_temp_v0_2 *)temp_v0_2)->mField17F & 4))
        {
            func_00542828(arg0, temp_v0_2);
        }
    }
    func_0014E008();
    func_00151FB8();
}

s32 func_005650D8(void *);

/* Synthesized from m2c (0x00541718) */
void func_00541718(s32 arg0)
{
    char sp[0x10];
    s32 var_a1;
    s32 temp_v0;

    temp_v0 = func_005650D8(sp);
    var_a1 = 0xA1;
    if ((temp_v0 == 2) || (var_a1 = 0x18, (temp_v0 == -1)))
    {
        func_0055BE48(arg0, var_a1);
    }
}

void func_0053FFE0();
void func_00151C98(s32, s32, s32, s32, f32);
void func_00158030(s32);
s32 func_0014F1C8(f32);

/* Synthesized from m2c (0x00540008) */
void func_00540008(void)
{
    f32 temp_f20;

    temp_f20 = 2.0f;
    func_00151C98(0x8000, func_00104B28(0x1B2A), func_0053FFE0, 0, 5e+01f);
    func_0014F1C8(temp_f20);
    func_0014E8F0(func_00104B28(0x19FC), -1, 0x30C04, 0, 0, 0);
    func_0014F1C8(temp_f20);
    func_00158030(data_00643674);
    return;
}

extern s32 data_0084160C;

/* Synthesized from m2c (0x00540CF0) */
void func_00540CF0(void)
{

    if (data_0084160C != 0)
    {
        func_00561E30(&data_008415F0, func_00501E90(0));
    }
    else
    {
        func_00561E30(&data_008415F0, (func_00541778() * 0x30) + &data_006F6330);
    }
}

extern s32 data_006F056C;

/* Synthesized from m2c (0x00543518) */
void func_00543518(void)
{

    if (data_006F056C != 0)
    {
        func_0014E8F0(func_00104B28(0x29), -1, 0x804, 0, 0, 0);
    }
    else
    {
        func_0014E8F0(func_00104B28(0x28), -1, 0x804, 0, 0, 0);
    }
    data_006F056C = 0;
}

s32 func_0015F330(s32, void *, s32, s32, s32, void *, void *, f32);

/* Synthesized from m2c (0x005411B8) */
void func_005411B8(s32 arg0)
{
    func_00151C98(0, func_00104B28(0x1B2A), 0, 0, 0);
    func_00151FB8();
    func_0015F330(arg0, &data_00842C28, 0xC, 0, 0x4000, func_00541190, func_00541168, 0.0f);
    return;
}

s32 func_00562168(void *);

/* Synthesized from m2c (0x00540B20) */
void func_00540B20(s32 arg0)
{
    s32 sp0;

    if (func_00562168(&sp0) == 2)
    {
        if (sp0 == 0)
        {
            func_0055BE48(arg0, 0x65);
        }
        else
        {
            func_0055BE48(arg0, 0x5B);
        }
    }
}

s32 func_00561F60(void *);

/* Synthesized from m2c (0x00540BC8) */
void func_00540BC8(s32 arg0)
{
    s32 sp0;

    if (func_00561F60(&sp0) == 2)
    {
        if (sp0 == 0)
        {
            func_0055BE48(arg0, 0x63);
        }
        else
        {
            func_0055BE48(arg0, 0x5B);
        }
    }
}

s32 func_00561DA0(void *);

/* Synthesized from m2c (0x00540C90) */
void func_00540C90(s32 arg0)
{
    s32 sp0;

    if (func_00561DA0(&sp0) == 2)
    {
        if (sp0 == 0)
        {
            func_0055BE48(arg0, 0x5D);
        }
        else
        {
            func_0055BE48(arg0, 0x5B);
        }
    }
}

/* Synthesized from m2c (0x00540D60) */
void func_00540D60(s32 arg0)
{
    s32 sp0;

    if (func_00561F60(&sp0) == 2)
    {
        if (sp0 == 0)
        {
            func_0055BE48(arg0, 0x61);
        }
        else
        {
            func_0055BE48(arg0, 0x5B);
        }
    }
}

void func_0056E8E0(void *);

/* Synthesized from m2c (0x005432B0) */
void func_005432B0(void)
{
    s64 sp0;

    sp0 = 0xF51;
    func_0056E8E0(&sp0);
}

s32 func_0056E9A0(void *);

/* Synthesized from m2c (0x005432E8) */
void func_005432E8(void)
{
    s32 sp0;

    sp0 = 0;
    func_0056E9A0(&sp0);
}

void func_005DA918(void *, void *, s32);

/* Synthesized from m2c (0x00541350) */
typedef struct UnkObj541350
{
    char pad00[0x194];
    void *mField194; /* 0x194 */
} UnkObj541350;
typedef struct UnkObj541350_elem
{
    char pad00[0x14];
    s32 mField14; /* 0x14 */
} UnkObj541350_elem;

void func_00541350(UnkObj541350 *arg0)
{
    func_005DA918(&data_006B4EC0, (((UnkObj541350_elem *)(u8 *)(arg0->mField194))->mField14 << 5) + (u8 *)&data_00842C48, 0x20);
    func_0055BE48(arg0, 0x98);
}

s32 func_0010AAA8(s32);
void func_0010CE38(s32 *, s32 *, void *, s32);

/* Synthesized from m2c (0x00543130) */
typedef struct UnkObj543130
{
    char pad00[0xF0];
    f32 mFieldF0; /* 0xF0 */
} UnkObj543130;
typedef struct UnkObj543130_arg2
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
} UnkObj543130_arg2;

void func_00543130(UnkObj543130 *arg0, s32 arg1, UnkObj543130_arg2 *arg2)
{
    s32 sp0;
    s32 sp4;
    s32 sp8;
    s32 *temp_a2;
    f32 temp_f20;
    s32 temp_s1;

    temp_f20 = 1e+01f;
    sp8 = (s32) (arg2->mField00 + temp_f20);
    sp4 = (s32) (arg2->mField04 + temp_f20);
    temp_s1 = (s32) (arg0->mFieldF0 * 255.0f) | ~0xFF;
    func_0010AAA8(0x15);
    temp_a2 = func_00104B28(0x1B37);
    sp0 = (s32) ((arg2->mField00 + arg2->mField08) * 0.5f);
    func_0010CE38(&sp0, &sp4, temp_a2, temp_s1);
    sp4 += 0x19;
    func_0010CE38(&sp8, &sp4, &data_00842CF2, temp_s1);
    sp4 += 0x19;
    sp8 = (s32) (arg2->mField00 + temp_f20);
    func_0010CE38(&sp8, &sp4, (u8 *)&data_00842CF2 + 0x37, temp_s1);
    sp4 += 0x19;
    sp8 = (s32) (arg2->mField00 + temp_f20);
    func_0010CE38(&sp8, &sp4, (u8 *)&data_00842CF2 + 0x58, temp_s1);
}

/* Synthesized from m2c (0x005414F0) */
typedef struct UnkObj5414F0
{
    char pad00[0x194];
    void *mField194; /* 0x194 */
} UnkObj5414F0;
typedef struct UnkObj5414F0_elem
{
    char pad00[0x14];
    s32 mField14; /* 0x14 */
} UnkObj5414F0_elem;

void func_005414F0(UnkObj5414F0 *arg0)
{
    func_005DA918(&data_00842C28, (((UnkObj5414F0_elem *)(u8 *)(arg0->mField194))->mField14 << 5) + (u8 *)&data_00842C48, 0xD);
    func_0055BE48(arg0, 0x10);
}

extern s32 data_00842CE8;

/* Synthesized from m2c (0x005413B0) */
void func_005413B0(void)
{
    s32 *var_s1;
    s32 var_s0;

    var_s0 = 0;
    if (data_00842CE8 > 0)
    {
        var_s1 = &data_00842C48;
        do
        {
            s32 *tmp1 = var_s1;
            var_s1 += 8;
            func_0014E8F0(tmp1, var_s0, 0x30000, func_00541350, 0, 0);
            var_s0 += 1;
        } while (var_s0 < data_00842CE8);
    }
}

/* Synthesized from m2c (0x00541550) */
void func_00541550(void)
{
    s32 *var_s1;
    s32 var_s0;

    var_s0 = 0;
    if (data_00842CE8 > 0)
    {
        var_s1 = &data_00842C48;
        do
        {
            s32 *tmp1 = var_s1;
            var_s1 += 8;
            func_0014E8F0(tmp1, var_s0, 0x30000, func_005414F0, 0, 0);
            var_s0 += 1;
        } while (data_00842CE8 > var_s0);
    }
}

extern s32 data_0083C330;
extern s32 data_0083C368;
extern s32 data_0083C3A0;
void func_0014F3F8();
void func_00569690(u8);

/* Synthesized from m2c (0x00542FF8) */
void func_00542FF8(void)
{
    func_00569690(data_00842CF0);
    func_005D9A18(&data_0083C330, "%s: %s\n", func_00104B28(0x1B38), &data_00842CF0 + 2);
    func_005D9A18(&data_0083C368, "%s: %s\n", func_00104B28(0x1B3A), &data_00842CF0 + 0x39);
    func_005D9A18(&data_0083C3A0, "%s\n", &data_00842CF0 + 0x5A);
    func_0014E8F0(&data_0083C330, 0, 0x20004, 0, 0, 0);
    func_0014E8F0(&data_0083C368, 0, 0x20C04, 0, 0, 0);
    func_0014F3F8();
    func_0014E8F0(&data_0083C3A0, 0, 0x20C04, 0, 0, 0);
}

extern s32 data_0066EBA0;
extern s32 data_006F6630;
extern s32 data_006F6634;
extern s32 data_0060CDA8;
extern s32 data_0060CDAC;
void func_00143010();
s32 func_00274328(s32, s32);
s32 func_0056F5E8(void *, void *);

/* Synthesized from m2c (0x00543350) */
typedef struct UnkObj543350_elem
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
    s32 mField08; /* 0x08 */
    s32 mField0C; /* 0x0C */
    char pad10[0x118];
    u8 mField128; /* 0x128 */
    u8 mField129; /* 0x129 */
    char pad12A[0x1];
    u8 mField12B; /* 0x12B */
} UnkObj543350_elem;

void func_00543350(s32 arg0)
{
    s32 sp0;
    s32 sp4;
    s32 temp_s0;
    s32 temp_s0_2;
    s32 temp_s0_3;
    s32 temp_s1;
    s32 temp_s3;
    s32 temp_v0;

    temp_v0 = func_0056F5E8(&sp0, &sp4);
    if (temp_v0 == 2)
    {
        temp_s0 = ((UnkObj543350_elem *)(u8 *)(demoGetHeader()))->mField0C;
        temp_s1 = func_00274328(demoGetHeader() + 0xC, temp_s0 + 0x124);
        temp_s3 = func_00274328(demoGetHeader() + 0xC, 0x124);
        temp_s0_2 = demoGetHeader() + 0x130;
        temp_s0_3 = func_00274328(temp_s0_2, ((UnkObj543350_elem *)(u8 *)(demoGetHeader()))->mField0C);
        if ((temp_s1 == *(s32 *)demoGetHeader()) && (temp_s3 == ((UnkObj543350_elem *)(u8 *)(demoGetHeader()))->mField04) && (temp_s0_3 == ((UnkObj543350_elem *)(u8 *)(demoGetHeader()))->mField08) && (((UnkObj543350_elem *)(u8 *)(demoGetHeader()))->mField12B == (data_0066EBA0 + 7)))
        {
            data_006F6630 = data_0060CDA8;
            data_006F6634 = data_0060CDAC;
            data_0060CDA8 = (s32) ((UnkObj543350_elem *)(u8 *)(demoGetHeader()))->mField128;
            data_0060CDAC = (s32) ((UnkObj543350_elem *)(u8 *)(demoGetHeader()))->mField129;
            func_00143010();
        }
        else
        {
            goto block_7;
        }
    }
    else if (temp_v0 == -1)
    {
block_7:
        func_0055BE48(arg0, 0xD1);
    }
    return;
}

/* Synthesized from m2c (0x00542BE8) */
typedef struct UnkObj542BE8_temp_v0
{
    char pad00[0x224];
    s32 mField224; /* 0x224 */
} UnkObj542BE8_temp_v0;

void func_00542BE8(s32 arg0)
{
    void *temp_v0;

    func_00151C98(0, func_00104B28(0x1B36), 0, 0, 0);
    func_00151FB8();
    temp_v0 = func_0015F330(arg0, data_00842E80, *(u16 *)&data_00842E84, 0, 0, func_00542AF8, func_00542AD0, 0);
    ((UnkObj542BE8_temp_v0 *)temp_v0)->mField224 = (s32) (((UnkObj542BE8_temp_v0 *)temp_v0)->mField224 | 0x10);
    return;
}

s32 func_0052FE18();

/* Synthesized from m2c (0x00541000) */
void func_00541000(s32 arg0)
{
    s32 var_a1;
    s32 temp_v0;

    temp_v0 = func_0052FE18();
    if (temp_v0 == 0)
    {
        func_0055BE48(arg0, 0xD);
    }
    else if (temp_v0 == 2)
    {
        func_0055BE48(arg0, 0xB0);
    }
}

s32 func_00564DC8(void *);

/* Synthesized from m2c (0x005412E0) */
void func_005412E0(s32 arg0)
{
    s32 var_a1;
    s32 temp_v0;

    temp_v0 = func_00564DC8(&data_00842CE8);
    if (temp_v0 == 2)
    {
        func_0055BE48(arg0, 0xAD);
    }
    else if (temp_v0 == -1)
    {
        func_0055BE48(arg0, 0xCA);
    }
}

s32 func_00564FA8(void *);

/* Synthesized from m2c (0x00541480) */
void func_00541480(s32 arg0)
{
    s32 var_a1;
    s32 temp_v0;

    temp_v0 = func_00564FA8(&data_00842CE8);
    if (temp_v0 == 2)
    {
        func_0055BE48(arg0, 0xAF);
    }
    else if (temp_v0 == -1)
    {
        func_0055BE48(arg0, 0xCE);
    }
}

/* Synthesized from m2c (0x005409E0) */
void func_005409E0(void)
{
    *(s64 *)&data_008415F0 = data_008415F8;
    func_00561FA0(&data_008415F8);
}

/* Synthesized from m2c (0x00540E78) */
void func_00540E78(void)
{
    *(u8 *)&data_00842C28 = 0;
}

void func_005622F0(void *);

/* Synthesized from m2c (0x00540870) */
void func_00540870(void)
{
    s64 sp0;

    sp0 = *(s64 *)&data_008415F0;
    func_005622F0(&sp0);
    return;
}

#ifdef NON_MATCHING
#include "game/pulse.h"

extern s32 data_00669370;
extern char data_00669400;
extern s32 data_0066EBA8;
s32 func_00279C78(s32, f32);
s32 func_005685D8(s32, s32);
void func_005689D0(s32, s32, s32, s32, s32);
void dlSetBlend(s32);
f32 func_0010B208(s32);
f32 func_0010B288(s32);
s32 func_0010AD48(s32);
void func_0010D158(s32, s32, s32, f32, f32);

typedef struct UnkObj542208_style
{
    s32 mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
    s32 mField08; /* 0x08 */
    s32 mField0C; /* 0x0C */
} UnkObj542208_style;

typedef struct UnkObj542208_unk1C
{
    char pad00[0x44];
    s32 mField44; /* 0x44 */
} UnkObj542208_unk1C;

typedef struct UnkObj542208_arg0
{
    char pad00[0x1C];
    UnkObj542208_unk1C *mField1C; /* 0x1C */
    UnkObj542208_style *mField20; /* 0x20 */
    char pad24[0xCC];
    f32 mFieldF0; /* 0xF0 */
    char padF4[0xA0];
    s32 mField194; /* 0x194 */
} UnkObj542208_arg0;

typedef struct UnkObj542208_arg2
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
    f32 mField0C; /* 0x0C */
} UnkObj542208_arg2;

/* 0x00542208, 696 bytes: draws a pulsing menu button label with optional icon (text 0x1B2C).
   16 of 173 instructions differ: only the $s3/$s4/$s5 assignment for text/style/arg0 and scheduling
   lw $t7, 0x194($s4) before mul.s $f21, $f0, $f4. Tried: moving cx/cy and x/y declarations, removing
   the style local, f32*/s32* pointers, and reordering on=0. */
void func_00542208(UnkObj542208_arg0 *arg0, s32 arg1, UnkObj542208_arg2 *arg2)
{
    s32 on = 0;
    s32 text = func_00104B28(0x1B2C);
    f32 cx = (arg2->mField00 + arg2->mField08) * 0.5f;
    f32 cy = (arg2->mField04 + arg2->mField0C) * 0.5f;
    UnkObj542208_style *style = arg0->mField20;
    s32 colour = style->mField00;
    s32 edge;
    s32 x = 0;
    s32 y = 0;

    if (arg1 == arg0->mField194)
    {
        f32 light;

        on = 1;
        light = arg0->mFieldF0 * ((sineIn((f32 *)&data_00669400, 2.0f * (secondsIn((volatile s32 *)&data_00669370, &data_0066EBA8) * 3.1415927f)) + 1.0f) * 0.3f + 0.4f);
        colour = func_00279C78(style->mField08, light);
        edge = func_00279C78(style->mField0C, light);
    }
    else
    {
        edge = 0;
        colour = func_00279C78(colour, arg0->mFieldF0);
    }
    {
        s32 icon = -1;

        if (func_005685D8(0, 1) != 0)
        {
            icon = 3;
        }
        if (icon >= 0)
        {
            func_005689D0(icon, (s32)(arg2->mField00 + 10.0f), (s32)arg2->mField04, (s32)arg2->mField0C, colour);
        }
    }
    dlSetBlend(1);
    func_0010AAA8(arg0->mField1C->mField44);
    x = (s32)(cx - (func_0010B208(text) * 0.5f));
    y = (s32)(cy - (func_0010B288(text) * 0.5f));
    {
        s32 draw = func_0010AD48(text);

        if (on)
        {
            func_0010D158(draw, colour, edge, (f32)x, (f32)y);
        }
        else
        {
            func_0010CE38(&x, &y, (void *)draw, colour);
        }
    }
}
#endif

extern s32 data_0083C240;
extern char data_0083C290;
void func_005D9DB8(void *, const char *);
s8 *func_005D9EE4(void *, s32);
s32 func_005DA340(void *);
void func_005DA5B0(void *, void *, s32);

/* Synthesized from m2c (0x00542DF8) */
void func_00542DF8(void)
{
    s32 *temp_s3;
    s8 *temp_v0;

    if (data_006F0540 != 0)
    {
        func_005D9A18(&data_0083C240, "%s: %s\n", func_00104B28(0x1B39), &data_006F6318);
        func_0014E8F0(&data_0083C240, 0, 0x20C04, NULL, 0, 0);
    }
    else
    {
        func_005D9A18(&data_0083C240, "%s: %s\n", func_00104B28(0x1B39), &data_00841618);
        temp_v0 = func_005D9EE4(&data_0083C240, 0x40);
        if (temp_v0 != NULL)
        {
            *temp_v0 = 0;
        }
        func_0014E8F0(&data_0083C240, 0, 0x20C04, NULL, 0, 0);
    }
    func_005D9A18(&data_0083C290, "%s: ", func_00104B28(0x1B8E));
    func_005DA5B0(&data_0083C290, &data_00842C00, 0x4C - func_005DA340(&data_0083C290));
    func_005D9DB8(&data_0083C290, "...");
    func_0014E8F0(&data_0083C290, 0, 0x20C00, func_00542B70, 0, 0);
    func_005D9A18((&data_0083C290 + 0x50), "%s: ", func_00104B28(0x1B8F));
    func_005DA5B0((&data_0083C290 + 0x50), &data_00842B30, 0x4C - func_005DA340((&data_0083C290 + 0x50)));
    func_005D9DB8((&data_0083C290 + 0x50), "...");
    func_0014E8F0((&data_0083C290 + 0x50), 0, 0x20C00, func_00542B20, 0, 0);
}

s32 func_005627A8(void *, s64 *);
void func_00562EF8();

/* Synthesized from m2c (0x00540958) */
void func_00540958(s32 arg0)
{
    s32 sp0;
    s32 var_a1;

    if (func_005627A8(&sp0, &data_008415F0) == 2)
    {
        if ((!sp0) && (*(s64 *)&data_008415F0))
        {
            var_a1 = 0x55;
            func_0055BE48(arg0, var_a1);
        }
        else
        {
            func_00562EF8();
            var_a1 = 0x56;
            func_0055BE48(arg0, var_a1);
        }
    }
    return;
}

/* Synthesized from m2c (0x00540EA0) */
typedef struct UnkObj540EA0
{
    char pad00[0x194];
    void *mField194; /* 0x194 */
} UnkObj540EA0;
typedef struct UnkObj540EA0_elem
{
    char pad00[0x14];
    s32 mField14; /* 0x14 */
    char pad18[0x26];
    s8 mField3E; /* 0x3E */
} UnkObj540EA0_elem;

void func_00540EA0(UnkObj540EA0 *arg0)
{
    s32 obj = (s32)func_0052FEF0();
    s32 n = ((UnkObj540EA0_elem *)arg0->mField194)->mField14;

    func_00540E78();
    if (((UnkObj540EA0_elem *)(obj + n * 0xE))->mField3E)
    {
        data_00842C24 = n;
        func_0055BE48(arg0, 0xF);
    }
    else
    {
        func_0055BE48(arg0, 0xE);
    }
}

extern char data_006F0570;
extern s32 data_006F0598;

/* Synthesized from m2c (0x00543C88) */
void func_00543C88(s32 arg0, s32 arg1)
{
    switch (arg1)
    {
    case 0:
    {
        s64 *at = &((s64 *)&data_006F0570)[data_006F0598];

        *at = ((s64 (*)(void))func_0055CE58)();
        data_006F0598 = data_006F0598 + 1 < 5 ? data_006F0598 + 1 : 0;
        func_0055BE48(arg0, 0x79);
        break;
    }
    case 1:
        func_00159190();
        break;
    }
}

s32 func_00568550(void *);

/* Synthesized from m2c (0x00542D80) */
typedef struct UnkObj542D80_sp0
{
    char pad00[0x10];
} UnkObj542D80_sp0;

void func_00542D80(s32 arg0)
{
    UnkObj542D80_sp0 sp0;
    s32 state = func_00568550(&sp0);

    if (state == 2)
    {
        func_0055BE48(arg0, data_00840C7C);
    }
    else if (state == -1)
    {
        if (data_00840C80 == 0)
        {
            func_0055BE48(arg0, data_00840C7C);
        }
        else
        {
            func_0055BE48(arg0, data_00840C80);
        }
    }
    return;
}
