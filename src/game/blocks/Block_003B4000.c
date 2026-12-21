#include "common/types.h"

void func_003B4130(s32);
extern void * data_00653AB0;

/* Synthesized from m2c (0x003B5EB8) */
typedef struct UnkObj3B5EB8_data_00653AB0
{
    char pad00[0xC];
    s32 mField0C; /* 0x0C */
    char pad10[0x108];
    s32 mField118; /* 0x118 */
    char pad11C[0xCE4];
    s32 mFieldE00; /* 0xE00 */
} UnkObj3B5EB8_data_00653AB0;

void func_003B5EB8(void)
{
    ((UnkObj3B5EB8_data_00653AB0 *)data_00653AB0)->mFieldE00 = 0;
    if ((((UnkObj3B5EB8_data_00653AB0 *)data_00653AB0)->mField0C & 0x20) && !(((UnkObj3B5EB8_data_00653AB0 *)data_00653AB0)->mField118 & 0x650))
    {
        ((UnkObj3B5EB8_data_00653AB0 *)data_00653AB0)->mFieldE00 = 1;
    }
}

/* Synthesized from m2c (0x003B7278) */
typedef struct UnkObj3B7278_data_00653AB0
{
    char pad00[0x118];
    s32 mField118; /* 0x118 */
} UnkObj3B7278_data_00653AB0;

s32 func_003B7278(s32 arg0, s32 arg1, s32 arg2)
{
    s32 var_v0;

    var_v0 = 0;
    if (((UnkObj3B7278_data_00653AB0 *)data_00653AB0)->mField118 == 0x200)
    {
        func_003B4130(arg2);
        var_v0 = 1;
    }
    return var_v0;
}

