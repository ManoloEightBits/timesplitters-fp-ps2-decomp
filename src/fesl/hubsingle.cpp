#include "common/types.h"

/* Functions whose assert names fesl/source/hubsingle.cpp: they make and end the one ServiceHubImpl. */

namespace Fesl {
class AssertLogger {
public:
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual s32 Assert(const char *expr, const char *file, s32 line);
};

class StateMachine {
public:
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3(s32, void *);
};

class TransactorImpl;

class ErrorEvent {
public:
    ErrorEvent(int error);

private:
    s32 mField00;
    s32 mField04;
};

class Address {
public:
    void SetAddress(unsigned int address);
    void SetPort(int port);

private:
    void *mVtable;
    u32 mAddress;
    s32 mPort;
    s32 mField0C;
};

class InternetAddress : public Address {
};

class ServiceImpl {
public:
    virtual ~ServiceImpl();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual s32 Slot5(InternetAddress *, s32);
    virtual s32 Slot6();
};

class ServiceHubImpl {
public:
    ServiceHubImpl(const char *, const char *, const char *, const char *, s32, s32);
    virtual ~ServiceHubImpl();

    u8 pad04[4];
    s64 mField08;
    ServiceImpl *mField10;
    u8 pad14[0x80];
    char mField94;
    u8 pad95[0xF];
    char mFieldA4;
    u8 padA5[0x40];
    char mFieldE5;
    u8 padE6[0xFF];
    char mField1E5;
    u8 pad1E6[0x1F];
    char mField205;
    u8 pad206[0x40];
    char mField246;
    u8 pad247[0xE1];
    s32 mField328;
    s32 mField32C;
    s32 mField330;
    u8 pad334[0x4];
    s64 mField338;
    s64 mField340;
    u8 mField348;
    u8 pad349[0x3];
    ServiceImpl *mField34C;
    ServiceImpl *mField350;
    ServiceImpl *mField354;
    ServiceImpl *mField358;
    ServiceImpl *mField35C;
    u8 pad360[0x4];
    ServiceImpl *mField364;
    ServiceImpl *mField368;
    ServiceImpl *mField36C;
    ServiceImpl *mField370;
    ServiceImpl *mField374;
    u8 pad378[0x10];
    ServiceImpl *mField388;
    ServiceImpl *mField38C;
    InternetAddress mField390;
    ServiceImpl *mField3A0;
    ServiceImpl *mField3A4;
    ServiceImpl *mField3A8;
    InternetAddress mField3AC;
    ServiceImpl *mField3BC;
    ServiceImpl *mField3C0;
    ServiceImpl *mField3C4;
    ServiceImpl *mField3C8;
    u8 mField3CC;
};
} // namespace Fesl

extern "C" {
Fesl::AssertLogger *func_00592198(void);
Fesl::TransactorImpl *func_00596288(Fesl::ServiceHubImpl *);
Fesl::TransactorImpl *func_00596290(Fesl::ServiceHubImpl *);
Fesl::TransactorImpl *func_00596298(Fesl::ServiceHubImpl *);
Fesl::StateMachine *func_005FEDF8(Fesl::TransactorImpl *);

void func_005964D8(Fesl::ServiceHubImpl *arg0, void *arg1)
{
    Fesl::TransactorImpl *t = func_00596288(arg0);
    if (t != NULL)
    {
        func_005FEDF8(t)->Slot3(0, arg1);
        arg0->mField370->Slot6();
    }
    t = func_00596298(arg0);
    if (t != NULL)
    {
        func_005FEDF8(t)->Slot3(0, arg1);
        arg0->mField3A4->Slot6();
    }
    t = func_00596290(arg0);
    if (t != NULL)
    {
        func_005FEDF8(t)->Slot3(0, arg1);
        arg0->mField388->Slot6();
    }
}

s32 func_005A0668(s32, s32, s32);
void func_005A0A58(s32);

void func_005965D0(Fesl::ServiceHubImpl *arg0)
{
    Fesl::ErrorEvent event(-0xCD);
    func_005964D8(arg0, &event);
    delete arg0->mField3C4;
    arg0->mField3C4 = NULL;
    delete arg0->mField3C8;
    arg0->mField3C8 = NULL;
    delete arg0->mField3BC;
    arg0->mField3BC = NULL;
    delete arg0->mField3A0;
    arg0->mField3A0 = NULL;
    delete arg0->mField358;
    arg0->mField358 = NULL;
    delete arg0->mField364;
    arg0->mField364 = NULL;
    delete arg0->mField36C;
    arg0->mField36C = NULL;
    delete arg0->mField368;
    arg0->mField368 = NULL;
    delete arg0->mField354;
    arg0->mField354 = NULL;
    delete arg0->mField350;
    arg0->mField350 = NULL;
    delete arg0->mField34C;
    arg0->mField34C = NULL;
    delete arg0->mField35C;
    arg0->mField35C = NULL;
    delete arg0->mField374;
    arg0->mField374 = NULL;
    delete arg0->mField38C;
    arg0->mField38C = NULL;
    delete arg0->mField3A8;
    arg0->mField3A8 = NULL;
    delete arg0->mField3C0;
    arg0->mField3C0 = NULL;
    delete arg0->mField3A4;
    arg0->mField3A4 = NULL;
    delete arg0->mField388;
    arg0->mField388 = NULL;
    delete arg0->mField370;
    arg0->mField370 = NULL;
    delete arg0->mField10;
    arg0->mField10 = NULL;
    if (!(arg0->mField08 & 1) && func_005A0668(0x6F70656E, 0, 0) != 0)
    {
        func_005A0A58(0);
    }
    arg0->mField348 = 1;
    arg0->mField328 = 0;
    arg0->mField32C = 0;
    arg0->mField330 = 0;
    arg0->mField340 = 0;
    arg0->mField338 = 0;
    arg0->mField94 = 0;
    arg0->mFieldA4 = 0;
    arg0->mField1E5 = 0;
    arg0->mFieldE5 = 0;
    arg0->mField205 = 0;
    arg0->mField246 = 0;
    arg0->mField3CC = 0;
}

void func_00596960(Fesl::ServiceHubImpl *arg0, s32 arg1, u32 arg2)
{
    if (arg2 != 0)
    {
        arg0->mField390.SetAddress(arg2);
        arg0->mField390.SetPort(arg1);
        arg0->mField388->Slot5(&arg0->mField390, 0);
    }
    else
    {
        Fesl::ErrorEvent event(-0xCB);
        func_005FEDF8(func_00596290(arg0))->Slot3(0, &event);
    }
}

void func_00596AC8(Fesl::ServiceHubImpl *arg0, s32 arg1, u32 arg2)
{
    if (arg2 != 0)
    {
        arg0->mField3AC.SetAddress(arg2);
        arg0->mField3AC.SetPort(arg1);
        arg0->mField3A4->Slot5(&arg0->mField3AC, 0);
    }
    else
    {
        Fesl::ErrorEvent event(-0xCB);
        func_005FEDF8(func_00596298(arg0))->Slot3(0, &event);
    }
}
}
