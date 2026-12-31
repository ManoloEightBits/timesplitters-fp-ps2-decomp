#include "common/types.h"

// Functions of 0x00198000..0x0019BFFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

extern s32 data_0064A4F4;

void func_00199470()
{
    data_0064A4F4 = 0;
}

void func_00199950()
{
}

s32 camMiniViewDoesExist();
s32 camMiniViewIsAvailable();
void *func_001C64A0();

/* Synthesized from m2c (0x001995D8) */
typedef struct UnkObj1995D8
{
    char pad00[0x10];
    s32 mField10; /* 0x10 */
} UnkObj1995D8;
typedef struct UnkObj1995D8_elem
{
    char pad00[0x214];
    s32 mField214; /* 0x214 */
} UnkObj1995D8_elem;

s32 func_001995D8(UnkObj1995D8 *arg0)
{
    s32 temp_a0;
    s32 var_s1;
    s32 var_v0;

    var_s1 = 0;
    if ((camMiniViewDoesExist() != 0) && (camMiniViewIsAvailable() == 0))
    {
        var_s1 = ((UnkObj1995D8_elem *)(u8 *)(func_001C64A0()))->mField214;
    }
    temp_a0 = arg0->mField10;
    var_v0 = 0;
    if ((temp_a0 == var_s1) || (temp_a0 == 0))
    {
        var_v0 = 1;
    }
    return var_v0;
}

void func_00199970();
void func_0019D0B0();
void func_0018B668(s32, s32, void *);

/* Synthesized from m2c (0x00199728) */
void func_00199728(void)
{
    func_0018B668(0x80, 0, func_0019D0B0);
    func_0018B668(0x80, 1, func_00199970);
}

/* Synthesized from m2c (0x00198160) */
typedef struct UnkObj198160
{
    char pad00[0xAC];
    f32 mFieldAC; /* 0xAC */
    char padB0[0x168];
    f32 mField218; /* 0x218 */
} UnkObj198160;

s32 func_00198160(UnkObj198160 *arg0)
{
    f32 temp_f1;
    s32 var_v0;

    temp_f1 = arg0->mFieldAC;
    if (!(arg0->mField218 <= temp_f1) || (var_v0 = 1, !(temp_f1 < (arg0->mField218 + 0.05f))))
    {
        var_v0 = 0;
    }
    return var_v0;
}

extern f32 data_00669388;
extern s32 data_0066EBA8;
void func_0018C060(void *, s32, s32);
void propDelete(void *);
void func_001B3F60();

/* Synthesized from m2c (0x00198380) */
typedef struct UnkObj198380
{
    char pad00[0x68];
    f32 mField68; /* 0x68 */
    char pad6C[0x4];
    f32 mField70; /* 0x70 */
    char pad74[0x44];
    f32 mFieldB8; /* 0xB8 */
    char padBC[0x4];
    f32 mFieldC0; /* 0xC0 */
    char padC4[0x100];
    f32 mField1C4; /* 0x1C4 */
    char pad1C8[0x50];
    f32 mField218; /* 0x218 */
} UnkObj198380;

void func_00198380(UnkObj198380 *arg0)
{
    f32 temp_f0;
    f32 temp_f1;
    f32 temp_f2;
    f32 temp_f6;
    f32 temp_f7;

    temp_f7 = arg0->mField68;
    temp_f2 = arg0->mField1C4;
    temp_f1 = arg0->mField218;
    if (temp_f1 < (temp_f7 - temp_f2))
    {
        temp_f6 = arg0->mFieldB8;
        temp_f0 = data_00669388 * 5.0f;
        arg0->mField68 = (f32) (temp_f7 - (temp_f6 * data_00669388));
        arg0->mField70 = (f32) (arg0->mField70 + temp_f0);
        arg0->mFieldC0 = (f32) (arg0->mFieldC0 + temp_f0);
        arg0->mFieldB8 = (f32) (temp_f6 + (data_00669388 * (0.5f / (f32) data_0066EBA8)));
    }
    else
    {
        arg0->mField68 = (f32) (temp_f1 + temp_f2 + 0.1f);
        func_001B3F60();
        func_0018C060(arg0, 3, 0);
        propDelete(arg0);
    }
    return;
}

extern char data_007F7178;
extern s32 data_007F719C;
void func_005D7F08(s32, s32, s32);

void propAddPreLoad(s32);
void func_00199BA8();
void func_001A1488();

/* Synthesized from m2c (0x00199658) */
void func_00199658(void)
{
    propAddPreLoad(0x17);
    propAddPreLoad(0x18);
    propAddPreLoad(0x19);
    propAddPreLoad(0x1A);
    propAddPreLoad(0x1B);
    propAddPreLoad(0x1C);
    propAddPreLoad(0x1D);
    propAddPreLoad(0x1E);
    propAddPreLoad(0x1F);
    propAddPreLoad(0x20);
    propAddPreLoad(0x21);
    propAddPreLoad(0x22);
    propAddPreLoad(0x29);
    propAddPreLoad(0x2A);
    propAddPreLoad(0x2B);
    propAddPreLoad(0x295);
    propAddPreLoad(0x14);
    propAddPreLoad(0x15);
    propAddPreLoad(0x16);
    func_00199BA8();
    func_001A1488();
    return;
}

extern s32 data_007F70F0;
extern s32 data_007F70F4;
extern s32 data_007F7198;
s32 memAlloc(s32, s32);
void func_00199770();

/* Synthesized from m2c (0x001998D8) */
void func_001998D8(void)
{
    s32 temp_v0;

    data_007F70F4 = memAlloc(0x27D8, 1);
    data_007F7198 = memAlloc(0x160, 1);
    temp_v0 = memAlloc(0xF0, 1);
    data_007F70F0 = temp_v0;
    func_005D7F08(temp_v0, 0, 0xF0);
    func_00199770();
    return;
}

void func_0018C7D0();
void func_0018CB70(s32, s32);
void func_0018CE60(s32, s32);
void func_00241370(s32, s32);
void func_002462B0(s32, s32);

/* Synthesized from m2c (0x001984E8) */
void func_001984E8(s32 arg0)
{
    func_0018C7D0(arg0, 0);
    func_0018CB70(arg0, 0);
    func_00241370(arg0, 0);
    func_0018CE60(arg0, 0);
    func_002462B0(arg0, 0);
    return;
}

/* Synthesized from m2c (0x00199AF8) */
s32 func_00199AF8(void)
{
    s32 *temp_t3;
    s32 temp_s0;
    s32 var_v0;

    var_v0 = 0;
    if (data_007F719C != 0)
    {
        data_007F719C = data_007F719C - 1;
        temp_t3 = (data_007F719C * 4) + &data_007F7178;
        temp_s0 = *temp_t3;
        *temp_t3 = 0;
        func_005D7F08(temp_s0, 0, 0x2C);
        var_v0 = temp_s0;
    }
    return var_v0;
}

extern s32 data_0064B07C;
extern void * data_007DDB18;

/* Synthesized from m2c (0x001982D0) */
typedef struct UnkObj1982D0_temp_a0
{
    char pad00[0x10];
    u16 mField10; /* 0x10 */
    char pad12[0x16];
    s32 mField28; /* 0x28 */
} UnkObj1982D0_temp_a0;

void func_001982D0(void)
{
    s32 (*temp_t3)(void *, s32);
    s32 var_s1;
    void **var_s0;
    void *temp_a0;

    var_s1 = 0;
    if (data_0064B07C > 0)
    {
        var_s0 = &data_007DDB18;
        do
        {
            temp_a0 = *var_s0;
            var_s0 = (void **)((u8 *)var_s0 + 4);
            if (!(((UnkObj1982D0_temp_a0 *)temp_a0)->mField28 & 0x80000000))
            {
                if (((UnkObj1982D0_temp_a0 *)temp_a0)->mField10 != 0)
                {
                    temp_t3 = (*(s32 (**)(void *, s32))((u8 *)temp_a0 + 0x174));
                    if (temp_t3 != ((void *)0))
                    {
                        temp_t3(temp_a0, 0);
                    }
                }
            }
            var_s1 += 1;
        } while (var_s1 < data_0064B07C);
    }
}

extern s32 data_007DDA90;

/* Synthesized from m2c (0x00199580) */
typedef struct UnkObj199580
{
    char pad00[0x64];
    f32 mField64; /* 0x64 */
    f32 mField68; /* 0x68 */
    f32 mField6C; /* 0x6C */
    char pad70[0x138];
    f32 mField1A8; /* 0x1A8 */
    f32 mField1AC; /* 0x1AC */
    f32 mField1B0; /* 0x1B0 */
} UnkObj199580;
typedef struct UnkObj199580_elem
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
} UnkObj199580_elem;

s32 *func_00199580(UnkObj199580 *arg0)
{
    ((UnkObj199580_elem *)(u8 *)(&data_007DDA90))->mField00 = (f32) (arg0->mField64 + arg0->mField1A8);
    ((UnkObj199580_elem *)(u8 *)(&data_007DDA90))->mField04 = (f32) (arg0->mField68 + arg0->mField1AC);
    ((UnkObj199580_elem *)(u8 *)(&data_007DDA90))->mField08 = (f32) (arg0->mField6C + arg0->mField1B0);
    return &data_007DDA90;
}

void func_0018C3A8(void *, s32);

/* Synthesized from m2c (0x00198478) */
typedef struct UnkObj198478
{
    void *mField00; /* 0x00 */
    char pad04[0x1C];
    f32 mField20; /* 0x20 */
} UnkObj198478;
typedef struct UnkObj198478_temp_s0
{
    char pad00[0x1CC];
    f32 mField1CC; /* 0x1CC */
} UnkObj198478_temp_s0;

void func_00198478(UnkObj198478 *arg0)
{
    f32 temp_f0;
    void *temp_s0;

    temp_s0 = arg0->mField00;
    temp_f0 = ((UnkObj198478_temp_s0 *)temp_s0)->mField1CC - arg0->mField20;
    ((UnkObj198478_temp_s0 *)temp_s0)->mField1CC = temp_f0;
    if (temp_f0 <= 0.0f)
    {
        ((UnkObj198478_temp_s0 *)temp_s0)->mField1CC = 0.0f;
        func_0018C3A8(temp_s0, 0);
        func_0018C060(temp_s0, 3, func_00198380);
    }
    return;
}

extern s32 updateframesi;
void func_001AF010(void *);
void func_001B18D0(void *);
s32 netIsNetGame();

/* Synthesized from m2c (0x001981B0) */
typedef struct UnkObj1981B0
{
    char pad00[0x64];
    f32 mField64; /* 0x64 */
    f32 mField68; /* 0x68 */
    f32 mField6C; /* 0x6C */
    char pad70[0x134];
    s32 mField1A4; /* 0x1A4 */
    f32 mField1A8; /* 0x1A8 */
    f32 mField1AC; /* 0x1AC */
    f32 mField1B0; /* 0x1B0 */
    char pad1B4[0x5C];
    s32 mField210; /* 0x210 */
} UnkObj1981B0;
typedef struct UnkObj1981B0_sp0
{
    void *mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
    s32 mField08; /* 0x08 */
    char pad0C[0x8];
    s32 mField14; /* 0x14 */
    s32 mField18; /* 0x18 */
    char pad1C[0x4];
    f32 mField20; /* 0x20 */
    char pad24[0x4];
    f32 *mField28; /* 0x28 */
    char pad2C[0x4];
    s32 *mField30; /* 0x30 */
    char pad34[0x2C];
} UnkObj1981B0_sp0;
typedef struct UnkObj1981B0_sp70
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
    char pad0C[0x4];
} UnkObj1981B0_sp70;

void func_001981B0(UnkObj1981B0 *arg0)
{
    UnkObj1981B0_sp0 sp0;
    u16 sp60;
    UnkObj1981B0_sp70 sp70;
    s32 temp_t1;
    s32 temp_t3;

    temp_t1 = arg0->mField1A4;
    if (temp_t1 > 0)
    {
        arg0->mField1A4 = (s32) (temp_t1 - updateframesi);
    }
    else
    {
        func_005D7F08(&sp60, 0, 0xC);
        sp70.mField00 = arg0->mField64 + arg0->mField1A8;
        sp70.mField08 = arg0->mField6C + arg0->mField1B0;
        sp70.mField04 = arg0->mField68 + arg0->mField1AC + 0.01f;
        func_0018C060(arg0, 3, 0);
        func_001AF010(&sp0);
        __builtin_memcpy(&temp_t3, &arg0->mField210, 4);
        sp0.mField08 = sp0.mField04 = temp_t3;
        sp0.mField20 = 0.1f;
        sp0.mField00 = arg0;
        if (netIsNetGame() != 0)
        {
            sp0.mField14 = 3;
            sp0.mField18 = 3;
        }
        else
        {
            sp0.mField14 = 0x15;
            sp0.mField18 = 0x15;
        }
        sp0.mField30 = &sp60;
        sp0.mField28 = &sp70;
        func_001B18D0(&sp0);
    }
    return;
}

/* Synthesized from m2c (0x00199B68) */
void func_00199B68(s32 arg0)
{
    ((void **)&data_007F7178)[data_007F719C++] = (void *)arg0;
}

extern s32 * data_0064ABB0;
extern s32 * data_0064AEB0;

/* Synthesized from m2c (0x00198550) */
void func_00198550(void)
{
    s32 *p = data_0064AEB0 = data_0064ABB0;

    if (data_0064ABB0 != NULL)
    {
        do
        {
            s32 (*fn)(s32 *, s32) = *(s32 (**)(s32 *, s32))((u8 *)p + 0x17C);
            s32 is_null = !(fn != NULL);
            if (!is_null && fn != NULL)
            {
                fn(p, 1);
            }
            p = data_0064AEB0 = (s32 *)*data_0064AEB0;
        } while (p != NULL);
    }
}
