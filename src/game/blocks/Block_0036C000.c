#include "common/types.h"

// Functions of 0x0036C000..0x0036FFFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

s32 func_001079D8(s32, s32);            // 0x001079D8
void func_00111F70(s32);                // 0x00111F70
s32 func_00185D78(s32);                 // 0x00185D78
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
    data_00698530 = func_001079D8(0x40, 1);
}

s32 func_0036E390()
{
    return data_0082874C;
}

void func_0036E3B8()
{
    data_0082874C = func_00185D78(0x580);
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
    data_00828750 = func_001079D8(0x10, 1);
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
    data_00828754 = func_001079D8(0x20, 1);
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

extern s32 data_0064A188;
s32 func_00185D78(s32);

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

    temp_v0 = (func_00185D78(0x477) << 5) + data_0064A188;
    ((UnkObj36C990_temp_v0 *)temp_v0)->mField04 = (s32) (((UnkObj36C990_temp_v0 *)temp_v0)->mField04 | 0x20000);
    temp_v0_2 = (func_00185D78(0x478) << 5) + data_0064A188;
    ((UnkObj36C990_temp_v0_2 *)temp_v0_2)->mField04 = (s32) (((UnkObj36C990_temp_v0_2 *)temp_v0_2)->mField04 | 0x20000);
    temp_v0_3 = (func_00185D78(0x479) << 5) + data_0064A188;
    ((UnkObj36C990_temp_v0_3 *)temp_v0_3)->mField04 = (s32) (((UnkObj36C990_temp_v0_3 *)temp_v0_3)->mField04 | 0x20000);
    temp_v0_4 = (func_00185D78(0x47A) << 5) + data_0064A188;
    ((UnkObj36C990_temp_v0_4 *)temp_v0_4)->mField04 = (s32) (((UnkObj36C990_temp_v0_4 *)temp_v0_4)->mField04 | 0x20000);
    temp_v0_5 = (func_00185D78(0x47F) << 5) + data_0064A188;
    ((UnkObj36C990_temp_v0_5 *)temp_v0_5)->mField04 = (s32) (((UnkObj36C990_temp_v0_5 *)temp_v0_5)->mField04 | 0x10000);
    temp_v0_6 = (func_00185D78(0x481) << 5) + data_0064A188;
    ((UnkObj36C990_temp_v0_6 *)temp_v0_6)->mField04 = (s32) (((UnkObj36C990_temp_v0_6 *)temp_v0_6)->mField04 | 0x20000);
    temp_v0_7 = (func_00185D78(0x483) << 5) + data_0064A188;
    ((UnkObj36C990_temp_v0_7 *)temp_v0_7)->mField04 = (s32) (((UnkObj36C990_temp_v0_7 *)temp_v0_7)->mField04 | 0x20000);
    temp_v0_8 = (func_00185D78(0x485) << 5) + data_0064A188;
    ((UnkObj36C990_temp_v0_8 *)temp_v0_8)->mField04 = (s32) (((UnkObj36C990_temp_v0_8 *)temp_v0_8)->mField04 | 0x20000);
}

