#ifndef FESL_GAMEBROWSER_H
#define FESL_GAMEBROWSER_H

/* The classes behind GameBrowserImpl (0x005922A0..0x00592E40 and 0x005A2FF8..0x005AA9E0): the lobbies, games and players of the
   theater service, the game hosted here, the pinger and the demangler. Shared by the gamebrowser*.cpp files. The classes and
   most of their accessors have their names in the linkonce sections; a getter without one takes the name of the accessor
   of the answer its value comes from; the rest keep their address. */

#include "common/types.h"

extern "C" {
void *func_00592E40(u32 size);
void func_00592EC0(void *p, u32 size); /* frees an object */
void *func_00596190(void *);
void *func_00592E80(u32 size);
void func_00592F00(void *p, u32 size); /* frees an array */
void func_00596910(void *, s32);
void func_00596E38(void *, void *);
void func_00596EA8(void *, void *);
const char *func_00597730(void *);
bool func_00597748(void *, const char *, char *, s32);
bool func_00597858(void *, const char *, char *, s32);
bool func_005978C8(void *, const char *, char *, s32);
s32 func_0059B4E0(const void *, void *);
void func_0059B7F0(void *);
void func_0059B848(void *);
void func_0059B970(void *);
void func_0059B998(void *);
void func_0059B9B0(void *, s32);
void func_0059B9D0(void *, const char *);
void func_0059BA08(void *);
void func_0059BA68(void *);
void *func_0059BAB0(void *, s32, s32);
char *func_0059BB50(void *, const char *);
void func_00596B70(void *);
void func_00596D88(void *, void *);
const char *func_00597090(void *);
const char *func_005970F0(void *);
const char *func_00597100(void *);
const char *func_00597110(void *);
bool func_00598700(const void *);
s32 func_00598710(const void *);
void func_0058FA68(void *, const char *, s32);
void func_0058FAE8(void *, const char *, s32);
void func_0059B5A0(const char *const *, u32, char *, u32, s32);
void func_0059B6D0(const s32 *, u32, char *, u32, s32);
void func_0059B890(void *, const char *);
u32 strlen(const char *);
s32 func_005DA074(const char *, const char *);
}

namespace Fesl {

class Logger {
public:
    virtual void Slot0();
    virtual void Log(const char *format, ...);
    virtual void Log2(int level, const char *format, ...);
    virtual s32 Assert(const char *expr, const char *file, int line);
};

} // namespace Fesl

extern "C" Fesl::Logger *func_00592198();

namespace Fesl {

enum AddressType {};
enum TheaterJoinMode {
    TheaterJoinModeOpen,  /* "O" */
    TheaterJoinModeUnk1,  /* "W" */
    TheaterJoinModeClosed /* "C" */
};
enum TheaterAbuseType {};
enum TheaterReserveAction {};

enum GameBrowserState {
    GameBrowserStateDisconnected, /* the name of this one is not in the game */
    GameBrowserStateConnectingNetwork,
    GameBrowserStateConnectingProtocol,
    GameBrowserStateUnk3, /* connected */
    GameBrowserStateLoggingIn,
    GameBrowserStateUnk5 /* logged in */
};

enum HostedPlayerState {
    HostedPlayerStateUnk0,
    HostedPlayerStateRequestingApproval,
    HostedPlayerStateUnk2,
    HostedPlayerStatePendingActive,
    HostedPlayerStateUnk4
};

class AriesUdp;

class InternetAddress;

class ServiceHubImpl {
public:
    AriesUdp *GetSharedConn();
    InternetAddress *GetTheaterConnAddress();
    const char *GetMachineId();
    const char *GetMacAddr();
};

class ErrorEvent {
public:
    int GetCode();

private:
    s32 mField00;
};

class Address {
public:
    Address();
    virtual ~Address();
    void SetAddress(unsigned int address) { mAddress = address; }
    void SetPort(int port) { mPort = port; }
    AddressType GetType() const;
    int GetAddress() const;
    int GetPort() const;

protected:
    s32 mAddress; /* 0x04 */
    s32 mPort;    /* 0x08 */
    s32 mType;    /* 0x0C */
};

class InternetAddress : public Address {
public:
    InternetAddress();
#ifndef FESL_EMITS_ADDRESS /* the one file whose copy of the destructor the linker kept */
    virtual void KeyFunc();
#endif
};

/* The address of an Xbox. */
class XuidAddress : public Address {
public:
    XuidAddress();
    virtual void KeyFunc();

private:
    u8 pad10[0x1C];
};

class Transaction {
public:
    Transaction();
    Transaction(char *buffer, unsigned int size);
    void SetKind(int kind);
    int GetKind() const;
    void SetCode(int code);
    int GetCode() const;
    void SetBuffer(char *buffer);
    char *GetBuffer() const;
    void SetSize(unsigned int size);
    u32 GetSize() const;
    void SetMode(bool mode);
    void SetAddress(const InternetAddress *address);
    InternetAddress *GetAddress();
    int GetId() const;

private:
    InternetAddress mAddress; /* 0x00 */
    u8 pad10[0x24];
};

typedef void (*TransactionCallback)(Transaction *, void *);

class TransactionKind {
private:
    const char *mField00;
    const char *mField04;
    s32 mField08;
};

class PlayerRef {
public:
    PlayerRef();
    int GetPlayerId() const;
    void SetPlayerId(int id);

private:
    s32 mPlayerId;
};

class GameRef {
public:
    GameRef();
    int GetGameId() const;
    void SetGameId(int id);

private:
    s32 mGameId;
};

class LobbyRef {
public:
    LobbyRef();
    int GetLobbyId() const;
    void SetLobbyId(int id);

private:
    s32 mLobbyId;
};

/* The library calls these; the files of the game have them inline. */
#ifdef FESL_INLINE
inline AddressType Address::GetType() const { return (AddressType)mType; }
inline int Address::GetAddress() const { return mAddress; }
inline int Address::GetPort() const { return mPort; }
inline InternetAddress::InternetAddress() { mType = 0; }
inline int PlayerRef::GetPlayerId() const { return mPlayerId; }
inline GameRef::GameRef() { mGameId = 0; }
inline LobbyRef::LobbyRef() { mLobbyId = 0; }
inline int GameRef::GetGameId() const { return mGameId; }
inline void GameRef::SetGameId(int id) { mGameId = id; }
inline int LobbyRef::GetLobbyId() const { return mLobbyId; }
inline void LobbyRef::SetLobbyId(int id) { mLobbyId = id; }
#endif

class LobbyTemplateRef {
public:
    LobbyTemplateRef();
    int GetLobbyTemplateId() const;
    void SetLobbyTemplateId(int id);

private:
    s32 mLobbyTemplateId;
};

class NameValuePair {
public:
    const char *GetName() const;
    void SetName(const char *name);
    void SetValue(const char *value);

private:
    const char *mName;
    const char *mValue;
};

class HeapString {
public:
    HeapString() { func_0059B7F0(this); }
    ~HeapString() { func_0059B848(this); }
    const char *Get() const;

private:
    char *mField00;
    s32 mField04;
};

/* Memory for several strings and tables: first their sizes are added up, then one block holds them all. */
class UnkObj59B970 {
public:
    UnkObj59B970() { func_0059B970(this); }
    ~UnkObj59B970() { func_0059B998(this); }

private:
    u8 pad00[0x0C];
};

template <class T>
class HeapArray {
public:
    HeapArray();
    ~HeapArray();
    void Allocate(int count);
    s32 NumElements() const;
    T *Array() const;
    T *ElementAt(int index) const;

protected:
    T *mField00;
    s32 mField04; /* number of elements */
};

template <class T>
class SortedArray : public HeapArray<T> {
public:
    SortedArray();
    ~SortedArray();
    void Clear();
    void Allocate(int count);
    T *Find(int ordering) const;
    void Sort(int (*compare)(T *, T *));
    s32 NumElements() const;
    T *ElementAt(int index) const;

private:
    T **mField08;
};

class GameBrowserGameImpl;
class GameBrowserHostedPlayerImpl;
class GameBrowserLobbyImpl;
class GameBrowserLobbyTemplateImpl;
class GameBrowserPlayerImpl;

/* The answers of the theater service: each one reads its fields from a transaction when it is made (theaterresults.cpp). The fields are
   named after their getters, which have their names in the linkonce sections. */

/* A player for whom a place is kept in a game. */
class TheaterReserveTuple {
public:
    TheaterReserveTuple();
    long GetUserId();
    void SetUserId(long id);
    int GetPlayerId();
    void SetPlayerId(int id);

private:
    s64 mUserId;   /* 0x00 */
    s32 mPlayerId; /* 0x08 */
};

class TheaterGameResult {
public:
    TheaterGameResult(Transaction *t);
    int GetLobbyId();
    int GetGameId();

private:
    s32 mLobbyId; /* 0x00 */
    s32 mGameId;  /* 0x04 */
};

class TheaterConnectResult {
public:
    TheaterConnectResult(Transaction *t);
    const char *GetProtocolVersion();
    int GetTime();

private:
    Transaction *mTransaction;   /* 0x00 */
    char mProtocolVersion[0x40]; /* 0x04 */
    s32 mTime;                   /* 0x44 */
};

class TheaterLoginResult {
public:
    TheaterLoginResult(Transaction *t);
    const char *GetName();

private:
    Transaction *mTransaction; /* 0x00 */
    char mName[0x80];          /* 0x04 */
};

class TheaterGetRegionListResult {
public:
    TheaterGetRegionListResult(Transaction *t);
    int GetRegionCount();

private:
    Transaction *mTransaction; /* 0x00 */
    s32 mRegionCount;          /* 0x04 */
};

class TheaterRegionDataResult {
public:
    TheaterRegionDataResult(Transaction *t);
    int GetRegionId();
    const char *GetName();
    const char *GetLocale();
    int GetGameCount();
    int GetPlayerCount();

private:
    s32 mRegionId;    /* 0x00 */
    s32 mGameCount;   /* 0x04 */
    s32 mPlayerCount; /* 0x08 */
    char mName[0x80]; /* 0x0C */
    char mLocale[8];  /* 0x8C */
};

class TheaterGetLobbyListResult {
public:
    TheaterGetLobbyListResult(Transaction *t);
    int GetLobbyCount();

private:
    s32 mLobbyCount; /* 0x00 */
};

class TheaterLobbyDataResult {
public:
    TheaterLobbyDataResult(Transaction *t);
    int GetLobbyId();
    const char *GetName();
    int GetGamesPassed();
    int GetFavoriteGames();
    int GetFavoritePlayers();
    const char *GetLocale();
    int GetMaxGames();
    int GetGameCount();

private:
    s32 mLobbyId;         /* 0x00 */
    s32 mGamesPassed;     /* 0x04 */
    s32 mFavoriteGames;   /* 0x08 */
    s32 mFavoritePlayers; /* 0x0C */
    s32 mMaxGames;        /* 0x10 */
    s32 mGameCount;       /* 0x14 */
    char mName[0x80];     /* 0x18 */
    char mLocale[8];      /* 0x98 */
};

class TheaterGetGameListResult {
public:
    TheaterGetGameListResult(Transaction *t);
    int GetGameDataCount();
    int GetLobbyId();
    int GetMaxGames();
    int GetGameCount();

private:
    s32 mGameDataCount; /* 0x00 */
    s32 mLobbyId;       /* 0x04 */
    s32 mMaxGames;      /* 0x08 */
    s32 mGameCount;     /* 0x0C */
};

class TheaterGetGameDataResult : public TheaterGameResult {
public:
    TheaterGetGameDataResult(Transaction *t);
    TheaterJoinMode GetJoinMode();
    const char *GetName();
    const char *GetVersion();
    int GetActivePlayers();
    int GetJoiningPlayers();
    int GetQueuedPlayers();
    const char *GetHostPlayerName();
    long GetHostPlayerUserId();
    int GetMaxPlayers();
    const char *GetIP();
    int GetPort();
    bool IsPasswordRequired();
    bool IsFavorite();
    int GetFavoritePlayerCount();

private:
    Transaction *mTransaction;  /* 0x08 */
    s32 mActivePlayers;         /* 0x0C */
    s32 mJoiningPlayers;        /* 0x10 */
    s32 mQueuedPlayers;         /* 0x14 */
    s32 mMaxPlayers;            /* 0x18 */
    s32 mPort;                  /* 0x1C */
    s32 mFavoritePlayerCount;   /* 0x20 */
    bool mFavorite;             /* 0x24 */
    bool mPasswordRequired;     /* 0x25 */
    char mName[0x80];           /* 0x26 */
    char mHostPlayerName[0x80]; /* 0xA6 */
    s64 mHostPlayerUserId;      /* 0x128 */
    char mVersion[0x40];        /* 0x130 */
    char mIP[0x20];             /* 0x170 */
    char mXuid[0x20];           /* 0x190 */
    TheaterJoinMode mJoinMode;  /* 0x1B0 */
};

class TheaterGameDetailsResult : public TheaterGameResult {
public:
    TheaterGameDetailsResult(Transaction *t);
    const char *GetPersistentId();

private:
    Transaction *mTransaction; /* 0x08 */
    char mPersistentId[0x25];  /* 0x0C */
};

class TheaterPlayerDataResult : public TheaterGameResult {
public:
    TheaterPlayerDataResult(Transaction *t);
    int GetPlayerId();
    const char *GetName();
    long GetUserId();

private:
    Transaction *mTransaction; /* 0x08 */
    s32 mPlayerId;             /* 0x0C */
    char mName[0x80];          /* 0x10 */
    s64 mUserId;               /* 0x90 */
};

class TheaterCreateGameResult : public TheaterGameResult {
public:
    TheaterCreateGameResult(Transaction *t);
    int GetMaxPlayers();
    const char *GetSecret();
    const char *GetPersistentId();
    int GetLobbyId();
    int GetGameId();

private:
    s32 mMaxPlayers;          /* 0x08 */
    char mPersistentId[0x25]; /* 0x0C */
    char mSecret[0x80];       /* 0x31 */
    s32 mCreatedLobbyId;      /* 0xB4 */
    s32 mCreatedGameId;       /* 0xB8 */
};

class TheaterEnterGameResult : public TheaterGameResult {
public:
    TheaterEnterGameResult(Transaction *t);
    const char *GetReason();
    int GetQueuePosition();
    int GetQueueLength();

private:
    char mReason[0x100]; /* 0x08 */
    s32 mQueuePosition;  /* 0x108 */
    s32 mQueueLength;    /* 0x10C */
};

class TheaterLeaveGameResult : public TheaterGameResult {
public:
    TheaterLeaveGameResult(Transaction *t);
};

class TheaterEnterGameHostRequestResult {
public:
    TheaterEnterGameHostRequestResult(Transaction *t);
    const char *GetName();
    long GetUserId();
    const char *GetIP();
    int GetPort();
    int GetPlayerId();
    const char *GetTicket();

private:
    s32 mPlayerId;      /* 0x00 */
    s64 mUserId;        /* 0x08 */
    s32 mPort;          /* 0x10 */
    char mName[0x80];   /* 0x14 */
    char mIP[0x20];     /* 0x94 */
    char mTicket[0x80]; /* 0xB4 */
};

class TheaterEnterGameNoticeResult : public TheaterGameResult {
public:
    TheaterEnterGameNoticeResult(Transaction *t);
    int GetPlayerId();
    const char *GetTicket();
    const char *GetReason();
    const char *GetIP();
    int GetPort();
    const char *GetInternalIP();
    int GetInternalPort();
    const char *GetXuid();
    const char *GetPersistentId();

private:
    s32 mPlayerId;            /* 0x08 */
    s32 mPort;                /* 0x0C */
    s32 mInternalPort;        /* 0x10 */
    char mTicket[0x80];       /* 0x14 */
    char mReason[0x100];      /* 0x94 */
    char mIP[0x20];           /* 0x194 */
    char mInternalIP[0x20];   /* 0x1B4 */
    char mXuid[0x20];         /* 0x1D4 */
    char mPlatform[0x10];     /* 0x1F4 */
    char mPersistentId[0x25]; /* 0x204 */
};

class TheaterQueueInfoNotice : public TheaterGameResult {
public:
    TheaterQueueInfoNotice(Transaction *t);
    int GetQueuePosition();
    int GetQueueLength();

private:
    s32 mQueuePosition; /* 0x08 */
    s32 mQueueLength;   /* 0x0C */
};

class TheaterGameRemovedResult : public TheaterGameResult {
public:
    TheaterGameRemovedResult(Transaction *t);
    int GetType();
    const char *GetReason();

private:
    s32 mType;           /* 0x08 */
    char mReason[0x100]; /* 0x0C */
};

class TheaterRemovePlayerResult {
public:
    TheaterRemovePlayerResult(Transaction *t);
    int GetPlayerId();

private:
    s32 mPlayerId; /* 0x00 */
};

class TheaterPlayerEnteredResult {
public:
    TheaterPlayerEnteredResult(Transaction *t);
    int GetPlayerId();

private:
    s32 mPlayerId; /* 0x00 */
};

class TheaterDisconnectNoticeResult {
public:
    TheaterDisconnectNoticeResult(Transaction *t);
    bool GetType();
    const char *GetReason();

private:
    s32 mType;           /* 0x00 */
    char mReason[0x100]; /* 0x04 */
};

class Utilities {
public:
    static void StringCopy(char *to, unsigned int size, const char *from);
};

class StateMachineListener {
public:
    virtual void OnStateChange(int state, void *arg, void *event) = 0;
};

class StateMachine {
public:
    virtual ~StateMachine();
    virtual int GetState();
    virtual void SetState(int state, void *event);
    virtual void AddListener(StateMachineListener *listener, void *arg);
};

class Transactor {
public:
    virtual ~Transactor();
    virtual void Block(Transaction *request, Transaction *result, unsigned long timeout) = 0;
    virtual void Nonblock(Transaction *request, TransactionCallback callback, void *arg, unsigned long timeout) = 0;
    virtual int Respond(Transaction *t) = 0;
    virtual void SetCallback(const TransactionKind &kind, TransactionCallback callback, void *arg) = 0;
    virtual void Cancel(int id) = 0;
};

class AriesPacket {
public:
    AriesPacket();

    s32 mKind;                /* 0x00 */
    s32 mCode;                /* 0x04 */
    char *mData;              /* 0x08 */
    u32 mSize;                /* 0x0C */
    bool mMode;               /* 0x10 */
    InternetAddress mAddress; /* 0x14 */
};

class AriesTransportListener {
public:
    virtual void ConnMade() = 0;
    virtual void ConnBroken() = 0;
    virtual void ConnError(int error) = 0;
    virtual void PacketArrived(AriesPacket &packet) = 0;
};

class AriesTransport {
public:
    virtual ~AriesTransport();
    virtual void SetListener(AriesTransportListener *listener) = 0;
    virtual s32 Idle(unsigned long now) = 0;
    virtual s32 SendPacket(AriesPacket *packet) = 0;
    static void operator delete(void *p, unsigned int size) { func_00592EC0(p, size); }
};

class TransactorImpl : public Transactor, public AriesTransportListener {
public:
    virtual ~TransactorImpl();
    virtual void Block(Transaction *request, Transaction *result, unsigned long timeout);
    virtual void Nonblock(Transaction *request, TransactionCallback callback, void *arg, unsigned long timeout);
    virtual int Respond(Transaction *t);
    virtual void SetCallback(const TransactionKind &kind, TransactionCallback callback, void *arg);
    virtual void Cancel(int id);
    virtual void ConnMade();
    virtual void ConnBroken();
    virtual void ConnError(int error);
    virtual void PacketArrived(AriesPacket &packet);
    AriesTransport *GetTransport();
    StateMachine *GetStateMachine();
    static void func_00599940(AriesPacket &packet, const char *tag);
    static void func_0059A798(Transaction *t, const char *tag, AriesTransport *transport);
};

class TheaterService {
public:
    virtual ~TheaterService();
    virtual TransactorImpl *GetTransactor() = 0;
    virtual const TransactionKind *GetTransactionKind(const Transaction *t) = 0;
    virtual void Connect(Transaction *t, const char *a, const char *b, const char *c, const char *d) = 0;
    virtual void Login(Transaction *t, const char *a, const char *b, const char *c, const char *d, const char *e) = 0;
    virtual void GetRegionList(Transaction *t) = 0;
    virtual void GetLobbyList(Transaction *t, bool a, bool b, bool c, unsigned int d, const NameValuePair *e, unsigned int f,
                              char *g, char *h, const char *i, const char *j) = 0;
    virtual void GetGameList(Transaction *t, int lobby, bool a, bool b, bool c, unsigned int d, const NameValuePair *e,
                             unsigned int f, const char *g, const char *h, int i, int j, const char *k, const char *l) = 0;
    virtual void GetGameData(Transaction *t, int lobby, int game) = 0;
    virtual void CreateGame(Transaction *t, int lobbyTemplate, int lobby, bool selfJoin, const char *name, int port,
                            int internalPort, unsigned int maxPlayers, const char *a, const NameValuePair *b, unsigned int c,
                            TheaterReserveTuple *d, unsigned int e, int f, const char *g, const char *h) = 0;
    virtual void UpdateGameData(Transaction *t, const char *name, const NameValuePair *values, unsigned int count,
                                TheaterJoinMode mode) = 0;
    virtual void UpdateGameDetails(Transaction *t, const NameValuePair *values, unsigned int count) = 0;
    virtual void UpdatePlayerData(Transaction *t, int player, const NameValuePair *values, unsigned int count) = 0;
    virtual void UpdateBracket(Transaction *t, bool begin) = 0;
    virtual void EnterGameRequest(Transaction *t, int lobby, int game, int port) = 0;
    virtual void LeaveGame(Transaction *t, int lobby, int game) = 0;
    virtual void EnterGameHostResponse(Transaction *t, bool allowed, int player, int reason) = 0;
    virtual void PlayerEntered(Transaction *t, int player, const NameValuePair *values, unsigned int count) = 0;
    virtual void PlayerExited(Transaction *t, int player) = 0;
    virtual void RemoveGame(Transaction *t) = 0;
    virtual void Ping(Transaction *t) = 0;
    virtual void ReportAbuse(Transaction *t, int lobby, int game, int player, TheaterAbuseType type, const char *text) = 0;
    virtual void ReservePlayers(Transaction *t, long *users, unsigned int count, TheaterReserveAction action, int a) = 0;
    virtual void GameKeepAlive(Transaction *t, int a) = 0;
    virtual void ResumeKeptGame(Transaction *t, const char *persistentId, const char *secret, int port, int internalPort) = 0;
};

class PlayerEntryRequest {
public:
    virtual ~PlayerEntryRequest();
    virtual GameRef GetGameRef() const = 0;
    virtual LobbyRef GetLobbyRef() const = 0;
    virtual int GetState() const = 0;
    virtual int GetQueueLength() const = 0;
    virtual int GetQueuePosition() const = 0;
    virtual PlayerRef GetPlayerRef() const = 0;
    virtual const char *GetTicket() const = 0;
    virtual const Address *GetHostAddress() const = 0;
    virtual int GetRejectionCode() const = 0;
    virtual const char *GetPersistentId() const = 0;
};

class GameBrowserImpl;

class PlayerEntryRequestImpl : public PlayerEntryRequest {
public:
    PlayerEntryRequestImpl();
    virtual ~PlayerEntryRequestImpl();
    virtual GameRef GetGameRef() const;
    virtual LobbyRef GetLobbyRef() const;
    virtual int GetState() const;
    virtual int GetQueueLength() const;
    virtual int GetQueuePosition() const;
    virtual PlayerRef GetPlayerRef() const;
    virtual const char *GetTicket() const;
    virtual const Address *GetHostAddress() const;
    virtual int GetRejectionCode() const;
    virtual const char *GetPersistentId() const;
    GameBrowserImpl *GetGameBrowser();
    u8 IsSelfJoin();
    void SetSelfJoin(bool selfJoin);
    void func_005A3108(const char *reason);
    void func_005A7440();

    GameBrowserImpl *mGameBrowser;    /* 0x04 */
    s32 mState;                       /* 0x08: 0 free, 1 asked, 3 queued, 4 probing the host, 5 done */
    s32 mQueueLength;                 /* 0x0C */
    s32 mQueuePosition;               /* 0x10 */
    PlayerRef mPlayerRef;             /* 0x14 */
    HeapString mTicket;               /* 0x18 */
    GameRef mGameRef;                 /* 0x20 */
    LobbyRef mLobbyRef;               /* 0x24 */
    InternetAddress mExternalAddress; /* 0x28 */
    InternetAddress mInternalAddress; /* 0x38 */
    XuidAddress mXuidAddress;         /* 0x48 */
    Address *mHostAddress;            /* 0x74 */
    s32 mField78;                     /* 0x78 */
    char mPersistentId[0x25];         /* 0x7C */
    u32 mSelfJoin : 1;                /* 0xA1, bit 0 */
    u32 mProbedInternal : 1;          /* 0xA1, bit 1 */
};

class GameSortField {
public:
    enum Type {};
    Type GetType() const;
    bool IsAscendingSort() const;
    const char *GetAttributeNamePtr() const;

private:
    Type mType;
    bool mAscendingSort;
    const char *mAttributeNamePtr;
};

class PlayerSortField {
public:
    enum Type {};
    Type GetType() const;
    bool IsAscendingSort() const;
    const char *GetAttributeNamePtr() const;

private:
    Type mType;
    bool mAscendingSort;
    const char *mAttributeNamePtr;
};

class GameBrowserPlayer {
public:
    virtual ~GameBrowserPlayer();
    virtual const char *GetName() = 0;
    virtual PlayerRef GetPlayerRef() = 0;
    virtual long GetUserId() = 0;
    virtual const char *GetAttribute(const char *name) = 0;
};

class GameBrowserPlayerImpl : public GameBrowserPlayer {
public:
    GameBrowserPlayerImpl();
    virtual ~GameBrowserPlayerImpl();
    virtual const char *GetName();
    virtual PlayerRef GetPlayerRef();
    virtual long GetUserId();
    virtual const char *GetAttribute(const char *name);
    int GetOrdering();
    void func_005AA298();
    void func_005AA2A8(TheaterPlayerDataResult *result, GameBrowserImpl *browser);
    void func_005AA3F0(TheaterPlayerDataResult *result);

private:
    GameBrowserImpl *mGameBrowser; /* 0x04 */
    PlayerRef mPlayerRef;          /* 0x08 */
    s64 mUserId;                   /* 0x10 */
    UnkObj59B970 mStrings;         /* 0x18 */
    const char *mName;             /* 0x24 */
    const char **mAttributes;      /* 0x28 */
};

class GameBrowserHostedPlayer {
public:
    virtual ~GameBrowserHostedPlayer();
    virtual const char *GetName() = 0;
    virtual PlayerRef GetPlayerRef() = 0;
    virtual long GetUserId() = 0;
    virtual int GetIndex() = 0;
    virtual const char *GetAttribute(const char *name) = 0;
    virtual int SetAttribute(const char *name, const char *value) = 0;
    virtual int GetState() = 0;
    virtual const char *GetTicket() = 0;
};

class GameBrowserHostedPlayerImpl : public GameBrowserHostedPlayer {
public:
    GameBrowserHostedPlayerImpl();
    virtual ~GameBrowserHostedPlayerImpl();
    virtual const char *GetName();
    virtual PlayerRef GetPlayerRef();
    virtual long GetUserId();
    virtual int GetIndex();
    virtual const char *GetAttribute(const char *name);
    virtual int SetAttribute(const char *name, const char *value);
    virtual int GetState();
    virtual const char *GetTicket();
    int GetOrdering();
    void SetIndex(int index);
    void func_005AA768();
    void func_005AA790(TheaterEnterGameHostRequestResult *result, GameBrowserImpl *browser);
    void func_005AA830(int state);

private:
    GameBrowserImpl *mGameBrowser;     /* 0x04 */
    PlayerRef mPlayerRef;              /* 0x08 */
    s32 mState;                        /* 0x0C: HostedPlayerState */
    s32 mIndex;                        /* 0x10 */
    s64 mUserId;                       /* 0x18 */
    HeapArray<HeapString> mAttributes; /* 0x20 */
    HeapString mName;                  /* 0x28 */
    HeapString mTicket;                /* 0x30 */
};

class GameBrowserHostedGame {
public:
    virtual ~GameBrowserHostedGame();
    virtual const char *GetBasicAttribute(const char *name) = 0;
    virtual const char *GetDetailedAttribute(const char *name) = 0;
    virtual int SetBasicAttribute(const char *name, const char *value) = 0;
    virtual int SetDetailedAttribute(const char *name, const char *value) = 0;
    virtual void SetJoinMode(TheaterJoinMode mode) = 0;
    virtual TheaterJoinMode GetJoinMode() = 0;
    virtual const char *GetPersistentId() = 0;
    virtual const char *GetSecret() = 0;
    virtual LobbyRef GetLobbyRef() = 0;
    virtual GameRef GetGameRef() = 0;
    virtual int GetPlayerCount() = 0;
    virtual GameBrowserHostedPlayerImpl *GetPlayer(int index) = 0;
    virtual GameBrowserHostedPlayerImpl *FindPlayer(PlayerRef player) = 0;
};

class GameBrowserHostedGameImpl : public GameBrowserHostedGame {
public:
    GameBrowserHostedGameImpl(TheaterCreateGameResult *result, GameBrowserImpl *browser);
    virtual ~GameBrowserHostedGameImpl();
    virtual const char *GetBasicAttribute(const char *name);
    virtual const char *GetDetailedAttribute(const char *name);
    virtual int SetBasicAttribute(const char *name, const char *value);
    virtual int SetDetailedAttribute(const char *name, const char *value);
    virtual void SetJoinMode(TheaterJoinMode mode);
    virtual TheaterJoinMode GetJoinMode();
    virtual const char *GetPersistentId();
    virtual const char *GetSecret();
    virtual LobbyRef GetLobbyRef();
    virtual GameRef GetGameRef();
    virtual int GetPlayerCount();
    virtual GameBrowserHostedPlayerImpl *GetPlayer(int index);
    virtual GameBrowserHostedPlayerImpl *FindPlayer(PlayerRef player);
    virtual void SetPersistentId(const char *id);
    virtual void SetSecret(const char *secret);
    int GetOrdering();
    void func_005A92B0();
    GameBrowserHostedPlayerImpl *func_005A9640();
    void func_005A96C8(GameBrowserHostedPlayerImpl *player);
    void func_005A96E8(int *numActive, int *numOthers);
    static void *operator new(unsigned int size) { return func_00592E40(size); }
    static void operator delete(void *p, unsigned int size) { func_00592EC0(p, size); }

private:
    GameBrowserImpl *mGameBrowser;                     /* 0x04 */
    GameRef mGameRef;                                  /* 0x08 */
    LobbyRef mLobbyRef;                                /* 0x0C */
    HeapArray<HeapString> mBasicAttributes;            /* 0x10 */
    HeapArray<HeapString> mDetailedAttributes;         /* 0x18 */
    SortedArray<GameBrowserHostedPlayerImpl> mPlayers; /* 0x20 */
    s32 mField2C;                                      /* 0x2C */
    TheaterJoinMode mJoinMode;                         /* 0x30 */
    char mPersistentId[0x25];                          /* 0x34 */
    char mSecret[0x80];                                /* 0x59 */
};

class GameBrowserGame {
public:
    virtual ~GameBrowserGame();
    virtual const char *GetName() = 0;
    virtual GameRef GetGameRef() = 0;
    virtual const char *GetPersistentId() = 0;
    virtual const char *GetHostPlayerName() = 0;
    virtual const char *GetVersion() = 0;
    virtual Address *func_005A8AA0() = 0;
    virtual int GetMaxPlayers() = 0;
    virtual int GetActivePlayers() = 0;
    virtual int GetJoiningPlayers() = 0;
    virtual int GetQueuedPlayers() = 0;
    virtual bool IsPasswordRequired() = 0;
    virtual bool IsFavorite() = 0;
    virtual int GetFavoritePlayerCount() = 0;
    virtual long GetHostPlayerUserId() = 0;
    virtual int GetPing() = 0;
    virtual void func_005A8AF0() = 0;
    virtual TheaterJoinMode GetJoinMode() = 0;
    virtual const char *GetBasicAttribute(const char *name) = 0;
    virtual const char *GetDetailedAttribute(const char *name) = 0;
    virtual void func_005A8C20() = 0;
    virtual void func_005A8C50() = 0;
    virtual int GetPlayerCount() = 0;
    virtual GameBrowserPlayerImpl *GetPlayer(int index) = 0;
    virtual GameBrowserPlayerImpl *FindPlayer(PlayerRef player) = 0;
    virtual void func_005A8D08(int (*compare)(GameBrowserPlayerImpl *, GameBrowserPlayerImpl *)) = 0;
    virtual void func_005A8D30(int count, const PlayerSortField *fields) = 0;
};

class GameBrowserGameImpl : public GameBrowserGame {
public:
    GameBrowserGameImpl();
    virtual ~GameBrowserGameImpl();
    virtual const char *GetName();
    virtual GameRef GetGameRef();
    virtual const char *GetPersistentId();
    virtual const char *GetHostPlayerName();
    virtual const char *GetVersion();
    virtual Address *func_005A8AA0();
    virtual int GetMaxPlayers();
    virtual int GetActivePlayers();
    virtual int GetJoiningPlayers();
    virtual int GetQueuedPlayers();
    virtual bool IsPasswordRequired();
    virtual bool IsFavorite();
    virtual int GetFavoritePlayerCount();
    virtual long GetHostPlayerUserId();
    virtual int GetPing();
    virtual void func_005A8AF0();
    virtual TheaterJoinMode GetJoinMode();
    virtual const char *GetBasicAttribute(const char *name);
    virtual const char *GetDetailedAttribute(const char *name);
    virtual void func_005A8C20();
    virtual void func_005A8C50();
    virtual int GetPlayerCount();
    virtual GameBrowserPlayerImpl *GetPlayer(int index);
    virtual GameBrowserPlayerImpl *FindPlayer(PlayerRef player);
    virtual void func_005A8D08(int (*compare)(GameBrowserPlayerImpl *, GameBrowserPlayerImpl *));
    virtual void func_005A8D30(int count, const PlayerSortField *fields);
    void SetPing(int ping);
    int GetOrdering();
    void func_005A8358();
    void func_005A83D8(TheaterGetGameDataResult *result, GameBrowserImpl *browser, bool listed, int id);
    void func_005A8698(TheaterGetGameDataResult *result);
    void func_005A87C0(TheaterGameDetailsResult *result);
    void func_005A88D8(TheaterGameDetailsResult *result);
    bool func_005A89B8(TheaterPlayerDataResult *result, int id);
    static int func_005A8D78(GameBrowserPlayerImpl *a, GameBrowserPlayerImpl *b);

private:
    GameBrowserImpl *mGameBrowser;               /* 0x04 */
    GameRef mGameRef;                            /* 0x08 */
    LobbyRef mLobbyRef;                          /* 0x0C */
    UnkObj59B970 mBasicStrings;                  /* 0x10 */
    UnkObj59B970 mDetailedStrings;               /* 0x1C */
    const char *mName;                           /* 0x28 */
    const char *mHostPlayerName;                 /* 0x2C */
    const char *mVersion;                        /* 0x30 */
    const char **mBasicAttributes;               /* 0x34 */
    const char **mDetailedAttributes;            /* 0x38 */
    SortedArray<GameBrowserPlayerImpl> mPlayers; /* 0x3C */
    s32 mNumPlayers;                             /* 0x48: those that have arrived */
    s32 mPlayersId;                              /* 0x4C: the request they answer */
    s32 mPing;                                   /* 0x50 */
    s32 mMaxPlayers;                             /* 0x54 */
    s32 mActivePlayers;                          /* 0x58 */
    s32 mJoiningPlayers;                         /* 0x5C */
    s32 mQueuedPlayers;                          /* 0x60 */
    Address *mAddress;                           /* 0x64 */
    bool mPasswordRequired;                      /* 0x68 */
    bool mFavorite;                              /* 0x69 */
    s32 mFavoritePlayerCount;                    /* 0x6C */
    const char *mPersistentId;                   /* 0x70 */
    s64 mHostPlayerUserId;                       /* 0x78 */
    TheaterJoinMode mJoinMode;                   /* 0x80 */
};

class GameBrowserLobbyTemplate {
public:
    virtual ~GameBrowserLobbyTemplate();
    virtual const char *GetName() = 0;
    virtual const char *GetLocale() = 0;
    virtual LobbyTemplateRef GetLobbyTemplateRef() = 0;
};

class GameBrowserLobbyTemplateImpl : public GameBrowserLobbyTemplate {
public:
    GameBrowserLobbyTemplateImpl();
    virtual ~GameBrowserLobbyTemplateImpl();
    virtual const char *GetName();
    virtual const char *GetLocale();
    virtual LobbyTemplateRef GetLobbyTemplateRef();
    int GetOrdering();
    void func_005A80C0(TheaterRegionDataResult *result, GameBrowserImpl *browser);

private:
    GameBrowserImpl *mGameBrowser;      /* 0x04 */
    LobbyTemplateRef mLobbyTemplateRef; /* 0x08 */
    HeapString mName;                   /* 0x0C */
    HeapString mLocale;                 /* 0x14 */
};

class GameBrowserLobby {
public:
    virtual ~GameBrowserLobby();
    virtual const char *GetName() = 0;
    virtual const char *GetLocale() = 0;
    virtual bool func_005A79B0() = 0;
    virtual LobbyRef GetLobbyRef() = 0;
    virtual int GetGamesPassed() = 0;
    virtual int GetFavoriteGames() = 0;
    virtual int GetFavoritePlayers() = 0;
    virtual int GetMaxGames() = 0;
    virtual int GetGameCount() = 0;
    virtual void func_005A7A08() = 0;
    virtual void func_005A7A38(bool a, bool b, bool c, unsigned int d, const NameValuePair *e, unsigned int f, const char *g,
                               const char *h, const char *const *names, unsigned int numNames, const s32 *ids,
                               unsigned int numIds, int i, int j) = 0;
    virtual int func_005A7B48() = 0;
    virtual GameBrowserGameImpl *func_005A7B50(int index) = 0;
    virtual GameBrowserGameImpl *func_005A7B68(GameRef game) = 0;
    virtual void func_005A7BA8(int (*compare)(GameBrowserGameImpl *, GameBrowserGameImpl *)) = 0;
    virtual void func_005A7BD0(int count, const GameSortField *fields) = 0;
};

class GameBrowserLobbyImpl : public GameBrowserLobby {
public:
    GameBrowserLobbyImpl();
    virtual ~GameBrowserLobbyImpl();
    virtual const char *GetName();
    virtual const char *GetLocale();
    virtual bool func_005A79B0();
    virtual LobbyRef GetLobbyRef();
    int GetOrdering();
    virtual int GetGamesPassed();
    virtual int GetFavoriteGames();
    virtual int GetFavoritePlayers();
    virtual int GetMaxGames();
    virtual int GetGameCount();
    virtual void func_005A7A08();
    virtual void func_005A7A38(bool a, bool b, bool c, unsigned int d, const NameValuePair *e, unsigned int f, const char *g,
                               const char *h, const char *const *names, unsigned int numNames, const s32 *ids,
                               unsigned int numIds, int i, int j);
    virtual int func_005A7B48();
    virtual GameBrowserGameImpl *func_005A7B50(int index);
    virtual GameBrowserGameImpl *func_005A7B68(GameRef game);
    virtual void func_005A7BA8(int (*compare)(GameBrowserGameImpl *, GameBrowserGameImpl *));
    virtual void func_005A7BD0(int count, const GameSortField *fields);
    void func_005A7688(TheaterLobbyDataResult *result, GameBrowserImpl *browser);
    void func_005A7730(TheaterGetGameListResult *result, int id);
    bool func_005A7778(TheaterGetGameDataResult *result, bool listed, int id);
    void func_005A7868(TheaterGameDetailsResult *result);
    bool func_005A78D0(TheaterPlayerDataResult *result, int id);
    static int func_005A7C18(GameBrowserGameImpl *a, GameBrowserGameImpl *b);

private:
    GameBrowserImpl *mGameBrowser;           /* 0x04 */
    LobbyRef mLobbyRef;                      /* 0x08 */
    HeapString mName;                        /* 0x0C */
    HeapString mLocale;                      /* 0x14 */
    SortedArray<GameBrowserGameImpl> mGames; /* 0x1C */
    s32 mNumGames;                           /* 0x28: those that have arrived */
    s32 mGamesId;                            /* 0x2C: the request they answer */
    s32 mGamesPassed;                        /* 0x30 */
    s32 mFavoriteGames;                      /* 0x34 */
    s32 mFavoritePlayers;                    /* 0x38 */
    s32 mMaxGames;                           /* 0x3C */
    s32 mGameCount;                          /* 0x40 */
};

/* What ServiceHubImpl calls now and then (func_00596E38 adds one, func_00596EA8 removes it). */
class IdleBase {
public:
    virtual void Idle(unsigned long now) = 0;
};

/* Measures the ping of the games in the lists. The names of the fields come from the assertions. */
class GameBrowserPinger : public IdleBase {
public:
    GameBrowserPinger(GameBrowserImpl *browser);
    virtual void Idle(unsigned long now);
    virtual ~GameBrowserPinger();
    void func_005A9A60();
    void func_005A9B00();
    void func_005A9B80(const Address *address, const LobbyRef &lobby, const GameRef &game);
    void func_005A9FF8(int index);
    void func_005AA0C8(int count);
    static void *operator new(unsigned int size) { return func_00592E40(size); }
    static void operator delete(void *p, unsigned int size) { func_00592EC0(p, size); }

private:
    struct PendingRequest {
        s32 mId;            /* 0x00 */
        u64 mTime;          /* 0x08 */
        LobbyRef mLobbyRef; /* 0x10 */
        GameRef mGameRef;   /* 0x14 */
        static void *operator new[](unsigned int size) { return func_00592E80(size); }
        static void operator delete[](void *p, unsigned int size) { func_00592F00(p, size); }
    };

    GameBrowserImpl *mGameBrowser; /* 0x04 */
    void *mProtoPingRef;           /* 0x08 */
    PendingRequest *mPendingQueue; /* 0x0C: 0x80 of them */
    s32 mNumPendingRequests;       /* 0x10 */
};

class GameBrowserDemanglerListener {
public:
    virtual void OnProbeResult(int error, void *arg) = 0;
    virtual void OnEchoResult(int error, InternetAddress *address, void *arg) = 0;
};

class DemanglerProbe {
public:
    DemanglerProbe();
    void func_00592E28();

    s32 mId;                  /* 0x00 */
    s32 mTries;               /* 0x04 */
    bool mField08;            /* 0x08 */
    void *mArg;               /* 0x0C */
    InternetAddress mAddress; /* 0x10 */
    u64 mTime;                /* 0x20 */
};

/* Finds out whether a host behind a router can be reached (probes), and the port this machine is seen with (echo). */
class GameBrowserDemangler : public AriesTransportListener, public IdleBase {
public:
    GameBrowserDemangler(GameBrowserImpl *browser);
    virtual void ConnMade();
    virtual void ConnBroken();
    virtual void ConnError(int error);
    virtual void PacketArrived(AriesPacket &packet);
    virtual ~GameBrowserDemangler();
    virtual void Idle(unsigned long now);
    void SetListener(GameBrowserDemanglerListener *listener);
    int func_00592518(const Address *address, bool a, void *arg);
    int func_00592648(const char *persistentId, const char *secret, void *arg);
    void func_00592880(bool request, const InternetAddress *address, int id);
    void func_00592958(DemanglerProbe *probe);
    void func_00592978(Transaction *t);
    void func_005929E0(Transaction *t);
    void func_00592A68();
    void func_00592B68(Transaction *t);
    void func_00592C38(Transaction *t);
    DemanglerProbe *func_00592D88(int id);
    void func_00592DC0(DemanglerProbe *probe);
    static void *operator new(unsigned int size) { return func_00592E40(size); }
    static void operator delete(void *p, unsigned int size) { func_00592EC0(p, size); }

private:
    GameBrowserImpl *mGameBrowser;           /* 0x08 */
    GameBrowserDemanglerListener *mListener; /* 0x0C */
    AriesUdp *mConn;                         /* 0x10 */
    bool mField14;                           /* 0x14 */
    s32 mNextId;                             /* 0x18 */
    char mPersistentId[0x25];                /* 0x1C */
    char mSecret[0x80];                      /* 0x41 */
    u64 mEchoTime;                           /* 0xC8 */
    s32 mEchoId;                             /* 0xD0 */
    s32 mEchoTries;                          /* 0xD4 */
    void *mEchoArg;                          /* 0xD8 */
    DemanglerProbe mProbes[8];               /* 0xE0 */
    s32 mNumProbes;                          /* 0x220 */
};

class LanTheaterEmulator;

/* Sits between the transactor of a theater connection and its transport (lantransport.cpp). */
class LanTransportInterceptor : public AriesTransport, public AriesTransportListener {
public:
    LanTransportInterceptor(bool connected, GameBrowserImpl *browser);
    virtual ~LanTransportInterceptor();
    virtual void SetListener(AriesTransportListener *listener);
    virtual s32 Idle(unsigned long now);
    virtual s32 SendPacket(AriesPacket *packet);
    virtual void ConnMade();
    virtual void ConnBroken();
    virtual void ConnError(int error);
    virtual void PacketArrived(AriesPacket &packet);

    void func_005AAC20();
    void func_005AAC30(TransactorImpl *transactor);
    void func_005AACA8();
    void func_005AB130(int kind, int id, int code);
    void func_005AB1E0(int id, int game, int maxPlayers, const char *ugid);
    void func_005AB2F8(Transaction *t);
    void func_005AB3F0(int id);
    static void *operator new(unsigned int size) { return func_00592E40(size); }

private:
    static void func_005AB388(Transaction *reply, Transaction *t);
    void func_005AB4A8(Transaction *t);
    void func_005AB558(Transaction *t);
    void func_005AB628(Transaction *t);
    void func_005AB6C0(Transaction *t);
    void func_005AB778(Transaction *t);
    void func_005AB860(Transaction *t);
    void func_005AB8A0(Transaction *t);
    void func_005AB8B8(Transaction *t);
    void func_005AB8D0(Transaction *t);
    void func_005AB8E8(Transaction *t);
    void func_005AB900(Transaction *t);
    void func_005AB9B8(Transaction *t);
    void func_005ABA28(Transaction *t);
    void func_005ABA98(int kind, Transaction *t);

    bool mConnected;             /* 0x08: there is a real connection */
    bool mInstalled;             /* 0x09 */
    GameBrowserImpl *mBrowser;   /* 0x0C */
    TransactorImpl *mTransactor; /* 0x10 */
    AriesTransport *mTransport;  /* 0x14 */
    LanTheaterEmulator *mLan;         /* 0x18 */
};

class GameBrowserListener {
public:
    virtual void OnConnect(int error);
    virtual void OnDisconnect(int error);
    virtual void OnLogin(int error);
    virtual void OnLobbyTemplateList(int error);
    virtual void OnLobbyList(int error);
    virtual void OnGameList(LobbyRef lobby, int error);
    virtual void OnPlayerList(LobbyRef lobby, GameRef game);
    virtual void OnGameData(LobbyRef lobby, GameRef game, int error);
    virtual void OnGamePing(LobbyRef lobby, GameRef game);
    virtual void OnGameDetails(LobbyRef lobby, GameRef game);
    virtual void OnPlayerData(LobbyRef lobby, GameRef game, PlayerRef player);
    virtual void OnPlayerEntryUpdate(const PlayerEntryRequest *request, int error);
    virtual void OnLeaveGame(LobbyRef lobby, GameRef game, int error);
    virtual void OnHostGameCreated(int error);
    virtual void OnHostGameRemoved(int error);
    virtual void OnHostPlayerRequestedEntry(PlayerRef player);
    virtual void OnHostPlayerActivated(PlayerRef player, int error);
    virtual void OnHostPlayerRemoved(PlayerRef player);
    virtual void OnHostPlayersReserved(int error);
    virtual void OnHostGameKeepAlive(int error);
};

class GameBrowser {
public:
    virtual ~GameBrowser();
    virtual void func_005A39E0(GameBrowserListener *listener) = 0;
    virtual void func_005A39E8(int port) = 0;
    virtual void func_005A39F8(const char **names, int count) = 0;
    virtual void func_005A3A98(const char **names, int count) = 0;
    virtual void func_005A3B38(const char **names, int count) = 0;
    virtual void func_005A3EC0(bool online, bool lan, void *arg) = 0;
    virtual void func_005A42B0(const char *a, const char *b) = 0;
    virtual bool IsInternetConnected() = 0;
    virtual bool func_005A43E0() = 0;
    virtual bool func_005A4400() = 0;
    virtual bool func_005A4420() = 0;
    virtual void func_005A4440() = 0;
    virtual void func_005A4548() = 0;
    virtual int func_005A45D0() = 0;
    virtual GameBrowserLobbyTemplateImpl *func_005A45D8(int index) = 0;
    virtual GameBrowserLobbyTemplateImpl *func_005A45F0(LobbyTemplateRef ref) = 0;
    virtual void func_005A4630() = 0;
    virtual void func_005A4738(bool a, bool b, bool c, unsigned int d, const NameValuePair *e, unsigned int f, const char *g,
                               const char *h, const char *const *names, unsigned int numNames, const s32 *ids,
                               unsigned int numIds) = 0;
    virtual int func_005A4890() = 0;
    virtual GameBrowserLobbyImpl *func_005A4898(int index) = 0;
    virtual GameBrowserLobbyImpl *func_005A48B0(LobbyRef ref) = 0;
    virtual void func_005A4A30(LobbyRef lobby, GameRef game) = 0;
    virtual void func_005A4CE8(LobbyRef lobby, GameRef game) = 0;
    virtual GameBrowserHostedGameImpl *func_005A6038() = 0;
    virtual void func_005A5100(LobbyTemplateRef lobbyTemplate, LobbyRef lobby, const char *name, const char *a,
                               const NameValuePair *b, unsigned int c, unsigned int maxPlayers, bool selfJoin,
                               TheaterReserveTuple *d, unsigned int e, int f, const char *g, const char *h) = 0;
    virtual void func_005A5250() = 0;
    virtual void func_005A5710() = 0;
    virtual void func_005A5790(PlayerRef player, bool allowed, int reason) = 0;
    virtual void func_005A5A88(PlayerRef player, const char *ticket) = 0;
    virtual void func_005A5BC8(PlayerRef player) = 0;
    virtual void func_005A5D58(LobbyRef lobby, GameRef game, PlayerRef player, TheaterAbuseType type, const char *text) = 0;
    virtual void func_005A5CD0(LobbyRef lobby, GameRef game, TheaterAbuseType type, const char *text) = 0;
    virtual void func_005A5E38(long *users, unsigned int count, TheaterReserveAction action, int a) = 0;
    virtual void func_005A5EF8(int a) = 0;
    virtual void func_005A5F88(const char *persistentId, const char *secret) = 0;
};

class GameBrowserImpl : public GameBrowser, public StateMachineListener, public GameBrowserDemanglerListener {
public:
    GameBrowserImpl(ServiceHubImpl *hub);
    virtual ~GameBrowserImpl();
    virtual void func_005A39E0(GameBrowserListener *listener);
    virtual void func_005A39E8(int port);
    virtual void func_005A39F8(const char **names, int count);
    virtual void func_005A3A98(const char **names, int count);
    virtual void func_005A3B38(const char **names, int count);
    virtual void func_005A3EC0(bool online, bool lan, void *arg);
    virtual void func_005A42B0(const char *a, const char *b);
    virtual bool IsInternetConnected();
    virtual bool func_005A43E0();
    virtual bool func_005A4400();
    virtual bool func_005A4420();
    virtual void func_005A4440();
    virtual void func_005A4548();
    virtual int func_005A45D0();
    virtual GameBrowserLobbyTemplateImpl *func_005A45D8(int index);
    virtual GameBrowserLobbyTemplateImpl *func_005A45F0(LobbyTemplateRef ref);
    virtual void func_005A4630();
    virtual void func_005A4738(bool a, bool b, bool c, unsigned int d, const NameValuePair *e, unsigned int f, const char *g,
                               const char *h, const char *const *names, unsigned int numNames, const s32 *ids,
                               unsigned int numIds);
    virtual int func_005A4890();
    virtual GameBrowserLobbyImpl *func_005A4898(int index);
    virtual GameBrowserLobbyImpl *func_005A48B0(LobbyRef ref);
    virtual void func_005A4A30(LobbyRef lobby, GameRef game);
    virtual void func_005A4CE8(LobbyRef lobby, GameRef game);
    virtual GameBrowserHostedGameImpl *func_005A6038();
    virtual void func_005A5100(LobbyTemplateRef lobbyTemplate, LobbyRef lobby, const char *name, const char *a,
                               const NameValuePair *b, unsigned int c, unsigned int maxPlayers, bool selfJoin,
                               TheaterReserveTuple *d, unsigned int e, int f, const char *g, const char *h);
    virtual void func_005A5250();
    virtual void func_005A5710();
    virtual void func_005A5790(PlayerRef player, bool allowed, int reason);
    virtual void func_005A5A88(PlayerRef player, const char *ticket);
    virtual void func_005A5BC8(PlayerRef player);
    virtual void func_005A5D58(LobbyRef lobby, GameRef game, PlayerRef player, TheaterAbuseType type, const char *text);
    virtual void func_005A5CD0(LobbyRef lobby, GameRef game, TheaterAbuseType type, const char *text);
    virtual void func_005A5E38(long *users, unsigned int count, TheaterReserveAction action, int a);
    virtual void func_005A5EF8(int a);
    virtual void func_005A5F88(const char *persistentId, const char *secret);
    virtual void OnStateChange(int state, void *arg, void *event);
    virtual void OnProbeResult(int error, void *arg);
    virtual void OnEchoResult(int error, InternetAddress *address, void *arg);

    void SetState(GameBrowserState state);
    int GetPort();
    ServiceHubImpl *GetServiceHubImpl();
    GameBrowserHostedGameImpl *GetHostedGameImpl();
    GameBrowserListener *GetGameBrowserListener();
    GameBrowserPinger *GetGameBrowserPinger();
    HeapArray<HeapString> *GetBasicAttributeNames();
    HeapArray<HeapString> *GetDetailedAttributeNames();
    HeapArray<HeapString> *GetPlayerAttributeNames();
    const char *func_005A6C38(HeapArray<HeapString> *names, int index);
    int func_005A6C60(HeapArray<HeapString> *names, const char *name);
    void func_005A6F48(int lobby, bool a, bool b, bool c, unsigned int d, const NameValuePair *e, unsigned int f,
                       const char *g, const char *h, const char *const *names, unsigned int numNames, const s32 *ids,
                       unsigned int numIds, int i, int j);
    void func_005A72B8(int lobby, int game);
    static void *operator new(unsigned int size) { return func_00592E40(size); }
    static void operator delete(void *p, unsigned int size) { func_00592EC0(p, size); }

private:
    void func_005A3BD8(Transaction *t);
    void func_005A3C88(Transaction *t);
    static void func_005A3D38(Transaction *t, void *arg);
    static void func_005A3D58(Transaction *t, void *arg);
    static void func_005A3D78(Transaction *t, void *arg);
    static void func_005A3DA0(Transaction *t, void *arg);
    static void func_005A3DC0(Transaction *t, void *arg);
    static void func_005A3DE0(Transaction *t, void *arg);
    static void func_005A3E00(Transaction *t, void *arg);
    static void func_005A3E20(Transaction *t, void *arg);
    static void func_005A3E40(Transaction *t, void *arg);
    static void func_005A3E60(Transaction *t, void *arg);
    static void func_005A3E80(Transaction *t, void *arg);
    static void func_005A3EA0(Transaction *t, void *arg);
    void func_005A41D0(Transaction *t);
    static void func_005A4290(Transaction *t, void *arg);
    void func_005A4470(Transaction *t);
    static void func_005A4528(Transaction *t, void *arg);
    void func_005A4660(Transaction *t);
    static void func_005A4718(Transaction *t, void *arg);
    void func_005A48F0(Transaction *t, PlayerEntryRequestImpl *request);
    static void func_005A49F0(Transaction *t, void *arg);
    void func_005A4C38(Transaction *t);
    static void func_005A4CC8(Transaction *t, void *arg);
    void func_005A4E00(Transaction *t);
    static void func_005A4FB0(Transaction *t, void *arg);
    void func_005A4FD0(Transaction *t);
    static void func_005A5048(Transaction *t, void *arg);
    void func_005A5068(Transaction *t);
    static void func_005A50E0(Transaction *t, void *arg);
    void func_005A5658(Transaction *t);
    static void func_005A56F0(Transaction *t, void *arg);
    void func_005A58F8(Transaction *t);
    static void func_005A5A68(Transaction *t, void *arg);
    void func_005A6040(LobbyRef lobby, GameRef game);
    void func_005A6118(Transaction *t);
    void func_005A6188(Transaction *t);
    void func_005A6258(Transaction *t);
    static void func_005A6280(Transaction *t, void *arg);
    void func_005A6620(Transaction *t);
    void func_005A6770(Transaction *t);
    void func_005A6A00(Transaction *t);
    void func_005A6B00(Transaction *t);
    void func_005A6BC0(Transaction *t);
    void func_005A6CF8(Transaction *t, bool a);
    void func_005A6E38(Transaction *t);
    static void func_005A6F28(Transaction *t, void *arg);
    static void func_005A70A8(Transaction *t, void *arg);
    void func_005A70D0(Transaction *t);
    void func_005A7190(Transaction *t);
    PlayerEntryRequestImpl *func_005A7358();
    PlayerEntryRequestImpl *func_005A7398(int lobby, int game);
    void func_005A7428(PlayerEntryRequestImpl *request);

    ServiceHubImpl *mHub;                                         /* 0x0C */
    TheaterService *mTheater;                                     /* 0x10 */
    TransactorImpl *mTransactor;                                  /* 0x14 */
    LanTransportInterceptor *mInterceptor;                        /* 0x18 */
    GameBrowserListener *mListener;                               /* 0x1C */
    GameBrowserPinger *mPinger;                                   /* 0x20 */
    GameBrowserDemangler *mDemangler;                             /* 0x24 */
    s32 mPort;                                                    /* 0x28 */
    s32 mMappedPort;                                              /* 0x2C */
    s32 mState;                                                   /* 0x30 */
    bool mOnline;                                                 /* 0x34 */
    bool mLan;                                                    /* 0x35 */
    bool mSelfJoin;                                               /* 0x36 */
    SortedArray<GameBrowserLobbyTemplateImpl> mLobbyTemplates;    /* 0x38 */
    s32 mNumLobbyTemplates;                                       /* 0x44: those that have arrived */
    s32 mLobbyTemplatesId;                                        /* 0x48: the request they answer */
    SortedArray<GameBrowserLobbyImpl> mLobbies;                   /* 0x4C */
    s32 mNumLobbies;                                              /* 0x58 */
    s32 mLobbiesId;                                               /* 0x5C */
    PlayerEntryRequestImpl mRequests[4];                          /* 0x60 */
    HeapArray<HeapString> mBasicNames;                            /* 0x2F0 */
    HeapArray<HeapString> mDetailedNames;                         /* 0x2F8 */
    HeapArray<HeapString> mPlayerNames;                           /* 0x300 */
    HeapArray<NameValuePair> mBasicValues;                        /* 0x308 */
    HeapArray<NameValuePair> mDetailedValues;                     /* 0x310 */
    HeapArray<NameValuePair> mPlayerValues;                       /* 0x318 */
    GameBrowserHostedGameImpl *mHostedGame;                       /* 0x320 */
    char mBuffer[0x400];                                          /* 0x324 */
    s32 mTimeout;                                                 /* 0x724 */
};

} // namespace Fesl

#endif
