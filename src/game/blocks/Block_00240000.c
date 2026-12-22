#include "common/types.h"

// Functions of 0x00240000..0x00243FFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

void func_00240C78()
{
}

void func_0020B648(s32, void *);
void func_00242CB8(s32);

/* Synthesized from m2c (0x00240D18) */
typedef struct UnkObj240D18
{
    s32 mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
} UnkObj240D18;

void func_00240D18(UnkObj240D18 *arg0)
{
    func_00242CB8(arg0->mField04);
    func_0020B648(0, arg0);
    arg0->mField00 = 0;
}

extern char data_006613F0;
extern s32 data_0080A358;
extern s32 data_0080A35C;
extern f32 data_00669388;
extern s32 data_0066EBA8;
s32 func_002315F0();
void func_00240E38();

/* Synthesized from m2c (0x00240F68) */
typedef struct UnkObj240F68_var_t2
{
    char pad00[0x8];
    f32 mField08; /* 0x08 */
} UnkObj240F68_var_t2;

void func_00240F68(void)
{
    s32 *var_t2;
    f32 temp_f20;

    temp_f20 = data_00669388 * (1.0f / (f32) data_0066EBA8);
    func_00240E38();
    var_t2 = &data_006613F0;
    do
    {
        ((UnkObj240F68_var_t2 *)var_t2)->mField08 = (f32) (((UnkObj240F68_var_t2 *)var_t2)->mField08 + temp_f20);
        var_t2 = (s32 *)((u8 *)var_t2 + 0x4C);
    } while ((s32) var_t2 < (s32) (&data_006613F0 + 0x5F0));
    data_0080A358 = func_002315F0();
    data_0080A35C = 0;
}
