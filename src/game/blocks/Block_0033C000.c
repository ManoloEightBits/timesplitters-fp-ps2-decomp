#include "common/types.h"

// Functions of 0x0033C000..0x0033FFFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

void func_00111F70(s32); // 0x00111F70

void func_0033ECF0()
{
    func_00111F70(0x4CA);
}

void func_00180648(s32, s32, s32);
s32 func_00275420();
void func_00580750(s32);

/* Synthesized from m2c (0x0033E180) */
typedef struct UnkObj33E180
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj33E180;

void func_0033E180(UnkObj33E180 *arg0, s32 arg1)
{
    s32 temp_v0;

    temp_v0 = func_00275420();
    func_00580750(temp_v0);
    func_00180648(arg0->mField04, arg1, temp_v0);
}

/* Synthesized from m2c (0x0033D540) */
void func_0033D540(void)
{

}

extern s32 data_00690CE8;
s32 func_001079D8(s32, s32);
void func_0018C410(s32);
void func_002BBFA8();

/* Synthesized from m2c (0x0033EC20) */
void func_0033EC20(void)
{
    func_0018C410(0x743);
    func_0018C410(0x4A1);
    func_0018C410(0x4A8);
    func_0018C410(0x4A7);
    func_0018C410(0x4AC);
    func_0018C410(0x4A9);
    func_0018C410(0x4BD);
    func_0018C410(0x4C0);
    func_0018C410(0x4BF);
    func_0018C410(0x4BE);
    func_0018C410(0x4C1);
    func_0018C410(0x4C3);
    func_0018C410(0x4C4);
    func_0018C410(0x4A6);
    func_00111F70(0x4CA);
    func_00111F70(0x4E8);
    func_00111F70(0x4E9);
    func_00111F70(0x4E7);
    func_002BBFA8();
    data_00690CE8 = func_001079D8(0x200, 1);
}

/* Synthesized from m2c (0x0033FE98) */
void func_0033FE98(void)
{

}

extern s32 data_00669380;
extern s32 data_0066EBA8;
void *func_003960C0(s32);

/* Synthesized from m2c (0x0033E2E8) */
typedef struct UnkObj33E2E8_temp_v0
{
    char pad00[0x18];
    s32 mField18; /* 0x18 */
    char pad1C[0x184];
    s32 mField1A0; /* 0x1A0 */
} UnkObj33E2E8_temp_v0;

void func_0033E2E8(void)
{
    s32 temp_a7;
    void *temp_v0;

    temp_v0 = func_003960C0(0x5348454C);
    temp_a7 = ((UnkObj33E2E8_temp_v0 *)temp_v0)->mField1A0 + (data_00669380 * 2);
    ((UnkObj33E2E8_temp_v0 *)temp_v0)->mField18 = (s32) (((UnkObj33E2E8_temp_v0 *)temp_v0)->mField18 | 0x40);
    ((UnkObj33E2E8_temp_v0 *)temp_v0)->mField1A0 = (s32) ((temp_a7 < data_0066EBA8) ? temp_a7 : data_0066EBA8);
}

void func_0012D3F0(void *, s32, f32, f32);

/* Synthesized from m2c (0x0033E478) */
typedef struct UnkObj33E478
{
    char pad00[0x1A0];
    s32 mField1A0; /* 0x1A0 */
} UnkObj33E478;
typedef struct UnkObj33E478_temp_v0
{
    char pad00[0x1A0];
    s32 mField1A0; /* 0x1A0 */
} UnkObj33E478_temp_v0;

void func_0033E478(UnkObj33E478 *arg0)
{
    void *temp_v0;

    temp_v0 = func_003960C0(0x5348454C);
    if ((arg0->mField1A0 == 1) && (((UnkObj33E478_temp_v0 *)temp_v0)->mField1A0 == 0))
    {
        arg0->mField1A0 = 2;
        func_0012D3F0(arg0, 0x6B7, 0.0f, 1.0f);
    }
}
