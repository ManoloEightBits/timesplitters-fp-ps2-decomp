#include "common/types.h"
#include "game/player.h"

// Functions of 0x001AC000..0x001AFFFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

void func_005D7F08(void *, s32, s32); // 0x005D7F08
extern char data_0064F108;
extern s32 data_0064F100;

void func_001ACAA8()
{
    func_005D7F08(&data_0064F108, 0, 0x690);
    data_0064F100 = 0;
}

void *func_001ACB18(s32 arg0)
{
    return (arg0 * 0x54) + &data_0064F108;
}

void func_001AD410(s32, s32);
s32 func_001ACB50(s32 arg0);

/* Synthesized from m2c (0x001AD370) */
typedef struct UnkObj1AD370
{
    char pad00[0x40];
    s32 mField40; /* 0x40 */
    s32 mField44; /* 0x44 */
} UnkObj1AD370;

void func_001AD370(UnkObj1AD370 *arg0)
{
    func_001AD410(func_001ACB50(arg0->mField40), arg0->mField44);
}

extern s32 data_00687670;

/* Synthesized from m2c (0x001AF9F8) */
typedef struct UnkObj1AF9F8
{
    char pad00[0xBF8];
    void *mFieldBF8; /* 0xBF8 */
    char padBFC[0x7C];
    s32 mFieldC78; /* 0xC78 */
} UnkObj1AF9F8;
typedef struct UnkObj1AF9F8_temp_a0
{
    char pad00[0x8];
    s32 mField08; /* 0x08 */
} UnkObj1AF9F8_temp_a0;

s32 func_001AF9F8(UnkObj1AF9F8 *arg0)
{
    s32 var_v0;
    void *temp_a0;

    var_v0 = 0;
    if (!(arg0->mFieldC78 & 0x40000) && ((data_00687670 != 9) || (temp_a0 = arg0->mFieldBF8, (temp_a0 == ((void *)0))) || (((UnkObj1AF9F8_temp_a0 *)temp_a0)->mField08 != 0x42524757)))
    {
        var_v0 = 1;
    }
    return var_v0;
}

void func_001ACE08(s32, s32);

/* Synthesized from m2c (0x001ACDC8) */
typedef struct UnkObj1ACDC8_elem
{
    char pad00[0x44];
    s32 mField44; /* 0x44 */
} UnkObj1ACDC8_elem;

void func_001ACDC8(void **arg0)
{
    func_001ACE08(func_001ACB50(((UnkObj1ACDC8_elem *)(u8 *)(*arg0))->mField44), (s32)players->prop);
}

void func_00111F70(s32);
s32 func_001ADEA0();

/* Synthesized from m2c (0x001AE048) */
void func_001AE048(void)
{
    func_00111F70(func_001ADEA0());
}

/* Synthesized from m2c (0x001ACAE8) */
void func_001ACAE8(void)
{
    func_001ACAA8();
    return;
}

struct UnkObj1AE078;
struct UnkObj1AE078;
void func_001AE078(struct UnkObj1AE078 *arg0);

/* Synthesized from m2c (0x001AE100) */
typedef struct UnkObj1AE100
{
    char pad00[0x20];
    f32 mField20; /* 0x20 */
    s32 mField24; /* 0x24 */
} UnkObj1AE100;

void func_001AE100(UnkObj1AE100 *arg0)
{
    if (arg0->mField20 <= 0.0f)
    {
        arg0->mField24 = 0;
        arg0->mField20 = (f32) 5.0f;
        func_001AE078(arg0);
    }
}

void func_001ADFA8(void *);
struct UnkObj1AD710;
void func_001AD710(struct UnkObj1AD710 *arg0);

/* Synthesized from m2c (0x001AE078) */
typedef struct UnkObj1AE078
{
    char pad00[0x14];
    s32 mField14; /* 0x14 */
    s32 mField18; /* 0x18 */
} UnkObj1AE078;

void func_001AE078(UnkObj1AE078 *arg0)
{
    s32 (*temp_t3)();
    s32 temp_s1;

    temp_t3 = arg0->mField14;
    temp_s1 = arg0->mField18;
    if (temp_t3 != ((void *)0))
    {
        temp_t3();
    }
    else
    {
        func_001AD710(arg0);
    }
    if (temp_s1 != arg0->mField18)
    {
        func_001ADFA8(arg0);
    }
}

/* Synthesized from m2c (0x001AF010) */
typedef struct UnkObj1AF010
{
    char pad00[0x14];
    s32 mField14; /* 0x14 */
    s32 mField18; /* 0x18 */
    s32 mField1C; /* 0x1C */
    char pad20[0x4];
    s32 mField24; /* 0x24 */
    char pad28[0x1C];
    s32 mField44; /* 0x44 */
    s32 mField48; /* 0x48 */
} UnkObj1AF010;

void func_001AF010(UnkObj1AF010 *arg0)
{
    func_005D7F08(arg0, 0, 0x5C);
    arg0->mField48 = 0;
    arg0->mField14 = -1;
    arg0->mField18 = -1;
    arg0->mField24 = -1;
    arg0->mField44 = -1;
    arg0->mField1C = -1;
}

/* Synthesized from m2c (0x001ACB50) */
s32 func_001ACB50(s32 arg0)
{
    s32 var_a0;

    var_a0 = 0;
    if (data_0064F100 > 0)
    {
        while (1)
        {
            if (*((s32 *)((u8 *)(&data_0064F108) + var_a0 * 0x54)) == arg0)
            {
                return func_001ACB18(var_a0);
            }
            var_a0 += 1;
            if (var_a0 >= data_0064F100)
            {
                /* Duplicate return node #6. Try simplifying control flow for better match */
                return 0;
            }
        }
    }
    return 0;
}

void func_001AD670();
void func_001AD7B0();

/* Synthesized from m2c (0x001AD710) */
typedef struct UnkObj1AD710
{
    char pad00[0x8];
    void *mField08; /* 0x08 */
    char pad0C[0x4];
    s32 mField10; /* 0x10 */
    char pad14[0x4];
    s32 mField18; /* 0x18 */
} UnkObj1AD710;
typedef struct UnkObj1AD710_temp_t3
{
    char pad00[0x28];
    s32 mField28; /* 0x28 */
} UnkObj1AD710_temp_t3;

void func_001AD710(UnkObj1AD710 *arg0)
{
    s32 temp_t2;
    void *temp_t3;

    temp_t2 = arg0->mField10;
    if (temp_t2 & 4)
    {
        ((UnkObj1AD710_temp_t3 *)(arg0->mField08))->mField28 = (s32) (((UnkObj1AD710_temp_t3 *)(arg0->mField08))->mField28 | 0x04000000);
        func_001AD7B0();
    }
    else
    {
        if (!arg0->mField18)
        {
            arg0->mField18 = 1;
            if (!(temp_t2 & 0x4000))
            {
                func_001AD670();
            }
        }
        else
        {
            arg0->mField18 = 0;
            if (!(temp_t2 & 0x4000))
            {
                func_001AD670();
            }
        }
    }
    return;
}
