#include "common/types.h"

/* AriesUdpImpl (0x005FFF60..0x0060054F): name from the path in its assertions, .../fesl/source/ariesudp.cpp. The order
   of the virtual methods is that of the vtable; the names of the listener's come from the thunks of TransactorImpl. */

extern "C" {
void func_00592EC0(void *p, u32 size); /* frees an object */
s32 func_00598768(void *, const char *, s32);
void func_005D7D54(void *, const void *, s32);
}

namespace Fesl {
class AssertLogger {
public:
    virtual void Slot0();
    virtual void Log(const char *text);
    virtual void Slot2();
    virtual s32 Assert(const char *expr, const char *file, int line);
};
} // namespace Fesl

extern "C" Fesl::AssertLogger *func_00592198();

namespace Fesl {

class Address {
public:
    virtual ~Address();
    s32 GetAddress() const;

protected:
    s32 mAddress; /* 0x04 */
    s32 mPort;    /* 0x08 */
    s32 mType;    /* 0x0C */
};

class InternetAddress : public Address {
public:
    InternetAddress();
    InternetAddress &operator=(const InternetAddress &other)
    {
        mAddress = other.mAddress;
        mPort = other.mPort;
        mType = other.mType;
        return *this;
    }
    virtual void KeyFunc();
};

class Transaction {
public:
    Transaction();
    void SetBuffer(char *buffer);

private:
    InternetAddress mAddress; /* 0x00 */
    u8 pad10[0x30];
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

class PacketSender {
public:
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3(const InternetAddress *addr, const void *data, int length, bool arg3);
};

class AriesTransportBase {
public:
    virtual ~AriesTransportBase();
    virtual void SetListener(AriesTransportListener *listener) = 0;
    virtual s32 Idle(unsigned long now) = 0;
    virtual s32 SendPacket(AriesPacket *packet) = 0;
    virtual void SetListener(AriesTransportListener *listener, int index) = 0;
    virtual void SetSender(PacketSender *sender) = 0;
    virtual s32 GetReceiver() = 0;
    static void operator delete(void *p, u32 size) { func_00592EC0(p, size); }
};

class AriesUdpSecondaryBase {
public:
    virtual ~AriesUdpSecondaryBase();
    virtual bool IsIncomingRaw(const InternetAddress *addr, const void *data, int length) = 0;
    virtual bool Received(const InternetAddress *addr, const void *data, int length) = 0;
};

class AriesUdpImpl : public AriesTransportBase, public AriesUdpSecondaryBase {
public:
    AriesUdpImpl();
    virtual ~AriesUdpImpl();
    virtual void SetListener(AriesTransportListener *listener);
    virtual s32 Idle(unsigned long now);
    virtual s32 SendPacket(AriesPacket *packet);
    virtual void SetListener(AriesTransportListener *listener, int index);
    virtual void SetSender(PacketSender *sender);
    virtual s32 GetReceiver();
    virtual bool IsIncomingRaw(const InternetAddress *addr, const void *data, int length);
    virtual bool Received(const InternetAddress *addr, const void *data, int length);
    void Clear();
    AriesTransportListener *GetListener(int type);

private:
    AriesTransportListener *mListeners[2]; /* 0x08 */
    PacketSender *mSender;                 /* 0x10 */
    s32 mField14;                          /* 0x14 */
};

AriesUdpImpl::AriesUdpImpl()
{
    Clear();
}

AriesUdpImpl::~AriesUdpImpl()
{
    Clear();
}

void AriesUdpImpl::Clear()
{
    mListeners[0] = 0;
    mListeners[1] = 0;
    mSender = 0;
    mField14 = 0;
}

AriesTransportListener *AriesUdpImpl::GetListener(int type)
{
    AriesTransportListener *listener = 0;
    if ((u32)type < 2) {
        listener = mListeners[type];
    }
    return listener;
}

void AriesUdpImpl::SetListener(AriesTransportListener *listener, int index)
{
    if ((u32)index >= 2) {
        func_00592198()->Assert("false", "/home/dev/ssinha/jabba/fesl/source/ariesudp.cpp", 0x4C);
    } else {
        mListeners[index] = listener;
    }
}

void AriesUdpImpl::SetListener(AriesTransportListener *listener)
{
    SetListener(listener, 0);
}

s32 AriesUdpImpl::Idle(unsigned long)
{
    return 0;
}

s32 AriesUdpImpl::SendPacket(AriesPacket *packet)
{
    u8 buffer[0x200];
    u32 length = packet->mSize + 0xC;

    if (length >= 0x200) {
        return -1;
    }
    buffer[0] = packet->mField00 >> 24;
    buffer[1] = packet->mField00 >> 16;
    buffer[2] = packet->mField00 >> 8;
    buffer[3] = packet->mField00;
    buffer[4] = packet->mField04 >> 24;
    buffer[5] = packet->mField04 >> 16;
    buffer[6] = packet->mField04 >> 8;
    buffer[7] = packet->mField04;
    buffer[8] = length >> 24;
    buffer[9] = length >> 16;
    buffer[10] = length >> 8;
    buffer[11] = length;
    func_005D7D54(buffer + 0xC, packet->mData, packet->mSize);
    u32 pos = packet->mSize + 0xC;
    if (pos >= 0x200) {
        func_00592198()->Assert("pos < MAX_UDP_PACKET_LEN", "/home/dev/ssinha/jabba/fesl/source/ariesudp.cpp", 0x79);
    }
    if (packet->mAddress.GetAddress() == 0) {
        Received(&packet->mAddress, buffer, pos);
    } else {
        if (mSender == 0) {
            func_00592198()->Log("Error: no shared socket registered.");
            return -1;
        }
        if (packet->mField10) {
            mField14 = packet->mAddress.GetAddress();
        }
        mSender->Slot3(&packet->mAddress, buffer, pos, packet->mField10);
    }
    return 0;
}

void AriesUdpImpl::SetSender(PacketSender *sender)
{
    mSender = sender;
}

s32 AriesUdpImpl::GetReceiver()
{
    return ((s32)this) + 4;
}

bool AriesUdpImpl::IsIncomingRaw(const InternetAddress *addr, const void *, int)
{
    return addr->GetAddress() == mField14;
}

bool AriesUdpImpl::Received(const InternetAddress *addr, const void *data, int length)
{
    const u8 *p = (const u8 *)data;
    AriesPacket fap;

    fap.mAddress = *addr;
    fap.mField00 = (p[0] << 24) | (p[1] << 16) | (p[2] << 8) | p[3];
    fap.mField04 = (p[4] << 24) | (p[5] << 16) | (p[6] << 8) | p[7];
    fap.mSize = (p[8] << 24) | (p[9] << 16) | (p[10] << 8) | p[11];
    fap.mData = (char *)p + 0xC;
    if (length < (int)fap.mSize) {
        func_00592198()->Assert("length >= (int)fap.mSize", "/home/dev/ssinha/jabba/fesl/source/ariesudp.cpp", 0xB0);
    }
    fap.mSize -= 0xC;
    Transaction t;
    t.SetBuffer(fap.mData);
    AriesTransportListener *listener = GetListener(func_00598768(&t, "TYPE", 0));
    if (listener != 0) {
        listener->PacketArrived(fap);
    }
    return true;
}

} // namespace Fesl
