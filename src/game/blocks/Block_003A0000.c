#include "common/types.h"

// Functions of 0x003A0000..0x003A3FFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

extern s32 data_00687670;
extern s32 data_006AAB28;

s32 func_003A26D8()
{
    s32 var_v0;

    if ((data_00687670 == 1) || (var_v0 = 0, (data_00687670 == 0x3C)))
    {
        var_v0 = 1;
    }
    return var_v0;
}

void func_003A2718(s32 arg0)
{
    data_006AAB28 = arg0;
}

void *func_003960C0(s32);

/* Synthesized from m2c (0x003A1FF8) */
typedef struct UnkObj3A1FF8
{
    char pad00[0x1C];
    f32 mField1C; /* 0x1C */
    f32 mField20; /* 0x20 */
    f32 mField24; /* 0x24 */
    f32 mField28; /* 0x28 */
    f32 mField2C; /* 0x2C */
    f32 mField30; /* 0x30 */
    f32 mField34; /* 0x34 */
    f32 mField38; /* 0x38 */
    f32 mField3C; /* 0x3C */
} UnkObj3A1FF8;
typedef struct UnkObj3A1FF8_temp_v0
{
    char pad00[0x1A8];
    f32 mField1A8; /* 0x1A8 */
    f32 mField1AC; /* 0x1AC */
    f32 mField1B0; /* 0x1B0 */
    char pad1B4[0xC];
    f32 mField1C0; /* 0x1C0 */
    f32 mField1C4; /* 0x1C4 */
    f32 mField1C8; /* 0x1C8 */
} UnkObj3A1FF8_temp_v0;

void func_003A1FF8(UnkObj3A1FF8 *arg0)
{
    f32 temp_f1;
    f32 temp_f3;
    f32 temp_f4;
    void *temp_v0;

    temp_v0 = func_003960C0(0x57525448);
    temp_f1 = arg0->mField1C;
    temp_f3 = arg0->mField20;
    temp_f4 = arg0->mField24;
    arg0->mField28 = (f32) ((temp_f1 + ((UnkObj3A1FF8_temp_v0 *)temp_v0)->mField1A8) - ((UnkObj3A1FF8_temp_v0 *)temp_v0)->mField1C0);
    arg0->mField34 = (f32) (temp_f1 + ((UnkObj3A1FF8_temp_v0 *)temp_v0)->mField1A8 + ((UnkObj3A1FF8_temp_v0 *)temp_v0)->mField1C0);
    arg0->mField2C = (f32) ((temp_f3 + ((UnkObj3A1FF8_temp_v0 *)temp_v0)->mField1AC) - ((UnkObj3A1FF8_temp_v0 *)temp_v0)->mField1C4);
    arg0->mField38 = (f32) (temp_f3 + ((UnkObj3A1FF8_temp_v0 *)temp_v0)->mField1AC + ((UnkObj3A1FF8_temp_v0 *)temp_v0)->mField1C4);
    arg0->mField30 = (f32) ((temp_f4 + ((UnkObj3A1FF8_temp_v0 *)temp_v0)->mField1B0) - ((UnkObj3A1FF8_temp_v0 *)temp_v0)->mField1C8);
    arg0->mField3C = (f32) (temp_f4 + ((UnkObj3A1FF8_temp_v0 *)temp_v0)->mField1B0 + ((UnkObj3A1FF8_temp_v0 *)temp_v0)->mField1C8);
}

extern s32 data_006AAAC8;

/* Synthesized from m2c (0x003A26A0) */
typedef struct UnkObj3A26A0_elem
{
    char pad00[0x34];
    s32 mField34; /* 0x34 */
} UnkObj3A26A0_elem;

void func_003A26A0(void)
{
    if (((UnkObj3A26A0_elem *)(u8 *)(&data_006AAAC8))->mField34 == 0)
    {
        ((UnkObj3A26A0_elem *)(u8 *)(&data_006AAAC8))->mField34 = 1;
    }
}

extern s32 data_006AB4E0;

/* Synthesized from m2c (0x003A3E48) */
typedef struct UnkObj3A3E48_elem
{
    s32 mField00; /* 0x00 */
    char pad04[0x60];
    s32 mField64; /* 0x64 */
    s32 mField68; /* 0x68 */
    s32 mField6C; /* 0x6C */
    s32 mField70; /* 0x70 */
} UnkObj3A3E48_elem;

void func_003A3E48(void)
{
    ((UnkObj3A3E48_elem *)(u8 *)(&data_006AB4E0))->mField70 = 0;
    ((UnkObj3A3E48_elem *)(u8 *)(&data_006AB4E0))->mField00 = 4;
    ((UnkObj3A3E48_elem *)(u8 *)(&data_006AB4E0))->mField68 = 0;
    ((UnkObj3A3E48_elem *)(u8 *)(&data_006AB4E0))->mField6C = 0;
    ((UnkObj3A3E48_elem *)(u8 *)(&data_006AB4E0))->mField64 = 0xA;
}

extern s32 data_006AAB24;
extern s32 * data_006AAB40;

/* Synthesized from m2c (0x003A1DF0) */
s32 func_003A1DF0(void)
{
    s32 *var_t1;
    s32 var_a7;
    s32 var_t0;
    s32 var_t3;
    u32 temp_t3;

    var_a7 = 0;
    var_t3 = 0;
    if (func_003A26D8() != 0)
    {
        if (data_006AAB24 > 0)
        {
            var_t0 = data_006AAB24;
            var_t1 = data_006AAB40;
            do
            {
                var_t0 -= 1;
                temp_t3 = *var_t1 - 1;
                var_t1 = (s32 *)((u8 *)var_t1 + 0x140);
                if (temp_t3 >= 2U)
                {
                    var_a7 = (var_a7 + 1);
                }
                else
                {
                    var_a7 = var_a7;
                }
            } while (var_t0 != 0);
        }
        var_t3 = var_a7;
    }
    return var_t3;
}

extern char data_006AAA88;
extern s32 data_006AAAFC;
void func_003A20B8(s32);

/* Synthesized from m2c (0x003A2640) */
void func_003A2640(void)
{
    s32 *var_s0;

    var_s0 = &data_006AAA88;
    do
    {
        func_003A20B8((s32) var_s0);
        var_s0 = (s32 *)((u8 *)var_s0 + 0xC);
    } while ((s32) var_s0 < (s32) (&data_006AAA88 + 0x3C));
    data_006AAAFC = 1;
}

/* Synthesized from m2c (0x003A2608) */
typedef struct UnkObj3A2608_sp0
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
    char pad0C[0x4];
} UnkObj3A2608_sp0;

void func_003A2608(f32 fparg0, f32 fparg1, f32 fparg2)
{
    UnkObj3A2608_sp0 sp0;

    sp0.mField00 = fparg0;
    sp0.mField04 = fparg1;
    sp0.mField08 = fparg2;
    func_003A20B8(&sp0);
}
