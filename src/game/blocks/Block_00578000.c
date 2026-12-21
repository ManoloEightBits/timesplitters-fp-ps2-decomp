#include "common/types.h"

void func_005D7F08(void *, s32, s32);
extern s32 data_00700950;
extern s32 data_00853F28;
s32 func_0057ACB8()
{
    data_00700950 = -1;
    func_005D7F08(&data_00853F28, 0, 4);
    return 0;
}

s32 func_0057BDA0(s32);
s32 func_0057BDB0(s32 arg0)
{
    if ((u32) (arg0 - 0xD) >= 0x23U)
    {
        return -1;
    }
    return func_0057BDA0(arg0);
}
