#include "common/types.h"

class FeslTransactor565258 {
public:
    virtual void Slot00();
    virtual void Slot04();
    virtual void Slot08();
    virtual void SetCallback(void *t, void *cb, s32, s32);
};

class FeedbackService565258 {
public:
    virtual void Slot00();
    virtual void Slot04();
    virtual FeslTransactor565258 *GetTransactor();
    virtual void Slot0C();
    virtual void Slot10(void *t, s32, s64 *, s32, s64, s32, s32, s32, s32, s32);
    virtual void Slot14(void *t, s32, s32 *, s32, s64, s32, s32, s32, s32, s32);
};

extern "C" {
s32 func_00104B28(s32);
FeedbackService565258 *func_00595E88(s32);
s32 func_00565180(s32);
void func_00562F78(void *, void *, void *);
void func_00565210(s32);
extern s32 data_0084C818, data_006FEE04, data_006FF610;
extern s64 data_006FE5E0;
extern s32 D_00757788, D_007577B0;

void func_00565258(s32 arg0, s64 arg1, s32 arg2)
{
    s64 uid = arg1;
    s32 type;
    data_0084C818 = 1;
    switch (arg0)
    {
    case 0: type = 1; break;
    case 1: type = 2; break;
    case 2: type = 3; break;
    default: return;
    }
    func_00595E88(data_006FEE04)->Slot10(&data_006FF610, type, &uid, 1, data_006FE5E0, 0, func_00565180(arg2), 0, 0, 0);
    func_00562F78(&D_00757788, &data_006FF610, &D_007577B0);
    func_00595E88(data_006FEE04)->GetTransactor()->SetCallback(&data_006FF610, (void *)func_00565210, 0, 0x2710);
}

#ifdef NON_MATCHING
/* 60/66 insns match; 6 prologue scheduling diffs */
void func_005653A0(s32 arg0, s32 arg1, s32 arg2)
{
    s32 sp20 = arg1;
    data_0084C818 = 1;
    if (arg0 == 0)
    {
        func_00595E88(data_006FEE04)->Slot14(&data_006FF610, 1, &sp20, 1, data_006FE5E0, 0, func_00565180(arg2), 0, 0, 0);
        func_00562F78(&D_00757788, &data_006FF610, &D_007577B0);
        func_00595E88(data_006FEE04)->GetTransactor()->SetCallback(&data_006FF610, (void *)func_00565210, 0, 0x2710);
    }
}
#endif

s32 func_00565590(u32 arg0, s32 arg1)
{
    if (arg1 == 0)
    {
        switch (arg0)
        {
        case 0: return func_00104B28(0x1BC4);
        case 1: return func_00104B28(0x1BC5);
        case 2: return func_00104B28(0x1BC7);
        case 3: return func_00104B28(0x1BC6);
        case 4: return func_00104B28(0x1BC8);
        case 5: return func_00104B28(0x1BC9);
        case 6: return func_00104B28(0x1BCA);
        case 7: return func_00104B28(0x1BCB);
        case 8: return func_00104B28(0x1BCC);
        case 9: return func_00104B28(0x1BCD);
        default: return 0;
        }
    }
    else if (arg1 == 1)
    {
        if (arg0 == 0xA)
        {
            return func_00104B28(0x1BCE);
        }
        return 0;
    }
    else if (arg1 == 2)
    {
        if (arg0 == 0xB)
        {
            return func_00104B28(0x1C27);
        }
    }
    return 0;
}
}
