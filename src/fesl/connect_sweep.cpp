#include "common/types.h"

namespace Fesl {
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
};

void ConnectServiceImpl::Idle(unsigned long arg1)
{

}

} // namespace Fesl
