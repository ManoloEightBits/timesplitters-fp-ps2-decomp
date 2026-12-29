#include "common/types.h"

class FeslTransactor561E30 {
public:
    virtual void Slot00();
    virtual void Slot04();
    virtual void Slot08();
    virtual void SetCallback(void *t, void *cb, s32, s32);
};

class ClanService561E30 {
public:
    virtual void Slot00();
    virtual void Slot04();
    virtual FeslTransactor561E30 *GetTransactor();
    virtual void Slot0C();
    virtual void Slot10();
    virtual void Slot14();
    virtual void Slot18();
    virtual void Slot1C(void *t, s64, s64);
};

extern "C" {
s32 func_00501E90(s32);
s32 func_005D7CC0(const void *, const void *, s32) throw();
ClanService561E30 *func_00595F78(s32);
void RemoveUserCallback(s32);
s32 func_00562498(s32 *, void *);
s32 func_00562A20(s32 *);
void func_005D7F08(void *, s32, s32);
void func_005622F0(void *);
s32 ClanAmIAnApprovedMember(void *, s32, s32);
void func_005D7D54(void *, void *, s32);
extern s32 data_006FDEA8, data_006FDEAC, data_006FEE04, data_0084C6D8;
extern s64 data_006FE218, data_006FDEE8;
extern u8 data_006FE220[], data_006FDEF0[], data_006FF610[];

void func_00561E30(s64 *arg0, s64 *arg1)
{
    data_006FDEA8 = 0;
    data_006FDEAC = 0;
    if (func_005D7CC0((const void *)func_00501E90(0), arg1, 8) == 0)
    {
        func_005D7F08(data_006FDEF0, 0, 0x328);
        func_005D7F08(data_006FE220, 0, 0x328);
        data_006FDEE8 = 0;
        data_006FE218 = 0;
    }
    else
    {
        func_00501E90(0);
        func_00501E90(0);
    }
    func_00595F78(data_006FEE04)->Slot1C(data_006FF610, *arg0, *arg1);
    func_00595F78(data_006FEE04)->GetTransactor()->SetCallback(data_006FF610, (void *)RemoveUserCallback, 0, 0x2710);
}

s32 func_00561FF8(s32 *arg0)
{
    switch (data_0084C6D8)
    {
    case 0:
        if (func_00562A20(arg0) == 2)
        {
            if (*arg0 == 0)
            {
                data_0084C6D8 = 1;
            }
            else
            {
                func_005D7F08(data_006FDEF0, 0, 0x328);
                func_005D7F08(data_006FE220, 0, 0x328);
                data_006FDEE8 = 0;
                data_006FE218 = 0;
                return -1;
            }
        }
        break;
    case 1:
        func_005622F0(&data_006FE218);
        data_0084C6D8 = 2;
        break;
    case 2:
    {
        s32 sp0 = 0;
        if (func_00562498(&sp0, data_006FE220) == 2)
        {
            if (sp0 == 0)
            {
                *arg0 = 0;
                return 2;
            }
            *arg0 = sp0;
            return -1;
        }
        break;
    }
    }
    return 1;
}

s32 func_005623B8(s32 arg0, s32 arg1)
{
    s32 res = 0;
    s32 sp0 = 0;
    if (data_006FE218 != 0)
    {
        s32 st = func_00562498(&sp0, data_006FE220);
        if ((st == 2) && (ClanAmIAnApprovedMember(data_006FE220, arg0, arg1) != 0))
        {
            func_005D7D54(data_006FDEF0, data_006FE220, 0x328);
            func_005D7D54(&data_006FDEE8, &data_006FE218, 8);
            res = 2;
        }
        else
        {
            res = st;
        }
    }
    return res;
}
}
