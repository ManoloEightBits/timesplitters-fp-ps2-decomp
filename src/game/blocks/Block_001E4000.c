#include "common/types.h"

// Functions of 0x001E4000..0x001E7FFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

void func_001E6088()
{
}

/* Synthesized from m2c (0x001E5ED8) */
typedef struct UnkObj1E5ED8
{
    char pad00[0x1B0];
    s32 mField1B0; /* 0x1B0 */
} UnkObj1E5ED8;

void func_001E5ED8(UnkObj1E5ED8 *arg0)
{
    arg0->mField1B0 = 0;
}

/* Synthesized from m2c (0x001E6758) */
typedef struct UnkObj1E6758
{
    char pad00[0xA0];
    f32 mFieldA0; /* 0xA0 */
} UnkObj1E6758;

void func_001E6758(UnkObj1E6758 *arg0, f32 fparg0)
{
    if (arg0 != ((void *)0))
    {
        arg0->mFieldA0 = fparg0;
    }
}

/* Synthesized from m2c (0x001E6E48) */
void func_001E6E48(void)
{

}

s32 particleNewTracer(s32, s32, void *, void *, s32, f32);

/* Synthesized from m2c (0x001E6FF0) */
typedef struct UnkObj1E6FF0
{
    char pad00[0x8C];
    f32 mField8C; /* 0x8C */
    char pad90[0x24];
    s32 mFieldB4; /* 0xB4 */
} UnkObj1E6FF0;

void func_001E6FF0(UnkObj1E6FF0 *arg0)
{
    arg0->mFieldB4 = particleNewTracer(((u8 *)arg0) + 0xB4, 0, ((u8 *)arg0) + 0x38, ((u8 *)arg0) + 0x80, 0xFFFF, arg0->mField8C);
}

extern f32 data_0061E60C;
void func_001141B0(s32, s32, f32, f32);

/* Synthesized from m2c (0x001E7BC8) */
void func_001E7BC8(s32 arg0)
{
    func_001141B0(0xDAF, arg0, 4e+01f, data_0061E60C);
}

void func_00111CB0(s32);
struct UnkObj1E42F8;
void func_001E42F8(struct UnkObj1E42F8 *arg0, s32 arg1);
void func_004FA110(void *, s32);

/* Synthesized from m2c (0x001E4278) */
typedef struct UnkObj1E4278
{
    s32 mField00; /* 0x00 */
    char pad04[0x1B0];
    s32 mField1B4; /* 0x1B4 */
} UnkObj1E4278;

void func_001E4278(UnkObj1E4278 *arg0, s32 arg1)
{
    s32 temp_t3;

    if (arg0->mField00 == 0x13)
    {
        temp_t3 = arg0->mField1B4;
        if (temp_t3 >= 0)
        {
            func_00111CB0(temp_t3);
            arg0->mField1B4 = -1;
        }
    }
    if (arg1 != 0)
    {
        func_004FA110(arg0, arg1);
    }
    func_001E42F8(arg0, ((u8 *)arg0) + 0x20);
    return;
}

extern u8 data_00628E9D;
void func_001D8D68(void *);
void func_001E2720(s32, s32, s32, void *, s32, s32, s32, f32);
void func_001E3F60();
void decalNewDecal(s32, s32, s32, s32, s32, s32);
void func_003779E8(void *);

/* Synthesized from m2c (0x001E42F8) */
typedef struct UnkObj1E42F8
{
    s32 mField00; /* 0x00 */
    char pad04[0xF0];
    s32 mFieldF4; /* 0xF4 */
    char padF8[0x18];
    s32 mField110; /* 0x110 */
} UnkObj1E42F8;

void func_001E42F8(UnkObj1E42F8 *arg0, s32 arg1)
{
    s32 var_s1;
    s32 temp_t2;

    var_s1 = 6;
    temp_t2 = arg0->mField00;
    if (temp_t2 == 0x13)
    {
        var_s1 = 4;
    }
    else if (temp_t2 == 0xE)
    {
        var_s1 = 8;
        func_001E3F60();
    }
    func_001E2720(var_s1, arg0->mField00, arg1, ((u8 *)arg0) + 0x170, arg0->mField110, 0, 1, 0.0f);
    decalNewDecal(arg0->mField00, 0, arg0->mFieldF4, 0, arg1, 0);
    if (data_00628E9D == 0xA)
    {
        func_003779E8(arg0);
    }
    func_001D8D68(arg0);
    return;
}

void *func_0018E8D0(s32, s32, void *, s32, s32);
void func_005D7F08(void *, s32, s32);

/* Synthesized from m2c (0x001E49D0) */
typedef struct UnkObj1E49D0
{
    char pad00[0x8C];
    f32 mField8C; /* 0x8C */
    char pad90[0x1C];
    void *mFieldAC; /* 0xAC */
    char padB0[0x150];
    f32 mField200; /* 0x200 */
} UnkObj1E49D0;
typedef struct UnkObj1E49D0_temp_t1
{
    char pad00[0x28];
    s32 mField28; /* 0x28 */
} UnkObj1E49D0_temp_t1;
typedef struct UnkObj1E49D0_temp_v0
{
    char pad00[0x32];
    s8 mField32; /* 0x32 */
} UnkObj1E49D0_temp_v0;

void func_001E49D0(UnkObj1E49D0 *arg0)
{
    char sp[0x10];
    void *temp_t1;
    void *temp_v0;

    func_005D7F08(sp, 0, 0xC);
    temp_v0 = func_0018E8D0(0x70B, ((u8 *)arg0) + 0x38, sp, 0, 0);
    arg0->mFieldAC = temp_v0;
    ((UnkObj1E49D0_temp_v0 *)temp_v0)->mField32 = 2;
    temp_t1 = arg0->mFieldAC;
    ((UnkObj1E49D0_temp_t1 *)temp_t1)->mField28 = (s32) (((UnkObj1E49D0_temp_t1 *)temp_t1)->mField28 | 0x40020000);
    arg0->mField8C = (f32) (arg0->mField8C * ((arg0->mField200 * 0.75f) + 1.0f));
}

/* Synthesized from m2c (0x001E4A78) */
typedef struct UnkObj1E4A78
{
    char pad00[0x8C];
    f32 mField8C; /* 0x8C */
    char pad90[0x1C];
    void *mFieldAC; /* 0xAC */
    char padB0[0x150];
    f32 mField200; /* 0x200 */
} UnkObj1E4A78;
typedef struct UnkObj1E4A78_temp_t1
{
    char pad00[0x28];
    s32 mField28; /* 0x28 */
} UnkObj1E4A78_temp_t1;
typedef struct UnkObj1E4A78_temp_v0
{
    char pad00[0x32];
    s8 mField32; /* 0x32 */
} UnkObj1E4A78_temp_v0;

void func_001E4A78(UnkObj1E4A78 *arg0)
{
    char sp[0x10];
    void *temp_t1;
    void *temp_v0;

    func_005D7F08(sp, 0, 0xC);
    temp_v0 = func_0018E8D0(0x70E, ((u8 *)arg0) + 0x38, sp, 0, 0);
    arg0->mFieldAC = temp_v0;
    ((UnkObj1E4A78_temp_v0 *)temp_v0)->mField32 = 2;
    temp_t1 = arg0->mFieldAC;
    ((UnkObj1E4A78_temp_t1 *)temp_t1)->mField28 = (s32) (((UnkObj1E4A78_temp_t1 *)temp_t1)->mField28 | 0x40020000);
    arg0->mField8C = (f32) (arg0->mField8C * ((arg0->mField200 * 0.75f) + 1.0f));
}

/* Synthesized from m2c (0x001E4B20) */
typedef struct UnkObj1E4B20
{
    char pad00[0x8C];
    f32 mField8C; /* 0x8C */
    char pad90[0x1C];
    void *mFieldAC; /* 0xAC */
    char padB0[0xCC];
    s32 mField17C; /* 0x17C */
    char pad180[0x80];
    f32 mField200; /* 0x200 */
} UnkObj1E4B20;
typedef struct UnkObj1E4B20_temp_t1
{
    char pad00[0x28];
    s32 mField28; /* 0x28 */
} UnkObj1E4B20_temp_t1;
typedef struct UnkObj1E4B20_temp_v0
{
    char pad00[0x32];
    s8 mField32; /* 0x32 */
} UnkObj1E4B20_temp_v0;

void func_001E4B20(UnkObj1E4B20 *arg0)
{
    char sp[0x10];
    void *temp_t1;
    void *temp_v0;

    func_005D7F08(sp, 0, 0xC);
    temp_v0 = func_0018E8D0(0x711, ((u8 *)arg0) + 0x38, sp, 0, 0);
    arg0->mFieldAC = temp_v0;
    ((UnkObj1E4B20_temp_v0 *)temp_v0)->mField32 = 2;
    temp_t1 = arg0->mFieldAC;
    ((UnkObj1E4B20_temp_t1 *)temp_t1)->mField28 = (s32) (((UnkObj1E4B20_temp_t1 *)temp_t1)->mField28 | 0x40020000);
    arg0->mField17C = 0;
    arg0->mField8C = (f32) (arg0->mField8C * ((arg0->mField200 * 0.75f) + 1.0f));
}

s32 func_00277E40();

/* Synthesized from m2c (0x001E6780) */
typedef struct UnkObj1E6780
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
    f32 mField0C; /* 0x0C */
    f32 mField10; /* 0x10 */
    f32 mField14; /* 0x14 */
    s32 mField18; /* 0x18 */
} UnkObj1E6780;

void func_001E6780(UnkObj1E6780 *arg0)
{
    f32 var_f1;
    f32 var_f1_2;
    f32 var_f1_3;
    f32 var_f1_4;
    f32 var_f1_5;
    f32 var_f1_6;
    s32 temp_v0;
    s32 temp_v0_2;
    s32 temp_v0_3;
    s32 temp_v0_4;
    s32 temp_v0_5;
    s32 temp_v0_6;

    arg0->mField18 = 0;
    temp_v0 = func_00277E40();
    var_f1 = (f32) (u32) temp_v0;
    arg0->mField00 = (f32) ((2.0f * (var_f1 * 2.3283064e-10f)) - 1.0f);
    temp_v0_2 = func_00277E40();
    var_f1_2 = (f32) (u32) temp_v0_2;
    arg0->mField04 = (f32) ((2.0f * (var_f1_2 * 2.3283064e-10f)) - 1.0f);
    temp_v0_3 = func_00277E40();
    var_f1_3 = (f32) (u32) temp_v0_3;
    arg0->mField08 = (f32) ((2.0f * (var_f1_3 * 2.3283064e-10f)) - 1.0f);
    temp_v0_4 = func_00277E40();
    var_f1_4 = (f32) (u32) temp_v0_4;
    arg0->mField0C = (f32) ((2.0f * (var_f1_4 * 2.3283064e-10f)) - 1.0f);
    temp_v0_5 = func_00277E40();
    var_f1_5 = (f32) (u32) temp_v0_5;
    arg0->mField10 = (f32) ((2.0f * (var_f1_5 * 2.3283064e-10f)) - 1.0f);
    temp_v0_6 = func_00277E40();
    var_f1_6 = (f32) (u32) temp_v0_6;
    arg0->mField14 = (f32) ((2.0f * (var_f1_6 * 2.3283064e-10f)) - 1.0f);
}

extern f32 data_00669388;
extern s32 data_0066EBA8;

/* Synthesized from m2c (0x001E69B0) */
typedef struct UnkObj1E69B0
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
    f32 mField0C; /* 0x0C */
    f32 mField10; /* 0x10 */
    f32 mField14; /* 0x14 */
    f32 mField18; /* 0x18 */
} UnkObj1E69B0;

void func_001E69B0(UnkObj1E69B0 *arg0, f32 fparg0)
{
    f32 temp_f1;
    f32 var_f1;
    f32 var_f1_2;
    f32 var_f1_3;
    s32 temp_v0;
    s32 temp_v0_2;
    s32 temp_v0_3;

    temp_f1 = arg0->mField18 + (data_00669388 * (1.0f / (f32) data_0066EBA8) * fparg0);
    arg0->mField18 = temp_f1;
    if (1.0f <= temp_f1)
    {
        arg0->mField00 = (f32) arg0->mField0C;
        arg0->mField04 = (f32) arg0->mField10;
        arg0->mField08 = (f32) arg0->mField14;
        temp_v0 = func_00277E40();
        var_f1 = (f32) (u32) temp_v0;
        arg0->mField0C = (f32) ((2.0f * (var_f1 * 2.3283064e-10f)) - 1.0f);
        temp_v0_2 = func_00277E40();
        var_f1_2 = (f32) (u32) temp_v0_2;
        arg0->mField10 = (f32) ((2.0f * (var_f1_2 * 2.3283064e-10f)) - 1.0f);
        temp_v0_3 = func_00277E40();
        var_f1_3 = (f32) (u32) temp_v0_3;
        arg0->mField18 = 0.0f;
        arg0->mField14 = (f32) ((2.0f * (var_f1_3 * 2.3283064e-10f)) - 1.0f);
    }
}

void func_001E7110();
void func_001EC7B8();
extern char data_00655200;
void func_00111F70(s32);

/* Synthesized from m2c (0x001E7040) */
typedef struct UnkObj1E7040_elem
{
    char pad00[0x30];
    s32 mField30; /* 0x30 */
    s32 mField34; /* 0x34 */
} UnkObj1E7040_elem;

void func_001E7040(s32 arg0)
{
    s32 temp_s1;
    s32 var_a0;
    s32 var_s0;

    temp_s1 = arg0 << 6;
    if (((UnkObj1E7040_elem *)(u8 *)((temp_s1 + &data_00655200)))->mField30 == func_001E7110)
    {
        var_s0 = 0;
        var_a0 = 0xCD6;
        do
        {
            var_a0 = var_s0 + 0xCD6;
            var_s0 += 1;
            func_00111F70(var_a0);
        } while (var_s0 < 4);
    }
    if (((UnkObj1E7040_elem *)(u8 *)((temp_s1 + &data_00655200)))->mField34 == func_001EC7B8)
    {
        func_00111F70(0xD34);
        func_00111F70(0xD35);
        func_00111F70(0xD36);
        func_00111F70(0xD37);
    }
}

void func_001D88F8(void *, s32);
void func_001D8950(void *, s32);
void func_0020E250(s32 *, void *);

/* Synthesized from m2c (0x001E7B00) */
typedef struct UnkObj1E7B00
{
    s32 mField00; /* 0x00 */
    char pad04[0xB4];
    void *mFieldB8; /* 0xB8 */
    void *mFieldBC; /* 0xBC */
} UnkObj1E7B00;

void func_001E7B00(UnkObj1E7B00 *arg0)
{
    s32 *temp_a0;
    s32 *temp_a0_2;
    s32 var_a1;
    s32 var_s0;

    if (arg0->mField00 == 0x31)
    {
        var_s0 = 0;
        var_a1 = 0;
        do
        {
            var_a1 = var_s0;
            func_001D8950(arg0, var_a1);
            var_s0 += 1;
            var_a1 = var_s0;
        } while (var_s0 < 8);
    }
    else
    {
        temp_a0 = arg0->mFieldB8;
        if ((temp_a0 != ((void *)0)) && (*temp_a0 == 0xC))
        {
            func_0020E250(temp_a0, ((u8 *)arg0) + 0x2C);
        }
        temp_a0_2 = arg0->mFieldBC;
        if ((temp_a0_2 != ((void *)0)) && (*temp_a0_2 == 0xC))
        {
            func_0020E250(temp_a0_2, ((u8 *)arg0) + 0x38);
        }
        func_001D88F8(arg0, 2);
        func_001D88F8(arg0, 3);
    }
    return;
}

f32 func_005CB530(f32, f32);

/* Synthesized from m2c (0x001E4888) */
typedef struct UnkObj1E4888
{
    char pad00[0x68];
    f32 mField68; /* 0x68 */
    f32 mField6C; /* 0x6C */
    f32 mField70; /* 0x70 */
    char pad74[0x1C];
    f32 mField90; /* 0x90 */
    s32 mField94; /* 0x94 */
    s32 mField98; /* 0x98 */
    f32 mField9C; /* 0x9C */
    char padA0[0xC];
    void *mFieldAC; /* 0xAC */
    char padB0[0x54];
    s32 mField104; /* 0x104 */
} UnkObj1E4888;
typedef struct UnkObj1E4888_temp_t0
{
    char pad00[0x28];
    s32 mField28; /* 0x28 */
} UnkObj1E4888_temp_t0;
typedef struct UnkObj1E4888_temp_v0
{
    char pad00[0x32];
    s8 mField32; /* 0x32 */
} UnkObj1E4888_temp_v0;
typedef struct UnkObj1E4888_sp0
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
    char pad0C[0x4];
} UnkObj1E4888_sp0;

void func_001E4888(UnkObj1E4888 *arg0)
{
    UnkObj1E4888_sp0 sp0;
    f32 temp_f0;
    f32 temp_f0_2;
    f32 temp_f13;
    f32 temp_f1;
    f32 temp_f20;
    f32 temp_f21;
    f32 temp_f2;
    void *temp_t0;
    void *temp_v0;

    temp_f0 = arg0->mField68;
    temp_f13 = arg0->mField70;
    temp_f20 = 1.8e+02f;
    temp_f21 = 3.1415927f;
    sp0.mField00 = (func_005CB530(arg0->mField6C, sqrtf((temp_f0 * temp_f0) + (temp_f13 * temp_f13))) * temp_f20) / temp_f21;
    temp_f0_2 = (func_005CB530(arg0->mField70, arg0->mField68) * temp_f20) / temp_f21;
    sp0.mField08 = 2.7e+02f;
    sp0.mField04 = temp_f20 - temp_f0_2;
    temp_v0 = func_0018E8D0(0x714, ((u8 *)arg0) + 0x38, &sp0, 0, 0);
    arg0->mFieldAC = temp_v0;
    ((UnkObj1E4888_temp_v0 *)temp_v0)->mField32 = 2;
    temp_t0 = arg0->mFieldAC;
    arg0->mField90 = 0.0f;
    *(f32 *)&arg0->mField94 = 0.0f;
    *(f32 *)&arg0->mField98 = 0.0f;
    ((UnkObj1E4888_temp_t0 *)temp_t0)->mField28 = (s32) (((UnkObj1E4888_temp_t0 *)temp_t0)->mField28 & ~0x60);
    if (arg0->mField104 == 1)
    {
        temp_f2 = arg0->mField90;
        temp_f1 = arg0->mField9C + temp_f2;
        arg0->mField9C = temp_f1;
        if (temp_f1 >= 1.0f)
        {
            arg0->mField70 = temp_f2;
            arg0->mField68 = temp_f2;
            arg0->mField6C = temp_f2;
            arg0->mField70 = temp_f2;
        }
    }
    return;
}

/* Synthesized from m2c (0x001E5EF8) */
typedef struct UnkObj1E5EF8
{
    char pad00[0x104];
    s32 mField104; /* 0x104 */
    char pad108[0x4];
    void *mField10C; /* 0x10C */
} UnkObj1E5EF8;
typedef struct UnkObj1E5EF8_elem
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj1E5EF8_elem;

s32 func_001E5EF8(UnkObj1E5EF8 *arg0)
{
    if ((arg0->mField104 == 1) && !(((UnkObj1E5EF8_elem *)(u8 *)((*(void **)((u8 *)(arg0->mField10C) + 0x150))))->mField04 < 0))
    {
        return 1;
    }
    return 0;
}
