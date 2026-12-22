#include "common/types.h"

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

s32 func_00160B68(s32);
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
            func_004DCD40(arg0, func_00160B68(0x316), 0x7F7F7F7F, 0.0f);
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
