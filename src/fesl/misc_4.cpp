#include "common/types.h"

namespace Fesl {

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
    void SetCallback(void (*callback)(InternetAddress *, void *), void *arg);

private:
    u8 pad00[0x2C];
    void (*mCallback)(InternetAddress *, void *); /* 0x2C */
    void *mCallbackArg;                           /* 0x30 */
};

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
    void SetSelfJoin(bool selfJoin);

private:
    u8 pad00[0xA0];
    u32 mBits0 : 8;     /* 0xA0 */
    u32 mSelfJoin : 1;  /* 0xA0, bit 8 */
};

void PlayerEntryRequestImpl::SetSelfJoin(bool selfJoin) { mSelfJoin = selfJoin; }

} // namespace Fesl
