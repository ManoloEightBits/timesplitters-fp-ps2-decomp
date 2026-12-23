#include "common/types.h"

extern char data_00810EF8;

/* Synthesized from m2c (0x00267958) */
typedef struct UnkObj267958_var_t3
{
    s32 mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
    s32 mField0C; /* 0x0C */
} UnkObj267958_var_t3;

void func_00267958(void)
{
    s32 var_a7;
    s32 var_t2;
    void *var_t3;

    for (var_a7 = 0; var_a7 < 4; var_a7++)
    {
        var_t3 = ((var_a7 * 0x120)) + &data_00810EF8;
        var_t2 = 0x11;
        do
        {
            ((UnkObj267958_var_t3 *)var_t3)->mField00 = 0;
            var_t2 -= 1;
            ((UnkObj267958_var_t3 *)var_t3)->mField04 = 0;
            ((UnkObj267958_var_t3 *)var_t3)->mField0C = -1;
            ((UnkObj267958_var_t3 *)var_t3)->mField08 = (f32) -1.0f;
            var_t3 += 0x10;
        } while (var_t2 >= 0);
    }
}
