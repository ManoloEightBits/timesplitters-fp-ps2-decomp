#include "common/types.h"

// Functions of 0x001D4000..0x001D7FFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

void func_00111F70(s32);    // 0x00111F70

void func_001D63B8()
{
    func_00111F70(0x5F3);
    func_00111F70(0x5F4);
    func_00111F70(0x5F5);
    func_00111F70(0x5F6);
    func_00111F70(0x5F7);
    func_00111F70(0x5F8);
    func_00111F70(0x5F9);
}

void func_00580458(s32, s32, s32);
void func_00275780(s32, f32, f32, f32, f32);

/* Synthesized from m2c (0x001D6958) */
typedef struct UnkObj1D6958
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
} UnkObj1D6958;

void func_001D6958(UnkObj1D6958 *arg0, s32 arg1, s32 arg2, s32 arg3, f32 fparg0)
{
    func_00275780(arg3, arg0->mField00, arg0->mField04, arg0->mField08, fparg0);
    func_00580458(arg3, arg3, arg1);
}

void func_001D7160(void *);

/* Synthesized from m2c (0x001D6FB0) */
typedef struct UnkObj1D6FB0
{
    char pad00[0x230];
    void *mField230; /* 0x230 */
} UnkObj1D6FB0;
typedef struct UnkObj1D6FB0_var_t2
{
    s32 mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
    char pad08[0x10];
    void *mField18; /* 0x18 */
} UnkObj1D6FB0_var_t2;

void *func_001D6FB0(UnkObj1D6FB0 *arg0, s32 arg1, s32 arg2)
{
    void *var_t2;
    void *var_v0;

    var_t2 = arg0->mField230;
    var_v0 = ((void *)0);
    if (var_t2 != ((void *)0))
    {
loop_1:
        if ((((UnkObj1D6FB0_var_t2 *)var_t2)->mField00 != arg1) || (var_v0 = var_t2, (((UnkObj1D6FB0_var_t2 *)var_t2)->mField04 != arg2)))
        {
            var_t2 = ((UnkObj1D6FB0_var_t2 *)var_t2)->mField18;
            if (var_t2 == ((void *)0))
            {
                var_v0 = ((void *)0);
            }
            else
            {
                goto loop_1;
            }
        }
    }
    return var_v0;
}

/* Synthesized from m2c (0x001D71C8) */
typedef struct UnkObj1D71C8
{
    char pad00[0x7C];
    void *mField7C; /* 0x7C */
} UnkObj1D71C8;
typedef struct UnkObj1D71C8_temp_t3
{
    char pad00[0xEA0];
    s32 mFieldEA0; /* 0xEA0 */
} UnkObj1D71C8_temp_t3;

void func_001D71C8(UnkObj1D71C8 *arg0)
{
    void *temp_t3;

    temp_t3 = arg0->mField7C;
    if (((UnkObj1D71C8_temp_t3 *)temp_t3)->mFieldEA0 != 0)
    {
        func_001D7160(temp_t3 + 0xEA0);
    }
}

extern char data_0062827C;

/* Synthesized from m2c (0x001D43A0) */
typedef struct UnkObj1D43A0
{
    char pad00[0x84];
    s32 mField84; /* 0x84 */
    char pad88[0x9D8];
    s32 mFieldA60; /* 0xA60 */
} UnkObj1D43A0;
typedef struct UnkObj1D43A0_elem
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj1D43A0_elem;

void func_001D43A0(UnkObj1D43A0 *arg0, s32 arg1)
{
    arg0->mField84 = arg1;
    arg0->mFieldA60 = (s32) ((UnkObj1D43A0_elem *)(u8 *)(((arg1 * 0x14) + &data_0062827C)))->mField04;
}

extern f32 data_00669388;
extern s32 data_0066EBA8;

/* Synthesized from m2c (0x001D7048) */
typedef struct UnkObj1D7048
{
    char pad00[0x23C];
    f32 mField23C; /* 0x23C */
} UnkObj1D7048;

void func_001D7048(UnkObj1D7048 *arg0)
{
    f32 temp_f0;
    f32 temp_f2;

    temp_f2 = arg0->mField23C;
    if (temp_f2 > 0.0f)
    {
        temp_f0 = temp_f2 - (data_00669388 * (1.0f / (f32) data_0066EBA8));
        arg0->mField23C = temp_f0;
        if (temp_f0 < 0.0f)
        {
            arg0->mField23C = 0.0f;
        }
    }
}

/* Synthesized from m2c (0x001D6A80) */
void func_001D6A80(void)
{

}

extern s32 data_0066B924;
extern s32 * data_0066BF80;
void func_00184400(s32);

/* Synthesized from m2c (0x001D6338) */
void func_001D6338(void)
{
    s32 **var_s0;
    s32 temp_a0;
    s32 var_s1;

    var_s1 = 0;
    if (data_0066B924 > 0)
    {
        var_s0 = &data_0066BF80;
        do
        {
            var_s1 += 1;
            temp_a0 = **var_s0;
            var_s0 = (s32 **)((u8 *)var_s0 + 4);
            func_00184400(temp_a0);
        } while (var_s1 < data_0066B924);
    }
}
