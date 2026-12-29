#include "common/types.h"

/* ServiceHubImpl (fesl/source/servicehub.cpp, by the assert of func_00596F18): it starts, runs and ends the services. */

namespace Fesl {
class AssertLogger {
public:
    virtual void Slot0();
    virtual void Slot1();
    virtual void Log(s32, const char *text, ...);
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

class ServiceHubImpl;

typedef void (*ConnectCallback)(ServiceHubImpl *);

class Connector596A08 {
public:
    virtual ~Connector596A08();
    virtual s32 Slot2(const char *address, s32 port, ConnectCallback callback, ServiceHubImpl *hub);
    virtual s32 Slot3(const char *, const char *, const char *, s32, ConnectCallback callback, ServiceHubImpl *hub);
    virtual s32 Slot4(const char *, const char *, ConnectCallback callback, ServiceHubImpl *hub);
    virtual s32 Slot5(const char *, const char *, ConnectCallback callback, ServiceHubImpl *hub);
};

class IdleTask {
public:
    virtual void Slot0(u64 now);
};

class Timer {
public:
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual u64 GetTime();
    virtual void Slot4();
    virtual void Slot5();
};

class ServiceHubImpl {
public:
    ServiceHubImpl(const char *, const char *, const char *, const char *, s32, s32);
    virtual ~ServiceHubImpl();

    ServiceHubImpl *mField04;
    s64 mField08;
    Connector596A08 *mField10;
    IdleTask *mField14[8];
    char mField34[0x40];
    char mField74[0x20];
    char mField94[0x10];
    char mFieldA4[0x41];
    char mFieldE5[0x100];
    char mField1E5[0x20];
    char mField205[0x41];
    char mField246[0xA1];
    char mField2E7[0x41];
    s32 mField328;
    s32 mField32C;
    s32 mField330;
    u8 pad334[0x4];
    u64 mField338;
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
    InternetAddress mField378;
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
    arg0->mField94[0] = 0;
    arg0->mFieldA4[0] = 0;
    arg0->mField1E5[0] = 0;
    arg0->mFieldE5[0] = 0;
    arg0->mField205[0] = 0;
    arg0->mField246[0] = 0;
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

void func_005962A0(Fesl::ServiceHubImpl *, s32, Fesl::ErrorEvent *);

void func_00596308(Fesl::ServiceHubImpl *arg0, s32 arg1, u32 arg2)
{
    if (arg2 != 0)
    {
        arg0->mField378.SetAddress(arg2);
        arg0->mField378.SetPort(arg1);
        func_005962A0(arg0, 2, NULL);
        s32 error = arg0->mField370->Slot5(&arg0->mField378, arg0->mField348);
        if (error != 0)
        {
            Fesl::ErrorEvent event(error);
            func_005962A0(arg0, 0, &event);
        }
    }
    else
    {
        arg0->mField3CC = 0;
        Fesl::ErrorEvent event(-0xCB);
        func_005962A0(arg0, 0, &event);
    }
}

void func_00596000(Fesl::ServiceHubImpl *);
void func_005960E0(Fesl::ServiceHubImpl *);
void func_00596948(Fesl::ServiceHubImpl *);
void func_00596AB0(Fesl::ServiceHubImpl *);
Fesl::Timer *func_005982E8(void);
void func_005A01F0(void);
void func_005FEA10(char *, s32, const char *);

void func_00596A08(Fesl::ServiceHubImpl *arg0)
{
    func_00596000(arg0);
    if (arg0->mField205[0] != 0)
    {
        arg0->mField10->Slot2(arg0->mField205, arg0->mField32C > 0 ? arg0->mField32C : 0x34C1, func_00596948, arg0);
    }
    else
    {
        arg0->mField10->Slot4(arg0->mField34, arg0->mField74, func_00596948, arg0);
    }
}

void func_00596B70(Fesl::ServiceHubImpl *arg0)
{
    func_005960E0(arg0);
    if (arg0->mField246[0] != 0)
    {
        arg0->mField10->Slot2(arg0->mField246, arg0->mField330 > 0 ? arg0->mField330 : 0x37DC, func_00596AB0, arg0);
    }
    else
    {
        arg0->mField10->Slot5(arg0->mField34, arg0->mField74, func_00596AB0, arg0);
    }
}

struct ServiceHub596C38 {
    s32 mField00;
    Fesl::ServiceHubImpl *mImpl;
};

void func_00596C38(ServiceHub596C38 *arg0, const char *arg1, const char *arg2, const char *arg3)
{
    func_005FEA10(arg0->mImpl->mFieldA4, 0x41, arg1);
    func_005FEA10(arg0->mImpl->mField205, 0x41, arg2 != NULL ? arg2 : "");
    func_005FEA10(arg0->mImpl->mField246, 0x41, arg3 != NULL ? arg3 : "");
}

void func_00596F18(Fesl::ServiceHubImpl *arg0)
{
    func_005982E8()->Slot4();
    u64 now = func_005982E8()->GetTime();
    if (now < arg0->mField338)
    {
        func_00592198()->Assert("false", "/home/dev/ssinha/jabba/fesl/source/servicehub.cpp", 0x2F4);
    }
    u64 elapsed = now - arg0->mField338;
    if (elapsed > 10000 && arg0->mField338 != 0)
    {
        func_00592198()->Log(0, "ServiceHub::Idle starved - %d ms\n", elapsed);
    }
    arg0->mField338 = now;
    for (s32 i = 0; i < 8; i++)
    {
        if (arg0->mField14[i] != NULL)
        {
            arg0->mField14[i]->Slot0(now);
        }
    }
    func_005982E8()->Slot5();
    if (!(arg0->mField08 & 2))
    {
        func_005A01F0();
    }
}

Fesl::Timer *func_00595FC8(Fesl::ServiceHubImpl *);
const char *func_0059FFC8(void);
char *func_005DA918(char *, const char *, u32) throw();
void func_005962F0(Fesl::ServiceHubImpl *);

void func_005963D0(Fesl::ServiceHubImpl *arg0, s32 arg1)
{
    func_005DA918(arg0->mField2E7, func_0059FFC8(), 0x1F);
    func_00595FC8(arg0)->Slot4();
    func_005962A0(arg0, 1, NULL);
    arg0->mField3CC = 0;
    if (arg0->mField04->mFieldA4[0] != 0)
    {
        arg0->mField04->mField10->Slot2(arg0->mFieldA4, arg0->mField328 > 0 ? arg0->mField328 : arg1, func_005962F0, arg0);
    }
    else
    {
        arg0->mField10->Slot3(arg0->mField34, arg0->mField74, arg0->mField94, arg0->mField328 > 0 ? arg0->mField328 : arg1, func_005962F0, arg0);
    }
}
}
