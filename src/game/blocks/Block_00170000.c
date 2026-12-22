#include "common/types.h"

// Functions of 0x00170000..0x00173FFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

void func_00170148()
{
}

extern s32 data_006460C0;
extern char data_006463E0;

/* Synthesized from m2c (0x00170E70) */
typedef struct UnkObj170E70_var_t2
{
    char pad00[0x14];
    s32 mField14; /* 0x14 */
    char pad18[0x4];
    s32 mField1C; /* 0x1C */
    s32 mField20; /* 0x20 */
} UnkObj170E70_var_t2;

void func_00170E70(s32 arg0)
{
    s32 var_t1;
    void *var_t2;

    var_t1 = data_006460C0 - 1;
    if (var_t1 >= 0)
    {
        var_t2 = (var_t1 * 0x30) + &data_006463E0;
        do
        {
            var_t1 -= 1;
            if (((UnkObj170E70_var_t2 *)var_t2)->mField1C == arg0)
            {
                ((UnkObj170E70_var_t2 *)var_t2)->mField14 = 0;
                ((UnkObj170E70_var_t2 *)var_t2)->mField1C = 0;
                ((UnkObj170E70_var_t2 *)var_t2)->mField20 = -1;
            }
            var_t2 -= 0x30;
        } while (var_t1 >= 0);
    }
}

/* Synthesized from m2c (0x00170578) */
s32 func_00170578(void)
{
    return 0;
}

void func_005D7F08(void *, s32, s32);

/* Synthesized from m2c (0x001708B8) */
void func_001708B8(void)
{
    data_006460C0 = 0;
    func_005D7F08(&data_006463E0, 0, 0x3CF0);
    return;
}

/* Synthesized from m2c (0x00170928) */
typedef struct UnkObj170928_var_t1
{
    char pad00[0x1C];
    s32 mField1C; /* 0x1C */
    s32 mField20; /* 0x20 */
} UnkObj170928_var_t1;

void func_00170928(void)
{
    s32 *var_t1;
    s32 var_t2;

    if (data_006460C0 > 0)
    {
        var_t2 = data_006460C0;
        var_t1 = &data_006463E0;
        do
        {
            if ((((UnkObj170928_var_t1 *)var_t1)->mField1C == 0) && (((UnkObj170928_var_t1 *)var_t1)->mField20 == -1))
            {
                ((UnkObj170928_var_t1 *)var_t1)->mField20 = 0;
            }
            var_t2 -= 1;
            var_t1 = (s32 *)((u8 *)var_t1 + 0x30);
        } while (var_t2 != 0);
    }
}

/* Synthesized from m2c (0x001708F8) */
void func_001708F8(void)
{
    func_001708B8();
    return;
}

void *func_00143848();

/* Synthesized from m2c (0x00170988) */
typedef struct UnkObj170988
{
    char pad00[0x88];
    f32 mField88; /* 0x88 */
    f32 mField8C; /* 0x8C */
    f32 mField90; /* 0x90 */
    u32 mField94; /* 0x94 */
} UnkObj170988;
typedef struct UnkObj170988_temp_v0
{
    char pad00[0x2C];
    f32 mField2C; /* 0x2C */
    f32 mField30; /* 0x30 */
    f32 mField34; /* 0x34 */
    f32 mField38; /* 0x38 */
    f32 mField3C; /* 0x3C */
    f32 mField40; /* 0x40 */
} UnkObj170988_temp_v0;

void func_00170988(UnkObj170988 *arg0)
{
    f32 var_f1;
    f32 var_f1_2;
    f32 var_f1_3;
    s32 temp_t2;
    s32 temp_t2_2;
    s32 temp_t2_3;
    u32 temp_t1;
    u32 temp_t3;
    u32 temp_t3_2;
    u32 temp_t3_3;
    void *temp_v0;

    temp_v0 = func_00143848();
    if (temp_v0 != ((void *)0))
    {
        temp_t1 = arg0->mField94;
        temp_t3 = temp_t1 >> 0x18;
        temp_t2 = temp_t3 & 0xFF;
        var_f1 = (f32) (u32) temp_t2;
        temp_t3_2 = temp_t1 >> 0x10;
        temp_t2_2 = temp_t3_2 & 0xFF;
        ((UnkObj170988_temp_v0 *)temp_v0)->mField38 = (f32) (var_f1 / 255.0f);
        var_f1_2 = (f32) (u32) temp_t2_2;
        temp_t3_3 = temp_t1 >> 8;
        temp_t2_3 = temp_t3_3 & 0xFF;
        ((UnkObj170988_temp_v0 *)temp_v0)->mField3C = (f32) (var_f1_2 / 255.0f);
        var_f1_3 = (f32) (u32) temp_t2_3;
        ((UnkObj170988_temp_v0 *)temp_v0)->mField40 = (f32) (var_f1_3 / 255.0f);
        ((UnkObj170988_temp_v0 *)temp_v0)->mField2C = (f32) -arg0->mField88;
        ((UnkObj170988_temp_v0 *)temp_v0)->mField30 = (f32) -arg0->mField8C;
        ((UnkObj170988_temp_v0 *)temp_v0)->mField34 = (f32) -arg0->mField90;
    }
}

/* Synthesized from m2c (0x00170AD0) */
typedef struct UnkObj170AD0
{
    char pad00[0x88];
    f32 mField88; /* 0x88 */
    f32 mField8C; /* 0x8C */
    f32 mField90; /* 0x90 */
    u32 mField94; /* 0x94 */
} UnkObj170AD0;
typedef struct UnkObj170AD0_temp_v0
{
    char pad00[0x44];
    f32 mField44; /* 0x44 */
    f32 mField48; /* 0x48 */
    f32 mField4C; /* 0x4C */
    f32 mField50; /* 0x50 */
    f32 mField54; /* 0x54 */
    f32 mField58; /* 0x58 */
} UnkObj170AD0_temp_v0;

void func_00170AD0(UnkObj170AD0 *arg0)
{
    f32 var_f1;
    f32 var_f1_2;
    f32 var_f1_3;
    s32 temp_t2;
    s32 temp_t2_2;
    s32 temp_t2_3;
    u32 temp_t1;
    u32 temp_t3;
    u32 temp_t3_2;
    u32 temp_t3_3;
    void *temp_v0;

    temp_v0 = func_00143848();
    if (temp_v0 != ((void *)0))
    {
        temp_t1 = arg0->mField94;
        temp_t3 = temp_t1 >> 0x18;
        temp_t2 = temp_t3 & 0xFF;
        var_f1 = (f32) (u32) temp_t2;
        temp_t3_2 = temp_t1 >> 0x10;
        temp_t2_2 = temp_t3_2 & 0xFF;
        ((UnkObj170AD0_temp_v0 *)temp_v0)->mField50 = (f32) (var_f1 / 255.0f);
        var_f1_2 = (f32) (u32) temp_t2_2;
        temp_t3_3 = temp_t1 >> 8;
        temp_t2_3 = temp_t3_3 & 0xFF;
        ((UnkObj170AD0_temp_v0 *)temp_v0)->mField54 = (f32) (var_f1_2 / 255.0f);
        var_f1_3 = (f32) (u32) temp_t2_3;
        ((UnkObj170AD0_temp_v0 *)temp_v0)->mField58 = (f32) (var_f1_3 / 255.0f);
        ((UnkObj170AD0_temp_v0 *)temp_v0)->mField44 = (f32) -arg0->mField88;
        ((UnkObj170AD0_temp_v0 *)temp_v0)->mField48 = (f32) -arg0->mField8C;
        ((UnkObj170AD0_temp_v0 *)temp_v0)->mField4C = (f32) -arg0->mField90;
    }
}
