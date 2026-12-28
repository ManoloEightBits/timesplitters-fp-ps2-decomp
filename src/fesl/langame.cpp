#include "fesl/lan.h"

/* LanGame, HostedLanPlayer and HostedLanGame: the linkonce functions of 0x0060C570..0x0060CCE0, those written inside their classes. The
   others are in lantheateremulator.cpp. */

class TimeSource {
public:
    virtual void Slot0();
    virtual void Slot1();
    virtual void Sleep(int ms);
    virtual u64 GetCurMillis();
};

class Allocator {
public:
    virtual void Slot0();
    virtual void Slot1();
    virtual void *Alloc(s32 size, s32 align);
    virtual void Free(void *p, s32 align);
};

extern "C" {
TimeSource *func_005982E8();
Allocator *func_0058FD98();
void *memset(void *, int, u32);
s32 func_005D8B60();                             /* rand */
s32 func_005D9A18(char *, const char *, ...);    /* sprintf */
char *func_005D9DB8(char *, const char *);       /* strcat */
char *func_005DA5B0(char *, const char *, u32);  /* strncat */
char *func_005DA918(char *, const char *, u32);  /* strncpy */
void func_005FEA10(char *, u32, const char *);
}

namespace Fesl {

LanGame::LanGame(int gid)
{
    mGid = gid;
    mGdatBuffer = 0;
}

LanGame::~LanGame()
{
    if (mGdatBuffer != 0) {
        func_0058FD98()->Free(mGdatBuffer, 0);
    }
    mGdatBuffer = 0;
    mGid = 0;
}

InternetAddress *LanGame::GetAddress()
{
    return &mAddress;
}

void LanGame::SetAddress(const InternetAddress *address)
{
    mAddress = *address;
}

int LanGame::GetGid()
{
    return mGid;
}

char *LanGame::GetGdatBuffer()
{
    return mGdatBuffer;
}

int LanGame::GetGdatBufferSize()
{
    return mGdatBufferSize;
}

HostedLanPlayer::HostedLanPlayer()
{
    mPid = 0;
    mActivationTimeout = -1;
}

InternetAddress *HostedLanPlayer::GetAddress()
{
    return &mAddress;
}

void HostedLanPlayer::SetAddress(const InternetAddress *address)
{
    mAddress = *address;
}

int HostedLanPlayer::GetPid()
{
    return mPid;
}

void HostedLanPlayer::SetPid(int pid)
{
    mPid = pid;
}

int HostedLanPlayer::GetRemoteGid()
{
    return mRemoteGid;
}

void HostedLanPlayer::SetRemoteGid(int gid)
{
    mRemoteGid = gid;
}

const char *HostedLanPlayer::GetRemoteIp()
{
    return mRemoteIp;
}

void HostedLanPlayer::SetRemoteIp(const char *ip)
{
    func_005DA918(mRemoteIp, ip, sizeof(mRemoteIp));
}

int HostedLanPlayer::GetActivationTimeout()
{
    return mActivationTimeout;
}

void HostedLanPlayer::SetActivationTimeout(int timeout)
{
    mActivationTimeout = timeout;
}

HostedLanGame::HostedLanGame(int maxPlayers)
{
    char text[0x24];
    mMaxPlayers = maxPlayers;
    mNextPid = 1;
    mPlayers = (HostedLanPlayer **)func_0058FD98()->Alloc(mMaxPlayers * sizeof(HostedLanPlayer *), 0);
    for (int i = 0; i < mMaxPlayers; i++) {
        mPlayers[i] = 0;
    }
    func_005D9A18(text, "%032x", func_005D8B60() * mMaxPlayers * func_005982E8()->GetCurMillis());
    memset(mPersistentId, 0, sizeof(mPersistentId));
    func_005DA918(mPersistentId, text, 8);
    func_005D9DB8(mPersistentId, "-");
    func_005DA5B0(mPersistentId, text + 8, 4);
    func_005D9DB8(mPersistentId, "-");
    func_005DA5B0(mPersistentId, text + 12, 4);
    func_005D9DB8(mPersistentId, "-");
    func_005DA5B0(mPersistentId, text + 16, 4);
    func_005D9DB8(mPersistentId, "-");
    func_005DA5B0(mPersistentId, text + 20, 0xC);
    mPersistentId[0x24] = 0;
}

HostedLanGame::~HostedLanGame()
{
    for (int i = 0; i < mMaxPlayers; i++) {
        delete mPlayers[i];
        mPlayers[i] = 0;
    }
    func_0058FD98()->Free(mPlayers, 0);
    mPlayers = 0;
}

int HostedLanGame::GetNextPid()
{
    return mNextPid++;
}

HostedLanPlayer **HostedLanGame::GetPlayers()
{
    return mPlayers;
}

int HostedLanGame::GetMaxPlayers()
{
    return mMaxPlayers;
}

void HostedLanGame::SetGameName(const char *name)
{
    func_005DA918(mGameName, name, sizeof(mGameName));
}

const char *HostedLanGame::GetGameName()
{
    return mGameName;
}

void HostedLanGame::SetPersistentId(const char *id)
{
    func_005FEA10(mPersistentId, sizeof(mPersistentId), id);
}

const char *HostedLanGame::GetPersistentId()
{
    return mPersistentId;
}

} // namespace Fesl
