#include "common/types.h"

extern "C" {
s32 func_0056EAF0(u32 arg0);
void func_0056E4A0(void *arg0, s32 arg1);
void func_0056DDD8(s32 arg0, u32 arg1);
s32 func_005DA074(const char *, const char *) throw();
void _ZN4Fesl15BlobQueryObjectC1Ev(void *);
void func_005919F0(void *, s32);
void func_00591A90(void *, void *, s32);
void func_00591A40(void *, void *);
void func_00591A50(void *, s32);
void func_00591A60(void *, s32);
void func_005919E0(void *, void *);
s64 func_0055CD80(void);
class FeslService56ECF8 *func_00594F48(s32);

extern s32 data_006FEE04;
extern s64 data_006FE5E0;
extern s32 data_006FF680;
extern s32 data_0084FAA8;
extern s32 data_0084FAE0;
extern s32 data_0084FAE8;
extern s32 data_0084FAEC;
extern s32 data_0084FAF0;
extern u32 data_0084FB08;
}

class UnkObj84FAF8 {
public:
    UnkObj84FAF8() { mField00 = 0; mField08 = 0; }
    s64 mField00;
    s32 mField08;
    s32 pad0C;
};

UnkObj84FAF8 data_0084FAF8;

class FeslTransactor56ECF8 {
public:
    virtual void Slot00();
    virtual void Slot04();
    virtual void Slot08();
    virtual void SetCallback(void *t, void *cb, u32, s32);
};

class FeslService56ECF8 {
public:
    virtual void Slot00();
    virtual void Slot04();
    virtual FeslTransactor56ECF8 *GetTransactor();
    virtual void Slot0C();
    virtual void Slot10();
    virtual void Slot14();
    virtual void Slot18();
    virtual void Slot1C();
    virtual void Slot20();
    virtual void Slot24();
    virtual void Slot28();
    virtual void Slot2C(void *t, s32, s32, s32, s32, s32, s32, void *);
    virtual void Slot30(void *t, s32, s32, s32, s32, s32, s32, void *);
    virtual void Slot34(void *t, s32, s32, s32, s32, s32, s32, void *);
};

extern "C" {

/* NON_MATCHING: 243/262 insns match (entire switch matches 100%); spB0[count] strength reduction and CARS/CATS/TEAMS branch layout differ. */
#ifdef NON_MATCHING
void func_0056ECF8(void *arg0, s32 arg1, s32 arg2)
{
    struct UnkObj56ECF8_arg20 {
        u8 pad00[0x20];
        char mField20[0x128];
        s32 mField148;
        s32 pad14C;
        s64 mField150;
        u8 pad158[0x8];
        u8 mField160;
    };
    struct UnkObj56ECF8_arg0 {
        u32 mField00;
        s32 mField04;
        s32 mField08;
        s32 mField0C;
        s32 mField10;
        s32 mField14;
        u32 mField18;
        s32 mField1C;
        UnkObj56ECF8_arg20 *mField20;
    };
    struct Pair {
        const char *mKey;
        const char *mVal;
    };
    struct PairPtr {
        Pair *mPtr;
        s32 mField04;
        PairPtr() { mPtr = 0; mField04 = 0; }
    };

    UnkObj56ECF8_arg0 *a0 = (UnkObj56ECF8_arg0 *)arg0;
    u8 sp10[0x30];
    s32 count = 0;
    s32 temp_v0 = func_0056EAF0(a0->mField18);

    data_0084FAE0 = 1;
    data_0084FAE8 = 0;
    data_0084FAA8 = 0;
    _ZN4Fesl15BlobQueryObjectC1Ev(sp10);
    func_005919F0(sp10, 2);
    data_0084FAEC = arg1;
    data_0084FAF0 = arg2;

    if (a0->mField20 != NULL)
    {
        Pair sp40[13];
        s32 i;
        func_0056E4A0(sp40, a0->mField20->mField148);
        PairPtr spB0[13];
        sp40[10].mKey = "CARS";
        sp40[10].mVal = (a0->mField20->mField160 & 1) ? "1" : "0";
        sp40[11].mKey = "CATS";
        sp40[11].mVal = (a0->mField20->mField160 & 2) ? "1" : "0";
        sp40[12].mKey = "TEAMS";
        sp40[12].mVal = (a0->mField20->mField160 & 4) ? "1" : "0";
        Pair *p = sp40;
        for (i = 12; i >= 0; i--)
        {
            if (func_005DA074(p->mVal, "1") == 0)
            {
                spB0[count].mField04 = 0;
                if (p != NULL)
                {
                    spB0[count].mPtr = p;
                }
                count++;
            }
            p++;
        }
        if (count != 0)
        {
            func_00591A90(sp10, spB0, count);
        }
        if (a0->mField20->mField20[0] != 0)
        {
            func_00591A40(sp10, a0->mField20->mField20);
            func_00591A50(sp10, 0);
            func_00591A60(sp10, 1);
        }
    }

    switch (a0->mField00)
    {
    case 1:
    case 4:
    case 5:
        if (a0->mField00 == 4)
        {
            data_0084FAF8.mField00 = func_0055CD80();
        }
        else if (a0->mField00 == 5)
        {
            data_0084FAF8.mField00 = a0->mField20->mField150;
        }
        else
        {
            data_0084FAF8.mField00 = data_006FE5E0;
        }
        data_0084FAF8.mField08 = 1;
        func_005919E0(sp10, &data_0084FAF8);
        /* fallthrough */
    case 0:
        func_00594F48(data_006FEE04)->Slot2C(&data_006FF680, a0->mField04, a0->mField08, a0->mField0C, a0->mField10, a0->mField14, 0x20, sp10);
        func_00594F48(data_006FEE04)->GetTransactor()->SetCallback(&data_006FF680, (void *)func_0056DDD8, a0->mField00, 0xEA60);
        data_0084FB08 = a0->mField00;
        break;
    case 2:
        func_00594F48(data_006FEE04)->Slot34(&data_006FF680, a0->mField0C, a0->mField10, a0->mField14, temp_v0, a0->mField1C, 0x20, sp10);
        func_00594F48(data_006FEE04)->GetTransactor()->SetCallback(&data_006FF680, (void *)func_0056DDD8, a0->mField00, 0xEA60);
        data_0084FB08 = a0->mField00;
        break;
    case 3:
        func_00594F48(data_006FEE04)->Slot30(&data_006FF680, a0->mField04, a0->mField08, a0->mField14, temp_v0, a0->mField1C, 0x20, sp10);
        func_00594F48(data_006FEE04)->GetTransactor()->SetCallback(&data_006FF680, (void *)func_0056DDD8, a0->mField00, 0x2710);
        data_0084FB08 = a0->mField00;
        break;
    }
}
#endif

} /* extern "C" */
