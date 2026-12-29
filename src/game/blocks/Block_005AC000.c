#include "common/types.h"

// Functions of 0x005AC000..0x005AEAE7 whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

s32 func_005AD140()
{
    return 0;
}

void func_005AD9D0()
{
}

void func_005AE1F8()
{
}

void func_005AE370()
{
}

s32 func_005A1CA8();

/* Synthesized from m2c (0x005AD0A0) */
s32 func_005AD0A0(void)
{
    return func_005A1CA8();
}

/* Synthesized from m2c (0x005ADF78) */
s32 func_005ADF78(void)
{
    return func_005A1CA8();
}

s32 func_005AE4E0();

/* Synthesized from m2c (0x005AE5B0) */
s32 func_005AE5B0(void)
{
    return func_005AE4E0();
}

typedef struct UnkObj5ACE28
{
    s32 mField00;
    u32 mField04;
    u32 mField08;
    u32 mField0C;
    u32 mField10;
} UnkObj5ACE28;

void func_005ACE28(UnkObj5ACE28 *arg0)
{
    arg0->mField00 = 0;
    arg0->mField04 = 0x67452301;
    arg0->mField08 = 0xEFCDAB89;
    arg0->mField0C = 0x98BADCFE;
    arg0->mField10 = 0x10325476;
}
