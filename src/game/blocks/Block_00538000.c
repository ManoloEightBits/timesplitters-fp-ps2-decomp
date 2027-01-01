#include "common/types.h"
#include "game/pulse.h"
#include "game/unk_00643674.h"

// Functions of 0x00538000..0x0053BFFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

s32 func_00151B60(s32);                 // 0x00151B60
s32 func_00159008(s32, void *);         // 0x00159008
void func_00159190();                  // 0x00159190
void func_00304CD8(s32);                // 0x00304CD8
s32 func_004F5500();                    // 0x004F5500
void func_004FF148(s32, s32);           // 0x004FF148
void func_0052E978(s32);                // 0x0052E978
s32 func_0052EC88();                    // 0x0052EC88
void func_0052ECE8(s32);                // 0x0052ECE8
s32 func_0052FA30();                    // 0x0052FA30
void func_0053C108();                   // 0x0053C108
void func_0053D248();                   // 0x0053D248
void func_00563710();                   // 0x00563710
s32 func_0056AA88(void *, s32);         // 0x0056AA88
void func_0056B3A8(s32);                // 0x0056B3A8
s32 func_0056BDF8();                    // 0x0056BDF8
void func_0056DA18(s32, s32, s32, s32); // 0x0056DA18
extern s32 data_006B3CD4;
extern s32 data_006B3EB0;
extern s32 data_006B3EF0;
extern s32 data_006F0118;
extern s32 data_006F0124;
extern s32 data_006F0134;
extern s32 data_006F0148;
extern s32 data_006F0150;
extern s32 data_006F0154;
extern s32 data_0083C518;
extern s32 data_00840C70;
extern s8 data_006B4E04;

void func_00538150()
{
    data_006F0124 = -1;
}

void func_005381C0(s32 arg0)
{
    s32 temp_v0;

    temp_v0 = func_0056AA88(&data_0083C518, 0x1E);
    data_006F0118 = temp_v0;
    if (temp_v0 > 0)
    {
        data_006F0124 = 0;
        func_0056B3A8(0);
        func_0055BE48(arg0, 0x86);
    }
}

void func_00538658()
{
    func_004FF148(data_006F0134, 2);
}

void func_00538AC0()
{
}

void func_00538AE0()
{
    func_0052E978(0);
    func_0052ECE8(1);
}

void func_00538B10()
{
    func_0052E978(0);
    func_0052ECE8(0);
}

void func_00538B40(s32 arg0)
{
    if ((func_004F5500() != 9) || (func_00151B60(arg0), (func_0052EC88() != 0)))
    {
        if (func_004F5500() != 0)
        {
            func_00304CD8(arg0);
            return;
        }
        func_0055BE48(arg0, 6);
    }
}

void func_00538BE0(s32 arg0)
{
    if ((func_004F5500() != 9) || (func_00151B60(arg0), (func_0052EC88() != 0)))
    {
        if (func_004F5500() != 0)
        {
            func_00304CD8(arg0);
            return;
        }
        func_0055BE48(arg0, 8);
    }
}

void func_005392A8(s32 arg0)
{
    if (func_0052FA30() == 0)
    {
        func_0055BE48(arg0, 0x16);
    }
}

void func_0053A178()
{
    data_006B4E04 = 0x30;
    func_00159008(data_006B3CD4, &data_006B3EF0);
}

void func_0053A200(s32 arg0)
{
    if (func_0056BDF8() != 0)
    {
        func_00159190(arg0, 0x3E);
        return;
    }
    func_0055BE48(arg0, 0x3E);
}

void func_0053A258()
{
}

void func_0053A278()
{
}

void func_0053AAB0()
{
    func_0053C108();
}

void func_0053AD48()
{
}

void func_0053AF20()
{
    func_00563710();
}

void func_0053B220()
{
    if (data_00840C70 == 0)
    {
        func_0053D248();
        return;
    }
    func_00159008(data_006B3CD4, &data_006B3EB0);
}

void func_0053B278()
{
    data_006F0148 = 1;
    func_0056DA18(0, data_006F0154, data_006F0154 + 9, data_006F0150);
}

s32 func_00151330(void *, s32);
s32 func_00456A10();
s32 func_00456BD8();

/* Synthesized from m2c (0x0053B148) */
typedef struct UnkObj53B148
{
    char pad00[0x188];
    s32 mField188; /* 0x188 */
} UnkObj53B148;

void func_0053B148(UnkObj53B148 *arg0)
{
    arg0->mField188 = func_00456BD8();
    if (func_00456A10() == 0)
    {
        func_00159190(func_00151330(arg0, 1));
    }
}

void func_00539620(s32 arg0)
{
    func_0055BE48(arg0, 0x9B);
}

void func_0043A4E0(s32, s32, void *);
extern s32 data_006F0758;
void func_00539DC8(s32 arg0)
{
    func_0043A4E0(arg0, 0, &data_006F0758);
}

extern s32 data_006F0164;
void func_0053A360(s32 arg0)
{
    data_006F0164 = 0;
    func_0055BE48(arg0, 0x4C);
}

void func_0056B3A8(s32);

/* Synthesized from m2c (0x00538178) */
typedef struct UnkObj538178
{
    char pad00[0x188];
    s32 mField188; /* 0x188 */
} UnkObj538178;

void func_00538178(UnkObj538178 *arg0)
{
    s32 temp_a0;

    temp_a0 = arg0->mField188;
    data_006F0124 = temp_a0;
    func_0056B3A8(temp_a0);
    func_0055BE48(arg0, 0x86);
}

void func_0052EF40(s32);
void func_0052FE78(s32);

/* Synthesized from m2c (0x00538C80) */
typedef struct UnkObj538C80
{
    char pad00[0x194];
    void *mField194; /* 0x194 */
} UnkObj538C80;
typedef struct UnkObj538C80_elem
{
    char pad00[0x14];
    s32 mField14; /* 0x14 */
} UnkObj538C80_elem;

void func_00538C80(UnkObj538C80 *arg0)
{
    func_0052EF40(((UnkObj538C80_elem *)(u8 *)(arg0->mField194))->mField14);
    func_0055BE48(arg0, 5);
}

/* Synthesized from m2c (0x00538FA0) */
typedef struct UnkObj538FA0
{
    char pad00[0x194];
    void *mField194; /* 0x194 */
} UnkObj538FA0;
typedef struct UnkObj538FA0_elem
{
    char pad00[0x14];
    s32 mField14; /* 0x14 */
} UnkObj538FA0_elem;

void func_00538FA0(UnkObj538FA0 *arg0)
{
    func_0052FE78(((UnkObj538FA0_elem *)(u8 *)(arg0->mField194))->mField14);
    func_0055BE48(arg0, 0x27);
}

void func_0043EEA0(void *, s32, void (*)());
void func_0043E2B0(void *, s32, void (*)());
void func_00539DF8();
void func_00539E78();

void func_00539E30(void *arg0)
{
    data_00643674->flags |= 0x4000;
    func_0043EEA0(arg0, 1, func_00539DF8);
}

void func_0053A1B8(void *arg0)
{
    data_00643674->flags |= 0x4000;
    func_0043E2B0(arg0, 1, func_00539E78);
}

/* Synthesized from m2c (0x00538F58) */
typedef struct UnkObj538F58
{
    char pad00[0x194];
    void *mField194; /* 0x194 */
} UnkObj538F58;
typedef struct UnkObj538F58_elem
{
    char pad00[0x14];
    s32 mField14; /* 0x14 */
} UnkObj538F58_elem;

void func_00538F58(UnkObj538F58 *arg0)
{
    func_0052EF40(((UnkObj538F58_elem *)(u8 *)(arg0->mField194))->mField14);
    func_0055BE48(arg0, 5);
}

extern s32 data_006F05B4;
s32 func_0014E8F0(s32, s32, s32, s32, s32, f32);
s32 func_0052FEA0(s32);

/* Synthesized from m2c (0x005395C8) */
void func_005395C8(void)
{
    func_0014E8F0(func_0052FEA0(data_006F05B4) + 1, 0, 0x10206, 0, 0, 2.5f);
}

void func_00533F10();
void func_0043AC08(s32, s32, void *);
void func_005D7F08(void *, s32, s32);

/* Synthesized from m2c (0x00539D70) */
void func_00539D70(s32 arg0)
{
    func_005D7F08(&data_006F0758, 0, 0x1210);
    func_0043AC08(arg0, 1, func_00533F10);
}

extern s32 data_006F23D8;
void func_001516F0(s32, f32, f32);

/* Synthesized from m2c (0x0053AD68) */
typedef struct UnkObj53AD68
{
    char pad00[0x9C];
    f32 mField9C; /* 0x9C */
    f32 mFieldA0; /* 0xA0 */
} UnkObj53AD68;

void func_0053AD68(UnkObj53AD68 *arg0)
{
    func_001516F0(1, 2.0f, 8.0f);
    func_0014E8F0(data_006F23D8, 0, 0x484, 0, 0, 0);
    arg0->mField9C = 0.0f;
    arg0->mFieldA0 = 0.0f;
}

extern s32 data_006F0160;

/* Synthesized from m2c (0x0053A298) */
void func_0053A298(void)
{
    s32 temp_a7;
    s32 temp_t1;
    s32 temp_t2;

    temp_a7 = data_006F0154 - 0xA;
    if (data_006F0148 == 2)
    {
        data_006F0160 = 1;
        temp_t2 = (temp_a7 >= 1) ? temp_a7 : 1;
        temp_t1 = data_006F0154 ^ temp_t2;
        data_006F0154 = temp_t2;
        if (temp_t1 == 0)
        {
            data_006F0148 = data_006F0148;
        }
        else
        {
            data_006F0148 = 0;
        }
    }
}

void func_0052F9E0(); // 0x0052F9E0
void func_0052FA00(); // 0x0052FA00
void func_0055BE48(); // 0x0055BE48
void func_0056AB30(); // 0x0056AB30
s32 func_0056B4A0();  // 0x0056B4A0

void func_005380C0(s32 arg0)
{
    s32 temp_v0;

    temp_v0 = func_0056B4A0();
    if (temp_v0 == 2)
    {
        func_0055BE48(arg0, 0x83);
    }
    if (temp_v0 == -1)
    {
        func_0056AB30();
        func_0055BE48(arg0, 0x85);
    }
}

void func_00539278()
{
    func_0052F9E0();
    func_0052FA00();
}

s32 func_005071B0();
s32 func_00565540(s32);

/* Synthesized from m2c (0x00539648) */
typedef struct UnkObj539648
{
    char pad00[0x38];
    s32 mField38; /* 0x38 */
} UnkObj539648;

void func_00539648(UnkObj539648 *arg0)
{
    if (func_00565540(arg0->mField38) != 0)
    {
        func_0055BE48(arg0, func_005071B0());
    }
}

extern s32 data_006B3E48;

/* Synthesized from m2c (0x00539EF8) */
void func_00539EF8(s32 arg0)
{
    data_006B3E48 = 0;
    func_0055BE48(arg0, 0x31);
}

/* Synthesized from m2c (0x00539468) */
typedef struct UnkObj539468
{
    char pad00[0x194];
    void *mField194; /* 0x194 */
} UnkObj539468;
typedef struct UnkObj539468_elem
{
    char pad00[0x14];
    s32 mField14; /* 0x14 */
} UnkObj539468_elem;

void func_00539468(UnkObj539468 *arg0)
{
    s32 temp_t2;

    temp_t2 = ((UnkObj539468_elem *)(u8 *)(arg0->mField194))->mField14;
    if (temp_t2 < 4)
    {
        data_006F05B4 = temp_t2;
        func_0055BE48(arg0, 0x17);
    }
}

extern s32 data_006F0114;

/* Synthesized from m2c (0x00539DF8) */
typedef struct UnkObj539DF8
{
    char pad00[0x194];
    void *mField194; /* 0x194 */
} UnkObj539DF8;
typedef struct UnkObj539DF8_elem
{
    char pad00[0x14];
    s32 mField14; /* 0x14 */
} UnkObj539DF8_elem;

void func_00539DF8(UnkObj539DF8 *arg0)
{
    data_006F0114 = ((UnkObj539DF8_elem *)(u8 *)(arg0->mField194))->mField14;
    func_0055BE48(arg0, 0x2E);
}

struct UnkObj53AF48;
void func_0053AF48(struct UnkObj53AF48 *arg0);
s32 func_00104B28(s32);
s32 netIsNetGameServer();
s32 func_00502680();

/* Synthesized from m2c (0x0053AFF0) */
void func_0053AFF0(void)
{
    if (netIsNetGameServer() != 0)
    {
        func_0014E8F0(func_00104B28(0x1B83), 0, 0x33000, func_0053AF48, 0, 0);
    }
    if (func_00502680() != 0)
    {
        if (netIsNetGameServer() != 0)
        {
            func_0014E8F0(func_00104B28(0x1B13), 1, 0x33000, func_0053AF48, 0, 0);
        }
        func_0014E8F0(func_00104B28(0x1A02), 2, 0x33000, func_0053AF48, 0, 0);
    }
}

extern s32 data_006F6830;
s32 func_00527A00(s32);
void func_005302B8(s32);

/* Synthesized from m2c (0x005394C0) */
void func_005394C0(void)
{

    if (func_00527A00(0) == 0)
    {
        func_005302B8(func_0052FEA0(data_006F05B4));
    }
    func_00159008(data_006B3CD4, &data_006F6830);
}

extern u8 data_006B4E06;
extern s32 data_006E6478;
void func_00159488(s32, s32, s32);
s32 func_0013B628(u8);
void func_00538828(void);

/* Synthesized from m2c (0x00538A58) */
void func_00538A58(s32 arg0)
{

    func_00538828();
    if (data_006E6478 < func_0013B628(data_006B4E06))
    {
        func_00159488(arg0, 0, 1);
    }
    else
    {
        func_00159488(arg0, 0, 0);
    }
}

void func_00303020(void *);
s32 func_0052FEF0();

/* Synthesized from m2c (0x00539388) */
typedef struct UnkObj539388
{
    char pad00[0x194];
    void *mField194; /* 0x194 */
} UnkObj539388;
typedef struct UnkObj539388_elem
{
    char pad00[0x14];
    u32 mField14; /* 0x14 */
    char pad18[0x26];
    s8 mField3E; /* 0x3E */
} UnkObj539388_elem;

void func_00539388(UnkObj539388 *arg0)
{
    s32 temp_s1;
    u32 temp_t3;

    temp_s1 = func_0052FEF0();
    func_00303020(arg0);
    temp_t3 = ((UnkObj539388_elem *)(u8 *)(arg0->mField194))->mField14;
    if ((temp_t3 < 4U) && (((UnkObj539388_elem *)(u8 *)(((temp_t3 * 0xE) + temp_s1)))->mField3E != 0))
    {
        func_00159488(arg0, 3, 0);
    }
    else
    {
        func_00159488(arg0, 3, 1);
    }
}

/* Synthesized from m2c (0x00539408) */
typedef struct UnkObj539408
{
    char pad00[0x194];
    void *mField194; /* 0x194 */
} UnkObj539408;
typedef struct UnkObj539408_elem
{
    char pad00[0x14];
    s32 mField14; /* 0x14 */
} UnkObj539408_elem;

void func_00539408(UnkObj539408 *arg0)
{

    func_00303020(arg0);
    if (((UnkObj539408_elem *)(u8 *)(arg0->mField194))->mField14 < 4)
    {
        func_00159488(arg0, 3, 0);
    }
    else
    {
        func_00159488(arg0, 3, 1);
    }
}

/* Synthesized from m2c (0x00539300) */
void func_00539300(void)
{
    s32 temp_a1;
    s32 var_s0;
    s8 *temp_v0;

    for (var_s0 = 0; var_s0 < 4; var_s0++)
    {
        temp_v0 = func_0052FEA0(var_s0);
        temp_a1 = var_s0;
        if (*temp_v0 != 0)
        {
            func_0014E8F0((temp_v0 + 1), temp_a1, 0x20000, func_00538FA0, 0, 1.0f);
        }
    }
    return;
}

extern s32 data_006F6980;
void func_0043F238();

/* Synthesized from m2c (0x0053AF48) */
typedef struct UnkObj53AF48
{
    char pad00[0x194];
    void *mField194; /* 0x194 */
} UnkObj53AF48;
typedef struct UnkObj53AF48_elem
{
    char pad00[0x14];
    s32 mField14; /* 0x14 */
} UnkObj53AF48_elem;

void func_0053AF48(UnkObj53AF48 *arg0)
{
    s32 *var_a1;
    s32 temp_t2;
    s32 var_a0;

    temp_t2 = ((UnkObj53AF48_elem *)(u8 *)(arg0->mField194))->mField14;
    switch (temp_t2)                                /* irregular */
    {
    case 0:
        func_0043F238();
        var_a0 = data_006B3CD4;
        var_a1 = &data_006B3EF0;
        func_00159008(var_a0, var_a1);
        return;
    case 2:
        var_a0 = data_006B3CD4;
        s32 *tmp1 = var_a1;
        tmp1 = &data_006F6980;
        /* Duplicate return node #7. Try simplifying control flow for better match */
        func_00159008(var_a0, tmp1);
        return;
    case 1:
        func_0055BE48(arg0, 0x90);
        return;
    }
}

extern s32 data_006F0158;
extern s32 data_006F015C;
extern s32 data_006F0170;

/* Synthesized from m2c (0x0053B1B8) */
void func_0053B1B8(s32 arg0, s32 arg1)
{
    data_006F0150 = arg0;
    data_006F0154 = 1;
    data_006F0158 = 1;
    data_00840C70 = arg1;
    data_006F0170 = -1;
    data_006F015C = 0;
    func_0055BE48(0, 0x6E);
}

s32 func_005637E8(void *);

/* Synthesized from m2c (0x0053AEB8) */
void func_0053AEB8(s32 arg0)
{
    s32 sp0;
    s32 var_a1;
    s32 temp_v0;

    sp0 = 0;
    temp_v0 = func_005637E8(&sp0);
    data_006F23D8 = temp_v0;
    if (sp0 != 0)
    {
        func_0055BE48(arg0, 0xB0);
    }
    else if (temp_v0 != 0)
    {
        func_0055BE48(arg0, 0x99);
    }
    return;
}

extern s32 data_00840C60;
extern s32 data_00840C64;
s32 func_00150F20();

/* Synthesized from m2c (0x0053ACD0) */
void func_0053ACD0(s32 arg0)
{

    int tmp1 = func_00150F20(arg0, 0x1C4);
    int tmp3 = func_00150F20(arg0, 0x1C5);
    s32 temp_s0 = 0xF ^ tmp1;
    u32 temp_v0 = tmp3 ^ 0x12;
    data_00840C60 = temp_s0 == 0;
    data_00840C64 = temp_v0 == 0;
    func_0055BE48(arg0, 0xD2);
}

extern s32 * data_006E6350;
extern char data_006E5A10;
void func_00502290(s32);
s32 func_004F07C0();

/* Synthesized from m2c (0x00538688) */
typedef struct UnkObj538688
{
    char pad00[0x2C];
    s32 mField2C; /* 0x2C */
    char pad30[0x164];
    void *mField194; /* 0x194 */
} UnkObj538688;
typedef struct UnkObj538688_elem
{
    char pad00[0x8];
    s8 mField08; /* 0x08 */
    char pad09[0xB];
    s32 mField14; /* 0x14 */
} UnkObj538688_elem;

void func_00538688(UnkObj538688 *arg0)
{
    s32 temp_t0;

    if (netIsNetGameServer() != 0)
    {
        temp_t0 = ((UnkObj538688_elem *)(u8 *)(arg0->mField194))->mField14;
        if (((UnkObj538688_elem *)(u8 *)(((temp_t0 * 0x128) + &data_006E5A10)))->mField08 != 0)
        {
            if (temp_t0 != *(s32 *)data_006E6350)
            {
                data_006F0134 = temp_t0;
                func_0055BE48(*(void **)&arg0->mField2C, 0xB4);
                return;
            }
            data_006F0134 = -1;
        }
        else
        {
            data_006F0134 = -1;
            if (func_004F07C0() != 0)
            {
                func_00502290(((UnkObj538688_elem *)(u8 *)(arg0->mField194))->mField14);
            }
        }
    }
}

extern char data_006287E0;
extern s32 data_00669370;
extern char data_00669400;
extern s32 data_0066EBA8;
s32 func_0010AAA8(s32);
void func_0010CE38(s32 *, s32 *, s32, s32);
void func_0010D158(s32, s32, s32, f32, f32);
s32 func_00279C78(s32, f32);
void dlSetBlend(s32);
void func_0042C200(void *, s32, void *, s32);
s32 miscTextureGetNum(s32);

/* Synthesized from m2c (0x005396B0) */
typedef struct UnkObj5396B0
{
    char pad00[0x20];
    void *mField20; /* 0x20 */
    char pad24[0xCC];
    f32 mFieldF0; /* 0xF0 */
    char padF4[0xA0];
    s32 mField194; /* 0x194 */
} UnkObj5396B0;
typedef struct UnkObj5396B0_arg2
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
    f32 mField0C; /* 0x0C */
} UnkObj5396B0_arg2;
typedef struct UnkObj5396B0_temp_s1
{
    char pad00[0x8];
    s32 mField08; /* 0x08 */
    s32 mField0C; /* 0x0C */
    char pad10[0x7818];
    s32 mField7828; /* 0x7828 */
} UnkObj5396B0_temp_s1;
typedef struct UnkObj5396B0_elem
{
    char pad00[0xC];
    s32 mField0C; /* 0x0C */
} UnkObj5396B0_elem;

void func_005396B0(UnkObj5396B0 *arg0, s32 arg1, UnkObj5396B0_arg2 *arg2)
{
    s32 on = 0;
    s32 edge = 0;
    s32 colour;
    f32 height = arg2->mField0C - arg2->mField04;
    f32 gap = height * 0.05f;
    f32 width = height * 0.9f * 1.3333333f;
    UnkObj5396B0_temp_s1 *style = (UnkObj5396B0_temp_s1 *)arg0->mField20;
    s32 left;
    s32 top;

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
        colour = func_00279C78(style->mField08, arg0->mFieldF0);
    }
    dlSetBlend(1);
    func_0010AAA8(0x15);
    left = (s32)(arg2->mField00 + 20.0f);
    top = (s32)(arg2->mField04 + 10.0f);
    if (data_006F0114 < 0)
    {
        if (on)
        {
            func_0010D158(func_00104B28(0x19E1), colour, edge, (f32)left, (f32)top);
        }
        else
        {
            func_0010CE38(&left, &top, func_00104B28(0x19E1), colour);
        }
    }
    else
    {
        if (on)
        {
            func_0010D158(func_00104B28(*(s32 *)&(&data_006287E0)[data_006F0114 * 0x3C]), colour, edge, (f32)left, (f32)top);
        }
        else
        {
            func_0010CE38(&left, &top, func_00104B28(*(s32 *)&(&data_006287E0)[data_006F0114 * 0x3C]), colour);
        }
        {
            f32 box[4];

            box[0] = arg2->mField08 - (width + 20.0f);
            box[2] = arg2->mField08 - 20.0f;
            box[1] = arg2->mField04 + gap;
            box[3] = arg2->mField0C - gap;
            func_0042C200(arg0, arg1, box, miscTextureGetNum(((UnkObj5396B0_elem *)&(&data_006287E0)[data_006F0114 * 0x3C])->mField0C));
        }
    }
}

extern s32 data_006F0110;
extern char data_006283D0;
void func_0042CBE8(void *, s32, void *, s32);

/* Synthesized from m2c (0x00539A10) */
typedef struct UnkObj539A10
{
    char pad00[0x20];
    void *mField20; /* 0x20 */
    char pad24[0xCC];
    f32 mFieldF0; /* 0xF0 */
    char padF4[0xA0];
    s32 mField194; /* 0x194 */
} UnkObj539A10;
typedef struct UnkObj539A10_arg2
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
    f32 mField0C; /* 0x0C */
} UnkObj539A10_arg2;
typedef struct UnkObj539A10_temp_s1
{
    char pad00[0x8];
    s32 mField08; /* 0x08 */
    s32 mField0C; /* 0x0C */
    char pad10[0x7C28];
    s32 mField7C38; /* 0x7C38 */
} UnkObj539A10_temp_s1;
typedef struct UnkObj539A10_elem
{
    char pad00[0x18];
    s16 mField18; /* 0x18 */
    char pad1A[0x4];
    s16 mField1E; /* 0x1E */
} UnkObj539A10_elem;

void func_00539A10(UnkObj539A10 *arg0, s32 arg1, UnkObj539A10_arg2 *arg2)
{
    s32 on = 0;
    s32 edge = 0;
    s32 colour;
    f32 height = arg2->mField0C - arg2->mField04;
    f32 gap = height * 0.05f;
    f32 width = height * 0.9f * 1.3333333f;
    UnkObj539A10_temp_s1 *style = (UnkObj539A10_temp_s1 *)arg0->mField20;
    s32 left;
    s32 top;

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
        colour = func_00279C78(style->mField08, arg0->mFieldF0);
    }
    dlSetBlend(1);
    func_0010AAA8(0x15);
    left = (s32)(arg2->mField00 + 20.0f);
    top = (s32)(arg2->mField04 + 5.0f);
    if (data_006F0110 < 0)
    {
        if (on)
        {
            func_0010D158(func_00104B28(0x19E2), colour, edge, (f32)left, (f32)top);
        }
        else
        {
            func_0010CE38(&left, &top, func_00104B28(0x19E2), colour);
        }
    }
    else
    {
        if (on)
        {
            func_0010D158(func_00104B28(((UnkObj539A10_elem *)&(&data_006283D0)[data_006F0110 << 5])->mField18), colour, edge, (f32)left, (f32)top);
        }
        else
        {
            func_0010CE38(&left, &top, func_00104B28(((UnkObj539A10_elem *)&(&data_006283D0)[data_006F0110 << 5])->mField18), colour);
        }
        {
            f32 box[4];
            s16 picture = ((UnkObj539A10_elem *)&(&data_006283D0)[data_006F0110 << 5])->mField1E;

            box[0] = arg2->mField08 - (width + 20.0f);
            box[2] = arg2->mField08 - 20.0f;
            box[1] = arg2->mField04 + gap;
            box[3] = arg2->mField0C - gap;
            if (picture != -1)
            {
                func_0042CBE8(arg0, arg1, box, miscTextureGetNum(picture));
            }
        }
    }
}

void func_00538240();

/* Synthesized from m2c (0x00538760) */
void func_00538760(void)
{

    s32 i;

    for (i = 0; i < 8; i++)
    {
        if (netIsNetGameServer() != 0)
        {
            func_0014E8F0(0, i, 0x20000, func_00538688, func_00538240, 4.0f);
        }
        else
        {
            func_0014E8F0(0, i, 0x20004, func_00538688, func_00538240, 4.0f);
        }
    }
}

extern s32 data_006F0138;
extern s32 data_006B4D80;
s32 func_0052D650(s32, void *, s32);
void func_00530110(s32);
void func_00530190(s32);

/* Synthesized from m2c (0x00539518) */
typedef struct UnkObj539518_elem
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj539518_elem;

void func_00539518(s32 arg0)
{
    s32 temp_v0;

    temp_v0 = func_0052FEA0(data_006F05B4);
    func_00530190(temp_v0);
    func_00530110(temp_v0);
    UnkObj539518_elem *tmp1 = ((UnkObj539518_elem *)(u8 *)(&data_006B4D80));
    *(void **)&tmp1->mField04 = (void *)((s32) (tmp1->mField04 | 0x10000));
    if (func_0052D650(data_006B3CD4, &data_006F0138, 0) == 0)
    {
        func_0055BE48(arg0, 0x28);
    }
}

void func_00456728(s32);
void func_00456948(s32);
s32 func_00456B60();

/* Synthesized from m2c (0x0053B0D8) */
typedef struct UnkObj53B0D8
{
    char pad00[0x188];
    s32 mField188; /* 0x188 */
} UnkObj53B0D8;
typedef struct UnkObj53B0D8_elem
{
    char pad00[0x28];
    s32 mField28; /* 0x28 */
} UnkObj53B0D8_elem;

void func_0053B0D8(UnkObj53B0D8 *arg0)
{
    if (((UnkObj53B0D8_elem *)(func_00456B60() + *(s32 *)((u8 *)arg0 + 0x188) * 0x170))->mField28 == 0)
    {
        func_00456728(*(s32 *)((u8 *)arg0 + 0x188));
    }
    else
    {
        func_00456948(*(s32 *)((u8 *)arg0 + 0x188));
    }
    return;
}

extern char data_006F05B8;
void *func_00142138();
s32 netIsNetGame();
s32 func_004F5D78();
s32 func_005021A8();
s32 func_005021D0();
s32 func_00502210();
void func_00560478(void *);
void func_0056A320(void *);
s32 func_005D7CC0(void *, void *, s32);

/* Synthesized from m2c (0x00538828) */
typedef struct UnkObj538828_temp_a6
{
    s32 mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
    s32 mField08; /* 0x08 */
    s32 mField0C; /* 0x0C */
    s32 mField10; /* 0x10 */
} UnkObj538828_temp_a6;
typedef struct UnkObj538828_temp_v0
{
    s32 mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
    s32 mField08; /* 0x08 */
    char pad0C[0x4];
    s32 mField10; /* 0x10 */
    s32 mField14; /* 0x14 */
    s32 mField18; /* 0x18 */
    s32 mField1C; /* 0x1C */
    s32 mField20; /* 0x20 */
} UnkObj538828_temp_v0;
typedef struct UnkObj538828_elem
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
    s32 mField08; /* 0x08 */
    s32 mField0C; /* 0x0C */
    s32 mField10; /* 0x10 */
    s32 mField14; /* 0x14 */
    s32 mField18; /* 0x18 */
    char pad1C[0x4];
    s32 mField20; /* 0x20 */
    s32 mField24; /* 0x24 */
    s32 mField28; /* 0x28 */
    s32 mField2C; /* 0x2C */
    s32 mField30; /* 0x30 */
    s32 mField34; /* 0x34 */
    s32 mField38; /* 0x38 */
    s32 mField3C; /* 0x3C */
    s32 mField40; /* 0x40 */
    s32 mField44; /* 0x44 */
    char pad48[0x4];
    s32 mField4C; /* 0x4C */
    s32 mField50; /* 0x50 */
    s32 mField54; /* 0x54 */
    s32 mField58; /* 0x58 */
    char pad5C[0x4];
    s32 mField60; /* 0x60 */
    char pad64[0x20];
    s8 mField84; /* 0x84 */
    u8 mField85; /* 0x85 */
    u8 mField86; /* 0x86 */
} UnkObj538828_elem;
typedef struct UnkObj538828_sp0
{
    char pad00[0xD0];
} UnkObj538828_sp0;

typedef struct { s32 v[51]; } UnkObj538828_s204;
void func_00538828(void)
{
    UnkObj538828_sp0 sp0;
    s32 *var_t0;
    void *temp_a6;
    void *temp_v0;
    void *var_a7;

    if ((((UnkObj538828_elem *)(u8 *)(&data_006B4D80))->mField0C != 0xB) && ((netIsNetGame() != 0) || (func_004F07C0() != 0)))
    {
        temp_v0 = func_00142138();
        var_a7 = &sp0;
        var_t0 = &data_006F05B8;
        temp_a6 = temp_v0 + (((UnkObj538828_elem *)(u8 *)(&data_006B4D80))->mField85 * 0x14) + 0x24;
        *(UnkObj538828_s204 *)(var_a7) = *(UnkObj538828_s204 *)(var_t0);

        if (((UnkObj538828_elem *)(u8 *)(&data_006F05B8))->mField14 != ((UnkObj538828_elem *)(u8 *)(&data_006B4D80))->mField84)
        {
            ((UnkObj538828_elem *)(u8 *)(&data_006F05B8))->mField14 = (s32) ((UnkObj538828_elem *)(u8 *)(&data_006B4D80))->mField84;
        }
        if (((UnkObj538828_elem *)(u8 *)(&data_006F05B8))->mField18 != ((UnkObj538828_elem *)(u8 *)(&data_006B4D80))->mField86)
        {
            ((UnkObj538828_elem *)(u8 *)(&data_006F05B8))->mField18 = (s32) ((UnkObj538828_elem *)(u8 *)(&data_006B4D80))->mField86;
        }
        ((UnkObj538828_elem *)(u8 *)(&data_006F05B8))->mField28 = (s32) (((UnkObj538828_temp_a6 *)temp_a6)->mField00 != 0);
        ((UnkObj538828_elem *)(u8 *)(&data_006F05B8))->mField2C = (s32) (((UnkObj538828_temp_a6 *)temp_a6)->mField04 != 0);
        ((UnkObj538828_elem *)(u8 *)(&data_006F05B8))->mField30 = (s32) (((UnkObj538828_temp_v0 *)temp_v0)->mField1C != 0);
        ((UnkObj538828_elem *)(u8 *)(&data_006F05B8))->mField34 = (s32) (((UnkObj538828_temp_v0 *)temp_v0)->mField20 != 0);
        ((UnkObj538828_elem *)(u8 *)(&data_006F05B8))->mField40 = (s32) (((UnkObj538828_temp_v0 *)temp_v0)->mField04 != 0);
        ((UnkObj538828_elem *)(u8 *)(&data_006F05B8))->mField44 = (s32) (((UnkObj538828_temp_v0 *)temp_v0)->mField08 != 0);
        ((UnkObj538828_elem *)(u8 *)(&data_006F05B8))->mField4C = (s32) (((UnkObj538828_temp_v0 *)temp_v0)->mField14 != 0);
        ((UnkObj538828_elem *)(u8 *)(&data_006F05B8))->mField50 = (s32) (((UnkObj538828_temp_v0 *)temp_v0)->mField10 != 0);
        ((UnkObj538828_elem *)(u8 *)(&data_006F05B8))->mField58 = (s32) (((UnkObj538828_temp_v0 *)temp_v0)->mField00 != 0);
        ((UnkObj538828_elem *)(u8 *)(&data_006F05B8))->mField38 = (s32) (((UnkObj538828_temp_v0 *)temp_v0)->mField18 == 0);
        ((UnkObj538828_elem *)(u8 *)(&data_006F05B8))->mField3C = (s32) (((UnkObj538828_temp_v0 *)temp_v0)->mField18 == 2);
        ((UnkObj538828_elem *)(u8 *)(&data_006F05B8))->mField24 = (s32) ((UnkObj538828_temp_a6 *)temp_a6)->mField08;
        ((UnkObj538828_elem *)(u8 *)(&data_006F05B8))->mField20 = (s32) ((UnkObj538828_temp_a6 *)temp_a6)->mField0C;
        ((UnkObj538828_elem *)(u8 *)(&data_006F05B8))->mField60 = (s32) (((UnkObj538828_temp_a6 *)temp_a6)->mField10 != 0);
        ((UnkObj538828_elem *)(u8 *)(&data_006F05B8))->mField08 = func_005021D0();
        ((UnkObj538828_elem *)(u8 *)(&data_006F05B8))->mField04 = func_00502210();
        ((UnkObj538828_elem *)(u8 *)(&data_006F05B8))->mField0C = func_005021A8();
        if (!(((UnkObj538828_elem *)(u8 *)(&data_006F05B8))->mField08 != 0))
        {
            ((UnkObj538828_elem *)(u8 *)(&data_006F05B8))->mField10 = 1;
        }
        else
        {
            ((UnkObj538828_elem *)(u8 *)(&data_006F05B8))->mField10 = 0;
        }
        ((UnkObj538828_elem *)(u8 *)(&data_006F05B8))->mField54 = (s32) (8 - func_004F5D78());
        if (func_005D7CC0(&sp0, &data_006F05B8, 0xCC) != 0)
        {
            if (func_004F07C0() != 0)
            {
                func_0056A320(&data_006F05B8);
            }
            else
            {
                func_00560478(&data_006F05B8);
            }
        }
    }
    return;
}

/* Synthesized from m2c (0x0053A300) */
void func_0053A300(void)
{
    s32 old = data_006F0154;

    if (data_006F0148 == 2)
    {
        if (data_006F0160)
        {
            data_006F0154 += 0xA;
        }
        if (old != data_006F0154)
        {
            data_006F0148 = 0;
        }
    }
}
