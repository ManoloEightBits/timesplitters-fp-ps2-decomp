#ifndef FESL_LAN_H
#define FESL_LAN_H

/* The local network side of the game browser (0x005AA9E0..0x005B15E0). The names of the classes and of most accessors come from
   the linkonce sections and the vtables; the rest keep their address. */

#include "fesl/gamebrowser.h"

namespace Fesl {

/* A game found in the local network. */
class LanGame {
public:
    LanGame(int gid);
    ~LanGame();
    InternetAddress *GetAddress();
    void SetAddress(const InternetAddress *address);
    int GetGid();
    char *GetGdatBuffer();
    int GetGdatBufferSize();
    void func_005B1480(Transaction *t);
    int func_005B1568(unsigned long now);
    void func_005B1588(Transaction *t);
    static void *operator new(unsigned int size) { return func_00592E40(size); }
    static void operator delete(void *p, unsigned int size) { func_00592EC0(p, size); }

private:
    InternetAddress mAddress; /* 0x00 */
    s32 mGid;                 /* 0x10 */
    char *mGdatBuffer;        /* 0x14: the last GDAT answer; name from an assertion */
    s32 mGdatBufferSize;      /* 0x18 */
    u64 mGdatTime;            /* 0x20 */
};

/* A player of the game hosted here. */
class HostedLanPlayer {
public:
    HostedLanPlayer();
    InternetAddress *GetAddress();
    void SetAddress(const InternetAddress *address);
    int GetPid();
    void SetPid(int pid);
    int GetRemoteGid();
    void SetRemoteGid(int gid);
    const char *GetRemoteIp();
    void SetRemoteIp(const char *ip);
    int GetActivationTimeout();
    void SetActivationTimeout(int timeout);
    static void *operator new(unsigned int size) { return func_00592E40(size); }
    static void operator delete(void *p, unsigned int size) { func_00592EC0(p, size); }

private:
    InternetAddress mAddress; /* 0x00 */
    s32 mPid;                 /* 0x10 */
    s32 mRemoteGid;           /* 0x14 */
    char mRemoteIp[0x20];     /* 0x18 */
    s32 mActivationTimeout;   /* 0x38 */
};

/* The game hosted here. */
class HostedLanGame {
public:
    HostedLanGame(int maxPlayers);
    ~HostedLanGame();
    int GetNextPid();
    HostedLanPlayer **GetPlayers();
    int GetMaxPlayers();
    void SetGameName(const char *name);
    const char *GetGameName();
    void SetPersistentId(const char *id);
    const char *GetPersistentId();
    HostedLanPlayer *func_005B1260(int pid);
    HostedLanPlayer *func_005B12F0(const InternetAddress *address);
    bool func_005B13C0(int pid);
    static void *operator new(unsigned int size) { return func_00592E40(size); }
    static void operator delete(void *p, unsigned int size) { func_00592EC0(p, size); }

private:
    s32 mNextPid;              /* 0x00 */
    s32 mMaxPlayers;           /* 0x04 */
    HostedLanPlayer **mPlayers; /* 0x08 */
    char mGameName[0x80];      /* 0x0C */
    char mPersistentId[0x25];  /* 0x8C */
};

/* Does the work of the theater server for the games of the local network. */
class LanTheaterEmulator : public AriesTransportListener {
public:
    LanTheaterEmulator(LanTransportInterceptor *interceptor, GameBrowserImpl *browser);
    virtual void ConnMade();
    virtual void ConnBroken();
    virtual void ConnError(int error);
    virtual void PacketArrived(AriesPacket &packet);
    virtual ~LanTheaterEmulator();
    void func_005AEF10(const char *name);
    void func_005AF268(int id, const char *name, int port, int maxPlayers, const char *ugid);
    void func_005AF3A0(int id);
    void func_005AF648(Transaction *t);
    void func_005AF948(Transaction *t);
    void func_005AF9E8(Transaction *t);
    void func_005AFAD0(Transaction *t);
    void func_005AFB70(int id, bool allowed, int player, int reason);
    void func_005AFDA8(int id, int player);
    void func_005AFE98(int id, int player);
    int func_005B0F80(unsigned long now);
    static void *operator new(unsigned int size) { return func_00592E40(size); }
    static void operator delete(void *p, unsigned int size) { func_00592EC0(p, size); }

private:
    void func_005AEE30();
    void func_005AEE88();
    void func_005AEF30(Transaction *t);
    void func_005AEF50(Transaction *reply, Transaction *t);
    void func_005AEFE0(Transaction *request, Transaction *t);
    const char *func_005AF070();
    void func_005AF090(Transaction *t);
    LanGame *func_005AF0B8(Transaction *t);
    LanGame *func_005AF0F8(int gid);
    LanGame *func_005AF170(const InternetAddress *address);
    static char *func_005AF5F0(char separator, char **text);
    bool func_005AF6F8();
    void func_005AFEF0(Transaction *t);
    void func_005B0240(Transaction *t);
    void func_005B03D0(Transaction *t, int gid, const char *ip);
    void func_005B05C0(Transaction *t, int gid);
    void func_005B06F8(Transaction *t, int gid, GameBrowserHostedPlayerImpl *player);
    void func_005B0868(Transaction *t);
    void func_005B0998(Transaction *t);
    void func_005B0BF8(Transaction *t);
    void func_005B0C38(unsigned long now);

    LanTransportInterceptor *mInterceptor; /* 0x04 */
    GameBrowserImpl *mBrowser;             /* 0x08 */
    void *mField0C;                        /* 0x0C: what func_005B15E0 returns */
    AriesUdp *mConn;                       /* 0x10 */
    s32 mLastGid;                          /* 0x14 */
    LanGame *mLanGames[16];                /* 0x18: the first is the one hosted here; name from an assertion */
    HostedLanGame *mHostedLanGame;         /* 0x58: name from an assertion */
    u64 mListEnd;                          /* 0x60: when the list of games is answered */
    u64 mListRetry;                        /* 0x68 */
    s32 mListId;                           /* 0x70: the request of that list */
    char mFavoriteGameUid[0x100];          /* 0x74 */
    bool mListAsked;                       /* 0x174: some game has been asked */
    s32 mCreateId;                         /* 0x178: the request to create a game, answered from Idle */
    s32 mEnterId;                          /* 0x17C: the request to enter the one hosted here, likewise */
    char mName[0x20];                      /* 0x180 */
};

} // namespace Fesl

#endif
