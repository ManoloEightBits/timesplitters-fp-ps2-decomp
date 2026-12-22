#include "common/types.h"

// Functions of 0x001C8000..0x001CBFFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

s32 func_001CB9C8()
{
    return 0;
}

void func_00523F08(s32);

/* Synthesized from m2c (0x001C9B80) */
typedef struct UnkObj1C9B80
{
    char pad00[0x28];
    s32 mField28; /* 0x28 */
    char pad2C[0x50];
    s32 mField7C; /* 0x7C */
} UnkObj1C9B80;

void func_001C9B80(UnkObj1C9B80 *arg0)
{
    func_00523F08(arg0->mField7C + 0xD30);
    arg0->mField28 = (s32) (arg0->mField28 & ~1);
}

/* Synthesized from m2c (0x001C8908) */
typedef struct UnkObj1C8908
{
    char pad00[0xE18];
    void *mFieldE18; /* 0xE18 */
    char padE1C[0xB0];
    s32 mFieldECC; /* 0xECC */
} UnkObj1C8908;

void func_001C8908(UnkObj1C8908 *arg0)
{
    s32 *var_t3;
    s32 *var_t3_2;
    s32 var_t2;
    s32 var_t2_2;

    var_t3 = arg0->mFieldE18;
    var_t2 = 0x3D;
    do
    {
        *var_t3 = 0;
        var_t2 -= 1;
        var_t3 = (s32 *)((u8 *)var_t3 + 0x10);
    } while (var_t2 >= 0);
    var_t3_2 = ((u8 *)arg0) + 0xED4;
    var_t2_2 = 5;
    do
    {
        *var_t3_2 = 0;
        var_t2_2 -= 1;
        var_t3_2 = (s32 *)((u8 *)var_t3_2 + 0xCC);
    } while (var_t2_2 >= 0);
    arg0->mFieldECC = 0;
}
