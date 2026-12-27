#include "common/types.h"

extern "C" {
    void func_005989F0(void *);
    void func_005988A0(void *, const char *, const char *);
}

namespace Fesl {
class Transaction {
public:
    void SetKind(int);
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

} // namespace Fesl
