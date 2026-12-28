#include "common/types.h"

// Functions of 0x0036C000..0x0036FFFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

s32 memAlloc(s32, s32);            // 0x001079D8
void func_00111F70(s32);                // 0x00111F70
s32 padNumFromExtref(s32);                 // 0x00185D78
void func_0018C410(s32);                // 0x0018C410
void func_001990B8(s32, s32, s32, s32); // 0x001990B8
void func_0036FB18();                   // 0x0036FB18
extern s32 data_00698530;
extern s32 data_006999B8;
extern s32 data_006999BC;
extern s32 data_0082874C;
extern s32 data_00828750;
extern s32 data_00828754;

void func_0036CAD0()
{
}

void func_0036D240()
{
}

void func_0036D260()
{
    data_00698530 = memAlloc(0x40, 1);
}

s32 func_0036E390()
{
    return data_0082874C;
}

void func_0036E3B8()
{
    data_0082874C = padNumFromExtref(0x580);
}

void func_0036EDC8(s32 arg0, s32 arg1)
{
    func_001990B8(arg1, arg0, 0, 0);
}

void func_0036F228()
{
}

void func_0036F620()
{
    data_00828750 = memAlloc(0x10, 1);
    func_00111F70(0x156F);
    func_00111F70(0x1570);
    func_00111F70(0x5F3);
    func_00111F70(0x5F4);
    func_00111F70(0x5F5);
}

void func_0036FA30()
{
    func_00111F70(0x3B);
    func_00111F70(0x51);
}

void func_0036FA60()
{
    data_006999B8 = -1;
    data_006999BC = 0;
}

void func_0036FC40()
{
    func_0036FB18();
}

void func_0036FC68()
{
}

void func_0036FDB0()
{
    data_00828754 = memAlloc(0x20, 1);
    func_0018C410(0x2D0);
    func_0018C410(0x2E0);
    func_00111F70(0x51);
    func_00111F70(0x35);
    func_00111F70(8);
}

/* Synthesized from m2c (0x0036D1F8) */
typedef struct UnkObj36D1F8
{
    char pad00[0x28];
    s32 mField28; /* 0x28 */
    char pad2C[0x68];
    u16 mField94; /* 0x94 */
} UnkObj36D1F8;

void func_0036D1F8(UnkObj36D1F8 *arg0)
{
    if ((u32) (arg0->mField94 - 0x105) < 2U)
    {
        arg0->mField28 = (s32) ((arg0->mField28 & 0xFFFF3FFF) | 0x4000);
    }
}

extern void * data_00828748;
void func_005D7F08(void *, s32, s32);

/* Synthesized from m2c (0x0036CEC0) */
typedef struct UnkObj36CEC0_data_00828748
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj36CEC0_data_00828748;

void func_0036CEC0(void)
{
    func_005D7F08(data_00828748, 0, 8);
    ((UnkObj36CEC0_data_00828748 *)data_00828748)->mField04 = -1;
}

extern s32 levelpads;
s32 padNumFromExtref(s32);

/* Synthesized from m2c (0x0036C990) */
typedef struct UnkObj36C990_temp_v0
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj36C990_temp_v0;
typedef struct UnkObj36C990_temp_v0_2
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj36C990_temp_v0_2;
typedef struct UnkObj36C990_temp_v0_3
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj36C990_temp_v0_3;
typedef struct UnkObj36C990_temp_v0_4
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj36C990_temp_v0_4;
typedef struct UnkObj36C990_temp_v0_5
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj36C990_temp_v0_5;
typedef struct UnkObj36C990_temp_v0_6
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj36C990_temp_v0_6;
typedef struct UnkObj36C990_temp_v0_7
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj36C990_temp_v0_7;
typedef struct UnkObj36C990_temp_v0_8
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj36C990_temp_v0_8;

void func_0036C990(void)
{
    void *temp_v0;
    void *temp_v0_2;
    void *temp_v0_3;
    void *temp_v0_4;
    void *temp_v0_5;
    void *temp_v0_6;
    void *temp_v0_7;
    void *temp_v0_8;

    temp_v0 = (padNumFromExtref(0x477) << 5) + levelpads;
    ((UnkObj36C990_temp_v0 *)temp_v0)->mField04 = (s32) (((UnkObj36C990_temp_v0 *)temp_v0)->mField04 | 0x20000);
    temp_v0_2 = (padNumFromExtref(0x478) << 5) + levelpads;
    ((UnkObj36C990_temp_v0_2 *)temp_v0_2)->mField04 = (s32) (((UnkObj36C990_temp_v0_2 *)temp_v0_2)->mField04 | 0x20000);
    temp_v0_3 = (padNumFromExtref(0x479) << 5) + levelpads;
    ((UnkObj36C990_temp_v0_3 *)temp_v0_3)->mField04 = (s32) (((UnkObj36C990_temp_v0_3 *)temp_v0_3)->mField04 | 0x20000);
    temp_v0_4 = (padNumFromExtref(0x47A) << 5) + levelpads;
    ((UnkObj36C990_temp_v0_4 *)temp_v0_4)->mField04 = (s32) (((UnkObj36C990_temp_v0_4 *)temp_v0_4)->mField04 | 0x20000);
    temp_v0_5 = (padNumFromExtref(0x47F) << 5) + levelpads;
    ((UnkObj36C990_temp_v0_5 *)temp_v0_5)->mField04 = (s32) (((UnkObj36C990_temp_v0_5 *)temp_v0_5)->mField04 | 0x10000);
    temp_v0_6 = (padNumFromExtref(0x481) << 5) + levelpads;
    ((UnkObj36C990_temp_v0_6 *)temp_v0_6)->mField04 = (s32) (((UnkObj36C990_temp_v0_6 *)temp_v0_6)->mField04 | 0x20000);
    temp_v0_7 = (padNumFromExtref(0x483) << 5) + levelpads;
    ((UnkObj36C990_temp_v0_7 *)temp_v0_7)->mField04 = (s32) (((UnkObj36C990_temp_v0_7 *)temp_v0_7)->mField04 | 0x20000);
    temp_v0_8 = (padNumFromExtref(0x485) << 5) + levelpads;
    ((UnkObj36C990_temp_v0_8 *)temp_v0_8)->mField04 = (s32) (((UnkObj36C990_temp_v0_8 *)temp_v0_8)->mField04 | 0x20000);
}

/* Synthesized from m2c (0x0036F680) */
typedef struct UnkObj36F680_data_00828750
{
    char pad00[0x4];
    f32 mField04; /* 0x04 */
} UnkObj36F680_data_00828750;

void func_0036F680(void)
{
    func_005D7F08(data_00828750, 0, 8);
    ((UnkObj36F680_data_00828750 *)data_00828750)->mField04 = (f32) 6.0f;
}

extern f32 data_00669388;
f32 func_005CB300(f32);
s32 func_0036DD50(s32 arg0, f32 fparg0);

/* Synthesized from m2c (0x0036D298) */
typedef struct UnkObj36D298
{
    char pad00[0x70];
    f32 mField70; /* 0x70 */
    char pad74[0x5C];
    f32 mFieldD0; /* 0xD0 */
} UnkObj36D298;

void func_0036D298(UnkObj36D298 *arg0)
{
    f32 temp_f20;
    f32 temp_f21;

    temp_f21 = 3.6e+02f;
    temp_f20 = arg0->mField70 + (arg0->mFieldD0 * data_00669388);
    arg0->mField70 = (f32) (temp_f20 - (func_005CB300(temp_f20 / temp_f21) * temp_f21));
}

/* Synthesized from m2c (0x0036DDB8) */
typedef struct UnkObj36DDB8
{
    char pad00[0x18];
    s32 mField18; /* 0x18 */
} UnkObj36DDB8;

void func_0036DDB8(UnkObj36DDB8 *arg0)
{
    s32 temp_s0;
    s32 temp_s0_2;

    temp_s0 = func_0036DD50(data_00698530 + 0x20, 4.0f) & 1;
    temp_s0_2 = temp_s0 & func_0036DD50(data_00698530 + 0x28, 3.5f);
    if (!(temp_s0_2 & func_0036DD50(data_00698530 + 0x30, 1.0f)))
    {
        arg0->mField18 = (s32) (arg0->mField18 | 0x40);
    }
}

extern s32 data_0066EBA8;
extern f32 data_0069868C;
void func_00275448(s32, s32);
struct UnkObj36DA30;
struct UnkObj36DA30_arg3;
void func_0036DA30(struct UnkObj36DA30 *arg0, s32 arg1, s32 arg2, struct UnkObj36DA30_arg3 *arg3, f32 fparg0, f32 fparg1);
extern f32 data_00747050;
extern f32 data_00747054;
extern f32 data_00747058;
extern f32 data_0074705C;

/* Synthesized from m2c (0x0036DBC0) */
typedef struct UnkObj36DBC0
{
    char pad00[0x4];
    void *mField04; /* 0x04 */
    char pad08[0x20];
    s32 mField28; /* 0x28 */
} UnkObj36DBC0;
typedef struct UnkObj36DBC0_temp_t2
{
    char pad00[0x4];
    void *mField04; /* 0x04 */
    char pad08[0x8];
    s32 mField10; /* 0x10 */
} UnkObj36DBC0_temp_t2;
typedef struct UnkObj36DBC0_elem
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj36DBC0_elem;

void func_0036DBC0(UnkObj36DBC0 *arg0)
{
    f32 temp_f20;
    f32 temp_f21;
    f32 temp_f22;
    f32 temp_f23;
    f32 temp_f2;
    void *temp_t2;

    temp_f23 = 1.0f;
    temp_f2 = data_0069868C + (data_00669388 * (temp_f23 / (f32) data_0066EBA8));
    data_0069868C = temp_f2;
    if (3.1415927f < temp_f2)
    {
        data_0069868C = temp_f2 - 6.2831855f;
    }
    temp_t2 = arg0->mField04;
    temp_f20 = 0.2f;
    temp_f21 = 3.25f;
    temp_f22 = 0.1f;
    func_00275448(((UnkObj36DBC0_temp_t2 *)temp_t2)->mField10, ((UnkObj36DBC0_elem *)(u8 *)(((UnkObj36DBC0_temp_t2 *)temp_t2)->mField04))->mField04);
    func_0036DA30(arg0, 9, 0x90000, data_00698530 + 0x28, temp_f20, temp_f21);
    func_0036DA30(arg0, 7, 0x70000, data_00698530 + 0x20, temp_f20, temp_f21);
    func_0036DA30(arg0, 0xA, 0xA0000, data_00698530 + 0x30, temp_f22, temp_f23);
    func_0036DA30(arg0, 8, 0x80000, data_00698530 + 0x30, temp_f22, temp_f23);
    arg0->mField28 = (s32) (arg0->mField28 | 0x200000);
}

/* Synthesized from m2c (0x0036FA90) */
typedef struct UnkObj36FA90
{
    char pad00[0x14];
    void *mField14; /* 0x14 */
} UnkObj36FA90;
typedef struct UnkObj36FA90_elem
{
    char pad00[0x34];
    s32 mField34; /* 0x34 */
} UnkObj36FA90_elem;

f32 func_0036FA90(UnkObj36FA90 *arg0)
{
    f32 *var_t3;
    f32 var_f0;
    s32 temp_t2;

    temp_t2 = ((UnkObj36FA90_elem *)(u8 *)(arg0->mField14))->mField34;
    switch (temp_t2)
    {
    case 0x31:
    case 0x32:
    case 0x33:
    case 0x34:
        var_t3 = &data_00747050;
block_3:
        var_f0 = *var_t3;
        break;
    default:
        var_f0 = 0.0f;
        break;
    case 0x28:
    case 0x2C:
        var_t3 = &data_0074705C;
        goto block_3;
    case 0x2D:
    case 0x2F:
        var_t3 = &data_00747058;
        goto block_3;
    case 0x2E:
    case 0x30:
        var_t3 = &data_00747054;
        goto block_3;
    }
    return var_f0;
}

/* Synthesized from m2c (0x0036CE80) */
void func_0036CE80(void)
{
    data_00828748 = memAlloc(0x10, 1);
    func_00111F70(0x18);
}

void func_0036CFF8();

/* Synthesized from m2c (0x0036D1D0) */
void func_0036D1D0(void)
{
    func_0036CFF8();
}

struct UnkObj36D650;
s32 func_0036D650(struct UnkObj36D650 *arg0, u32 arg1, s32 arg2);

/* Synthesized from m2c (0x0036D760) */
typedef struct UnkObj36D760
{
    s32 mField00; /* 0x00 */
    char pad04[0x24];
    s32 mField28; /* 0x28 */
    char pad2C[0xC];
    void *mField38; /* 0x38 */
} UnkObj36D760;
typedef struct UnkObj36D760_temp_t2
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj36D760_temp_t2;

void func_0036D760(UnkObj36D760 *arg0)
{
    s32 temp_t3;
    void *temp_t2;

    temp_t2 = arg0->mField38;
    if (temp_t2 != ((void *)0))
    {
        temp_t3 = arg0->mField28;
        if (temp_t3 != 0)
        {
            func_0036D650(arg0->mField00, ((UnkObj36D760_temp_t2 *)temp_t2)->mField04, temp_t3);
        }
    }
}

/* Synthesized from m2c (0x0036E058) */
void func_0036E058(void)
{
    func_005D7F08(data_00698530, 0, 0x38);
    func_005D7F08(data_00698530, -1, 0x20);
}

/* Synthesized from m2c (0x0036EAD8) */
typedef struct UnkObj36EAD8
{
    char pad00[0x70];
    f32 mField70; /* 0x70 */
    char pad74[0x5C];
    f32 mFieldD0; /* 0xD0 */
} UnkObj36EAD8;

void func_0036EAD8(UnkObj36EAD8 *arg0)
{
    f32 temp_f20;
    f32 temp_f21;

    temp_f21 = 3.6e+02f;
    temp_f20 = arg0->mField70 + (arg0->mFieldD0 * data_00669388);
    arg0->mField70 = (f32) (temp_f20 - (func_005CB300(temp_f20 / temp_f21) * temp_f21));
}

/* Synthesized from m2c (0x0036F1C0) */
void func_0036F1C0(void)
{

}

void func_00129D40();

/* Synthesized from m2c (0x0036F5B8) */
typedef struct UnkObj36F5B8
{
    char pad00[0x64];
    f32 mField64; /* 0x64 */
    f32 mField68; /* 0x68 */
    f32 mField6C; /* 0x6C */
    char pad70[0x38];
    f32 mFieldA8; /* 0xA8 */
    f32 mFieldAC; /* 0xAC */
    f32 mFieldB0; /* 0xB0 */
} UnkObj36F5B8;

void func_0036F5B8(UnkObj36F5B8 *arg0)
{
    func_00129D40();
    arg0->mField64 = (f32) (arg0->mField64 + arg0->mFieldA8);
    arg0->mField68 = (f32) (arg0->mField68 + arg0->mFieldAC);
    arg0->mField6C = (f32) (arg0->mField6C + arg0->mFieldB0);
}

/* Synthesized from m2c (0x0036FE10) */
typedef struct UnkObj36FE10_data_00828754
{
    s32 mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
} UnkObj36FE10_data_00828754;
typedef struct UnkObj36FE10_temp_v0
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj36FE10_temp_v0;
typedef struct UnkObj36FE10_temp_v0_10
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj36FE10_temp_v0_10;
typedef struct UnkObj36FE10_temp_v0_11
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj36FE10_temp_v0_11;
typedef struct UnkObj36FE10_temp_v0_12
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj36FE10_temp_v0_12;
typedef struct UnkObj36FE10_temp_v0_13
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj36FE10_temp_v0_13;
typedef struct UnkObj36FE10_temp_v0_14
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj36FE10_temp_v0_14;
typedef struct UnkObj36FE10_temp_v0_15
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj36FE10_temp_v0_15;
typedef struct UnkObj36FE10_temp_v0_16
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj36FE10_temp_v0_16;
typedef struct UnkObj36FE10_temp_v0_17
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj36FE10_temp_v0_17;
typedef struct UnkObj36FE10_temp_v0_18
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj36FE10_temp_v0_18;
typedef struct UnkObj36FE10_temp_v0_19
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj36FE10_temp_v0_19;
typedef struct UnkObj36FE10_temp_v0_2
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj36FE10_temp_v0_2;
typedef struct UnkObj36FE10_temp_v0_20
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj36FE10_temp_v0_20;
typedef struct UnkObj36FE10_temp_v0_21
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj36FE10_temp_v0_21;
typedef struct UnkObj36FE10_temp_v0_22
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj36FE10_temp_v0_22;
typedef struct UnkObj36FE10_temp_v0_23
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj36FE10_temp_v0_23;
typedef struct UnkObj36FE10_temp_v0_24
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj36FE10_temp_v0_24;
typedef struct UnkObj36FE10_temp_v0_25
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj36FE10_temp_v0_25;
typedef struct UnkObj36FE10_temp_v0_26
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj36FE10_temp_v0_26;
typedef struct UnkObj36FE10_temp_v0_27
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj36FE10_temp_v0_27;
typedef struct UnkObj36FE10_temp_v0_28
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj36FE10_temp_v0_28;
typedef struct UnkObj36FE10_temp_v0_29
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj36FE10_temp_v0_29;
typedef struct UnkObj36FE10_temp_v0_3
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj36FE10_temp_v0_3;
typedef struct UnkObj36FE10_temp_v0_30
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj36FE10_temp_v0_30;
typedef struct UnkObj36FE10_temp_v0_31
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj36FE10_temp_v0_31;
typedef struct UnkObj36FE10_temp_v0_32
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj36FE10_temp_v0_32;
typedef struct UnkObj36FE10_temp_v0_33
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj36FE10_temp_v0_33;
typedef struct UnkObj36FE10_temp_v0_34
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj36FE10_temp_v0_34;
typedef struct UnkObj36FE10_temp_v0_35
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj36FE10_temp_v0_35;
typedef struct UnkObj36FE10_temp_v0_36
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj36FE10_temp_v0_36;
typedef struct UnkObj36FE10_temp_v0_37
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj36FE10_temp_v0_37;
typedef struct UnkObj36FE10_temp_v0_38
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj36FE10_temp_v0_38;
typedef struct UnkObj36FE10_temp_v0_39
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj36FE10_temp_v0_39;
typedef struct UnkObj36FE10_temp_v0_4
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj36FE10_temp_v0_4;
typedef struct UnkObj36FE10_temp_v0_40
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj36FE10_temp_v0_40;
typedef struct UnkObj36FE10_temp_v0_41
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj36FE10_temp_v0_41;
typedef struct UnkObj36FE10_temp_v0_42
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj36FE10_temp_v0_42;
typedef struct UnkObj36FE10_temp_v0_43
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj36FE10_temp_v0_43;
typedef struct UnkObj36FE10_temp_v0_44
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj36FE10_temp_v0_44;
typedef struct UnkObj36FE10_temp_v0_45
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj36FE10_temp_v0_45;
typedef struct UnkObj36FE10_temp_v0_46
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj36FE10_temp_v0_46;
typedef struct UnkObj36FE10_temp_v0_47
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj36FE10_temp_v0_47;
typedef struct UnkObj36FE10_temp_v0_48
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj36FE10_temp_v0_48;
typedef struct UnkObj36FE10_temp_v0_49
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj36FE10_temp_v0_49;
typedef struct UnkObj36FE10_temp_v0_5
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj36FE10_temp_v0_5;
typedef struct UnkObj36FE10_temp_v0_50
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj36FE10_temp_v0_50;
typedef struct UnkObj36FE10_temp_v0_51
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj36FE10_temp_v0_51;
typedef struct UnkObj36FE10_temp_v0_52
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj36FE10_temp_v0_52;
typedef struct UnkObj36FE10_temp_v0_53
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj36FE10_temp_v0_53;
typedef struct UnkObj36FE10_temp_v0_6
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj36FE10_temp_v0_6;
typedef struct UnkObj36FE10_temp_v0_7
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj36FE10_temp_v0_7;
typedef struct UnkObj36FE10_temp_v0_8
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj36FE10_temp_v0_8;
typedef struct UnkObj36FE10_temp_v0_9
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj36FE10_temp_v0_9;

void func_0036FE10(void)
{
    void *temp_v0;
    void *temp_v0_10;
    void *temp_v0_11;
    void *temp_v0_12;
    void *temp_v0_13;
    void *temp_v0_14;
    void *temp_v0_15;
    void *temp_v0_16;
    void *temp_v0_17;
    void *temp_v0_18;
    void *temp_v0_19;
    void *temp_v0_20;
    void *temp_v0_21;
    void *temp_v0_22;
    void *temp_v0_23;
    void *temp_v0_24;
    void *temp_v0_25;
    void *temp_v0_26;
    void *temp_v0_27;
    void *temp_v0_28;
    void *temp_v0_29;
    void *temp_v0_2;
    void *temp_v0_30;
    void *temp_v0_31;
    void *temp_v0_32;
    void *temp_v0_33;
    void *temp_v0_34;
    void *temp_v0_35;
    void *temp_v0_36;
    void *temp_v0_37;
    void *temp_v0_38;
    void *temp_v0_39;
    void *temp_v0_3;
    void *temp_v0_40;
    void *temp_v0_41;
    void *temp_v0_42;
    void *temp_v0_43;
    void *temp_v0_44;
    void *temp_v0_45;
    void *temp_v0_46;
    void *temp_v0_47;
    void *temp_v0_48;
    void *temp_v0_49;
    void *temp_v0_4;
    void *temp_v0_50;
    void *temp_v0_51;
    void *temp_v0_52;
    void *temp_v0_53;
    void *temp_v0_5;
    void *temp_v0_6;
    void *temp_v0_7;
    void *temp_v0_8;
    void *temp_v0_9;

    func_005D7F08(data_00828754, 0, 0x18);
    ((UnkObj36FE10_data_00828754 *)data_00828754)->mField00 = -1;
    ((UnkObj36FE10_data_00828754 *)data_00828754)->mField04 = -1;
    temp_v0 = (padNumFromExtref(0x57E) << 5) + levelpads;
    ((UnkObj36FE10_temp_v0 *)temp_v0)->mField04 = (s32) (((UnkObj36FE10_temp_v0 *)temp_v0)->mField04 | 0x20000);
    temp_v0_2 = (padNumFromExtref(0x57F) << 5) + levelpads;
    ((UnkObj36FE10_temp_v0_2 *)temp_v0_2)->mField04 = (s32) (((UnkObj36FE10_temp_v0_2 *)temp_v0_2)->mField04 | 0x20000);
    temp_v0_3 = (padNumFromExtref(0x582) << 5) + levelpads;
    ((UnkObj36FE10_temp_v0_3 *)temp_v0_3)->mField04 = (s32) (((UnkObj36FE10_temp_v0_3 *)temp_v0_3)->mField04 | 0x20000);
    temp_v0_4 = (padNumFromExtref(0x583) << 5) + levelpads;
    ((UnkObj36FE10_temp_v0_4 *)temp_v0_4)->mField04 = (s32) (((UnkObj36FE10_temp_v0_4 *)temp_v0_4)->mField04 | 0x20000);
    temp_v0_5 = (padNumFromExtref(0x58C) << 5) + levelpads;
    ((UnkObj36FE10_temp_v0_5 *)temp_v0_5)->mField04 = (s32) (((UnkObj36FE10_temp_v0_5 *)temp_v0_5)->mField04 | 0x20000);
    temp_v0_6 = (padNumFromExtref(0x58D) << 5) + levelpads;
    ((UnkObj36FE10_temp_v0_6 *)temp_v0_6)->mField04 = (s32) (((UnkObj36FE10_temp_v0_6 *)temp_v0_6)->mField04 | 0x20000);
    temp_v0_7 = (padNumFromExtref(0x58E) << 5) + levelpads;
    ((UnkObj36FE10_temp_v0_7 *)temp_v0_7)->mField04 = (s32) (((UnkObj36FE10_temp_v0_7 *)temp_v0_7)->mField04 | 0x20000);
    temp_v0_8 = (padNumFromExtref(0x58F) << 5) + levelpads;
    ((UnkObj36FE10_temp_v0_8 *)temp_v0_8)->mField04 = (s32) (((UnkObj36FE10_temp_v0_8 *)temp_v0_8)->mField04 | 0x20000);
    temp_v0_9 = (padNumFromExtref(0x59B) << 5) + levelpads;
    ((UnkObj36FE10_temp_v0_9 *)temp_v0_9)->mField04 = (s32) (((UnkObj36FE10_temp_v0_9 *)temp_v0_9)->mField04 | 0x20000);
    temp_v0_10 = (padNumFromExtref(0x59C) << 5) + levelpads;
    ((UnkObj36FE10_temp_v0_10 *)temp_v0_10)->mField04 = (s32) (((UnkObj36FE10_temp_v0_10 *)temp_v0_10)->mField04 | 0x20000);
    temp_v0_11 = (padNumFromExtref(0x59D) << 5) + levelpads;
    ((UnkObj36FE10_temp_v0_11 *)temp_v0_11)->mField04 = (s32) (((UnkObj36FE10_temp_v0_11 *)temp_v0_11)->mField04 | 0x20000);
    temp_v0_12 = (padNumFromExtref(0x59E) << 5) + levelpads;
    ((UnkObj36FE10_temp_v0_12 *)temp_v0_12)->mField04 = (s32) (((UnkObj36FE10_temp_v0_12 *)temp_v0_12)->mField04 | 0x20000);
    temp_v0_13 = (padNumFromExtref(0x5A9) << 5) + levelpads;
    ((UnkObj36FE10_temp_v0_13 *)temp_v0_13)->mField04 = (s32) (((UnkObj36FE10_temp_v0_13 *)temp_v0_13)->mField04 | 0x20000);
    temp_v0_14 = (padNumFromExtref(0x5B0) << 5) + levelpads;
    ((UnkObj36FE10_temp_v0_14 *)temp_v0_14)->mField04 = (s32) (((UnkObj36FE10_temp_v0_14 *)temp_v0_14)->mField04 | 0x20000);
    temp_v0_15 = (padNumFromExtref(0x5AE) << 5) + levelpads;
    ((UnkObj36FE10_temp_v0_15 *)temp_v0_15)->mField04 = (s32) (((UnkObj36FE10_temp_v0_15 *)temp_v0_15)->mField04 | 0x20000);
    temp_v0_16 = (padNumFromExtref(0x684) << 5) + levelpads;
    ((UnkObj36FE10_temp_v0_16 *)temp_v0_16)->mField04 = (s32) (((UnkObj36FE10_temp_v0_16 *)temp_v0_16)->mField04 | 0x20000);
    temp_v0_17 = (padNumFromExtref(0x688) << 5) + levelpads;
    ((UnkObj36FE10_temp_v0_17 *)temp_v0_17)->mField04 = (s32) (((UnkObj36FE10_temp_v0_17 *)temp_v0_17)->mField04 | 0x20000);
    temp_v0_18 = (padNumFromExtref(0x6C0) << 5) + levelpads;
    ((UnkObj36FE10_temp_v0_18 *)temp_v0_18)->mField04 = (s32) (((UnkObj36FE10_temp_v0_18 *)temp_v0_18)->mField04 | 0x20000);
    temp_v0_19 = (padNumFromExtref(0x6C8) << 5) + levelpads;
    ((UnkObj36FE10_temp_v0_19 *)temp_v0_19)->mField04 = (s32) (((UnkObj36FE10_temp_v0_19 *)temp_v0_19)->mField04 | 0x20000);
    temp_v0_20 = (padNumFromExtref(0x480) << 5) + levelpads;
    ((UnkObj36FE10_temp_v0_20 *)temp_v0_20)->mField04 = (s32) (((UnkObj36FE10_temp_v0_20 *)temp_v0_20)->mField04 | 0x20000);
    temp_v0_21 = (padNumFromExtref(0x6D1) << 5) + levelpads;
    ((UnkObj36FE10_temp_v0_21 *)temp_v0_21)->mField04 = (s32) (((UnkObj36FE10_temp_v0_21 *)temp_v0_21)->mField04 | 0x10000);
    temp_v0_22 = (padNumFromExtref(0x47F) << 5) + levelpads;
    ((UnkObj36FE10_temp_v0_22 *)temp_v0_22)->mField04 = (s32) (((UnkObj36FE10_temp_v0_22 *)temp_v0_22)->mField04 | 0x20000);
    temp_v0_23 = (padNumFromExtref(0x47C) << 5) + levelpads;
    ((UnkObj36FE10_temp_v0_23 *)temp_v0_23)->mField04 = (s32) (((UnkObj36FE10_temp_v0_23 *)temp_v0_23)->mField04 | 0x20000);
    temp_v0_24 = (padNumFromExtref(0x6D8) << 5) + levelpads;
    ((UnkObj36FE10_temp_v0_24 *)temp_v0_24)->mField04 = (s32) (((UnkObj36FE10_temp_v0_24 *)temp_v0_24)->mField04 | 0x10000);
    temp_v0_25 = (padNumFromExtref(0x68A) << 5) + levelpads;
    ((UnkObj36FE10_temp_v0_25 *)temp_v0_25)->mField04 = (s32) (((UnkObj36FE10_temp_v0_25 *)temp_v0_25)->mField04 | 0x10000);
    temp_v0_26 = (padNumFromExtref(0x6E2) << 5) + levelpads;
    ((UnkObj36FE10_temp_v0_26 *)temp_v0_26)->mField04 = (s32) (((UnkObj36FE10_temp_v0_26 *)temp_v0_26)->mField04 | 0x20000);
    temp_v0_27 = (padNumFromExtref(0x6D6) << 5) + levelpads;
    ((UnkObj36FE10_temp_v0_27 *)temp_v0_27)->mField04 = (s32) (((UnkObj36FE10_temp_v0_27 *)temp_v0_27)->mField04 | 0x20000);
    temp_v0_28 = (padNumFromExtref(0x6DF) << 5) + levelpads;
    ((UnkObj36FE10_temp_v0_28 *)temp_v0_28)->mField04 = (s32) (((UnkObj36FE10_temp_v0_28 *)temp_v0_28)->mField04 | 0x20000);
    temp_v0_29 = (padNumFromExtref(0x466) << 5) + levelpads;
    ((UnkObj36FE10_temp_v0_29 *)temp_v0_29)->mField04 = (s32) (((UnkObj36FE10_temp_v0_29 *)temp_v0_29)->mField04 | 0x10000);
    temp_v0_30 = (padNumFromExtref(0x5B8) << 5) + levelpads;
    ((UnkObj36FE10_temp_v0_30 *)temp_v0_30)->mField04 = (s32) (((UnkObj36FE10_temp_v0_30 *)temp_v0_30)->mField04 | 0x20000);
    temp_v0_31 = (padNumFromExtref(0x6BA) << 5) + levelpads;
    ((UnkObj36FE10_temp_v0_31 *)temp_v0_31)->mField04 = (s32) (((UnkObj36FE10_temp_v0_31 *)temp_v0_31)->mField04 | 0x10000);
    temp_v0_32 = (padNumFromExtref(0x6AC) << 5) + levelpads;
    ((UnkObj36FE10_temp_v0_32 *)temp_v0_32)->mField04 = (s32) (((UnkObj36FE10_temp_v0_32 *)temp_v0_32)->mField04 | 0x20000);
    temp_v0_33 = (padNumFromExtref(0x70B) << 5) + levelpads;
    ((UnkObj36FE10_temp_v0_33 *)temp_v0_33)->mField04 = (s32) (((UnkObj36FE10_temp_v0_33 *)temp_v0_33)->mField04 | 0x20000);
    temp_v0_34 = (padNumFromExtref(0x5D7) << 5) + levelpads;
    ((UnkObj36FE10_temp_v0_34 *)temp_v0_34)->mField04 = (s32) (((UnkObj36FE10_temp_v0_34 *)temp_v0_34)->mField04 | 0x20000);
    temp_v0_35 = (padNumFromExtref(0x5D6) << 5) + levelpads;
    ((UnkObj36FE10_temp_v0_35 *)temp_v0_35)->mField04 = (s32) (((UnkObj36FE10_temp_v0_35 *)temp_v0_35)->mField04 | 0x20000);
    temp_v0_36 = (padNumFromExtref(0x709) << 5) + levelpads;
    ((UnkObj36FE10_temp_v0_36 *)temp_v0_36)->mField04 = (s32) (((UnkObj36FE10_temp_v0_36 *)temp_v0_36)->mField04 | 0x20000);
    temp_v0_37 = (padNumFromExtref(0x707) << 5) + levelpads;
    ((UnkObj36FE10_temp_v0_37 *)temp_v0_37)->mField04 = (s32) (((UnkObj36FE10_temp_v0_37 *)temp_v0_37)->mField04 | 0x20000);
    temp_v0_38 = (padNumFromExtref(0x70E) << 5) + levelpads;
    ((UnkObj36FE10_temp_v0_38 *)temp_v0_38)->mField04 = (s32) (((UnkObj36FE10_temp_v0_38 *)temp_v0_38)->mField04 | 0x20000);
    temp_v0_39 = (padNumFromExtref(0x71F) << 5) + levelpads;
    ((UnkObj36FE10_temp_v0_39 *)temp_v0_39)->mField04 = (s32) (((UnkObj36FE10_temp_v0_39 *)temp_v0_39)->mField04 | 0x20000);
    temp_v0_40 = (padNumFromExtref(0x605) << 5) + levelpads;
    ((UnkObj36FE10_temp_v0_40 *)temp_v0_40)->mField04 = (s32) (((UnkObj36FE10_temp_v0_40 *)temp_v0_40)->mField04 | 0x20000);
    temp_v0_41 = (padNumFromExtref(0x606) << 5) + levelpads;
    ((UnkObj36FE10_temp_v0_41 *)temp_v0_41)->mField04 = (s32) (((UnkObj36FE10_temp_v0_41 *)temp_v0_41)->mField04 | 0x20000);
    temp_v0_42 = (padNumFromExtref(0x718) << 5) + levelpads;
    ((UnkObj36FE10_temp_v0_42 *)temp_v0_42)->mField04 = (s32) (((UnkObj36FE10_temp_v0_42 *)temp_v0_42)->mField04 | 0x20000);
    temp_v0_43 = (padNumFromExtref(0x716) << 5) + levelpads;
    ((UnkObj36FE10_temp_v0_43 *)temp_v0_43)->mField04 = (s32) (((UnkObj36FE10_temp_v0_43 *)temp_v0_43)->mField04 | 0x20000);
    temp_v0_44 = (padNumFromExtref(0x714) << 5) + levelpads;
    ((UnkObj36FE10_temp_v0_44 *)temp_v0_44)->mField04 = (s32) (((UnkObj36FE10_temp_v0_44 *)temp_v0_44)->mField04 | 0x20000);
    temp_v0_45 = (padNumFromExtref(0x5E9) << 5) + levelpads;
    ((UnkObj36FE10_temp_v0_45 *)temp_v0_45)->mField04 = (s32) (((UnkObj36FE10_temp_v0_45 *)temp_v0_45)->mField04 | 0x20000);
    temp_v0_46 = (padNumFromExtref(0x5CE) << 5) + levelpads;
    ((UnkObj36FE10_temp_v0_46 *)temp_v0_46)->mField04 = (s32) (((UnkObj36FE10_temp_v0_46 *)temp_v0_46)->mField04 | 0x20000);
    temp_v0_47 = (padNumFromExtref(0x618) << 5) + levelpads;
    ((UnkObj36FE10_temp_v0_47 *)temp_v0_47)->mField04 = (s32) (((UnkObj36FE10_temp_v0_47 *)temp_v0_47)->mField04 | 0x20000);
    temp_v0_48 = (padNumFromExtref(0x5FB) << 5) + levelpads;
    ((UnkObj36FE10_temp_v0_48 *)temp_v0_48)->mField04 = (s32) (((UnkObj36FE10_temp_v0_48 *)temp_v0_48)->mField04 | 0x20000);
    temp_v0_49 = (padNumFromExtref(0x6A6) << 5) + levelpads;
    ((UnkObj36FE10_temp_v0_49 *)temp_v0_49)->mField04 = (s32) (((UnkObj36FE10_temp_v0_49 *)temp_v0_49)->mField04 | 0x20000);
    temp_v0_50 = (padNumFromExtref(0x75A) << 5) + levelpads;
    ((UnkObj36FE10_temp_v0_50 *)temp_v0_50)->mField04 = (s32) (((UnkObj36FE10_temp_v0_50 *)temp_v0_50)->mField04 | 0x20000);
    temp_v0_51 = (padNumFromExtref(0x75B) << 5) + levelpads;
    ((UnkObj36FE10_temp_v0_51 *)temp_v0_51)->mField04 = (s32) (((UnkObj36FE10_temp_v0_51 *)temp_v0_51)->mField04 | 0x20000);
    temp_v0_52 = (padNumFromExtref(0x75C) << 5) + levelpads;
    ((UnkObj36FE10_temp_v0_52 *)temp_v0_52)->mField04 = (s32) (((UnkObj36FE10_temp_v0_52 *)temp_v0_52)->mField04 | 0x20000);
    temp_v0_53 = (padNumFromExtref(0x75D) << 5) + levelpads;
    ((UnkObj36FE10_temp_v0_53 *)temp_v0_53)->mField04 = (s32) (((UnkObj36FE10_temp_v0_53 *)temp_v0_53)->mField04 | 0x20000);
}

s32 padPtrFromNum();
s32 padExtrefFromNum(s32);
s32 padGetHallNum(s32);

/* Synthesized from m2c (0x0036CF10) */
s32 func_0036CF10(s32 arg0)
{
    s32 temp_v0;
    s32 var_v0;
    u32 var_v0_2;

    temp_v0 = padGetHallNum(padPtrFromNum());
    switch (temp_v0)
    {
    case 5:
        var_v0 = (u32) (padExtrefFromNum(arg0) - 0x446) < 8U;
        break;
    case 11:
        if ((u32) (padExtrefFromNum(arg0) - 0x432) < 2U)
        {
            var_v0 = 0;
        }
        else
        {
            var_v0 = 1;
        }
        break;
    case 18:
        var_v0_2 = padExtrefFromNum(arg0) - 0x578;
block_6:
        var_v0 = var_v0_2 < 7U;
        break;
    case 19:
        var_v0_2 = padExtrefFromNum(arg0) - 0x508;
        goto block_6;
    case 26:
        var_v0 = (u32) (padExtrefFromNum(arg0) - 0x567) < 4U;
        break;
    default:
        var_v0 = 0;
        break;
    case 13:
    case 14:
    case 15:
    case 16:
    case 29:
        var_v0 = 1;
        break;
    case 30:
        var_v0 = padExtrefFromNum(arg0) == 0x466;
        break;
    }
    return var_v0;
}

void func_00364938();

/* Synthesized from m2c (0x0036E3F0) */
void func_0036E3F0(void)
{
    func_00364938();
    func_0018C410(0x53F);
    func_0018C410(0xE5);
}

void func_0035ECB0();
extern s32 data_006956A0;
extern s32 data_00698940;
extern s32 data_00698958;
void func_00134038(s32, void *, s32);
void func_001340E8(void *, void *);
void func_00364CF0();
void func_003650C8();
void func_00376228(s32, s32, s32, s32, s32);
void func_003765A8(void *);

/* Synthesized from m2c (0x0036E478) */
typedef struct UnkObj36E478_temp_v0
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj36E478_temp_v0;
typedef struct UnkObj36E478_temp_v0_10
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj36E478_temp_v0_10;
typedef struct UnkObj36E478_temp_v0_11
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj36E478_temp_v0_11;
typedef struct UnkObj36E478_temp_v0_12
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj36E478_temp_v0_12;
typedef struct UnkObj36E478_temp_v0_13
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj36E478_temp_v0_13;
typedef struct UnkObj36E478_temp_v0_2
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj36E478_temp_v0_2;
typedef struct UnkObj36E478_temp_v0_3
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj36E478_temp_v0_3;
typedef struct UnkObj36E478_temp_v0_4
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj36E478_temp_v0_4;
typedef struct UnkObj36E478_temp_v0_5
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj36E478_temp_v0_5;
typedef struct UnkObj36E478_temp_v0_6
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj36E478_temp_v0_6;
typedef struct UnkObj36E478_temp_v0_7
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj36E478_temp_v0_7;
typedef struct UnkObj36E478_temp_v0_8
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj36E478_temp_v0_8;
typedef struct UnkObj36E478_temp_v0_9
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj36E478_temp_v0_9;

void func_0036E478(void)
{
    void *temp_v0;
    void *temp_v0_10;
    void *temp_v0_11;
    void *temp_v0_12;
    void *temp_v0_13;
    void *temp_v0_2;
    void *temp_v0_3;
    void *temp_v0_4;
    void *temp_v0_5;
    void *temp_v0_6;
    void *temp_v0_7;
    void *temp_v0_8;
    void *temp_v0_9;

    func_00134038(0, &data_00698940, 1);
    func_00134038(1, &data_00698958, 1);
    func_001340E8(&data_00698940, &data_00698958);
    data_006956A0 = -1;
    func_003650C8();
    func_00364CF0();
    func_00376228(2, 0, 2, 2, 2);
    func_003765A8(func_0035ECB0);
    temp_v0 = (padNumFromExtref(0x4DC) << 5) + levelpads;
    ((UnkObj36E478_temp_v0 *)temp_v0)->mField04 = (s32) (((UnkObj36E478_temp_v0 *)temp_v0)->mField04 | 0x20000);
    temp_v0_2 = (padNumFromExtref(0x5E9) << 5) + levelpads;
    ((UnkObj36E478_temp_v0_2 *)temp_v0_2)->mField04 = (s32) (((UnkObj36E478_temp_v0_2 *)temp_v0_2)->mField04 | 0x20000);
    temp_v0_3 = (padNumFromExtref(0x5EA) << 5) + levelpads;
    ((UnkObj36E478_temp_v0_3 *)temp_v0_3)->mField04 = (s32) (((UnkObj36E478_temp_v0_3 *)temp_v0_3)->mField04 | 0x20000);
    temp_v0_4 = (padNumFromExtref(0x5ED) << 5) + levelpads;
    ((UnkObj36E478_temp_v0_4 *)temp_v0_4)->mField04 = (s32) (((UnkObj36E478_temp_v0_4 *)temp_v0_4)->mField04 | 0x20000);
    temp_v0_5 = (padNumFromExtref(0x5EF) << 5) + levelpads;
    ((UnkObj36E478_temp_v0_5 *)temp_v0_5)->mField04 = (s32) (((UnkObj36E478_temp_v0_5 *)temp_v0_5)->mField04 | 0x10000);
    temp_v0_6 = (padNumFromExtref(0x5F1) << 5) + levelpads;
    ((UnkObj36E478_temp_v0_6 *)temp_v0_6)->mField04 = (s32) (((UnkObj36E478_temp_v0_6 *)temp_v0_6)->mField04 | 0x20000);
    temp_v0_7 = (padNumFromExtref(0x633) << 5) + levelpads;
    ((UnkObj36E478_temp_v0_7 *)temp_v0_7)->mField04 = (s32) (((UnkObj36E478_temp_v0_7 *)temp_v0_7)->mField04 | 0x10000);
    temp_v0_8 = (padNumFromExtref(0x631) << 5) + levelpads;
    ((UnkObj36E478_temp_v0_8 *)temp_v0_8)->mField04 = (s32) (((UnkObj36E478_temp_v0_8 *)temp_v0_8)->mField04 | 0x10000);
    temp_v0_9 = (padNumFromExtref(0x636) << 5) + levelpads;
    ((UnkObj36E478_temp_v0_9 *)temp_v0_9)->mField04 = (s32) (((UnkObj36E478_temp_v0_9 *)temp_v0_9)->mField04 | 0x20000);
    temp_v0_10 = (padNumFromExtref(0x63A) << 5) + levelpads;
    ((UnkObj36E478_temp_v0_10 *)temp_v0_10)->mField04 = (s32) (((UnkObj36E478_temp_v0_10 *)temp_v0_10)->mField04 | 0x10000);
    temp_v0_11 = (padNumFromExtref(0x63C) << 5) + levelpads;
    ((UnkObj36E478_temp_v0_11 *)temp_v0_11)->mField04 = (s32) (((UnkObj36E478_temp_v0_11 *)temp_v0_11)->mField04 | 0x20000);
    temp_v0_12 = (padNumFromExtref(0x63E) << 5) + levelpads;
    ((UnkObj36E478_temp_v0_12 *)temp_v0_12)->mField04 = (s32) (((UnkObj36E478_temp_v0_12 *)temp_v0_12)->mField04 | 0x10000);
    temp_v0_13 = (padNumFromExtref(0x648) << 5) + levelpads;
    ((UnkObj36E478_temp_v0_13 *)temp_v0_13)->mField04 = (s32) (((UnkObj36E478_temp_v0_13 *)temp_v0_13)->mField04 | 0x20000);
    func_0036E3B8();
    return;
}

/* Synthesized from m2c (0x0036F020) */
typedef struct UnkObj36F020
{
    void *mField00; /* 0x00 */
    char pad04[0x1C];
    f32 mField20; /* 0x20 */
} UnkObj36F020;
typedef struct UnkObj36F020_temp_t3
{
    char pad00[0x1CC];
    f32 mField1CC; /* 0x1CC */
} UnkObj36F020_temp_t3;

void func_0036F020(UnkObj36F020 *arg0)
{
    void *temp_t3;

    temp_t3 = arg0->mField00;
    if (temp_t3 != ((void *)0))
    {
        ((UnkObj36F020_temp_t3 *)temp_t3)->mField1CC = (f32) (((UnkObj36F020_temp_t3 *)temp_t3)->mField1CC - arg0->mField20);
    }
}

s32 padNumFromExtref(); // 0x00185D78

void func_00113AC8(s32, s32, s32, s32, f32, f32, f32);

/* Synthesized from m2c (0x0036C4F0) */
void func_0036C4F0(s32 arg0)
{
    func_00113AC8(arg0 + 0x22C, arg0 + 0x64, 0x1572, 0, 2.0f, 65.0f, 1.0f);
    return;
}

void func_001D63B8();

/* Synthesized from m2c (0x0036C8F8) */
void func_0036C8F8(void)
{
    func_0018C410(0x4CA);
    func_00111F70(0x1C);
    func_00111F70(0x1D);
    func_00111F70(0x1572);
    func_00111F70(0x1A7);
    func_00111F70(0x1A6);
    func_00111F70(0x1E6);
    func_001D63B8();
    return;
}

void func_0036C550();

/* Synthesized from m2c (0x0036C960) */
void func_0036C960(void)
{
    func_0036C550();
    return;
}

void func_00360420();
void func_003610E8();
void func_00364A98();
void func_00364D18();
void func_0036E100();

/* Synthesized from m2c (0x0036E428) */
void func_0036E428(void)
{
    func_00364D18();
    func_00360420();
    func_003610E8();
    func_0036E100();
    func_00364A98();
    return;
}

extern u8 data_00628E9D;
void func_0036EB58(void);
void func_0036EC28(void);

/* Synthesized from m2c (0x0036F1E0) */
void func_0036F1E0(void)
{
    if (data_00628E9D == 3)
    {
        func_0036EB58();
        func_0036EC28();
    }
    return;
}

/* Synthesized from m2c (0x0036E358) */
void func_0036E358(s32 arg0)
{
    data_0082874C = padNumFromExtref(arg0);
}

void matrixRotZXY(void *, f32, f32, f32);
void matrixTrans(void *, f32, f32, f32);
f32 func_00278288(f32);
void sceVu0MulMatrix(s32, s32, void *);

/* Synthesized from m2c (0x0036DA30) */
typedef struct UnkObj36DA30
{
    char pad00[0x4];
    void *mField04; /* 0x04 */
} UnkObj36DA30;
typedef struct UnkObj36DA30_arg3
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
} UnkObj36DA30_arg3;
typedef struct UnkObj36DA30_temp_s0
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
} UnkObj36DA30_temp_s0;
typedef struct UnkObj36DA30_elem
{
    char pad00[0x10];
    s32 mField10; /* 0x10 */
    char pad14[0x58];
    s32 mField6C; /* 0x6C */
} UnkObj36DA30_elem;

void func_0036DA30(UnkObj36DA30 *arg0, s32 arg1, s32 arg2, UnkObj36DA30_arg3 *arg3, f32 fparg0, f32 fparg1)
{
    char sp[0x40];
    f32 temp_f20;
    f32 temp_f20_2;
    f32 temp_f21;
    s32 *temp_t1;
    s32 temp_a0;
    s32 temp_a0_2;
    s32 temp_a0_3;
    s32 temp_s2;
    void *temp_s0;

    temp_s2 = arg1 << 6;
    temp_f20 = fparg0 * (arg3->mField00 * func_00278288((1.0f - arg3->mField00) * 6.2831855f * fparg1));
    temp_f21 = temp_f20 * func_00278288(arg3->mField04 - 1.5707964f);
    temp_f20_2 = temp_f20 * func_00278288(arg3->mField04);
    temp_t1 = (*(s32 **)((u8 *)(arg0->mField04) + 4));
    temp_s0 = ((UnkObj36DA30_elem *)(u8 *)((((arg2 >> 0x10) * 0xB0) + ((u8 *)temp_t1 - (*temp_t1 * 0xB0)))))->mField6C + ((arg2 & 0xFFFF) * 0x18);
    matrixTrans(sp, ((UnkObj36DA30_temp_s0 *)temp_s0)->mField00, ((UnkObj36DA30_temp_s0 *)temp_s0)->mField04, ((UnkObj36DA30_temp_s0 *)temp_s0)->mField08);
    temp_a0 = ((UnkObj36DA30_elem *)(u8 *)(arg0->mField04))->mField10 + temp_s2;
    sceVu0MulMatrix(temp_a0, temp_a0, sp);
    matrixRotZXY(sp, temp_f21, 0.0f, temp_f20_2);
    temp_a0_2 = ((UnkObj36DA30_elem *)(u8 *)(arg0->mField04))->mField10 + temp_s2;
    sceVu0MulMatrix(temp_a0_2, temp_a0_2, sp);
    matrixTrans(sp, -((UnkObj36DA30_temp_s0 *)temp_s0)->mField00, -((UnkObj36DA30_temp_s0 *)temp_s0)->mField04, -((UnkObj36DA30_temp_s0 *)temp_s0)->mField08);
    temp_a0_3 = ((UnkObj36DA30_elem *)(u8 *)(arg0->mField04))->mField10 + temp_s2;
    sceVu0MulMatrix(temp_a0_3, temp_a0_3, sp);
}

extern f32 data_006989A0;
void *func_0028C638(s32);

/* Synthesized from m2c (0x0036E0A8) */
typedef struct UnkObj36E0A8_temp_v0
{
    char pad00[0x1CC];
    f32 mField1CC; /* 0x1CC */
} UnkObj36E0A8_temp_v0;

void func_0036E0A8(s32 arg0, s32 arg1)
{
    void *temp_v0;

    if (arg1 == 1)
    {
    }
    else if (arg1 == 2)
    {
        temp_v0 = func_0028C638(0x5054435A);
        if (temp_v0 != ((void *)0))
        {
            data_006989A0 = ((UnkObj36E0A8_temp_v0 *)temp_v0)->mField1CC;
        }
    }
    else if (arg1 == 0)
    {
    }
}

/* Synthesized from m2c (0x0036FD58) */
typedef struct UnkObj36FD58
{
    char pad00[0x70];
    f32 mField70; /* 0x70 */
    char pad74[0x8];
    void *mField7C; /* 0x7C */
    char pad80[0x44];
    f32 mFieldC4; /* 0xC4 */
} UnkObj36FD58;
typedef struct UnkObj36FD58_elem
{
    char pad00[0x18];
    f32 mField18; /* 0x18 */
} UnkObj36FD58_elem;

s32 func_0036FD58(UnkObj36FD58 *arg0, s32 arg1)
{
    f32 temp_f0;
    s32 var_v0;

    var_v0 = 0;
    if (arg1 == 3)
    {
        temp_f0 = ((UnkObj36FD58_elem *)(u8 *)(padPtrFromNum((*(s32 *)((u8 *)(arg0->mField7C) + 0x684)))))->mField18;
        arg0->mField70 = temp_f0;
        var_v0 = -2;
        arg0->mFieldC4 = temp_f0;
        arg0->mField70 = temp_f0;
    }
    return var_v0;
}

s32 func_00111A00(void *);
void func_00111B00(void *);
void func_0018F328(void *);
u32 func_00277E40();

/* Synthesized from m2c (0x0036D318) */
typedef struct UnkObj36D318
{
    void *mField00; /* 0x00 */
    char pad04[0x1C];
    f32 mField20; /* 0x20 */
} UnkObj36D318;
typedef struct UnkObj36D318_temp_s1
{
    char pad00[0x4];
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
} UnkObj36D318_temp_s1;
typedef struct UnkObj36D318_temp_s2
{
    char pad00[0x64];
    f32 mField64; /* 0x64 */
    char pad68[0x164];
    f32 mField1CC; /* 0x1CC */
} UnkObj36D318_temp_s2;
typedef struct UnkObj36D318_sp0
{
    s32 mField00; /* 0x00 */
    char pad04[0x18];
    f32 mField1C; /* 0x1C */
    f32 mField20; /* 0x20 */
    f32 mField24; /* 0x24 */
    s8 mField28; /* 0x28 */
    char pad29[0x7];
} UnkObj36D318_sp0;

void func_0036D318(UnkObj36D318 *arg0)
{
    UnkObj36D318_sp0 sp0;
    f32 temp_f0;
    f32 var_f1;
    s32 temp_s0;
    u32 temp_v0;
    void *temp_s1;
    void *temp_s2;

    temp_s2 = arg0->mField00;
    temp_f0 = ((UnkObj36D318_temp_s2 *)temp_s2)->mField1CC - arg0->mField20;
    ((UnkObj36D318_temp_s2 *)temp_s2)->mField1CC = temp_f0;
    if (temp_f0 <= 0.0f)
    {
        temp_v0 = func_00277E40();
        var_f1 = (f32) (u32) temp_v0;
        temp_s1 = temp_s2 + 0x64;
        temp_s0 = (s32) ((var_f1 * 2.3283064e-10f * 3.0f) + 0.5f);
        func_00111B00(&sp0);
        sp0.mField00 = temp_s0 + 0xDCD;
        sp0.mField28 = 1;
        sp0.mField1C = ((UnkObj36D318_temp_s2 *)temp_s2)->mField64;
        sp0.mField20 = ((UnkObj36D318_temp_s1 *)temp_s1)->mField04;
        sp0.mField24 = ((UnkObj36D318_temp_s1 *)temp_s1)->mField08;
        func_00111A00(&sp0);
        func_0018F328(temp_s2);
    }
}

extern s32 updateframesi;

/* Synthesized from m2c (0x0036F980) */
typedef struct UnkObj36F980_data_00828750
{
    char pad00[0x4];
    f32 mField04; /* 0x04 */
} UnkObj36F980_data_00828750;
typedef struct UnkObj36F980_sp0
{
    s32 mField00; /* 0x00 */
    char pad04[0x2C];
} UnkObj36F980_sp0;

void func_0036F980(void)
{
    UnkObj36F980_sp0 sp0;
    f32 temp_f2;

    if (updateframesi != 0)
    {
        temp_f2 = ((UnkObj36F980_data_00828750 *)data_00828750)->mField04 - ((1.0f / (f32) data_0066EBA8) * data_00669388);
        ((UnkObj36F980_data_00828750 *)data_00828750)->mField04 = temp_f2;
        if (temp_f2 <= 0.0f)
        {
            ((UnkObj36F980_data_00828750 *)data_00828750)->mField04 = (f32) (temp_f2 + 9e+02f);
            func_00111B00(&sp0);
            sp0.mField00 = 0x156F;
            func_00111A00(&sp0);
        }
    }
}

extern s32 lvinfo;
void func_0036CAF0(void);
void func_0036CBA8(void);

/* Synthesized from m2c (0x0036CE08) */
typedef struct UnkObj36CE08_elem
{
    char pad00[0x4D];
    u8 mField4D; /* 0x4D */
    char pad4E[0x3E];
    s32 mField8C; /* 0x8C */
} UnkObj36CE08_elem;
typedef struct UnkObj36CE08_sp0
{
    s32 mField00; /* 0x00 */
    char pad04[0x2C];
} UnkObj36CE08_sp0;

void func_0036CE08(void)
{
    UnkObj36CE08_sp0 sp0;

    func_00111B00(&sp0);
    sp0.mField00 = 0x1C;
    func_00111A00(&sp0);
    if (!(((UnkObj36CE08_elem *)(u8 *)(&lvinfo))->mField4D != 3))
    {
        func_0036CAF0();
    }
    else
    {
        if (((UnkObj36CE08_elem *)(u8 *)(&lvinfo))->mField8C != 0)
        {
            func_0036CBA8();
        }
    }
}

void func_00113DD8(s32, s32, f32, f32);

/* Synthesized from m2c (0x0036D420) */
typedef struct UnkObj36D420_arg1
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
} UnkObj36D420_arg1;
typedef struct UnkObj36D420_sp0
{
    s32 mField00; /* 0x00 */
    char pad04[0xC];
    s32 mField10; /* 0x10 */
    char pad14[0x4];
    f32 mField18; /* 0x18 */
    f32 mField1C; /* 0x1C */
    f32 mField20; /* 0x20 */
    f32 mField24; /* 0x24 */
    s8 mField28; /* 0x28 */
    char pad29[0x3];
    f32 mField2C; /* 0x2C */
} UnkObj36D420_sp0;

void func_0036D420(s32 arg0, UnkObj36D420_arg1 *arg1)
{
    UnkObj36D420_sp0 sp0;
    f32 temp_f20;
    s32 *temp_s2_2;
    s32 temp_s2;

    temp_s2 = arg0 * 4;
    temp_f20 = 1.5f;
    func_00113DD8(data_00698530 + temp_s2, 0, temp_f20, 0.2f);
    temp_s2_2 = temp_s2 + data_00698530;
    func_00111B00(&sp0);
    sp0.mField28 = 1;
    sp0.mField18 = temp_f20;
    sp0.mField10 |= 0xA0;
    sp0.mField00 = arg0 + 0x66E;
    sp0.mField2C = 4e+01f;
    sp0.mField1C = arg1->mField00;
    sp0.mField20 = arg1->mField04;
    sp0.mField24 = arg1->mField08;
    *temp_s2_2 = func_00111A00(&sp0);
}

extern s32 data_006990D0;
s32 *func_001854C0(s32, s32);

/* Synthesized from m2c (0x0036E6F0) */
typedef struct UnkObj36E6F0_var_s1
{
    s32 mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
} UnkObj36E6F0_var_s1;

void func_0036E6F0(void)
{
    s32 *var_s1;
    s32 *temp_v0_2;
    s32 temp_s0;
    s32 temp_v0;
    s32 var_s2;

    var_s1 = &data_006990D0;
    var_s2 = 1;
    do
    {
        temp_s0 = levelpads + (padNumFromExtref(((UnkObj36E6F0_var_s1 *)var_s1)->mField00) << 5);
        temp_v0 = padNumFromExtref(((UnkObj36E6F0_var_s1 *)var_s1)->mField04);
        var_s1 += 2;
        temp_v0_2 = func_001854C0(temp_s0, levelpads + (temp_v0 << 5));
        if (temp_v0_2 != ((void *)0))
        {
            *temp_v0_2 |= 0x10000;
        }
        var_s2 -= 1;
    } while (var_s2 >= 0);
    return;
}

extern s32 data_006990E0;

/* Synthesized from m2c (0x0036E7A0) */
typedef struct UnkObj36E7A0_var_s1
{
    s32 mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
} UnkObj36E7A0_var_s1;

void func_0036E7A0(void)
{
    s32 *var_s1;
    s32 *temp_v0_2;
    s32 temp_s0;
    s32 temp_v0;
    s32 var_s2;

    var_s1 = &data_006990E0;
    var_s2 = 2;
    do
    {
        temp_s0 = levelpads + (padNumFromExtref(((UnkObj36E7A0_var_s1 *)var_s1)->mField00) << 5);
        temp_v0 = padNumFromExtref(((UnkObj36E7A0_var_s1 *)var_s1)->mField04);
        var_s1 += 2;
        temp_v0_2 = func_001854C0(temp_s0, levelpads + (temp_v0 << 5));
        if (temp_v0_2 != ((void *)0))
        {
            *temp_v0_2 |= 0x10000;
        }
        var_s2 -= 1;
    } while (var_s2 >= 0);
    return;
}

s32 *func_001853C0(s32, s32);
void *func_003960C0(s32);

/* Synthesized from m2c (0x0036EB58) */
typedef struct UnkObj36EB58_temp_t2
{
    char pad00[0x40];
    s32 mField40; /* 0x40 */
} UnkObj36EB58_temp_t2;
typedef struct UnkObj36EB58_var_s1
{
    s32 mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
} UnkObj36EB58_var_s1;

void func_0036EB58(void)
{
    s32 *var_s1;
    s32 *temp_v0_2;
    s32 temp_s0;
    s32 temp_v0;
    s32 var_s2;
    void *temp_t2;

    var_s2 = 1;
    temp_t2 = (*(void **)((u8 *)(func_003960C0(0x444F5231)) + 4));
    var_s1 = &data_006990D0;
    ((UnkObj36EB58_temp_t2 *)temp_t2)->mField40 = (s32) (((UnkObj36EB58_temp_t2 *)temp_t2)->mField40 | 2);
    do
    {
        temp_s0 = levelpads + (padNumFromExtref(((UnkObj36EB58_var_s1 *)var_s1)->mField00) << 5);
        temp_v0 = padNumFromExtref(((UnkObj36EB58_var_s1 *)var_s1)->mField04);
        var_s1 += 2;
        temp_v0_2 = func_001853C0(temp_s0, levelpads + (temp_v0 << 5));
        if (((void *)0) != temp_v0_2)
        {
            *temp_v0_2 &= 0xFFFEFFFF;
        }
        var_s2 -= 1;
    } while (var_s2 >= 0);
    return;
}

extern s32 data_00697A10;

/* Synthesized from m2c (0x0036CAF0) */
typedef struct UnkObj36CAF0_var_s1
{
    s32 mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
} UnkObj36CAF0_var_s1;

void func_0036CAF0(void)
{
    s32 *var_s1;
    s32 *temp_v0_2;
    s32 temp_s0;
    s32 temp_v0;
    s32 var_s2;

    var_s1 = &data_00697A10;
    for (var_s2 = 0; var_s2 < 0xb; var_s2++)
    {
        temp_s0 = levelpads + (padNumFromExtref(((UnkObj36CAF0_var_s1 *)var_s1)->mField00) << 5);
        temp_v0 = padNumFromExtref(((UnkObj36CAF0_var_s1 *)var_s1)->mField04);
        var_s1 += 2;
        temp_v0_2 = func_001853C0(temp_s0, levelpads + (temp_v0 << 5));
        if (((void *)0) != temp_v0_2)
        {
            *temp_v0_2 &= 0xFFFEFFFF;
        }
    }
    return;
}

/* Synthesized from m2c (0x0036EC28) */
typedef struct UnkObj36EC28_var_s1
{
    s32 mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
} UnkObj36EC28_var_s1;

void func_0036EC28(void)
{
    s32 *var_s1;
    s32 *temp_v0_2;
    s32 temp_s0;
    s32 temp_v0;
    s32 var_s2;

    var_s1 = &data_006990E0;
    for (var_s2 = 0; var_s2 < 0x3; var_s2++)
    {
        temp_s0 = levelpads + (padNumFromExtref(((UnkObj36EC28_var_s1 *)var_s1)->mField00) << 5);
        temp_v0 = padNumFromExtref(((UnkObj36EC28_var_s1 *)var_s1)->mField04);
        var_s1 += 2;
        temp_v0_2 = func_001853C0(temp_s0, levelpads + (temp_v0 << 5));
        if (temp_v0_2 != ((void *)0))
        {
            *temp_v0_2 &= 0xFFFEFFFF;
        }
    }
    return;
}

s32 func_002752F8(s32, f32, f32);

/* Synthesized from m2c (0x0036DD50) */
s32 func_0036DD50(s32 arg0, f32 fparg0)
{
    return func_002752F8(arg0, 0.0f, data_00669388 * ((1.0f / (f32) data_0066EBA8) / fparg0));
}

extern s32 data_00697A68;

/* Synthesized from m2c (0x0036CBA8) */
typedef struct UnkObj36CBA8_var_s1
{
    s32 mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
} UnkObj36CBA8_var_s1;

void func_0036CBA8(void)
{
    s32 *temp_v0_2;
    s32 temp_s0;
    s32 temp_v0;
    s32 var_s2;

    for (var_s2 = 0; var_s2 < 5; var_s2++)
    {
        temp_s0 = levelpads + (padNumFromExtref(((UnkObj36CBA8_var_s1 *)((u8 *)&data_00697A68 + var_s2 * 0x8))->mField00) << 5);
        temp_v0 = padNumFromExtref(((UnkObj36CBA8_var_s1 *)((u8 *)&data_00697A68 + var_s2 * 0x8))->mField04);
        temp_v0_2 = func_001853C0(temp_s0, levelpads + (temp_v0 << 5));
        if (temp_v0_2 != ((void *)0))
        {
            *temp_v0_2 &= 0xFFFEFFFF;
        }
    }
    return;
}

void func_0036D510(void *, s32, s32, s32);

/* Synthesized from m2c (0x0036D650) */
typedef struct UnkObj36D650
{
    char pad00[0x18];
    s32 mField18; /* 0x18 */
} UnkObj36D650;

s32 func_0036D650(UnkObj36D650 *arg0, u32 arg1, s32 arg2)
{
    s32 var_a1;
    s32 var_s2;
    s32 var_a2;
    s32 var_v0;

    switch (arg1)
    {
    case 1:
        var_s2 = 1;
block_3:
        arg0->mField18 = (s32) (arg0->mField18 | 0x40);
        func_0036D420(var_s2, arg2);
        var_v0 = 1;
        break;
    case 2:
        var_s2 = 0;
        goto block_3;
    default:
        var_v0 = 0;
        break;
    case 4:
        var_s2 = 6;
        goto block_3;
    case 5:
        var_s2 = 5;
        goto block_3;
    case 6:
        var_s2 = 4;
        goto block_3;
    case 7:
        var_s2 = 2;
        var_a1 = 0x70000;
        func_0036D510(arg0, var_a1, (data_00698530 + 0x20), arg2);
        goto block_3;
    case 9:
        var_s2 = 3;
        var_a1 = 0x90000;
        func_0036D510(arg0, var_a1, (data_00698530 + 0x28), arg2);
        goto block_3;
    case 8:
    case 10:
        var_s2 = 7;
        var_a1 = 0xA0000;
        func_0036D510(arg0, var_a1, (data_00698530 + 0x30), arg2);
        goto block_3;
    }
    return var_v0;
}

void func_00113C40(s32, f32, f32, f32);
void func_0018C060(s32, s32, s32);
void func_0018C3A8(s32, s32);
void func_001E2720(s32, s32, s32, void *, s32, s32, s32, f32);

/* Synthesized from m2c (0x0036ECE0) */
typedef struct UnkObj36ECE0_elem
{
    s32 mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
    s32 mField08; /* 0x08 */
} UnkObj36ECE0_elem;
typedef struct UnkObj36ECE0_sp0
{
    s32 mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
    s32 mField08; /* 0x08 */
    char pad0C[0x4];
} UnkObj36ECE0_sp0;

void func_0036ECE0(s32 arg0)
{
    f32 sp0[3] = {0.0f, -1.0f, 0.0f};

    func_001E2720(0x21, 0x17, arg0 + 0x64, sp0, 0, arg0, 1, 0.0f);
    func_0018C060(arg0, 3, 0);
    func_0018C060(arg0, 2, 0);
    func_0018C060(arg0, 0xA, 0);
    func_0018C3A8(arg0, 0);
    func_00113C40(0x4F0, 0.1f, 1.0f, 0.95f);
    func_0018F328(arg0);
}
