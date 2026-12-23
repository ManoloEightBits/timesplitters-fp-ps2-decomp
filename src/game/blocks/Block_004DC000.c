#include "common/types.h"
#include "game/view.h"

// Functions of 0x004DC000..0x004DFFFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

extern s32 data_00831B68;
extern s32 data_00831B80;
extern s32 data_00831B84;

void func_004DF830(s32 arg0)
{
    data_00831B80 = arg0;
}

void func_004DF858()
{
    data_00831B80 = 0;
}

void func_004DF880()
{
    data_00831B68 = 0;
    data_00831B84 = 0;
}

s32 func_004DFB90()
{
    return data_00831B80 != 0;
}

extern s32 data_00831B60;
void func_00111CB0(s32);

/* Synthesized from m2c (0x004DCCD8) */
typedef struct UnkObj4DCCD8
{
    s32 mField00; /* 0x00 */
    char pad04[0x254];
    s32 mField258; /* 0x258 */
} UnkObj4DCCD8;

void func_004DCCD8(UnkObj4DCCD8 *arg0)
{
    s32 temp_t1;

    temp_t1 = arg0->mField258;
    data_00831B60 -= 1;
    arg0->mField00 = -1;
    if (temp_t1 >= 0)
    {
        func_00111CB0(temp_t1);
        arg0->mField258 = -1;
    }
}

/* Synthesized from m2c (0x004DCE78) */
typedef struct UnkObj4DCE78
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
    s32 mField08; /* 0x08 */
    f32 mField0C; /* 0x0C */
} UnkObj4DCE78;

void func_004DCE78(UnkObj4DCE78 *arg0, f32 fparg0)
{
    if (arg0 != ((void *)0))
    {
        if (arg0->mField04 != 3)
        {
            arg0->mField08 = 0;
        }
        arg0->mField04 = 3;
        arg0->mField0C = fparg0;
    }
}

/* Synthesized from m2c (0x004DCD40) */
typedef struct UnkObj4DCD40
{
    char pad00[0x74];
    s32 mField74; /* 0x74 */
    s32 mField78; /* 0x78 */
    s32 mField7C; /* 0x7C */
    s32 mField80; /* 0x80 */
    f32 mField84; /* 0x84 */
    f32 mField88; /* 0x88 */
} UnkObj4DCD40;

void func_004DCD40(UnkObj4DCD40 *arg0, s32 arg1, s32 arg2, f32 fparg0)
{
    f32 temp_f0;
    s32 temp_t2;

    temp_t2 = arg0->mField78;
    if (temp_t2 != arg1)
    {
        arg0->mField74 = temp_t2;
        arg0->mField78 = arg1;
        arg0->mField7C = (s32) arg0->mField80;
        arg0->mField80 = arg2;
        if (fparg0 > 0.0f)
        {
            temp_f0 = arg0->mField88 / fparg0;
            arg0->mField88 = fparg0;
            arg0->mField84 = (f32) ((1.0f - arg0->mField84) * temp_f0);
        }
        else
        {
            arg0->mField7C = arg2;
            arg0->mField74 = arg1;
            arg0->mField84 = (f32) 1.0f;
            arg0->mField88 = (f32) 1.0f;
        }
    }
}

s32 miscTextureGetNum(s32);
void func_004DEA10();

/* Synthesized from m2c (0x004DCDD8) */
typedef struct UnkObj4DCDD8
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
    s32 mField08; /* 0x08 */
    f32 mField0C; /* 0x0C */
    char pad10[0x88];
    s32 mField98; /* 0x98 */
    f32 mField9C; /* 0x9C */
} UnkObj4DCDD8;

void func_004DCDD8(UnkObj4DCDD8 *arg0, f32 fparg0)
{
    s32 temp_t2;

    if (arg0 != ((void *)0))
    {
        temp_t2 = arg0->mField04;
        if (temp_t2 != 2)
        {
            if (temp_t2 != 1)
            {
                arg0->mField08 = 0;
                arg0->mField98 = 0;
                arg0->mField9C = (f32) 1.0f;
                func_004DEA10();
            }
            arg0->mField04 = 1;
            arg0->mField0C = fparg0;
            func_004DCD40(arg0, miscTextureGetNum(0x316), 0x7F7F7F7F, 0.0f);
        }
    }
    return;
}

void func_004DF8E8(s32);

/* Synthesized from m2c (0x004DF8B0) */
typedef struct UnkObj4DF8B0
{
    char pad00[0x2C];
    s32 mField2C; /* 0x2C */
} UnkObj4DF8B0;

void func_004DF8B0(UnkObj4DF8B0 *arg0)
{
    if (arg0 != ((void *)0))
    {
        func_004DF8E8(arg0->mField2C);
    }
    return;
}

extern char data_00831440;
void func_004DD4C0(void *);

/* Synthesized from m2c (0x004DDA90) */
typedef struct UnkObj4DDA90_var_s0
{
    s32 mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
} UnkObj4DDA90_var_s0;

void func_004DDA90(void)
{
    s32 *var_s0;

    var_s0 = &data_00831440;
    do
    {
        if ((((UnkObj4DDA90_var_s0 *)var_s0)->mField00 != -1) && (((UnkObj4DDA90_var_s0 *)var_s0)->mField04 != 0))
        {
            func_004DD4C0(var_s0);
        }
        var_s0 = (s32 *)((u8 *)var_s0 + 0x260);
    } while ((s32) var_s0 < (s32) (&data_00831440 + 0x720));
}

void func_004DF2E0(void *, s32);

/* Synthesized from m2c (0x004DF6C8) */
typedef struct UnkObj4DF6C8_var_s0
{
    s32 mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
    char pad08[0x8];
    s32 mField10; /* 0x10 */
} UnkObj4DF6C8_var_s0;
typedef struct UnkObj4DF6C8_elem
{
    char pad00[0xD2C];
    u8 mFieldD2C; /* 0xD2C */
} UnkObj4DF6C8_elem;

void func_004DF6C8(void)
{
    s32 *var_s0;

    var_s0 = &data_00831440;
    do
    {
        if ((((UnkObj4DF6C8_var_s0 *)var_s0)->mField00 != -1) && (((UnkObj4DF6C8_var_s0 *)var_s0)->mField04 != 0) && (((UnkObj4DF6C8_elem *)(u8 *)((((UnkObj4DF6C8_var_s0 *)var_s0)->mField10 + (s32)currentview)))->mFieldD2C != 0))
        {
            func_004DF2E0(var_s0, 0);
        }
        var_s0 = (s32 *)((u8 *)var_s0 + 0x260);
    } while ((s32) var_s0 < (s32) (&data_00831440 + 0x720));
}

extern s32 data_008313A0;
extern char data_00669400;

/* Synthesized from m2c (0x004DC8D8) */
typedef struct UnkObj4DC8D8_var_a7
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
} UnkObj4DC8D8_var_a7;

void func_004DC8D8(void)
{
    s32 *var_a7;
    f32 temp_f0;
    s32 temp_f1;
    s32 var_t0;

    for (var_t0 = 0; var_t0 < 0x14; var_t0++)
    {
        temp_f0 = (f32) var_t0;
        temp_f1 = (s32) ((((temp_f0 / 19.0f) * 3.1415927f) * 2.0f * 325.9493f) + 0.5f);
        ((UnkObj4DC8D8_var_a7 *)((s32 *)((u8 *)&data_008313A0 + (var_t0 * 8))))->mField04 = (f32) *(f32 *)(((temp_f1 & 0x7FF) * 4) + (u8 *)&data_00669400);
        ((UnkObj4DC8D8_var_a7 *)((s32 *)((u8 *)&data_008313A0 + (var_t0 * 8))))->mField00 = (f32) *(f32 *)((((temp_f1 + 0x200) & 0x7FF) * 4) + (u8 *)&data_00669400);
    }
}
