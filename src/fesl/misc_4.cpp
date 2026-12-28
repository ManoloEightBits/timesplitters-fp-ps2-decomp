#include "common/types.h"

extern "C" {
void func_005AE090(s32);
}

namespace Fesl {
class TimeSource {
public:
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual u64 GetCurMillis();
};
} // namespace Fesl

extern "C" Fesl::TimeSource *func_005982E8();

namespace Fesl {

class Address {
public:
    void SetAddress(unsigned int addr);
    void SetPort(int port);

private:
    u8 pad00[0x10];
};

class InternetAddress {
public:
    InternetAddress();
};

class AriesPacket {
public:
    AriesPacket();

private:
    s32 mField00;
    s32 mField04;
    s32 mField08;
    s32 mField0C;
    s8 mField10;
    u8 pad11[3];
    InternetAddress mField14;
};

/* The fields are set before the constructor of mField14 runs, so they come from the initializer list. */
AriesPacket::AriesPacket()
    : mField00(0), mField04(0), mField08(0), mField0C(0), mField10(0)
{
}

class DemanglerImpl {
public:
    void Reset();
    s64 GetLatency();
    void SetCallback(void (*callback)(InternetAddress *, void *), void *arg);

private:
    u8 pad00[0x08];
    s32 mField08;                                 /* 0x08 */
    u8 pad0C[0x04];
    Address mAddr;                                /* 0x10 */
    s64 mField20;                                 /* 0x20 */
    u8 pad28[0x04];
    void (*mCallback)(InternetAddress *, void *); /* 0x2C */
    void *mCallbackArg;                           /* 0x30 */
};

void DemanglerImpl::Reset()
{
    if (mField08 != 0) {
        func_005AE090(mField08);
        mField08 = 0;
    }
    mAddr.SetAddress(0);
    mAddr.SetPort(0);
    mField20 = 0;
}

#ifdef NON_MATCHING
s64 DemanglerImpl::GetLatency()
{
    return func_005982E8()->GetCurMillis() - mField20;
}
#endif

void DemanglerImpl::SetCallback(void (*callback)(InternetAddress *, void *), void *arg)
{
    mCallback = callback;
    mCallbackArg = arg;
}

/* The enumerators are not known. */
enum GameBrowserState {
    GAME_BROWSER_STATE_0 = 0
};

class GameBrowserImpl {
public:
    void SetState(GameBrowserState state);

private:
    u8 pad00[0x30];
    GameBrowserState mState; /* 0x30 */
};

void GameBrowserImpl::SetState(GameBrowserState state) { mState = state; }

class PlayerEntryRequestImpl {
public:
    u8 IsSelfJoin();
    void SetSelfJoin(bool selfJoin);

private:
    u8 pad00[0xA0];
    u32 mBits0 : 8;     /* 0xA0 */
    u32 mSelfJoin : 1;  /* 0xA0, bit 8 */
};

u8 PlayerEntryRequestImpl::IsSelfJoin() { return mSelfJoin; }
void PlayerEntryRequestImpl::SetSelfJoin(bool selfJoin) { mSelfJoin = selfJoin; }

} // namespace Fesl
