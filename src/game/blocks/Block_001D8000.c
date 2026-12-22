#include "common/types.h"

// Functions of 0x001D8000..0x001DBFFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

void func_001D98F0(s32, s32, s32); // 0x001D98F0
extern s32 data_0065620C;

void func_001D88D8()
{
}

void func_001D9A40(s32 arg0)
{
    func_001D98F0(arg0 + 0x20, 0, arg0);
}

s32 func_001DA100(s32 arg0)
{
    if (arg0 != -1)
    {
        data_0065620C = arg0;
    }
    return data_0065620C;
}

extern char data_00655200;

/* Synthesized from m2c (0x001D94C8) */
typedef struct UnkObj1D94C8_arg1
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
} UnkObj1D94C8_arg1;
typedef struct UnkObj1D94C8_temp_a0
{
    char pad00[0x4];
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
    f32 mField0C; /* 0x0C */
} UnkObj1D94C8_temp_a0;

void func_001D94C8(s32 arg0, UnkObj1D94C8_arg1 *arg1)
{
    void *temp_a0;

    temp_a0 = (arg0 << 6) + &data_00655200;
    arg1->mField00 = (f32) ((UnkObj1D94C8_temp_a0 *)temp_a0)->mField04;
    arg1->mField04 = (f32) ((UnkObj1D94C8_temp_a0 *)temp_a0)->mField08;
    arg1->mField08 = (f32) ((UnkObj1D94C8_temp_a0 *)temp_a0)->mField0C;
}

void func_003910D8(s32, s32, f32);
void func_00391150(s32, s32, f32);
f32 func_003912D8(s32, s32);
void func_00391470(s32, s32, s32, f32);

/* Synthesized from m2c (0x001D8E48) */
typedef struct UnkObj1D8E48
{
    s32 mField00; /* 0x00 */
    char pad04[0x8];
    s32 mField0C; /* 0x0C */
    char pad10[0xF8];
    void *mField108; /* 0x108 */
} UnkObj1D8E48;
typedef struct UnkObj1D8E48_temp_t1
{
    char pad00[0x8];
    s32 mField08; /* 0x08 */
    char pad0C[0x88];
    s32 mField94; /* 0x94 */
} UnkObj1D8E48_temp_t1;
typedef struct UnkObj1D8E48_elem
{
    char pad00[0x8];
    s32 mField08; /* 0x08 */
} UnkObj1D8E48_elem;

void func_001D8E48(UnkObj1D8E48 *arg0)
{
    f32 temp_f20;
    f32 temp_f21;
    void *temp_t1;

    temp_t1 = arg0->mField108;
    if ((temp_t1 != ((void *)0)) && (arg0->mField00 != -1) && !(arg0->mField0C & 0x80000))
    {
        temp_f21 = 1.0f;
        func_00391470(2, ((UnkObj1D8E48_temp_t1 *)temp_t1)->mField08, ((UnkObj1D8E48_temp_t1 *)temp_t1)->mField94, temp_f21);
        temp_f20 = func_003912D8(9, ((UnkObj1D8E48_elem *)(u8 *)(arg0->mField108))->mField08);
        if (temp_f20 < func_003912D8(8, ((UnkObj1D8E48_elem *)(u8 *)(arg0->mField108))->mField08))
        {
            func_00391150(9, ((UnkObj1D8E48_elem *)(u8 *)(arg0->mField108))->mField08, temp_f21);
            func_003910D8(4, ((UnkObj1D8E48_elem *)(u8 *)(arg0->mField108))->mField08, temp_f21);
        }
    }
}

/* Synthesized from m2c (0x001D8628) */
typedef struct UnkObj1D8628_elem
{
    char pad00[0x2C];
    s32 mField2C; /* 0x2C */
} UnkObj1D8628_elem;

s32 func_001D8628(s32 arg0)
{
    s32 var_v0;

    if (arg0 != -1)
    {
        var_v0 = ((UnkObj1D8628_elem *)(u8 *)(((arg0 << 6) + &data_00655200)))->mField2C;
    }
    else
    {
        var_v0 = 0;
    }
    return var_v0;
}

/* Synthesized from m2c (0x001D8668) */
typedef struct UnkObj1D8668_elem
{
    char pad00[0x18];
    s32 mField18; /* 0x18 */
} UnkObj1D8668_elem;

s32 func_001D8668(s32 arg0)
{
    s32 var_v0;

    if (arg0 != -1)
    {
        var_v0 = ((UnkObj1D8668_elem *)(u8 *)(((arg0 << 6) + &data_00655200)))->mField18;
    }
    else
    {
        var_v0 = 0;
    }
    return var_v0;
}

void func_0021CFD0(void *);
void func_0021DB50(s32);

/* Synthesized from m2c (0x001D89A0) */
typedef struct UnkObj1D89A0_temp_s0
{
    char pad00[0xEC];
    s32 mFieldEC; /* 0xEC */
} UnkObj1D89A0_temp_s0;

void func_001D89A0(s32 arg0, s32 arg1)
{
    void *temp_s0;

    temp_s0 = (arg1 * 4) + arg0;
    func_0021DB50(((UnkObj1D89A0_temp_s0 *)temp_s0)->mFieldEC);
    func_0021CFD0(temp_s0 + 0xEC);
    return;
}

void func_0021D180(s32, void *);

/* Synthesized from m2c (0x001D89E8) */
typedef struct UnkObj1D89E8_temp_a1
{
    char pad00[0xEC];
    s32 mFieldEC; /* 0xEC */
} UnkObj1D89E8_temp_a1;

void func_001D89E8(s32 arg0, s32 arg1)
{
    void *temp_a1;

    temp_a1 = (arg1 * 4) + arg0;
    func_0021D180(((UnkObj1D89E8_temp_a1 *)temp_a1)->mFieldEC, temp_a1);
    return;
}

void func_001D9CD0();

/* Synthesized from m2c (0x001D9EA8) */
void func_001D9EA8(s32 arg0, s32 arg1)
{
    func_001D9CD0(arg0, 0, arg1);
}

f32 func_001B2460(s32, s32, f32);
void func_00243020(void *, s32, s32, f32);

/* Synthesized from m2c (0x001DAD30) */
typedef struct UnkObj1DAD30
{
    s32 mField00; /* 0x00 */
    char pad04[0x4];
    s32 mField08; /* 0x08 */
    char pad0C[0xEC];
    f32 mFieldF8; /* 0xF8 */
    s32 mFieldFC; /* 0xFC */
    char pad100[0x4];
    s32 mField104; /* 0x104 */
    void *mField108; /* 0x108 */
    s32 mField10C; /* 0x10C */
} UnkObj1DAD30;
typedef struct UnkObj1DAD30_arg1
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj1DAD30_arg1;
typedef struct UnkObj1DAD30_temp_t1
{
    char pad00[0x8];
    s32 mField08; /* 0x08 */
} UnkObj1DAD30_temp_t1;
typedef struct UnkObj1DAD30_elem
{
    char pad00[0x2C];
    s32 mField2C; /* 0x2C */
} UnkObj1DAD30_elem;

void func_001DAD30(UnkObj1DAD30 *arg0, UnkObj1DAD30_arg1 *arg1)
{
    f32 var_f20;
    s32 temp_t2;
    void *temp_t1;

    var_f20 = 1.0f;
    temp_t2 = arg0->mField00;
    if (!(((UnkObj1DAD30_elem *)(u8 *)(((temp_t2 << 6) + &data_00655200)))->mField2C & 4))
    {
        var_f20 = func_001B2460(arg0->mField08, temp_t2, arg0->mFieldF8);
    }
    if (arg1->mField04 != 0)
    {
        arg0->mFieldFC = 0;
    }
    temp_t1 = arg0->mField108;
    if (temp_t1 != ((void *)0))
    {
        if (arg0->mField104 == 1)
        {
            func_00391150(0x21, ((UnkObj1DAD30_temp_t1 *)temp_t1)->mField08, 1.0f);
        }
    }
    func_00243020(arg1, arg0->mField00, arg0->mField10C, var_f20);
    return;
}

extern void * data_00671420;
s32 func_001DAE38();

/* Synthesized from m2c (0x001DB0A0) */
typedef struct UnkObj1DB0A0_data_00671420
{
    char pad00[0x8];
    s32 mField08; /* 0x08 */
    char pad0C[0xC];
    s32 mField18; /* 0x18 */
} UnkObj1DB0A0_data_00671420;

u8 func_001DB0A0(void)
{
    s32 temp_v0;
    u8 var_t1;

    temp_v0 = func_001DAE38();
    var_t1 = 0;
    if ((temp_v0 >= 0) && (temp_v0 < ((UnkObj1DB0A0_data_00671420 *)data_00671420)->mField18))
    {
        var_t1 = *(s32 *)(((UnkObj1DB0A0_data_00671420 *)data_00671420)->mField08 + temp_v0);
    }
    return var_t1;
}

extern s32 data_007FD314;
s32 memAlloc(s32, s32);
void func_001D8720();

/* Synthesized from m2c (0x001D8898) */
void func_001D8898(void)
{
    data_007FD314 = memAlloc(0xB9F0, 1);
    func_001D8720();
    return;
}

void func_005D7F08();

/* Synthesized from m2c (0x001D86A8) */
typedef struct UnkObj1D86A8
{
    char pad00[0x10];
    s32 mField10; /* 0x10 */
    s32 mField14; /* 0x14 */
    char pad18[0xEC];
    s32 mField104; /* 0x104 */
    char pad108[0x28];
    s32 mField130; /* 0x130 */
    s32 mField134; /* 0x134 */
    s32 mField138; /* 0x138 */
    s32 mField13C; /* 0x13C */
    s32 mField140; /* 0x140 */
} UnkObj1D86A8;

void func_001D86A8(UnkObj1D86A8 *arg0)
{
    s32 temp_s1;
    s32 temp_s2;

    temp_s1 = arg0->mField14;
    temp_s2 = arg0->mField10;
    func_005D7F08(arg0, 0, 0x230);
    arg0->mField14 = temp_s1;
    arg0->mField10 = temp_s2;
    arg0->mField104 = -1;
    arg0->mField130 = 0;
    arg0->mField134 = -1;
    arg0->mField138 = -1;
    arg0->mField13C = -1;
    arg0->mField140 = -1;
}
