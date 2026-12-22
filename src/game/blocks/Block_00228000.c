#include "common/types.h"

// Functions of 0x00228000..0x0022BFFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

extern s32 data_00660EFC;
extern s32 data_0076E880;

void func_00229F80()
{
    if (data_0076E880 == 0)
    {
        data_00660EFC = 0;
    }
}

extern s32 data_00660F38;

/* Synthesized from m2c (0x00228020) */
typedef struct UnkObj228020
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
} UnkObj228020;
typedef struct UnkObj228020_elem
{
    char pad00[0x14];
    f32 mField14; /* 0x14 */
    f32 mField18; /* 0x18 */
    f32 mField1C; /* 0x1C */
} UnkObj228020_elem;

f32 func_00228020(UnkObj228020 *arg0)
{
    return (arg0->mField00 / ((UnkObj228020_elem *)(u8 *)(&data_00660F38))->mField14) + (arg0->mField04 / ((UnkObj228020_elem *)(u8 *)(&data_00660F38))->mField18) + (arg0->mField08 / ((UnkObj228020_elem *)(u8 *)(&data_00660F38))->mField1C);
}

extern s32 data_00660DE8;

/* Synthesized from m2c (0x0022BBF0) */
s32 *func_0022BBF0(s32 arg0)
{
    s32 *var_t0;
    s32 *var_t2;
    s32 *var_v0;
    s32 temp_t3;
    s32 var_t1;
    u32 var_a7;

    var_t0 = &data_00660DE8;
    var_a7 = 0;
loop_1:
    var_t1 = 0;
    var_t2 = var_t0;
loop_2:
    temp_t3 = *var_t2;
    var_t2 = (s32 *)((u8 *)var_t2 + 4);
    if ((temp_t3 == 0) || (var_v0 = var_t0, (arg0 != temp_t3)))
    {
        var_t1 += 1;
        if (var_t1 >= 4)
        {
            var_a7 += 1;
            var_t0 = (s32 *)((u8 *)var_t0 + 0x44);
            if (var_a7 >= 4U)
            {
                var_v0 = NULL;
            }
            else
            {
                goto loop_1;
            }
        }
        else
        {
            goto loop_2;
        }
    }
    return var_v0;
}

extern f32 data_0080520C;
void func_00228D98(s32, f32, f32, f32, f32, f32, f32, f32);
void func_00229E10();
void func_0022AFD0();

/* Synthesized from m2c (0x0022A6B8) */
void func_0022A6B8(void)
{
    func_0022AFD0();
    func_00229E10();
    func_00228D98(0x200, 8.0f, 8.0f, 8.0f, 0.2f, 0.5f, 0.2f, 0.5f);
    data_0080520C = sqrtf(128.0f) + sqrtf(1152.0f);
}

extern s16 data_00660DE0;
extern s16 data_00660DE2;
extern s32 data_00660DE4;
void func_0022B008();
void func_0022C320();

/* Synthesized from m2c (0x0022A8C8) */
void func_0022A8C8(void)
{
    func_0022C320();
    func_0022B008();
    data_00660DE0 = -1;
    data_00660DE2 = -1;
    data_00660DE4 = 0;
}

s32 memAlloc(s32, s32);

/* Synthesized from m2c (0x0022B008) */
typedef struct UnkObj22B008_elem
{
    char pad00[0x24];
    s32 mField24; /* 0x24 */
} UnkObj22B008_elem;

void func_0022B008(void)
{
    ((UnkObj22B008_elem *)(u8 *)(&data_00660F38))->mField24 = memAlloc(0x900, 1);
    func_0022AFD0();
    return;
}

/* Synthesized from m2c (0x0022A018) */
void func_0022A018(void)
{
    func_00229F80();
    return;
}

/* Synthesized from m2c (0x0022A918) */
void func_0022A918(void)
{
    func_00229F80();
    return;
}

void func_00228B48(s32, f32, f32, f32);
void func_00229B10(f32, f32, f32);
void func_0022B5C8();

/* Synthesized from m2c (0x0022A948) */
void func_0022A948(void)
{
    func_00229B10(0.4f, 1.2f, 0.3f);
    func_00228B48(0x1B0, 6.0f, 6.0f, 6.0f);
    func_0022B5C8();
    return;
}

void func_00161168(s32);

/* Synthesized from m2c (0x00229FB0) */
void func_00229FB0(void)
{
    func_00161168(0x100000);
    return;
}

/* Synthesized from m2c (0x0022A768) */
void func_0022A768(void)
{
    func_00161168(0x80000);
    return;
}

extern s32 data_00660F5C;
void func_005D7F08(s32, s32, s32);

/* Synthesized from m2c (0x0022AFD0) */
void func_0022AFD0(void)
{
    func_005D7F08(data_00660F5C, 0, 0x900);
    return;
}

/* Synthesized from m2c (0x00229FE0) */
void func_00229FE0(void)
{
    func_0022C320();
    func_0022B008();
    return;
}

void func_00228088(s32, f32);

/* Synthesized from m2c (0x00228298) */
typedef struct UnkObj228298_elem
{
    char pad00[0x20];
    f32 mField20; /* 0x20 */
} UnkObj228298_elem;

void func_00228298(s32 arg0, s32 arg1, s32 arg2)
{
    func_00228088(arg2, ((UnkObj228298_elem *)(u8 *)(&data_00660F38))->mField20 + func_00228020(arg0));
    return;
}
