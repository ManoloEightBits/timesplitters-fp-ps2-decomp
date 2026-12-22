#include "common/types.h"

// Functions of 0x00130000..0x00133FFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

s32 func_0012F7A8();          // 0x0012F7A8
void func_00130EA0(s32, f32); // 0x00130EA0
void func_001320D0();         // 0x001320D0
void func_00133FA0();         // 0x00133FA0
extern s32 data_006221A8;
extern s32 data_00627BB8;
extern s32 data_00627BE4;

void func_00130BF0()
{
    data_006221A8 = 0;
}

void func_00130C18()
{
}

void func_00130C38()
{
}

void func_00130C90()
{
}

void func_00130F40(f32 fparg0)
{
    func_00130EA0(func_0012F7A8(), fparg0);
}

void func_001320D0()
{
    data_00627BB8 = 0;
}

void func_00133980()
{
}

s32 func_00133A00()
{
    return data_00627BE4;
}

void func_00133F78()
{
    func_00133FA0();
}

/* Synthesized from m2c (0x00130CB0) */
typedef struct UnkObj130CB0
{
    char pad00[0x194];
    f32 mField194; /* 0x194 */
} UnkObj130CB0;

s32 func_00130CB0(UnkObj130CB0 *arg0)
{
    s32 var_v0;

    var_v0 = 1;
    if (arg0->mField194 == 0.0f)
    {
        var_v0 = 0;
    }
    return var_v0;
}

/* Synthesized from m2c (0x00130E78) */
typedef struct UnkObj130E78
{
    char pad00[0x8];
    f32 mField08; /* 0x08 */
} UnkObj130E78;

f32 func_00130E78(UnkObj130E78 *arg0)
{
    f32 var_f0;

    var_f0 = 0.0f;
    if (arg0 != ((void *)0))
    {
        var_f0 = arg0->mField08;
    }
    return var_f0;
}

s32 func_00135380(s32, s32, s32);
u32 func_00130C58(s32 arg0)
{
    return (u32) ~func_00135380(arg0, 1, 1) >> 0x1F;
}

extern s32 data_006227BC;
f32 func_0012D570(void *, f32);
void *func_001333F8();

/* Synthesized from m2c (0x00130DB8) */
typedef struct UnkObj130DB8
{
    char pad00[0x4];
    void *mField04; /* 0x04 */
} UnkObj130DB8;
typedef struct UnkObj130DB8_temp_t2
{
    char pad00[0xD0];
    s32 mFieldD0; /* 0xD0 */
    char padD4[0x54];
    s32 mField128; /* 0x128 */
    char pad12C[0x68];
    f32 mField194; /* 0x194 */
} UnkObj130DB8_temp_t2;

s32 func_00130DB8(UnkObj130DB8 *arg0, s32 arg1)
{
    f32 temp_f0;
    s32 var_v0;
    void *temp_t2;

    temp_t2 = arg0->mField04;
    temp_f0 = ((UnkObj130DB8_temp_t2 *)temp_t2)->mField194;
    var_v0 = 0;
    if (((temp_f0 > 0.0f) && (((UnkObj130DB8_temp_t2 *)temp_t2)->mField128 == arg1)) || ((temp_f0 <= 0.0f) && (((UnkObj130DB8_temp_t2 *)temp_t2)->mFieldD0 == arg1)))
    {
        var_v0 = 1;
    }
    return var_v0;
}

/* Synthesized from m2c (0x00130E10) */
typedef struct UnkObj130E10
{
    char pad00[0x4];
    void *mField04; /* 0x04 */
} UnkObj130E10;
typedef struct UnkObj130E10_temp_t0
{
    char pad00[0xD4];
    s32 mFieldD4; /* 0xD4 */
    f32 mFieldD8; /* 0xD8 */
} UnkObj130E10_temp_t0;
typedef struct UnkObj130E10_temp_t2
{
    char pad00[0x2C];
    s32 mField2C; /* 0x2C */
} UnkObj130E10_temp_t2;

f32 func_00130E10(UnkObj130E10 *arg0)
{
    void *temp_t0;
    void *temp_t2;

    temp_t0 = arg0->mField04;
    temp_t2 = *(s32 *)((((UnkObj130E10_temp_t0 *)temp_t0)->mFieldD4 * 4) + data_006227BC);
    if (((UnkObj130E10_temp_t2 *)temp_t2)->mField2C != 0)
    {
        return func_0012D570(temp_t2, ((UnkObj130E10_temp_t0 *)temp_t0)->mFieldD8);
    }
    return 0.0f;
}

/* Synthesized from m2c (0x00133498) */
typedef struct UnkObj133498_arg1
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
    f32 mField0C; /* 0x0C */
} UnkObj133498_arg1;
typedef struct UnkObj133498_arg2
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
} UnkObj133498_arg2;
typedef struct UnkObj133498_temp_v0
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
    f32 mField0C; /* 0x0C */
    f32 mField10; /* 0x10 */
    f32 mField14; /* 0x14 */
    f32 mField18; /* 0x18 */
    f32 mField1C; /* 0x1C */
} UnkObj133498_temp_v0;

void func_00133498(s32 arg0, UnkObj133498_arg1 *arg1, UnkObj133498_arg2 *arg2, f32 *arg3)
{
    void *temp_v0;

    temp_v0 = func_001333F8();
    if (temp_v0 != ((void *)0))
    {
        if (arg1 != ((void *)0))
        {
            arg1->mField00 = (f32) ((UnkObj133498_temp_v0 *)temp_v0)->mField00;
            arg1->mField04 = (f32) ((UnkObj133498_temp_v0 *)temp_v0)->mField04;
            arg1->mField08 = (f32) ((UnkObj133498_temp_v0 *)temp_v0)->mField08;
            arg1->mField0C = (f32) ((UnkObj133498_temp_v0 *)temp_v0)->mField0C;
        }
        if (arg2 != ((void *)0))
        {
            arg2->mField00 = (f32) ((UnkObj133498_temp_v0 *)temp_v0)->mField10;
            arg2->mField04 = (f32) ((UnkObj133498_temp_v0 *)temp_v0)->mField14;
            arg2->mField08 = (f32) ((UnkObj133498_temp_v0 *)temp_v0)->mField18;
        }
        if (arg3 != ((void *)0))
        {
            *arg3 = ((UnkObj133498_temp_v0 *)temp_v0)->mField1C;
        }
    }
}

