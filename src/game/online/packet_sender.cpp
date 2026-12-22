#include "common/types.h"

extern "C" void func_005B21A0(void *, s32, s32, s32);
extern "C" s32 data_006FFFB4;

namespace Fesl {
class PacketReceiver;
}

class FeslPacketSenderImpl {
public:
    virtual ~FeslPacketSenderImpl();
    virtual void SetReceiver(Fesl::PacketReceiver *receiver);
    virtual s32 GetPort();
    void Destroy();

private:
    u8 pad04[0x04];
    Fesl::PacketReceiver *mReceiver; /* 0x08 */
    u8 pad0C[0x1000];
    s32 mPort;                       /* 0x100C */
    u8 pad1010[0x10];
    u8 mField1020[0x3C];             /* 0x1020 */
    s32 mField105C;                  /* 0x105C */
    s32 mField1060;                  /* 0x1060: not 0 while there is something to destroy */
};

void FeslPacketSenderImpl::SetReceiver(Fesl::PacketReceiver *receiver)
{
    mReceiver = receiver;
}

s32 FeslPacketSenderImpl::GetPort()
{
    return mPort;
}

void FeslPacketSenderImpl::Destroy()
{
    if (mField1060 != 0) {
        func_005B21A0(mField1020, data_006FFFB4, mField105C, -1);
    }
    mField1060 = 0;
}
