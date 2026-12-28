#include "common/types.h"

/* Looks up the addresses of Fesl's servers. The order of the methods is that of the vtable (0x0070C708). */

extern "C" {
void func_00592EC0(void *p, u32 size); /* frees an object */
void func_00596E38(void *, void *);
void func_00596EA8(void *, void *);
void *func_005AE5B0(const char *, s32);
void func_005D9DB8(char *, const char *);
void func_005DA918(void *, const char *, s32);
}

namespace Fesl {
class AssertLogger {
public:
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual s32 Assert(const char *expr, const char *file, int line);
};
} // namespace Fesl

extern "C" Fesl::AssertLogger *func_00592198();

namespace Fesl {

class ServiceHubImpl;

struct LookUpHandle {
    s32 mField00;
    s32 mAddress;                     /* 0x04 */
    s32 (*mIsDone)(LookUpHandle *);   /* 0x08 */
    void (*mDestroy)(LookUpHandle *); /* 0x0C */
};

class LookUpCallbackData {
public:
    LookUpCallbackData();
    void Clear();

    void (*mCallback)(void *, int, int); /* 0x00 */
    void *mField04;                      /* 0x04 */
    int mPort;                           /* 0x08 */
    LookUpHandle *mHandle;               /* 0x0C */
};

class Naming {
public:
    virtual ~Naming();
    virtual s32 GetAddress(const char *host, int port, void (*callback)(void *, int, int), void *arg);
    virtual s32 GetFeslConnHost(const char *a, const char *b, const char *c, int port, void (*callback)(void *, int, int), void *arg);
    virtual s32 GetMessengerConnHost(const char *a, const char *b, void (*callback)(void *, int, int), void *arg);
    virtual s32 GetTheaterConnHost(const char *a, const char *b, void (*callback)(void *, int, int), void *arg);
    virtual void SetDefaultTheater(const char *host, int port);
    virtual void SetDefaultMessenger(const char *host, int port);
    virtual const char *GetDefaultMessengerHostname() const;
    virtual s32 GetDefaultMessengerPort() const;
};

class IdleBase {
public:
    virtual void Idle(unsigned long now);
};

class FeslNamingImpl : public Naming, public IdleBase {
public:
    FeslNamingImpl(ServiceHubImpl *hub);
    virtual ~FeslNamingImpl();
    static void operator delete(void *p, u32 size) { func_00592EC0(p, size); }
    virtual s32 GetAddress(const char *host, int port, void (*callback)(void *, int, int), void *arg);
    virtual s32 GetFeslConnHost(const char *a, const char *b, const char *c, int port, void (*callback)(void *, int, int), void *arg);
    virtual s32 GetMessengerConnHost(const char *a, const char *b, void (*callback)(void *, int, int), void *arg);
    virtual s32 GetTheaterConnHost(const char *a, const char *b, void (*callback)(void *, int, int), void *arg);
    virtual void SetDefaultTheater(const char *host, int port);
    virtual void SetDefaultMessenger(const char *host, int port);
    virtual void Idle(unsigned long now);
    s32 FindFreeCallbackStruct();
    const char *GetDefaultMessengerHostname() const;
    s32 GetDefaultMessengerPort() const;

private:
    LookUpCallbackData mLookups[4]; /* 0x08 */
    s32 mNumLookups;                /* 0x48 */
    ServiceHubImpl *mHub;           /* 0x4C */
    char mDefaultTheaterHost[0x40]; /* 0x50 */
    char mDefaultMessengerHost[0x40]; /* 0x90 */
    s32 mDefaultTheaterPort;        /* 0xD0 */
    s32 mDefaultMessengerPort;      /* 0xD4 */
};

FeslNamingImpl::FeslNamingImpl(ServiceHubImpl *hub)
    : mNumLookups(0), mHub(hub)
{
    mDefaultTheaterHost[0] = 0;
    mDefaultMessengerHost[0] = 0;
    mDefaultMessengerPort = 0;
    mDefaultTheaterPort = 0;
}

FeslNamingImpl::~FeslNamingImpl()
{
}

const char *FeslNamingImpl::GetDefaultMessengerHostname() const
{
    return mDefaultMessengerHost;
}

s32 FeslNamingImpl::GetDefaultMessengerPort() const
{
    return mDefaultMessengerPort;
}

s32 FeslNamingImpl::GetAddress(const char *host, int port, void (*callback)(void *, int, int), void *arg)
{
    if (mNumLookups < 4) {
        int lookupIndex = FindFreeCallbackStruct();
        if (lookupIndex == -1) {
            func_00592198()->Assert("lookupIndex != NAMING_TOO_MANY_LOOKUPS", "/home/dev/ssinha/jabba/fesl/source/naming.cpp", 0x60);
        }
        mLookups[lookupIndex].mCallback = callback;
        mLookups[lookupIndex].mField04 = arg;
        mLookups[lookupIndex].mPort = port;
        mLookups[lookupIndex].mHandle = (LookUpHandle *)func_005AE5B0(host, 0x2710);
        mNumLookups++;
        func_00596E38(mHub, (IdleBase *)this);
        return 0;
    }
    return -1;
}

void FeslNamingImpl::Idle(unsigned long now)
{
    for (int i = 0; i < 4; i++) {
        if (mLookups[i].mCallback != 0 && mLookups[i].mHandle != 0 && mLookups[i].mHandle->mIsDone(mLookups[i].mHandle)) {
            if (--mNumLookups <= 0) {
                func_00596EA8(mHub, (IdleBase *)this);
            }
            mLookups[i].mCallback(mLookups[i].mField04, mLookups[i].mPort, mLookups[i].mHandle->mAddress);
            mLookups[i].mHandle->mDestroy(mLookups[i].mHandle);
            mLookups[i].Clear();
        }
    }
}

s32 FeslNamingImpl::GetFeslConnHost(const char *a, const char *b, const char *c, int port, void (*callback)(void *, int, int), void *arg)
{
    char host[0x50];
    host[0] = 0;
    func_005D9DB8(host, a);
    func_005D9DB8(host, ".fesl");
    if (c != 0) {
        if (*c != 0) {
            func_005D9DB8(host, ".");
            func_005D9DB8(host, c);
        }
    }
    func_005D9DB8(host, ".ea.com");
    return GetAddress(host, port, callback, arg);
}

s32 FeslNamingImpl::GetMessengerConnHost(const char *, const char *, void (*callback)(void *, int, int), void *arg)
{
    return GetAddress(mDefaultMessengerHost, mDefaultMessengerPort, callback, arg);
}

s32 FeslNamingImpl::GetTheaterConnHost(const char *, const char *, void (*callback)(void *, int, int), void *arg)
{
    return GetAddress(mDefaultTheaterHost, mDefaultTheaterPort, callback, arg);
}

void FeslNamingImpl::SetDefaultTheater(const char *host, int port)
{
    func_005DA918(mDefaultTheaterHost, host, 0x40);
    mDefaultTheaterPort = port;
}

void FeslNamingImpl::SetDefaultMessenger(const char *host, int port)
{
    func_005DA918(mDefaultMessengerHost, host, 0x40);
    mDefaultMessengerPort = port;
}

s32 FeslNamingImpl::FindFreeCallbackStruct()
{
    for (int i = 0; i < 4; i++) {
        if (mLookups[i].mCallback == 0) {
            return i;
        }
    }
    return -1;
}

} // namespace Fesl
