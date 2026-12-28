#include "common/types.h"

extern "C" {
    s32 func_00596288(void *);
    void func_00598720(void *, const char *, s32);
    s32 func_00598768(void *, const char *, s32);
    s32 func_00598988(void *, const char *, void *, s32);
    void func_005989F0(void *);
    void func_005988A0(void *, const char *, const char *);
    void func_005A2978(void *, s32, void *, s32);
    void func_005D7F08(void *, s32, s32);
    void func_005D9A18(char *, const char *, ...);
    void func_005D9A90(const char *, const char *, void *);
    void func_005DA918(void *, const void *, s32);
}

namespace Fesl {
class TransactionKind {
public:
    const char *GetTransactionName() const;
};
} // namespace Fesl

extern "C" {
extern Fesl::TransactionKind D_00862140;
extern Fesl::TransactionKind D_00862150;
extern Fesl::TransactionKind D_00862170;
}

namespace Fesl {
class Transaction {
public:
    void SetKind(int);
    void SetAllowedServiceState(int);
};
class ConnectHelloResult {
public:
    s32 GetTheaterHost();
    s32 GetMessengerHost();
    s32 GetAddressRemapping();
};

s32 ConnectHelloResult::GetTheaterHost()
{
    return ((s32)this) + 4;
}

s32 ConnectHelloResult::GetMessengerHost()
{
    return ((s32)this) + 0x44;
}

s32 ConnectHelloResult::GetAddressRemapping()
{
    return ((s32)this) + 0x84;
}

struct MemCheckRange {
    u32 addr;
    s32 len;
};

class ConnectMemCheckResult {
public:
    ConnectMemCheckResult(Transaction *t);
    s32 GetCMCKKey();

private:
    Transaction *mField00;
    char mField04[0x200];
    s32 mField204;
};

#ifdef NON_MATCHING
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
#endif

s32 ConnectMemCheckResult::GetCMCKKey()
{
    return ((s32)this) + 4;
}

class ConnectService {
public:
    virtual void SlotA0();
};

class ServiceImpl {
public:
    virtual void *Slot0();
};

class ConnectServiceImpl : public ConnectService, public ServiceImpl {
public:
    void Idle(unsigned long arg1);
    void InitTxn(Transaction *t, const char *name);
    void Hello(Transaction *t, const char *clientString, const char *sku, const char *locale, const char *clientVersion, const char *sdkVersion, const char *clientPlatform, const char *clientType);
    void Ping(Transaction *t);
    void Suicide(Transaction *t);
    s32 GetTransactor();
};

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

s32 ConnectServiceImpl::GetTransactor()
{
    return func_00596288(Slot0());
}

} // namespace Fesl
