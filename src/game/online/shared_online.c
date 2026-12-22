#include "common/types.h"

/* Translation unit identified by assertion/checkpoint path: "online/shared_online.c". */

void func_004F0760(s32);
void func_004F65F8(const char *, s32, s32);
void func_00501A40(void);
void func_00501F50(void);
s32 func_00501F98(void);
void func_005022B0(void);
void func_00502770(void);
void func_00503378(void);
void func_00503EB8(void);
void func_00530400(void);
void func_00530428(void);
void func_00563100(void);
void func_00565570(void);
void func_00568CD8(void);
void func_005691D8(void);
void func_0056A268(void);
s32 func_0056A8C0(void);
void func_0056CAC0(void);
void func_0056CBE8(void);
void func_0056CF10(void);

extern s32 data_006E64F4;
extern s32 data_006E6500;
extern s32 data_006E6508;
extern s8 data_006EA13C;
extern s8 data_00836888;

void func_005025D8()
{
    func_004F65F8("online/shared_online.c", 0x12B, 1);
    func_005691D8();
    func_00530400();
    func_00501F50();
    func_00501A40();
    func_0056A268();
    func_00503378();
    func_0056CAC0();
    data_006E6508 = 0;
    func_004F0760(0);
}

s32 func_00502658()
{
    return data_006E6508 == 0;
}

s32 func_00502680()
{
    return data_006E6508 == 1;
}

void func_005026B0()
{
    if (data_006E6508 == 1)
    {
        func_0056CBE8();
        func_00563100();
        func_00501F98();
        func_0056A8C0();
        func_00565570();
        func_00530428();
        func_00568CD8();
        func_00503EB8();
        func_00502770();
        func_005022B0();
    }
}

s32 func_00502748()
{
    return data_006E64F4;
}

void func_00502888(s32 arg0)
{
    data_006E6500 = arg0;
}

void func_005028B0()
{
    data_006EA13C = 0;
    data_00836888 = 0;
    func_0056CF10();
}
