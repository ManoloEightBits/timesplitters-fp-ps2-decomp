#include "common/types.h"

extern "C" {
    void func_00598720(void *, const char *, s32);
    void func_005989F0(void *);
    void func_005988A0(void *, const char *, const char *);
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

class ConnectMemCheckResult {
public:
    s32 GetCMCKKey();
};

s32 ConnectMemCheckResult::GetCMCKKey()
{
    return ((s32)this) + 4;
}

class ConnectServiceImpl {
public:
    void Idle(unsigned long arg1);
    void InitTxn(Transaction *t, const char *name);
    void Hello(Transaction *t, const char *clientString, const char *sku, const char *locale, const char *clientVersion, const char *sdkVersion, const char *clientPlatform, const char *clientType);
    void Ping(Transaction *t);
    void Suicide(Transaction *t);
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

} // namespace Fesl
