#include "common/types.h"

/* The two copies of the constructor of a class that owns a kernel semaphore (vtable 0x0070BEA8). */

struct SemaParam5982F8 {
    s32 mField00;
    s32 mField04;
    s32 mField08;
    s32 mField0C;
    s32 mField10;
    s32 mField14;
};

struct UnkObj5982F8 {
    void *mField00;
    s32 mField04;
    s32 mField08;
};

extern "C" {
void func_005ABED8(void *);
s32 CreateSema(SemaParam5982F8 *);
void *func_005D7F08(void *, s32, u32) throw();
extern char data_0070BEA8;

void func_005982F8(UnkObj5982F8 *arg0)
{
    func_005ABED8(arg0);
    arg0->mField00 = &data_0070BEA8;
    SemaParam5982F8 param;
    func_005D7F08(&param, 0, sizeof(param));
    param.mField00 = 1;
    param.mField04 = 1;
    param.mField08 = 1;
    param.mField0C = 5;
    param.mField10 = 0;
    param.mField14 = 0;
    arg0->mField04 = CreateSema(&param);
    arg0->mField08 = -1;
}

void func_00598370(UnkObj5982F8 *arg0)
{
    func_005ABED8(arg0);
    arg0->mField00 = &data_0070BEA8;
    SemaParam5982F8 param;
    func_005D7F08(&param, 0, sizeof(param));
    param.mField00 = 1;
    param.mField04 = 1;
    param.mField08 = 1;
    param.mField0C = 5;
    param.mField10 = 0;
    param.mField14 = 0;
    arg0->mField04 = CreateSema(&param);
    arg0->mField08 = -1;
}
}
