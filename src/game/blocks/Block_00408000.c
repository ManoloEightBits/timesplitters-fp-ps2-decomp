#include "common/types.h"

/* Synthesized from m2c (0x004087A0) */
typedef struct UnkObj4087A0
{
    char pad00[0x7C];
    void *mField7C; /* 0x7C */
} UnkObj4087A0;
typedef struct UnkObj4087A0_temp_t3
{
    char pad00[0xAA8];
    f32 mFieldAA8; /* 0xAA8 */
    char padAAC[0x8C];
    f32 mFieldB38; /* 0xB38 */
} UnkObj4087A0_temp_t3;

s32 func_004087A0(UnkObj4087A0 *arg0, s32 arg1, f32 fparg0)
{
    f32 temp_f12;
    s32 var_v0;
    void *temp_t3;

    temp_f12 = fabsf(fparg0);
    var_v0 = 0;
    temp_t3 = arg0->mField7C;
    if (arg1 && (temp_f12 < 9e+01f) && ((((UnkObj4087A0_temp_t3 *)temp_t3))->mFieldB38 >= (((UnkObj4087A0_temp_t3 *)temp_t3))->mFieldAA8))
    {
        var_v0 = 1;
    }
    return var_v0;
}

extern char data_006B0CC0;
extern char data_006B0CF0;

/* Synthesized from m2c (0x004085F0) */
typedef struct UnkObj4085F0_elem
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj4085F0_elem;

typedef struct UnkObj4085F0_two
{
    s32 mField00;
    s32 mField04;
} UnkObj4085F0_two;

s32 func_004085F0(s32 arg0, s32 arg1)
{
    s32 *var_t3;
    s32 var_a0;
    s32 var_t2;
    s32 var_t2_2;
    s32 var_t2_3;
    s32 var_v0;
    void *var_t3_2;

    var_a0 = arg0 < 0 ? -arg0 : arg0;
    var_t2 = 6;
    switch (var_a0)                                 /* irregular */
    {
    case 0x5:
        var_t2 = 4;
        break;
    case 0x1:
        var_t2 = 5;
        break;
    case 0x2D:
        var_t2 = 2;
        break;
    case 0x5A:
        var_t2 = 0;
        break;
    case 0x3C:
        var_t2 = 1;
        break;
    case 0x1E:
        var_t2 = 3;
        break;
    }
    if (arg1 != 0)
    {
        if (var_a0 > 0)
        {
            return ((UnkObj4085F0_two *)&data_006B0CC0)[var_t2].mField00;
        }
        return ((UnkObj4085F0_two *)&data_006B0CC0)[var_t2].mField04;
    }
    if (var_a0 > 0)
    {
        return ((UnkObj4085F0_two *)&data_006B0CF0)[var_t2].mField00;
    }
    return ((UnkObj4085F0_two *)&data_006B0CF0)[var_t2].mField04;
}
