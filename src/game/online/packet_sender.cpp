#include "common/types.h"

namespace Fesl {
class PacketReceiver;
}

class FeslPacketSenderImpl {
public:
    virtual ~FeslPacketSenderImpl();
    virtual void SetReceiver(Fesl::PacketReceiver *receiver);
    virtual s32 GetPort();

private:
    u8 pad04[0x04];
    Fesl::PacketReceiver *mReceiver; /* 0x08 */
    u8 pad0C[0x1000];
    s32 mPort;                       /* 0x100C */
};

void FeslPacketSenderImpl::SetReceiver(Fesl::PacketReceiver *receiver)
{
    mReceiver = receiver;
}

s32 FeslPacketSenderImpl::GetPort()
{
    return mPort;
}
