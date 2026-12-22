#include "common/types.h"

// Functions of 0x00200000..0x00203FFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

void func_001FFD08();     // 0x001FFD08
void func_001FFD58();     // 0x001FFD58
s32 func_00309A48(s32);   // 0x00309A48
f32 func_003B0518();      // 0x003B0518
extern s32 data_00687670;

void func_00200248()
{
    func_001FFD08();
}

void func_00200270()
{
    func_001FFD58();
}

f32 func_00202720()
{
    f32 var_f0;

    var_f0 = 0.0f;
    if (func_00309A48(data_00687670) != 0)
    {
        var_f0 = func_003B0518();
    }
    return var_f0;
}

void func_00202778()
{
}

void func_00202798()
{
}

void func_00202980()
{
}

void func_00203B88()
{
}

extern f32 data_00669388;
extern s32 data_0066EBA8;
void *func_002003B0();

/* Synthesized from m2c (0x00200410) */
typedef struct UnkObj200410
{
    s32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
} UnkObj200410;

void func_00200410(UnkObj200410 *arg0)
{
    f32 temp_f0;

    temp_f0 = arg0->mField04 + (data_00669388 * (1.0f / (f32) data_0066EBA8));
    arg0->mField04 = temp_f0;
    if (arg0->mField08 < temp_f0)
    {
        arg0->mField00 = 0;
    }
}

/* Synthesized from m2c (0x00200F98) */
typedef struct UnkObj200F98
{
    char pad00[0x1A8];
    s32 mField1A8; /* 0x1A8 */
    f32 mField1AC; /* 0x1AC */
} UnkObj200F98;

void func_00200F98(UnkObj200F98 *arg0)
{
    f32 temp_f1;

    temp_f1 = arg0->mField1AC + (data_00669388 * (1.0f / (f32) data_0066EBA8));
    arg0->mField1AC = temp_f1;
    if (1.5f <= temp_f1)
    {
        arg0->mField1A8 = 0;
    }
}

/* Synthesized from m2c (0x002026B0) */
typedef struct UnkObj2026B0_arg1
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
} UnkObj2026B0_arg1;
typedef struct UnkObj2026B0_temp_v0
{
    s32 mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
    f32 mField0C; /* 0x0C */
    f32 mField10; /* 0x10 */
    f32 mField14; /* 0x14 */
} UnkObj2026B0_temp_v0;

void func_002026B0(s32 arg0, UnkObj2026B0_arg1 *arg1)
{
    void *temp_v0;

    temp_v0 = func_002003B0();
    if (temp_v0 != ((void *)0))
    {
        ((UnkObj2026B0_temp_v0 *)temp_v0)->mField04 = 0;
        ((UnkObj2026B0_temp_v0 *)temp_v0)->mField08 = (f32) 0.4f;
        ((UnkObj2026B0_temp_v0 *)temp_v0)->mField00 = 5;
        ((UnkObj2026B0_temp_v0 *)temp_v0)->mField0C = (f32) arg1->mField00;
        ((UnkObj2026B0_temp_v0 *)temp_v0)->mField10 = (f32) arg1->mField04;
        ((UnkObj2026B0_temp_v0 *)temp_v0)->mField14 = (f32) arg1->mField08;
    }
}

extern u8 data_00628E9D;

/* Synthesized from m2c (0x00203B08) */
typedef struct UnkObj203B08
{
    char pad00[0x1B8];
    f32 mField1B8; /* 0x1B8 */
    char pad1BC[0x4];
    s32 mField1C0; /* 0x1C0 */
} UnkObj203B08;

void func_00203B08(UnkObj203B08 *arg0)
{
    if ((data_00628E9D == 0xA) && ((data_00687670 == 0xB) || (data_00687670 == 0x11) || (data_00687670 == 5) || (data_00687670 == 0x1A)) && (arg0->mField1C0 != 3))
    {
        arg0->mField1C0 = 3;
        arg0->mField1B8 = (f32) (arg0->mField1B8 * 0.55f);
    }
}

extern char data_00803330;

/* Synthesized from m2c (0x00203FB0) */
typedef struct UnkObj203FB0_var_t2
{
    char pad00[0x64];
    void *mField64; /* 0x64 */
} UnkObj203FB0_var_t2;
typedef struct UnkObj203FB0_var_v0
{
    char pad00[0x64];
    void *mField64; /* 0x64 */
} UnkObj203FB0_var_v0;

void *func_00203FB0(s32 arg0)
{
    void *temp_t3;
    void *var_t2;
    void *var_v0;

    var_v0 = *(s32 *)((arg0 * 4) + (u8 *)&data_00803330);
    if (var_v0 != ((void *)0))
    {
        var_t2 = ((UnkObj203FB0_var_v0 *)var_v0)->mField64;
        if (var_t2 != ((void *)0))
        {
            do
            {
                temp_t3 = ((UnkObj203FB0_var_t2 *)var_t2)->mField64;
                var_v0 = var_t2;
                var_t2 = temp_t3;
            } while (temp_t3 != ((void *)0));
        }
    }
    return var_v0;
}

void *func_001FAB58();

/* Synthesized from m2c (0x00200F38) */
typedef struct UnkObj200F38_temp_v0
{
    char pad00[0x1A8];
    s32 mField1A8; /* 0x1A8 */
    f32 mField1AC; /* 0x1AC */
} UnkObj200F38_temp_v0;

void func_00200F38(void)
{
    void *temp_v0;

    temp_v0 = func_001FAB58();
    if ((((UnkObj200F38_temp_v0 *)temp_v0)->mField1A8 == 0) || (0.9f < ((UnkObj200F38_temp_v0 *)temp_v0)->mField1AC))
    {
        ((UnkObj200F38_temp_v0 *)temp_v0)->mField1AC = 0.0f;
        ((UnkObj200F38_temp_v0 *)temp_v0)->mField1A8 = 1;
    }
}

extern void * data_0061ED4C;
void func_001FB698(s32, s32, s32, s32, s32);
void func_001FBD58(s32);
s32 func_005D01F8(f32);

/* Synthesized from m2c (0x00201008) */
typedef struct UnkObj201008
{
    char pad00[0x1AC];
    f32 mField1AC; /* 0x1AC */
} UnkObj201008;
typedef struct UnkObj201008_data_0061ED4C
{
    s32 mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
    char pad08[0xC];
    s32 mField14; /* 0x14 */
    s32 mField18; /* 0x18 */
} UnkObj201008_data_0061ED4C;

void func_00201008(UnkObj201008 *arg0)
{
    f32 temp_f0;
    f32 temp_f0_2;
    f32 var_f20;

    temp_f0 = arg0->mField1AC;
    if (temp_f0 < 0.2f)
    {
        temp_f0_2 = temp_f0 / 0.2f;
        var_f20 = temp_f0_2 * temp_f0_2;
        func_001FBD58(func_005D01F8((1.0f - temp_f0_2) * 127.0f));
    }
    else
    {
        var_f20 = 1.0f - ((temp_f0 - 0.2f) / 1.3f);
    }
    func_001FB698(((UnkObj201008_data_0061ED4C *)data_0061ED4C)->mField00, ((UnkObj201008_data_0061ED4C *)data_0061ED4C)->mField14, ((UnkObj201008_data_0061ED4C *)data_0061ED4C)->mField04 + 1, ((UnkObj201008_data_0061ED4C *)data_0061ED4C)->mField18 + 1, ((s32) (var_f20 * 127.0f) & 0xFF) | 0x7F7F7F00);
    return;
}

extern s32 data_006600F8;
extern s32 data_0076E880;
void func_00203EA8(s32);

/* Synthesized from m2c (0x00203E20) */
void func_00203E20(void)
{
    s32 temp_a0_2;
    s32 var_s0;
    s32 var_s1;

    if (data_006600F8 != 0)
    {
        var_s1 = 0;
        var_s0 = 0x63;
        do
        {
            var_s0 -= 1;
            temp_a0_2 = data_006600F8 + var_s1;
            var_s1 += 0xD0;
            func_00203EA8(temp_a0_2);
        } while (var_s0 >= 0);
        if (data_0076E880 == 0)
        {
            data_006600F8 = 0;
        }
    }
}
