#include "common/types.h"

/* FeslAriesConnImpl (0x00607940..0x00607DE7), the TCP connection to the server. The order of the virtual methods is
   that of the vtable; the names of the listener's come from the thunks of TransactorImpl. */

extern "C" {
void func_00592EC0(void *p, u32 size); /* frees an object */
s32 func_005AD2F0(s32);
void func_005AD450(s32);
s32 func_005AD4D0(s32, const char *, s32, s32);
s32 func_005AD618(s32);
void func_005AD9D0(s32);
s32 func_005AD9D8(s32, s32, s32, const void *, s32);
s32 func_005ADB50(s32, s32 *, s32 *, char **);
void func_005ADD18(s32, s32 *, s32 *, void *, s32);
void func_005ADE68(s32, s32);
}

namespace Fesl {
class TimeSource {
public:
    virtual void Slot0();
    virtual void Slot1();
    virtual void Sleep(int ms);
    virtual u64 GetCurMillis();
};
} // namespace Fesl

extern "C" {
Fesl::TimeSource *func_005982E8();
void *func_00593398();
u64 func_00595D48(void *);
}

namespace Fesl {

class Address {
public:
    virtual ~Address();
    s32 GetAddress() const;
    s32 GetPort() const;

private:
    u8 pad04[0x0C];
};

class InternetAddress : public Address {
public:
    InternetAddress();
    virtual void KeyFunc();
};

class AriesPacket {
public:
    AriesPacket();

    s32 mField00;
    s32 mField04;
    char *mData;              /* 0x08 */
    u32 mSize;                /* 0x0C */
    bool mField10;            /* 0x10 */
    InternetAddress mAddress; /* 0x14 */
};

class AriesTransportListener {
public:
    virtual void ConnMade();
    virtual void ConnBroken();
    virtual void ConnError(int error);
    virtual void PacketArrived(AriesPacket &packet);
};

class AriesConn {
public:
    virtual ~AriesConn();
    virtual void SetListener(AriesTransportListener *listener) = 0;
    virtual s32 Idle(unsigned long now) = 0;
    virtual s32 SendPacket(AriesPacket *packet) = 0;
    virtual s32 ConnectSocket(InternetAddress *addr, bool nonBlocking) = 0;
    virtual s32 DisconnectSocket() = 0;
    virtual void UseActivityTimeout(bool use) = 0;
    static void operator delete(void *p, u32 size) { func_00592EC0(p, size); }
};

class FeslAriesConnImpl : public AriesConn {
public:
    FeslAriesConnImpl();
    virtual ~FeslAriesConnImpl();
    virtual void SetListener(AriesTransportListener *listener);
    virtual s32 Idle(unsigned long now);
    virtual s32 SendPacket(AriesPacket *packet);
    virtual s32 ConnectSocket(InternetAddress *addr, bool nonBlocking);
    virtual s32 DisconnectSocket();
    virtual void UseActivityTimeout(bool use);

private:
    AriesTransportListener *mListener; /* 0x04 */
    s32 mField08;                      /* 0x08 */
    u64 mConnectTime;                  /* 0x10 */
    u64 mActivityTime;                 /* 0x18 */
    bool mConnected;                   /* 0x20 */
    bool mUseActivityTimeout;          /* 0x21 */
};

FeslAriesConnImpl::FeslAriesConnImpl()
{
    mField08 = func_005AD2F0(0x1000);
    mListener = 0;
    mConnectTime = 0;
    mActivityTime = 0;
    mConnected = false;
    mUseActivityTimeout = false;
}

FeslAriesConnImpl::~FeslAriesConnImpl()
{
    func_005AD450(mField08);
    mField08 = 0;
    mListener = 0;
}

void FeslAriesConnImpl::SetListener(AriesTransportListener *listener)
{
    mListener = listener;
}

s32 FeslAriesConnImpl::ConnectSocket(InternetAddress *addr, bool nonBlocking)
{
    if (mField08 == 0) {
        return -0xCA;
    }
    mConnectTime = func_005982E8()->GetCurMillis();
    s32 res = func_005AD4D0(mField08, "fesl.ea.com", addr->GetAddress(), addr->GetPort());
    if (nonBlocking) {
        func_005ADE68(mField08, 1);
    }
    return res;
}

s32 FeslAriesConnImpl::DisconnectSocket()
{
    mConnectTime = 0;
    mActivityTime = 0;
    if (mConnected) {
        mConnected = false;
        mListener->ConnBroken();
    }
    return func_005AD618(mField08);
}

void FeslAriesConnImpl::UseActivityTimeout(bool use)
{
    mUseActivityTimeout = use;
}

s32 FeslAriesConnImpl::Idle(unsigned long now)
{
    if (mField08 == 0) {
        return -0xCA;
    }
    func_005AD9D0(mField08);
    AriesPacket packet;
    char *data;
    s32 size = func_005ADB50(mField08, &packet.mField00, &packet.mField04, &data);
    if (size >= 0) {
        mConnectTime = 0;
        if (packet.mField00 == -1) {
            if (packet.mField04 == -1) {
                if (!mConnected) {
                    mConnected = true;
                    mListener->ConnMade();
                }
            } else if (packet.mField04 == (s32)0xFEFEFEFE) {
                if (mConnected) {
                    mListener->ConnBroken();
                    mConnected = false;
                }
            }
        } else if (mConnected) {
            packet.mSize = size;
            packet.mData = data;
            mListener->PacketArrived(packet);
        }
        func_005ADD18(mField08, &packet.mField00, &packet.mField04, 0, 0);
        mActivityTime = now;
    }
    if (mConnectTime != 0 && now - mConnectTime > 16000) {
        mListener->ConnError(-0xC9);
        DisconnectSocket();
    }
    if (mConnected && mUseActivityTimeout && func_00595D48(func_00593398()) != 0 && now - mActivityTime > func_00595D48(func_00593398()) * 1000) {
        mListener->ConnError(-0xCE);
        DisconnectSocket();
    }
    return 0;
}

s32 FeslAriesConnImpl::SendPacket(AriesPacket *packet)
{
    if (mConnected) {
        return func_005AD9D8(mField08, packet->mField00, packet->mField04, packet->mData, packet->mSize);
    }
    return -0xCD;
}

} // namespace Fesl
