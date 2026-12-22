#include "common/types.h"

// Functions of 0x003DC000..0x003DFFFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

s32 func_003DDE48()
{
    return 0;
}

s32 func_003DDE68()
{
    return 0;
}

extern s32 data_0066B924;
extern void * data_0066BF80;
void func_00286A90(s32, s32, s32, s32);

/* Synthesized from m2c (0x003DE1C8) */
typedef struct UnkObj3DE1C8
{
    char pad00[0x7C];
    void *mField7C; /* 0x7C */
} UnkObj3DE1C8;
typedef struct UnkObj3DE1C8_temp_s2
{
    char pad00[0x8];
    s32 mField08; /* 0x08 */
} UnkObj3DE1C8_temp_s2;
typedef struct UnkObj3DE1C8_elem
{
    char pad00[0x8];
    s32 mField08; /* 0x08 */
} UnkObj3DE1C8_elem;

void func_003DE1C8(UnkObj3DE1C8 *arg0, s32 arg1)
{
    s32 temp_t1;
    s32 temp_t2;
    s32 var_s1;
    void **var_s0;
    void *temp_s2;

    if (arg1 == 5)
    {
        temp_s2 = arg0->mField7C;
        var_s1 = 0;
        if (data_0066B924 > 0)
        {
            var_s0 = &data_0066BF80;
            do
            {
                temp_t1 = ((UnkObj3DE1C8_temp_s2 *)temp_s2)->mField08;
                temp_t2 = ((UnkObj3DE1C8_elem *)(u8 *)(*var_s0))->mField08;
                var_s0 = (void **)((u8 *)var_s0 + 4);
                if (temp_t1 != temp_t2)
                {
                    func_00286A90(temp_t1, temp_t2, 0, 0);
                }
                var_s1 += 1;
            } while (var_s1 < data_0066B924);
        }
    }
}
