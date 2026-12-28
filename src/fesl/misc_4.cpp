#include "common/types.h"

extern "C" {
void func_0058FA28(void *);
void func_00592EC0(void *, u32);
void func_00596E38(void *, void *);
void func_005A2D18(void *);
void func_005AE090(s32);
s32 func_005ADF98(const char *, int, const char *, const char *);
void func_005AE0F8(s32, int, const char *);
void func_005AE1F8(s32);
s32 func_005AE200(s32, u32 *, int *);
void func_005AE2D8(s32, int, s32);
}

namespace Fesl {
class ServiceHubImpl;
class Logger {
public:
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual s32 AssertFail(const char *cond, const char *file, int line);
};
class TimeSource {
public:
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual u64 GetCurMillis();
};
} // namespace Fesl

extern "C" Fesl::Logger *func_00592198();
extern "C" Fesl::TimeSource *func_005982E8();

namespace Fesl {

class Address {
public:
    virtual ~Address();
    void SetAddress(unsigned int addr);
    void SetPort(int port);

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

class Demangler {
public:
    virtual ~Demangler();
    virtual void GetPeerAddress(const char *addr, int port, const char *key, bool probe) = 0;
    virtual void SetCallback(void (*callback)(InternetAddress *, void *), void *arg) = 0;
    static void operator delete(void *p, u32 size) { func_00592EC0(p, size); }
};

class IdleBase {
public:
    virtual void Idle(unsigned long now);
};

class DemanglerImpl : public Demangler, public IdleBase {
public:
    DemanglerImpl(ServiceHubImpl *hub);
    virtual ~DemanglerImpl();
    virtual void GetPeerAddress(const char *addr, int port, const char *key, bool probe);
    virtual void SetCallback(void (*callback)(InternetAddress *, void *), void *arg);
    virtual void Idle(unsigned long now);
    void Reset();
    s32 GetLatency();

private:
    s32 mField08;                                 /* 0x08 */
    s32 mState;                                   /* 0x0C */
    InternetAddress mAddr;                        /* 0x10 */
    s64 mField20;                                 /* 0x20 */
    u8 mField28;                                  /* 0x28 */
    void (*mCallback)(InternetAddress *, void *); /* 0x2C */
    void *mCallbackArg;                           /* 0x30 */
};

DemanglerImpl::DemanglerImpl(ServiceHubImpl *hub)
{
    mState = 0;
    mField08 = 0;
    mAddr.SetAddress(0);
    mAddr.SetPort(0);
    mField20 = 0;
    mField28 = 0;
    mCallback = 0;
    mCallbackArg = 0;
    func_00596E38(hub, (u8 *)this + 4);
}

DemanglerImpl::~DemanglerImpl()
{
    Reset();
}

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

void DemanglerImpl::GetPeerAddress(const char *addr, int port, const char *key, bool probe)
{
    if (mState != 0) {
        func_00592198()->AssertFail("mState == DEMANGLER_READY", "/home/dev/ssinha/jabba/fesl/source/demangler.cpp", 0x3B);
    }
    mField08 = func_005ADF98("demangler.ea.com", 0xE4A, addr, "");
    if (mField08 == 0) {
        mCallback(&mAddr, mCallbackArg);
    } else {
        func_005AE0F8(mField08, port, key);
        mField28 = probe;
        mField20 = func_005982E8()->GetCurMillis();
        mState = 1;
    }
}

void DemanglerImpl::Idle(unsigned long)
{
    if (mField08 != 0 && mCallback != 0) {
        func_005AE1F8(mField08);
        int port = 0;
        u32 addr = 0;
        s32 res = func_005AE200(mField08, &addr, &port);
        mAddr.SetAddress(addr);
        mAddr.SetPort(port);
        switch (mState) {
        case 1:
            if (res > 0) {
                mCallback(&mAddr, mCallbackArg);
                if (mField28 != 0) {
                    func_005AE2D8(mField08, 0, GetLatency());
                    mState = 2;
                } else {
                    mState = 3;
                }
            } else if (res < 0) {
                mCallback(&mAddr, mCallbackArg);
                if (mField28 != 0) {
                    func_005AE2D8(mField08, 1, GetLatency());
                    mState = 2;
                } else {
                    mState = 3;
                }
            }
            break;
        case 3:
            Reset();
            mState = 0;
            break;
        case 2:
            if (res != 0) {
                mState = 3;
            }
            break;
        }
    }
}

s32 DemanglerImpl::GetLatency()
{
    return func_005982E8()->GetCurMillis() - mField20;
}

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
