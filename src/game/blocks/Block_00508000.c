#include "common/types.h"

// Functions of 0x00508000..0x0050BFFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

void func_002CDE70(s32, s32, void *); // 0x002CDE70
extern s32 data_006EC5E0;
extern u16 data_006EC198;

s32 func_0050A350(f32 fparg0, f32 fparg1)
{
    s32 var_v0;

    var_v0 = 1;
    if (!(fparg0 < 0.0f))
    {
        var_v0 = 0;
        if (!(fparg1 < 0.0f))
        {
            var_v0 = 3;
            if (!((f32) data_006EC198 <= fparg0))
            {
                var_v0 = 2;
            }
        }
    }
    return var_v0;
}

void func_0050AED0()
{
}

void func_0050B460()
{
    func_002CDE70(0x80, 0x80, &data_006EC5E0);
}

void func_0050B3D8(void);
void func_0050B578();
void func_0050B640();
void func_0050B8B8();
extern s32 data_00836D38;
void func_0050B158(s32 arg0);
void func_0018C060(void *, s32, void *);
void func_0018C3A8(void *, void *);

/* Synthesized from m2c (0x0050B498) */
typedef struct UnkObj50B498
{
    char pad00[0x7C];
    void *mField7C; /* 0x7C */
    char pad80[0x14C];
    f32 mField1CC; /* 0x1CC */
} UnkObj50B498;
typedef struct UnkObj50B498_temp_t1
{
    char pad00[0x98];
    s32 mField98; /* 0x98 */
    char pad9C[0x4];
    s32 mFieldA0; /* 0xA0 */
    char padA4[0x18];
    s32 mFieldBC; /* 0xBC */
    char padC0[0x24];
    s32 mFieldE4; /* 0xE4 */
} UnkObj50B498_temp_t1;

void func_0050B498(UnkObj50B498 *arg0, s32 arg1, s32 arg2)
{
    s32 *var_t3;
    s32 var_a1;
    s32 var_t2;
    void *temp_t1;

    var_a1 = arg1;
    temp_t1 = arg0->mField7C;
    if (arg2 > 0)
    {
        var_t2 = arg2;
        var_t3 = &data_00836D38;
        do
        {
            *var_t3 = var_a1;
            var_t2 -= 1;
            var_t3 = (s32 *)((u8 *)var_t3 + 4);
            var_a1 += 0x2D;
        } while (var_t2 != 0);
    }
    ((UnkObj50B498_temp_t1 *)temp_t1)->mFieldE4 = arg2;
    ((UnkObj50B498_temp_t1 *)temp_t1)->mFieldBC = 0;
    ((UnkObj50B498_temp_t1 *)temp_t1)->mField98 = 0;
    ((UnkObj50B498_temp_t1 *)temp_t1)->mFieldA0 = 1;
    func_0018C060(arg0, 8, func_0050B8B8);
    func_0018C060(arg0, 3, func_0050B640);
    func_0018C060(arg0, 0xC, func_0050B3D8);
    func_0018C3A8(arg0, func_0050B578);
    arg0->mField1CC = (f32) 1.0f;
    func_0050B158(arg2);
}

extern char data_00836CE8;
s32 miscTextureGetNum(s32);
void func_002CD908(s32);

/* Synthesized from m2c (0x0050B370) */
typedef struct UnkObj50B370_temp_s0
{
    char pad00[0x14];
    s32 mField14; /* 0x14 */
} UnkObj50B370_temp_s0;

void func_0050B370(s32 arg0)
{
    void *temp_s0;

    temp_s0 = (arg0 * 0x24) + &data_00836CE8;
    if ((((UnkObj50B370_temp_s0 *)temp_s0)->mField14) != miscTextureGetNum(0))
    {
        func_002CD908((((UnkObj50B370_temp_s0 *)temp_s0)->mField14));
    }
    ((UnkObj50B370_temp_s0 *)temp_s0)->mField14 = miscTextureGetNum(0);
}

void func_0050B248(void);
void func_001469F8();

/* Synthesized from m2c (0x0050BE58) */
void func_0050BE58(void)
{
    func_001469F8();
    func_0050B248();
}

extern u32 data_00836D30;
s32 func_00135B70(void *);
void func_00161018(void *, s32);

/* Synthesized from m2c (0x0050B158) */
typedef struct UnkObj50B158_var_s0_2
{
    s32 mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
    s32 mField08; /* 0x08 */
    s32 mField0C; /* 0x0C */
    s32 mField10; /* 0x10 */
    s32 mField14; /* 0x14 */
    s32 mField18; /* 0x18 */
    char pad1C[0x4];
    s32 mField20; /* 0x20 */
} UnkObj50B158_var_s0_2;

void func_0050B158(s32 arg0)
{
    char sp[0x40];
    u8 *var_s0_2;
    s32 *var_s1;
    s32 temp_v0_2;
    s32 var_s0;
    u32 temp_v0;

    if (arg0 > 0)
    {
        var_s0 = arg0;
        var_s1 = &data_00836D38;
        do
        {
            var_s0 -= 1;
            func_0050AED0(*var_s1);
            func_00161018(sp, *var_s1);
            var_s1 += 1;
            temp_v0 = (func_00135B70(sp) + 0x7FF) & ~0x7FF;
            data_00836D30 = ((u32) data_00836D30 < temp_v0) ? temp_v0 : data_00836D30;
        } while (var_s0 != 0);
    }
    var_s0_2 = &data_00836CE8;
    do
    {
        ((UnkObj50B158_var_s0_2 *)var_s0_2)->mField10 = 0;
        temp_v0_2 = miscTextureGetNum(0);
        ((UnkObj50B158_var_s0_2 *)var_s0_2)->mField00 = temp_v0_2;
        ((UnkObj50B158_var_s0_2 *)var_s0_2)->mField14 = temp_v0_2;
        ((UnkObj50B158_var_s0_2 *)var_s0_2)->mField04 = 0x42414E4B;
        ((UnkObj50B158_var_s0_2 *)var_s0_2)->mField08 = 0;
        ((UnkObj50B158_var_s0_2 *)var_s0_2)->mField0C = 0;
        ((UnkObj50B158_var_s0_2 *)var_s0_2)->mField18 = -1;
        ((UnkObj50B158_var_s0_2 *)var_s0_2)->mField20 = 0;
        var_s0_2 += 0x24;
    } while ((s32) var_s0_2 < (s32) (&data_00836CE8 + 0x48));
}

extern s32 data_0068DE74;
void fileLoadTo(void *, s32, s32);
s32 func_00136C08(void *, s32, s32);
void func_002C7D30(s32, s32, s32, s32, s32);
void emLoadTextureMem(s32, void *, void *);

/* Synthesized from m2c (0x0050AEF0) */
typedef struct UnkObj50AEF0_temp_s0
{
    char pad00[0x10];
    s32 mField10; /* 0x10 */
    char pad14[0x4];
    s32 mField18; /* 0x18 */
    s32 mField1C; /* 0x1C */
    s32 mField20; /* 0x20 */
} UnkObj50AEF0_temp_s0;
typedef struct UnkObj50AEF0_temp_s2_2
{
    s32 mField00; /* 0x00 */
    char pad04[0xC];
    s32 mField10; /* 0x10 */
    s32 mField14; /* 0x14 */
} UnkObj50AEF0_temp_s2_2;
typedef struct UnkObj50AEF0_elem
{
    char pad00[0x18];
    s32 mField18; /* 0x18 */
    char pad1C[0x20];
    s32 mField3C; /* 0x3C */
} UnkObj50AEF0_elem;

void func_0050AEF0(s32 arg0, s32 arg1, s32 arg2)
{
    char sp[0xA0];
    s32 temp_s0_2;
    s32 temp_s2;
    s32 temp_t1;
    void *temp_s0;
    void *temp_s2_2;

    func_00161018(sp, *(s32 *)((arg0 * 4) + (u8 *)&data_00836D38));
    temp_s2 = (func_00135B70(sp) + 0x7FF) & ~0x7FF;
    if (temp_s2 != 0)
    {
        if (arg2 != 0)
        {
            if (((UnkObj50AEF0_elem *)(u8 *)(&data_00836CE8))->mField18 == -1)
            {
                if (((UnkObj50AEF0_elem *)(u8 *)(&data_00836CE8))->mField3C == ((UnkObj50AEF0_elem *)(u8 *)(&data_00836CE8))->mField18)
                {
                    ((UnkObj50AEF0_elem *)(u8 *)(((arg1 * 0x24) + &data_00836CE8)))->mField18 = func_00136C08(sp, 0, data_0068DE74);
                }
            }
            temp_s0 = (arg1 * 0x24) + &data_00836CE8;
            temp_t1 = ((UnkObj50AEF0_temp_s0 *)temp_s0)->mField18;
            if (temp_t1 != -1)
            {
                func_002C7D30(temp_t1, ((UnkObj50AEF0_temp_s0 *)temp_s0)->mField10, 0, temp_s2, 0);
                ((UnkObj50AEF0_temp_s0 *)temp_s0)->mField20 = 2;
            }
            else
            {
                ((UnkObj50AEF0_temp_s0 *)temp_s0)->mField1C = arg0;
                ((UnkObj50AEF0_temp_s0 *)temp_s0)->mField20 = 1;
            }
        }
        else
        {
            temp_s0_2 = arg1 * 0x24;
            temp_s2_2 = temp_s0_2 + &data_00836CE8;
            fileLoadTo(sp, ((UnkObj50AEF0_temp_s2_2 *)temp_s2_2)->mField10, temp_s2);
            emLoadTextureMem(((UnkObj50AEF0_temp_s2_2 *)temp_s2_2)->mField10, temp_s2_2, temp_s0_2 + (&data_00836CE8 + 0x14));
            ((UnkObj50AEF0_temp_s2_2 *)temp_s2_2)->mField00 = (s32) ((UnkObj50AEF0_temp_s2_2 *)temp_s2_2)->mField14;
        }
    }
}

extern s32 data_006EA72C;
extern s32 data_006EC180;

/* Synthesized from m2c (0x005097A8) */
void func_005097A8(void)
{
    s32 *var_a2;
    s32 *var_s0;
    s32 var_s1;

    var_s1 = 1;
    data_006EA72C = miscTextureGetNum(0);
    var_s0 = &data_006EC180;
    var_a2 = &data_006EC180;
    do
    {
        var_a2 = var_s0;
        func_002CDE70(0x10, 0x10, var_a2);
        var_s0 += 1;
        var_s1 -= 1;
        var_a2 = var_s0;
    } while (var_s1 >= 0);
}

void func_002C7E20(s32);

/* Synthesized from m2c (0x0050B3D8) */
typedef struct UnkObj50B3D8_var_s0
{
    char pad00[0x18];
    s32 mField18; /* 0x18 */
    char pad1C[0x4];
    s32 mField20; /* 0x20 */
} UnkObj50B3D8_var_s0;

void func_0050B3D8(void)
{
    s32 temp_a0;
    s32 var_s1;

    for (var_s1 = 0; var_s1 < 2; var_s1++)
    {
        temp_a0 = var_s1;
        if (((UnkObj50B3D8_var_s0 *)((s32 *)((var_s1 * 0x24) + (u8 *)&data_00836CE8)))->mField20 != 0)
        {
            func_002C7E20(((UnkObj50B3D8_var_s0 *)((s32 *)((var_s1 * 0x24) + (u8 *)&data_00836CE8)))->mField18);
            ((UnkObj50B3D8_var_s0 *)((s32 *)((var_s1 * 0x24) + (u8 *)&data_00836CE8)))->mField18 = -1;
            ((UnkObj50B3D8_var_s0 *)((s32 *)((var_s1 * 0x24) + (u8 *)&data_00836CE8)))->mField20 = 0;
        }
        func_0050B370(temp_a0);
    }
    return;
}

extern s32 data_00672E14;
extern s32 data_00672E18;
extern s32 data_00672E1C;
s32 dlSetZB(s32);
void func_002CDFA8(s32);
void dlSelectTextureKick(s32);
void func_002D0488(s32);
s32 dlSetBlend(s32);
void func_002D1048(s32, s32, s32, s32, s32, s32, s32, s32, s32);
void dlFillRectangle(s32, s32, s32, s32, s32);
void dlTextureRectangle(s32, s32, s32, s32, s32, s32, s32, s32, s32);

/* Synthesized from m2c (0x00509818) */
void func_00509818(void)
{
    s32 temp_a0;
    s32 temp_s4;
    s32 temp_s6;
    s32 var_s0;

    temp_s6 = dlSetBlend(1);
    temp_s4 = dlSetZB(0);
    for (var_s0 = 0; var_s0 < 2; var_s0++)
    {
        func_002D0488(2);
        dlSelectTextureKick(data_006EA72C);
        dlTextureRectangle(0, 0, 0x10, 0x10, 0, 0, 0x100, 0x100, 0x7F7F7F7F);
        func_002D0488(1);
        dlFillRectangle(0, 0, 0x10, 0x10, (0x7F << ((var_s0 * 8) + 8)) | 8);
        temp_a0 = *((s32 *)((var_s0 * 4) + (u8 *)&data_006EC180));
        func_002CDFA8(temp_a0);
    }
    func_002D1048(0xF, data_00672E14, data_00672E18, data_00672E1C, 0, 0, 0x10, 0x10, 0);
    dlSetBlend(temp_s6);
    dlSetZB(temp_s4);
}

extern s32 data_006EBED0;
extern s32 data_006EBFA0;
extern s32 data_006EC070;
extern s32 data_006EC0F8;
extern s32 data_00753EC8;
void func_002217F0(void *, void *, s32, s32, f32, f32, f32);
void func_00221950(void *);
void func_002219F0(f32, f32, f32, f32);
void func_00221B20(void *, s32, s32, s32, s32, s32, f32, f32);
void func_00221C60(s32, s32, s32, f32, f32, f32, f32);
void func_00221DA8(f32, f32, f32, f32, f32, f32);
void func_00221E18(f32, f32, f32, f32);
void func_00221ED8(f32, f32, f32, f32);

/* Synthesized from m2c (0x005094B0) */
typedef struct UnkObj5094B0_elem
{
    s32 mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
    s32 mField08; /* 0x08 */
} UnkObj5094B0_elem;
typedef struct UnkObj5094B0_sp0
{
    s32 mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
    s32 mField08; /* 0x08 */
    char pad0C[0x4];
} UnkObj5094B0_sp0;

typedef struct UnkObj5094B0_copy
{
    f32 x;
    f32 y;
    f32 z;
} UnkObj5094B0_copy;

void func_005094B0(void)
{
    UnkObj5094B0_copy sp0 = { 0.04f, 0.0f, 0.04f };

    func_00221B20(&data_006EBED0, 0, 0, 1, 0x28C, 0, 0.5f, 1.0f);
    func_00221C60(0x7F7F7F7F, 0x7060307F, 0, 1.0f, 0.0f, 0.0f, 0.6f);
    func_00221E18(1.8e+02f, 3.6e+02f, 0.1f, 0.1f);
    func_00221ED8(0.001f, 0.8f, 1.0f, 0.0f);
    func_00221DA8(0.001f, 0.005f, 0.005f, 0.005f, 1.0f, 0.05f);
    func_002217F0(&data_006EC070, &data_006EBED0, 0, 1, 0.15f, 0.0f, 0.5f);
    func_002219F0(0.0f, 0.0f, 1e+01f, 0.0f);
    func_00221B20(&data_006EBFA0, 0, 1, 1, 0x324, 0, 1.0f, 1.0f);
    func_00221C60(0x7F7F7F7F, 0x7070707F, 0, 1.0f, 0.0f, 0.0f, 0.6f);
    func_00221E18(1.8e+02f, 3.6e+02f, 0.1f, 0.1f);
    func_00221ED8(0.001f, 0.8f, -0.01f, 0.0f);
    func_00221DA8(0.01f, 0.005f, 0.05f, 0.01f, 1.0f, 0.05f);
    func_002217F0(&data_006EC0F8, &data_006EBFA0, 1, 1, 0.02f, 0.0f, 0.5f);
    func_002219F0(0.0f, 0.0f, 2e+01f, 0.0f);
    func_00221950(&sp0);
    return;
}

s32 func_00109418();
s32 func_00109440();

/* Synthesized from m2c (0x0050B248) */
typedef struct UnkObj50B248_var_s1
{
    s32 mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
    s32 mField08; /* 0x08 */
    s32 mField0C; /* 0x0C */
    s32 mField10; /* 0x10 */
    s32 mField14; /* 0x14 */
    s32 mField18; /* 0x18 */
    char pad1C[0x4];
    s32 mField20; /* 0x20 */
} UnkObj50B248_var_s1;

void func_0050B248(void)
{
    s32 temp_s0;
    s32 *var_s1;
    u32 var_s0;
    s32 temp_s1;
    s32 temp_v0;

    temp_s1 = (data_00836D30 + 0x7FF) & ~0x7FF;
    temp_s0 = func_00109440();
    {
        s32 end = temp_s0 + func_00109418();

        var_s0 = ((end - (temp_s1 * 2)) + 0x1F) & ~0x1F;
    }
    var_s1 = &data_00836CE8;
    do
    {
        ((UnkObj50B248_var_s1 *)var_s1)->mField10 = var_s0;
        var_s0 += (data_00836D30 + 0x7FF) & ~0x7FF;
        temp_v0 = miscTextureGetNum(0);
        ((UnkObj50B248_var_s1 *)var_s1)->mField00 = temp_v0;
        ((UnkObj50B248_var_s1 *)var_s1)->mField14 = temp_v0;
        ((UnkObj50B248_var_s1 *)var_s1)->mField04 = 0x42414E4B;
        ((UnkObj50B248_var_s1 *)var_s1)->mField08 = 0;
        ((UnkObj50B248_var_s1 *)var_s1)->mField0C = 0;
        ((UnkObj50B248_var_s1 *)var_s1)->mField18 = -1;
        ((UnkObj50B248_var_s1 *)var_s1)->mField20 = 0;
        if (var_s1 == &data_00836CE8)
        {
            func_0050AEF0(0, 0, 1);
        }
        var_s1 += 9;
    } while ((s32) var_s1 < (s32) (&data_00836CE8 + 0x48));
    return;
}
