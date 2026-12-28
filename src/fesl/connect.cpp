#include "common/types.h"

extern "C" {
    void func_00592EC0(void *p, u32 size); /* frees an object */
    s32 func_00596288(void *);
    void func_00596910(void *, s32);
    void func_00596E38(void *, void *);
    void func_00596EA8(void *, void *);
    const char *func_00597090(void *);
    const char *func_005970A0(void *);
    const char *func_005970B0(void *);
    const char *func_005970F0(void *);
    const char *func_00597100(void *);
    const char *func_00597110(void *);
    s32 func_00598700(void *);
    void func_00598720(void *, const char *, s32);
    s32 func_00598768(void *, const char *, s32);
    bool func_00598988(const void *, const char *, void *, s32);
    void func_005989F0(void *);
    void func_005988A0(void *, const char *, const char *);
    u32 func_0059C5F8(const char *);
    s32 func_0059EE48(const char *, char *, s32, const char *, s32, char);
    u32 func_005A0668(s32, s32, s32);
    void func_005A2978(void *, s32, void *, s32);
    void func_005D7F08(void *, s32, s32);
    void func_005D9A18(char *, const char *, ...);
    s32 func_005D9A90(const char *, const char *, ...);
    s32 func_005DA074(const char *, const char *);
    u32 func_005DA340(const char *);
    void func_005DA918(void *, const void *, s32);
}

namespace Fesl {
class TransactionKind {
public:
    const char *GetTransactionName() const;
};
} // namespace Fesl

extern "C" {
extern Fesl::TransactionKind *D_00702EB0[];
extern Fesl::TransactionKind D_00862140;
extern Fesl::TransactionKind D_00862150;
extern Fesl::TransactionKind D_00862160;
extern Fesl::TransactionKind D_00862170;
extern Fesl::TransactionKind D_00862180;
}

const char *D_00772D10 = "1.4.3"; /* the SDK version it sends */

namespace Fesl {
class Address {
public:
    virtual ~Address();

private:
    u8 pad04[0x0C];
};

class InternetAddress : public Address {
public:
    InternetAddress();
    virtual void KeyFunc();
};

class Transaction {
public:
    Transaction(char *buf, unsigned int size);
    void SetKind(int);
    void SetAllowedServiceState(int);

private:
    InternetAddress mAddress; /* 0x00 */
    u8 pad10[0x30];
};

typedef void (*TransactionCallback)(Transaction *, void *);

class ConnectHelloResult {
public:
    ConnectHelloResult(Transaction *t);
    const char *GetTheaterHost();
    s32 GetTheaterPort();
    const char *GetMessengerHost();
    s32 GetMessengerPort();
    s64 GetActivityTimeout();
    const char *GetAddressRemapping();

private:
    u8 pad00[0x04];
    char mTheaterHost[0x40];       /* 0x04 */
    char mMessengerHost[0x40];     /* 0x44 */
    char mAddressRemapping[0x400]; /* 0x84 */
    s32 mTheaterPort;              /* 0x484 */
    s32 mMessengerPort;            /* 0x488 */
    u8 pad48C[0x04];
    s64 mActivityTimeout;          /* 0x490 */
};

class ConnectGoodbyeResult {
public:
    ConnectGoodbyeResult(Transaction *t);
    s32 GetReason();

private:
    u8 pad00[0x04];
    s32 mReason; /* 0x04 */
    u8 pad08[0x08];
};

s32 ConnectGoodbyeResult::GetReason()
{
    return mReason;
}

const char *ConnectHelloResult::GetTheaterHost()
{
    return mTheaterHost;
}

s32 ConnectHelloResult::GetTheaterPort()
{
    return mTheaterPort;
}

const char *ConnectHelloResult::GetMessengerHost()
{
    return mMessengerHost;
}

s32 ConnectHelloResult::GetMessengerPort()
{
    return mMessengerPort;
}

s64 ConnectHelloResult::GetActivityTimeout()
{
    return mActivityTimeout;
}

const char *ConnectHelloResult::GetAddressRemapping()
{
    return mAddressRemapping;
}

struct MemCheckRange {
    u32 addr;
    s32 len;
};

class ConnectMemCheckResult {
public:
    ConnectMemCheckResult(Transaction *t);
    s32 GetCMCKKey();
    s32 GetSalt();

private:
    Transaction *mField00;
    char mField04[0x200];
    s32 mField204;
};

s32 ConnectMemCheckResult::GetSalt()
{
    return mField204;
}

ConnectMemCheckResult::ConnectMemCheckResult(Transaction *t)
{
    MemCheckRange ranges[0x20];
    char addrKey[0x20];
    char lenKey[0x20];
    char buf[0x20];
    s32 keyVal;
    s32 type;
    s32 count;

    mField00 = t;
    mField04[0] = 0;
    mField204 = func_00598768(t, "salt", 0);
    type = func_00598768(mField00, "type", 0);
    count = func_00598768(mField00, "memcheck.[]", 0);
    if (count > 0) {
        for (int i = 0; i < count; i++) {
            func_005D9A18(addrKey, "memcheck.%d.addr", i);
            func_005D9A18(lenKey, "memcheck.%d.len", i);
            if (func_00598988(mField00, addrKey, buf, 0x20) != 0) {
                func_005D9A90(buf, "0x%x", &ranges[i].addr);
            } else {
                ranges[i].addr = 0;
            }
            ranges[i].len = func_00598768(mField00, lenKey, 0);
        }
        if (type == 0) {
            func_005A2978(ranges, count, mField04, 0x21);
        }
        keyVal = 0;
        func_005D7F08(buf, 0, 0x10);
        func_005DA918(buf, mField04, 8);
        func_005D9A90(buf, "%x", &keyVal);
        keyVal ^= mField204;
        func_005D9A18(buf, "%08x", keyVal);
        func_005DA918(mField04, buf, 8);
    }
}

s32 ConnectMemCheckResult::GetCMCKKey()
{
    return ((s32)this) + 4;
}

class ServiceHubImpl;

class StateMachine {
public:
    virtual ~StateMachine();
    virtual void Slot2();
    virtual void Slot3(int state, void *arg);
    virtual void Slot4(void *listener, void *arg);
};

class Naming {
public:
    virtual ~Naming();
    virtual s32 GetAddress(const char *host, int port, void (*callback)(void *, int, int), void *arg);
    virtual s32 GetFeslConnHost(const char *a, const char *b, const char *c, int port, void (*callback)(void *, int, int), void *arg);
    virtual s32 GetMessengerConnHost(const char *a, const char *b, void (*callback)(void *, int, int), void *arg);
    virtual s32 GetTheaterConnHost(const char *a, const char *b, void (*callback)(void *, int, int), void *arg);
    virtual void SetDefaultTheater(const char *host, int port);
    virtual void SetDefaultMessenger(const char *host, int port);
};

class Transactor {
public:
    virtual ~Transactor();
    virtual void Block(Transaction *request, Transaction *result, unsigned long timeout);
    virtual void Nonblock(Transaction *request, TransactionCallback callback, void *arg, unsigned long timeout);
    virtual int Respond(Transaction *t);
    virtual void SetCallback(const TransactionKind &kind, TransactionCallback callback, void *arg);
    virtual void Cancel(int id);
    virtual int Nonblock(Transaction *request);
};

class TransactorImpl : public Transactor {
public:
    StateMachine *GetStateMachine();
};

class ServiceHubImpl {
public:
    Naming *GetNaming();
    s64 GetActivityTimeout();
    void SetActivityTimeout(unsigned long timeout);
};

class ServiceImpl {
public:
    ServiceImpl(ServiceHubImpl *hub);
    virtual ServiceHubImpl *GetServiceHubImpl();

private:
    ServiceHubImpl *mField04;
};

} // namespace Fesl

extern "C" {
void func_005A2728(Fesl::Transaction *, void *);
void func_005A2748(Fesl::Transaction *, void *);
void func_005A2768(Fesl::Transaction *, void *);
void func_005A2A50(Fesl::Transaction *, void *);
}

namespace Fesl {
class ConnectService {
public:
    virtual ~ConnectService();
    virtual Transactor *GetTransactor() = 0;
    virtual TransactionKind *GetTransactionKind(const Transaction *t) = 0;
    virtual void Preconnect() = 0;
    virtual void Hello(Transaction *t, const char *clientString, const char *sku, const char *locale, const char *clientVersion, const char *sdkVersion, const char *clientPlatform, const char *clientType) = 0;
    virtual void Suicide(Transaction *t) = 0;
    virtual void Ping(Transaction *t) = 0;
};

class ConnectStateMachineListener {
public:
    virtual void OnStateChange(int state, void *arg1, void *arg2) = 0;
};

class IdleBase {
public:
    virtual void Idle(unsigned long now);
};

struct RemapEntry {
    u32 addr;
    u32 mask;
    u32 dest;
};

class ConnectServiceImpl : public ConnectService, public ServiceImpl, public ConnectStateMachineListener, public IdleBase {
public:
    ConnectServiceImpl(ServiceHubImpl *hub);
    virtual ~ConnectServiceImpl();
    static void operator delete(void *p, u32 size) { func_00592EC0(p, size); }
    virtual Transactor *GetTransactor();
    virtual TransactionKind *GetTransactionKind(const Transaction *t);
    virtual void Preconnect();
    virtual void Hello(Transaction *t, const char *clientString, const char *sku, const char *locale, const char *clientVersion, const char *sdkVersion, const char *clientPlatform, const char *clientType);
    virtual void Suicide(Transaction *t);
    virtual void Ping(Transaction *t);
    virtual void OnStateChange(int state, void *arg1, void *arg2);
    virtual void Idle(unsigned long now);
    void InitTxn(Transaction *t, const char *name);
    void SetRemap(const char *remap);
    void HelloReceived(Transaction *t);
    void PingReceived(Transaction *t);
    void GoodbyeReceived(Transaction *t);

private:
    RemapEntry mRemaps[8]; /* 0x14 */
    bool mField74;         /* 0x74 */
    bool mField75;         /* 0x75 */
};

ConnectServiceImpl::ConnectServiceImpl(ServiceHubImpl *hub) : ServiceImpl(hub)
{
    func_00596E38(hub, (IdleBase *)this);
    mField75 = false;
    mField74 = false;
}

ConnectServiceImpl::~ConnectServiceImpl()
{
    func_00596EA8(GetServiceHubImpl(), (IdleBase *)this);
}

void ConnectServiceImpl::OnStateChange(int state, void *, void *)
{
    if (state == 3) {
        char buf[0x100];
        Transaction t(buf, 0x100);
        ServiceHubImpl *hub = GetServiceHubImpl();
        mField74 = false;
        mField75 = false;
        const char *clientString = func_00597090(hub);
        const char *sku = func_005970F0(hub);
        const char *locale = func_00597100(hub);
        const char *clientVersion = func_00597110(hub);
        const char *clientPlatform = func_005970B0(hub);
        Hello(&t, clientString, sku, locale, clientVersion, D_00772D10, clientPlatform, *func_005970A0(hub) != 0 ? func_005970A0(hub) : 0);
        GetTransactor()->Nonblock(&t, func_005A2728, this, 0x2710);
    }
}

void ConnectServiceImpl::Preconnect()
{
    Transactor *trans = GetTransactor();
    StateMachine *sm = ((TransactorImpl *)trans)->GetStateMachine();
    sm->Slot4((ConnectStateMachineListener *)this, 0);
    trans->SetCallback(D_00862150, func_005A2748, this);
    trans->SetCallback(D_00862160, func_005A2768, this);
    trans->SetCallback(D_00862180, func_005A2A50, this);
}

void ConnectServiceImpl::HelloReceived(Transaction *t)
{
    if (func_00598700(t) == 0) {
        ConnectHelloResult result(t);
        ServiceHubImpl *hub = GetServiceHubImpl();
        Naming *naming = hub->GetNaming();
        naming->SetDefaultTheater(result.GetTheaterHost(), result.GetTheaterPort());
        naming->SetDefaultMessenger(result.GetMessengerHost(), result.GetMessengerPort());
        if (hub->GetActivityTimeout() == 0) {
            hub->SetActivityTimeout(result.GetActivityTimeout());
        }
        if (mField75 && !mField74) {
            ((TransactorImpl *)GetTransactor())->GetStateMachine()->Slot3(4, 0);
        }
        SetRemap(result.GetAddressRemapping());
        mField74 = true;
    }
}

void ConnectServiceImpl::PingReceived(Transaction *)
{
    char buf[0x20];
    Transaction reply(buf, 0x20);
    Ping(&reply);
    GetTransactor()->Respond(&reply);
}

void ConnectServiceImpl::GoodbyeReceived(Transaction *t)
{
    ConnectGoodbyeResult result(t);
    int code = -0xCC;
    ServiceHubImpl *hub = GetServiceHubImpl();
    if (result.GetReason() == 4) {
        code = -0xCF;
    }
    func_00596910(hub, code);
}

TransactionKind *ConnectServiceImpl::GetTransactionKind(const Transaction *t)
{
    char buf[0x20];
    if (!func_00598988(t, "TXN", buf, 0x20)) {
        return 0;
    }
    for (TransactionKind **p = D_00702EB0; *p != 0; p++) {
        if (func_005DA074((*p)->GetTransactionName(), buf) == 0) {
            return *p;
        }
    }
    return 0;
}

void ConnectServiceImpl::Idle(unsigned long arg1)
{

}

void ConnectServiceImpl::InitTxn(Transaction *t, const char *name)
{
    func_005989F0(t);
    t->SetKind(0x66737973);
    func_005988A0(t, "TXN", name);
}

void ConnectServiceImpl::Hello(Transaction *t, const char *clientString, const char *sku, const char *locale, const char *clientVersion, const char *sdkVersion, const char *clientPlatform, const char *clientType)
{
    InitTxn(t, D_00862140.GetTransactionName());
    func_005988A0(t, "clientString", clientString);
    func_005988A0(t, "sku", sku);
    func_005988A0(t, "locale", locale);
    func_005988A0(t, "clientPlatform", clientPlatform);
    func_005988A0(t, "clientVersion", clientVersion);
    func_005988A0(t, "SDKVersion", sdkVersion);
    func_005988A0(t, "protocolVersion", "2.0");
    func_00598720(t, "fragmentSize", 0x800);
    t->SetAllowedServiceState(3);
    if (clientType != 0) {
        func_005988A0(t, "clientType", clientType);
    }
}

void ConnectServiceImpl::Ping(Transaction *t)
{
    InitTxn(t, D_00862150.GetTransactionName());
}

void ConnectServiceImpl::Suicide(Transaction *t)
{
    InitTxn(t, D_00862170.GetTransactionName());
}

Transactor *ConnectServiceImpl::GetTransactor()
{
    return (Transactor *)func_00596288(GetServiceHubImpl());
}

void ConnectServiceImpl::SetRemap(const char *remap)
{
    if (func_005A0668(0x73656375, 0, 0) != 0) {
        if (remap == 0 || func_005DA340(remap) == 0) {
            remap = "10.40.0.0 255.255.0.0 45410000,159.153.224.0 255.255.240.0 45410000";
        }
        func_005D7F08(mRemaps, 0, 0x60);
        char entry[0x40];
        char address[0x40];
        char mask[0x40];
        char dest[0x40];
        int index = 0;
        int count = 0;
        do {
            if (func_0059EE48(remap, entry, 0x40, "", index++, ',') <= 0) {
                break;
            }
            if (func_005D9A90(entry, "%s %s %s,", address, mask, dest) == 3) {
                mRemaps[count].addr = func_0059C5F8(address);
                mRemaps[count].mask = func_0059C5F8(mask);
                mRemaps[count].dest = func_005A0668(0x686F7374, 0, 0);
                count++;
            }
        } while (count < 8);
    }
}

} // namespace Fesl
