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
