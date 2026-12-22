#include "common/types.h"

// Functions of 0x002A8000..0x002ABFFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

s32 func_001079D8(s32, s32); // 0x001079D8
void func_002AAB28();        // 0x002AAB28
extern s32 data_00814744;
extern s32 data_00814748;
extern s32 data_00814750;
extern s32 data_00814754;

void func_002AAAB0()
{
    data_00814748 = func_001079D8(0x2600, 1);
    data_00814744 = func_001079D8(0x10, 1);
    data_00814750 = func_001079D8(0x170, 1);
    data_00814754 = func_001079D8(0x170, 1);
    func_002AAB28();
}

/* Synthesized from m2c (0x002A83B0) */
typedef struct UnkObj2A83B0
{
    char pad00[0x7C];
    s32 mField7C; /* 0x7C */
} UnkObj2A83B0;

s32 func_002A83B0(UnkObj2A83B0 *arg0)
{
    return arg0->mField7C + 0x570;
}

extern char data_0066D678;
void func_001A8A58(void *);
void func_0018C410(s32);
void func_002AAE48(s32);

/* Synthesized from m2c (0x002AAF00) */
typedef struct UnkObj2AAF00
{
    char pad00[0x8];
    s32 mField08; /* 0x08 */
    char pad0C[0x18];
    s32 mField24; /* 0x24 */
    char pad28[0x8];
    s32 mField30; /* 0x30 */
    s32 mField34; /* 0x34 */
} UnkObj2AAF00;

void func_002AAF00(UnkObj2AAF00 *arg0)
{
    s32 temp_t3;
    s32 temp_t3_2;

    func_0018C410(arg0->mField08);
    func_002AAE48(arg0->mField24);
    temp_t3 = arg0->mField30;
    if (temp_t3 >= 0)
    {
        func_001A8A58((temp_t3 * 0x8C) + &data_0066D678);
    }
    temp_t3_2 = arg0->mField34;
    if (temp_t3_2 >= 0)
    {
        func_001A8A58((temp_t3_2 * 0x8C) + &data_0066D678);
    }
}

/* Synthesized from m2c (0x002ABC10) */
typedef struct UnkObj2ABC10
{
    char pad00[0x7C];
    s32 mField7C; /* 0x7C */
} UnkObj2ABC10;
typedef struct UnkObj2ABC10_elem
{
    char pad00[0x170];
    s32 mField170; /* 0x170 */
} UnkObj2ABC10_elem;

void func_002ABC10(UnkObj2ABC10 *arg0, s32 arg1, s32 arg2)
{
    ((UnkObj2ABC10_elem *)(u8 *)((arg2 * 4) + arg0->mField7C))->mField170 = arg1;
}

void func_0029D1F8();
void func_0029DEC0();
void func_002A1938();
void func_002AB148();
void func_0018B668(s32, s32, void *);

/* Synthesized from m2c (0x002AAA40) */
void func_002AAA40(void)
{
    func_0018B668(0x400000, 2, func_002A1938);
    func_0018B668(0x400000, 3, func_0029D1F8);
    func_0018B668(0x400000, 4, func_0029DEC0);
    func_0018B668(0x400000, 1, func_002AB148);
}

void func_00111F70(s32);
void *func_002AD740();

/* Synthesized from m2c (0x002AAE48) */
typedef struct UnkObj2AAE48_temp_v0
{
    char pad00[0xB4];
    s32 mFieldB4; /* 0xB4 */
    s32 mFieldB8; /* 0xB8 */
    s32 mFieldBC; /* 0xBC */
    s32 mFieldC0; /* 0xC0 */
    s32 mFieldC4; /* 0xC4 */
    s32 mFieldC8; /* 0xC8 */
    s32 mFieldCC; /* 0xCC */
} UnkObj2AAE48_temp_v0;

void func_002AAE48(s32 arg0)
{
    void *temp_v0;

    temp_v0 = func_002AD740();
    func_00111F70(((UnkObj2AAE48_temp_v0 *)temp_v0)->mFieldB4);
    func_00111F70(((UnkObj2AAE48_temp_v0 *)temp_v0)->mFieldB8);
    func_00111F70(((UnkObj2AAE48_temp_v0 *)temp_v0)->mFieldBC);
    func_00111F70(((UnkObj2AAE48_temp_v0 *)temp_v0)->mFieldC0);
    func_00111F70(((UnkObj2AAE48_temp_v0 *)temp_v0)->mFieldC4);
    func_00111F70(((UnkObj2AAE48_temp_v0 *)temp_v0)->mFieldC8);
    func_00111F70(((UnkObj2AAE48_temp_v0 *)temp_v0)->mFieldCC);
    if (arg0 == 2)
    {
        func_0018C410(0x54D);
        func_0018C410(0x54E);
        func_0018C410(0x54F);
    }
}
