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
