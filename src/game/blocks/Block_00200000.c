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
