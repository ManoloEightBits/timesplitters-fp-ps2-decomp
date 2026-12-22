#include "common/types.h"

// Functions of 0x001F4000..0x001F7FFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

void func_002047C8(); // 0x002047C8

void func_001F49F8()
{
}

void func_001F4A18()
{
}

void func_001F4A38()
{
}

void func_001F59D0()
{
    func_002047C8();
}

/* Synthesized from m2c (0x001F69F8) */
typedef struct UnkObj1F69F8
{
    char pad00[0x20C];
    s32 mField20C; /* 0x20C */
} UnkObj1F69F8;

void func_001F69F8(UnkObj1F69F8 *arg0)
{
    if (arg0 != ((void *)0))
    {
        arg0->mField20C = 0;
    }
}

void func_001F59A0();
void func_00288A18();

/* Synthesized from m2c (0x001F5960) */
typedef struct UnkObj1F5960
{
    char pad00[0x158];
    void *mField158; /* 0x158 */
} UnkObj1F5960;

void func_001F5960(UnkObj1F5960 *arg0)
{
    func_00288A18();
    arg0->mField158 = func_001F59A0;
}

extern void * data_007FD314;

/* Synthesized from m2c (0x001F6A20) */
typedef struct UnkObj1F6A20_var_t2
{
    s32 mField00; /* 0x00 */
    char pad04[0x104];
    s32 mField108; /* 0x108 */
} UnkObj1F6A20_var_t2;

void func_001F6A20(s32 arg0)
{
    s32 var_t1;
    void *var_t2;

    var_t2 = data_007FD314;
    for (var_t1 = 0; var_t1 < 0x55; var_t1++)
    {
        if ((((UnkObj1F6A20_var_t2 *)var_t2)->mField00 != -1) && (((UnkObj1F6A20_var_t2 *)var_t2)->mField108 == arg0))
        {
            ((UnkObj1F6A20_var_t2 *)var_t2)->mField108 = 0;
        }
        var_t2 += 0x230;
    }
}

void func_001E5ED8();
void func_00204240(s32, f32);
s32 func_00207B18(void *, s32, s32, s32, s32);

/* Synthesized from m2c (0x001F48F8) */
typedef struct UnkObj1F48F8
{
    char pad00[0xB0];
    s32 mFieldB0; /* 0xB0 */
    s32 mFieldB4; /* 0xB4 */
    s32 mFieldB8; /* 0xB8 */
    s32 mFieldBC; /* 0xBC */
} UnkObj1F48F8;

void func_001F48F8(UnkObj1F48F8 *arg0)
{
    s32 temp_s1;
    s32 temp_v0;
    s32 temp_v0_2;
    s32 temp_v0_3;
    s32 temp_v0_4;

    func_001E5ED8();
    temp_s1 = ((u8 *)arg0) + 0x20;
    temp_v0 = func_00207B18(((u8 *)arg0) + 0xB0, 0x53, 0, temp_s1, 0xFFFF);
    arg0->mFieldB0 = temp_v0;
    func_00204240(temp_v0, 45.0f);
    temp_v0_2 = func_00207B18(((u8 *)arg0) + 0xB4, 0x53, 0, temp_s1, 0xFFFF);
    arg0->mFieldB4 = temp_v0_2;
    func_00204240(temp_v0_2, 4e+01f);
    temp_v0_3 = func_00207B18(((u8 *)arg0) + 0xB8, 0x54, 0, temp_s1, 0xFFFF);
    arg0->mFieldB8 = temp_v0_3;
    func_00204240(temp_v0_3, 37.0f);
    temp_v0_4 = func_00207B18(((u8 *)arg0) + 0xBC, 0x55, 0, temp_s1, 0xFFFF);
    arg0->mFieldBC = temp_v0_4;
    func_00204240(temp_v0_4, 35.0f);
    return;
}

extern s32 data_00800D68;
void func_0021D570(s32, void *, s32, s32, s32);

/* Synthesized from m2c (0x001F7738) */
void func_001F7738(s32 arg0)
{
    func_0021D570(arg0 + 0xEC, &data_00800D68, 0, arg0 + 0x2C, arg0 + 0x74);
    return;
}

extern s32 data_00800DF0;

/* Synthesized from m2c (0x001F7780) */
void func_001F7780(s32 arg0)
{
    func_0021D570(arg0 + 0xEC, &data_00800DF0, 0, arg0 + 0x2C, arg0 + 0x74);
    return;
}

extern s32 data_00656EF0;
void func_005D7F08(void *, s32, s32);

/* Synthesized from m2c (0x001F7F20) */
void func_001F7F20(void)
{
    func_005D7F08(&data_00656EF0, 0, 0x7A0);
    return;
}

/* Synthesized from m2c (0x001F7F58) */
void func_001F7F58(void)
{
    func_001F7F20();
    return;
}

void func_00288A60();

/* Synthesized from m2c (0x001F59A0) */
void func_001F59A0(void)
{
    func_00288A60();
    return;
}

extern s32 data_007189A8;
void func_0018C410(s32);

/* Synthesized from m2c (0x001F7EC8) */
void func_001F7EC8(void)
{
    s32 *var_s0;
    s32 var_s1;

    var_s0 = &data_007189A8;
    var_s1 = 3;
    do
    {
        var_s1 -= 1;
        func_0018C410(*var_s0);
        var_s0 = (s32 *)((u8 *)var_s0 + 4);
    } while (var_s1 >= 0);
}
