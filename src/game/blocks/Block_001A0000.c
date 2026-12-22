#include "common/types.h"

// Functions of 0x001A0000..0x001A3FFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

void func_0018C410(s32);                      // 0x0018C410
void func_001A2428();                         // 0x001A2428
void func_0027C138(void *, s32, void *, s32); // 0x0027C138
void func_0027C190(void *);                   // 0x0027C190
void func_005D7F08();                          // 0x005D7F08
extern s32 data_0064BE18;
extern s32 data_0064BE20;
extern s32 data_007FA2A0;
extern s32 data_007FA2B0;

void func_001A20D0()
{
    func_0027C138(&data_007FA2A0, 0x24, &data_007FA2B0, 0x10);
}

void func_001A2110()
{
    func_0027C190(&data_007FA2A0);
}

void func_001A2400()
{
    func_001A2428();
}

void func_001A2428()
{
    data_0064BE18 = 0;
    func_005D7F08(&data_0064BE20, 0, 0x1E78);
}

void func_001A2568(s32 *arg0)
{
    func_0018C410(*arg0);
}

s32 func_0027C1D0(void *);
void func_0027C210(void *, s32);

/* Synthesized from m2c (0x001A2140) */
typedef struct UnkObj1A2140
{
    char pad00[0x7C];
    s32 mField7C; /* 0x7C */
} UnkObj1A2140;

void func_001A2140(UnkObj1A2140 *arg0)
{
    s32 temp_v0;

    temp_v0 = func_0027C1D0(&data_007FA2A0);
    arg0->mField7C = temp_v0;
    if (temp_v0 != 0)
    {
        func_005D7F08(temp_v0, 0, 0x24);
    }
}

/* Synthesized from m2c (0x001A21A8) */
typedef struct UnkObj1A21A8
{
    char pad00[0x7C];
    s32 mField7C; /* 0x7C */
} UnkObj1A21A8;

void func_001A21A8(UnkObj1A21A8 *arg0)
{
    if (arg0 != ((void *)0))
    {
        func_0027C210(&data_007FA2A0, arg0->mField7C);
        arg0->mField7C = 0;
    }
}

void func_00111CB0(s32);
s32 func_0021D038(s32);
void func_0021D180(s32);

/* Synthesized from m2c (0x001A06C0) */
typedef struct UnkObj1A06C0
{
    char pad00[0x7C];
    void *mField7C; /* 0x7C */
} UnkObj1A06C0;
typedef struct UnkObj1A06C0_temp_s2
{
    char pad00[0xF0];
    s32 mFieldF0; /* 0xF0 */
} UnkObj1A06C0_temp_s2;
typedef struct UnkObj1A06C0_var_s0
{
    char pad00[0x11C];
    s32 mField11C; /* 0x11C */
} UnkObj1A06C0_var_s0;

void func_001A06C0(UnkObj1A06C0 *arg0)
{
    s32 temp_a0;
    s32 var_s1;
    void *temp_s2;
    void *var_s0;

    var_s1 = 9;
    temp_s2 = arg0->mField7C;
    var_s0 = temp_s2;
    do
    {
        if (func_0021D038(((UnkObj1A06C0_var_s0 *)var_s0)->mField11C) != 0)
        {
            func_0021D180(((UnkObj1A06C0_var_s0 *)var_s0)->mField11C);
        }
        var_s1 -= 1;
        var_s0 += 4;
    } while (var_s1 >= 0);
    temp_a0 = ((UnkObj1A06C0_temp_s2 *)temp_s2)->mFieldF0;
    if (temp_a0 != -1)
    {
        func_00111CB0(temp_a0);
        ((UnkObj1A06C0_temp_s2 *)temp_s2)->mFieldF0 = -1;
    }
}

/* Synthesized from m2c (0x001A2A98) */
typedef struct UnkObj1A2A98
{
    char pad00[0x7C];
    void *mField7C; /* 0x7C */
} UnkObj1A2A98;
typedef struct UnkObj1A2A98_elem
{
    char pad00[0x74];
    s32 mField74; /* 0x74 */
} UnkObj1A2A98_elem;

s32 func_001A2A98(UnkObj1A2A98 *arg0)
{
    return ((UnkObj1A2A98_elem *)(u8 *)(arg0->mField7C))->mField74;
}

extern s32 data_00669380;
void func_0018F328(void *);
void func_00180278(s32, s32, s32, s32, u8);
void func_00224E10(void *);
void func_0028F0E0(void *);
s32 func_00294A60(s32);

/* Synthesized from m2c (0x001A1348) */
typedef struct UnkObj1A1348
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
    char pad08[0x8];
    u16 mField10; /* 0x10 */
    char pad12[0x6];
    s32 mField18; /* 0x18 */
    char pad1C[0xC];
    s32 mField28; /* 0x28 */
    char pad2C[0x54];
    s32 mField80; /* 0x80 */
    char pad84[0x11C];
    s32 mField1A0; /* 0x1A0 */
    s32 mField1A4; /* 0x1A4 */
} UnkObj1A1348;

void func_001A1348(UnkObj1A1348 *arg0)
{
    s32 temp_a0;
    s32 temp_t0;
    s32 temp_t1;
    s32 temp_t2;
    s32 temp_t2_2;

    temp_t1 = arg0->mField1A0;
    arg0->mField18 = (s32) (arg0->mField18 | 0x40);
    if (temp_t1 & 1)
    {
        if (temp_t1 & 4)
        {
            if (arg0->mField10 == 0)
            {
                arg0->mField1A0 = (s32) (temp_t1 & ~4);
                goto block_4;
            }
        }
        else
        {
block_4:
            temp_a0 = arg0->mField80;
            if ((temp_a0 != 0) && (arg0->mField1A0 & 2))
            {
                if (func_00294A60(temp_a0) != 0)
                {
                    arg0->mField1A0 = (s32) (arg0->mField1A0 & ~2);
                    func_0028F0E0(arg0);
                    goto block_8;
                }
            }
            else
            {
                goto block_8;
            }
        }
    }
    else
    {
block_8:
        temp_t2 = arg0->mField28;
        if (!(temp_t2 & 0x400))
        {
            arg0->mField28 = (s32) (temp_t2 | 0x400);
            func_00224E10(arg0);
        }
        temp_t0 = arg0->mField1A4;
        if (temp_t0 > 0)
        {
            temp_t2_2 = temp_t0 - ((data_00669380 >= temp_t0) ? temp_t0 : data_00669380);
            arg0->mField1A4 = temp_t2_2;
            if (temp_t2_2 < 0x7F)
            {
                func_00180278(arg0->mField04, 0xF, -1, -1, (u8) arg0->mField1A4);
            }
        }
        if (!(arg0->mField1A0 & 1) || (arg0->mField1A4 <= 0))
        {
            func_0018F328(arg0);
        }
    }
}

void *func_003960C0(s32);

/* Synthesized from m2c (0x001A3940) */
typedef struct UnkObj1A3940_temp_v0
{
    char pad00[0x4];
    void *mField04; /* 0x04 */
} UnkObj1A3940_temp_v0;
typedef struct UnkObj1A3940_elem
{
    char pad00[0x40];
    s32 mField40; /* 0x40 */
} UnkObj1A3940_elem;

void func_001A3940(s32 *arg0)
{
    s32 *var_s0;
    s32 temp_a0;
    s32 var_s1;
    void *temp_v0;

    var_s0 = arg0;
    for (var_s1 = 0; var_s1 < 0x4; var_s1++)
    {
        temp_a0 = *var_s0;
        var_s0 = (s32 *)((u8 *)var_s0 + 4);
        temp_v0 = func_003960C0(temp_a0);
        if (temp_v0 != ((void *)0))
        {
            ((UnkObj1A3940_elem *)(u8 *)(((UnkObj1A3940_temp_v0 *)temp_v0)->mField04))->mField40 = 1;
        }
    }
}

/* Synthesized from m2c (0x001A39B0) */
typedef struct UnkObj1A39B0_temp_v0
{
    char pad00[0x4];
    void *mField04; /* 0x04 */
} UnkObj1A39B0_temp_v0;
typedef struct UnkObj1A39B0_elem
{
    char pad00[0x40];
    s32 mField40; /* 0x40 */
} UnkObj1A39B0_elem;

void func_001A39B0(s32 *arg0)
{
    s32 *var_s0;
    s32 temp_a0;
    s32 var_s1;
    void *temp_v0;

    var_s0 = arg0;
    for (var_s1 = 0; var_s1 < 0x4; var_s1++)
    {
        temp_a0 = *var_s0;
        var_s0 = (s32 *)((u8 *)var_s0 + 4);
        temp_v0 = func_003960C0(temp_a0);
        if (temp_v0 != ((void *)0))
        {
            ((UnkObj1A39B0_elem *)(u8 *)(((UnkObj1A39B0_temp_v0 *)temp_v0)->mField04))->mField40 = 0;
        }
    }
}
