#include "common/types.h"

/* GameBrowserImpl (0x005A3348..0x005A7440): the lobbies and games of the theater service, the entry into a game and the
   game hosted here. The file name comes from the path in its assertions, .../fesl/source/gamebrowser/gamebrowser.cpp, the
   order of the virtual methods from the vtable, the listener's methods from the linkonce names of the game's own
   listeners, and the names of the states and of some fields from the text of the assertions. Methods without a name in
   the game keep their address. */

extern "C" {
void *func_00592E40(u32 size);
void func_00592EC0(void *p, u32 size); /* frees an object */
void func_00592518(void *, void *, bool, void *);
void func_00592648(void *, const char *, const char *, s32);
void *func_00596190(void *);
void func_00596910(void *, s32);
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
void func_005A3108(void *, const char *);
void func_005A7440(void *);
void func_005A7688(void *, void *, void *);
s32 func_005A7778(void *, void *, bool, s32);
void func_005A7730(void *, void *, s32);
void func_005A7868(void *, void *);
s32 func_005A78D0(void *, void *, s32);
void func_005A80C0(void *, void *, void *);
void *func_005A9640(void *);
void func_005A96C8(void *, void *);
void func_005A9A60(void *);
void func_005A9B00(void *);
void func_005AA768(void *);
void func_005AA790(void *, void *, void *);
void func_005AA830(void *, s32);
u32 strlen(const char *);
s32 func_005DA074(const char *, const char *);
}

#define GAMEBROWSER_FILE "/home/dev/ssinha/jabba/fesl/source/gamebrowser/gamebrowser.cpp"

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
enum TheaterJoinMode {};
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

class ServiceHubImpl {
public:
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
    virtual ~Address();
    AddressType GetType() const;
    int GetAddress() const;
    int GetPort() const;

private:
    u8 pad04[0x0C];
};

class InternetAddress : public Address {
public:
    InternetAddress();
    virtual void KeyFunc();
};

class Transaction {
public:
    Transaction(char *buffer, unsigned int size);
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

class LobbyTemplateRef {
public:
    LobbyTemplateRef();
    int GetLobbyTemplateId() const;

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
    const char *Get() const;

private:
    char *mField00;
    s32 mField04;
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
    s32 NumElements() const;
    T *ElementAt(int index) const;

private:
    T **mField08;
};

class GameBrowserLobbyTemplateImpl;
class GameBrowserLobbyImpl;

/* The answers of the theater service. */
class TheaterGameResult {
public:
    int GetLobbyId();
    int GetGameId();

protected:
    s32 mField00;
    s32 mField04;
};

class TheaterGetRegionListResult {
public:
    TheaterGetRegionListResult(Transaction *t);
    int GetRegionCount();

private:
    u8 pad00[0x10];
};

class TheaterRegionDataResult {
public:
    TheaterRegionDataResult(Transaction *t);

private:
    u8 pad00[0xA0];
};

class TheaterGetLobbyListResult {
public:
    TheaterGetLobbyListResult(Transaction *t);
    int GetLobbyCount();

private:
    u8 pad00[0x10];
};

class TheaterLobbyDataResult {
public:
    TheaterLobbyDataResult(Transaction *t);

private:
    u8 pad00[0xA0];
};

class TheaterEnterGameResult {
public:
    TheaterEnterGameResult(Transaction *t);
    const char *GetReason();
    int GetQueuePosition();
    int GetQueueLength();

private:
    u8 pad00[0x110];
};

class TheaterLeaveGameResult : public TheaterGameResult {
public:
    TheaterLeaveGameResult(Transaction *t);
};

class TheaterGameRemovedResult : public TheaterGameResult {
public:
    TheaterGameRemovedResult(Transaction *t);

private:
    u8 pad08[0x108];
};

class TheaterCreateGameResult {
public:
    TheaterCreateGameResult(Transaction *t);
    const char *GetSecret();
    const char *GetPersistentId();

private:
    u8 pad00[0xC0];
};

class TheaterPlayerEnteredResult {
public:
    TheaterPlayerEnteredResult(Transaction *t);
    int GetPlayerId();

private:
    s32 mField00;
};

class TheaterEnterGameHostRequestResult {
public:
    TheaterEnterGameHostRequestResult(Transaction *t);
    const char *GetIP();
    int GetPort();

private:
    u8 pad00[0x140];
};

class TheaterEnterGameNoticeResult : public TheaterGameResult {
public:
    TheaterEnterGameNoticeResult(Transaction *t); /* 0x00597AA0 */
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
    u8 pad08[0x228];
};

class TheaterQueueInfoNotice : public TheaterGameResult {
public:
    TheaterQueueInfoNotice(Transaction *t);
    int GetQueuePosition();
    int GetQueueLength();

private:
    s32 mField08;
    s32 mField0C;
};

class TheaterRemovePlayerResult {
public:
    TheaterRemovePlayerResult(Transaction *t);
    int GetPlayerId();

private:
    s32 mField00;
};

class TheaterGetGameListResult {
public:
    TheaterGetGameListResult(Transaction *t);
    int GetGameDataCount();
    int GetLobbyId();

private:
    u8 pad00[0x10];
};

class TheaterGetGameDataResult : public TheaterGameResult {
public:
    TheaterGetGameDataResult(Transaction *t); /* 0x00597510 */

private:
    u8 pad08[0x1B8];
};

class TheaterGameDetailsResult : public TheaterGameResult {
public:
    TheaterGameDetailsResult(Transaction *t); /* 0x00597808 */

private:
    u8 pad08[0x38];
};

class TheaterPlayerDataResult : public TheaterGameResult {
public:
    TheaterPlayerDataResult(Transaction *t);
    int GetPlayerId();

private:
    u8 pad08[0x98];
};

class TheaterReserveTuple;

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

class TransactorImpl : public Transactor {
public:
    StateMachine *GetStateMachine();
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
    virtual const InternetAddress *GetHostAddress() const = 0;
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
    virtual const InternetAddress *GetHostAddress() const;
    virtual int GetRejectionCode() const;
    virtual const char *GetPersistentId() const;
    GameBrowserImpl *GetGameBrowser();
    bool IsSelfJoin();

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
    InternetAddress mXuidAddress;     /* 0x48: a XuidAddress */
    u8 pad58[0x1C];
    InternetAddress *mHostAddress;    /* 0x74 */
    s32 mField78;                     /* 0x78 */
    char mPersistentId[0x25];         /* 0x7C */
    u32 mSelfJoin : 1;                /* 0xA1, bit 0 */
    u32 mProbedInternal : 1;          /* 0xA1, bit 1 */
};

class GameBrowserHostedPlayerImpl {
public:
    virtual ~GameBrowserHostedPlayerImpl();
    virtual void func_005AA888();
    virtual PlayerRef GetPlayerRef();
    virtual void func_005AA8A8();
    virtual void func_005AA8B0();
    virtual const char *GetAttribute(const char *name);
    virtual void func_005AA938();
    virtual int GetState();
    virtual const char *GetTicket();
};

class GameBrowserHostedGameImpl {
public:
    GameBrowserHostedGameImpl(TheaterCreateGameResult *result, GameBrowserImpl *browser); /* 0x005A9050 */
    virtual ~GameBrowserHostedGameImpl();
    virtual const char *GetBasicAttribute(const char *name);
    virtual const char *GetDetailedAttribute(const char *name);
    virtual void func_005A9448();
    virtual void func_005A94D0();
    virtual void func_005A92C8();
    virtual TheaterJoinMode GetJoinMode();
    virtual void func_005A92F8();
    virtual void func_005A9328();
    virtual LobbyRef GetLobbyRef();
    virtual GameRef GetGameRef();
    virtual int GetPlayerCount();
    virtual GameBrowserHostedPlayerImpl *GetPlayer(int index);
    virtual GameBrowserHostedPlayerImpl *FindPlayer(PlayerRef player);
    virtual void SetPersistentId(const char *id);
    virtual void SetSecret(const char *secret);
    static void *operator new(unsigned int size) { return func_00592E40(size); }

private:
    u8 pad04[0xD8];
};

class GameBrowserPinger {
public:
    GameBrowserPinger(GameBrowserImpl *browser); /* 0x005A97C8 */
    virtual void func_005A9D40();
    virtual ~GameBrowserPinger();
    static void *operator new(unsigned int size) { return func_00592E40(size); }

private:
    u8 pad04[0x10];
};

class GameBrowserDemanglerListener {
public:
    virtual void OnProbeResult(int error, void *arg) = 0;
    virtual void OnEchoResult(int error, InternetAddress *address, void *arg) = 0;
};

class GameBrowserDemangler {
public:
    GameBrowserDemangler(GameBrowserImpl *browser); /* 0x005922A0 */
    virtual void func_00592C60();
    virtual void func_00592C68();
    virtual void func_00592C70();
    virtual void func_00592C78();
    virtual ~GameBrowserDemangler();
    void SetListener(GameBrowserDemanglerListener *listener);
    static void *operator new(unsigned int size) { return func_00592E40(size); }

private:
    u8 pad04[0x224];
};

class LanTransportInterceptor {
public:
    LanTransportInterceptor(bool connected, GameBrowserImpl *browser);
    virtual ~LanTransportInterceptor();
    void func_005AAC30(TransactorImpl *transactor);
    static void *operator new(unsigned int size) { return func_00592E40(size); }

private:
    u8 pad04[0x18];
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
    virtual bool func_005A43C0() = 0;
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
    virtual bool func_005A43C0();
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
    const char *func_005A6C38(HeapArray<HeapString> *names, int index);
    int func_005A6C60(HeapArray<HeapString> *names, const char *name);
    void func_005A6F48(int lobby, bool a, bool b, bool c, unsigned int d, const NameValuePair *e, unsigned int f,
                       const char *g, const char *h, const char *const *names, unsigned int numNames, const s32 *ids,
                       unsigned int numIds, int i, int j);
    void func_005A72B8(int lobby, int game);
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

extern "C" {
extern const TransactionKind data_00702B48;
extern const TransactionKind data_00702B68;
extern const TransactionKind data_00702B88;
extern const TransactionKind data_00702B98;
extern const TransactionKind data_00702BA8;
extern const TransactionKind data_00702C18;
extern const TransactionKind data_00702C38;
extern const TransactionKind data_00702C58;
extern const TransactionKind data_00702C98;
extern const TransactionKind data_00702CC8;
extern const TransactionKind data_00702CD8;
extern const TransactionKind data_00702D08;
}

GameBrowserImpl::GameBrowserImpl(ServiceHubImpl *hub)
{
    mHub = hub;
    mTheater = (TheaterService *)func_00596190(hub);
    mTransactor = 0;
    mInterceptor = 0;
    mListener = 0;
    mPinger = 0;
    mNumLobbies = 0;
    mMappedPort = 0;
    mPort = 0;
    mHostedGame = 0;
    mSelfJoin = false;
    mLobbyTemplatesId = 0;
    mLobbiesId = 0;
    mDemangler = 0;
    SetState(GameBrowserStateDisconnected);
    mTimeout = 10000;
}

GameBrowserImpl::~GameBrowserImpl()
{
    if (mPinger != 0) {
        func_005A9B00(mPinger);
        delete mPinger;
        mPinger = 0;
    }
    mTransactor = 0;
    mTheater = 0;
    mHub = 0;
    delete mHostedGame;
    mHostedGame = 0;
    delete mInterceptor;
    mInterceptor = 0;
    delete mDemangler;
    mDemangler = 0;
}

GameBrowser::~GameBrowser()
{
}

void GameBrowserImpl::func_005A39E0(GameBrowserListener *listener)
{
    mListener = listener;
}

void GameBrowserImpl::func_005A39E8(int port)
{
    mPort = port;
    mMappedPort = 0;
}

/* The names of the attributes of a game that are asked for and sent. */
void GameBrowserImpl::func_005A39F8(const char **names, int count)
{
    mBasicNames.Allocate(count);
    mBasicValues.Allocate(count);
    for (int i = 0; i < count; i++) {
        func_0059B890(mBasicNames.ElementAt(i), names[i]);
    }
}

void GameBrowserImpl::func_005A3A98(const char **names, int count)
{
    mDetailedNames.Allocate(count);
    mDetailedValues.Allocate(count);
    for (int i = 0; i < count; i++) {
        func_0059B890(mDetailedNames.ElementAt(i), names[i]);
    }
}

void GameBrowserImpl::func_005A3B38(const char **names, int count)
{
    mPlayerNames.Allocate(count);
    mPlayerValues.Allocate(count);
    for (int i = 0; i < count; i++) {
        func_0059B890(mPlayerNames.ElementAt(i), names[i]);
    }
}

void GameBrowserImpl::func_005A3BD8(Transaction *t)
{
    if (!func_00598700(t) && t->GetId() == mLobbyTemplatesId) {
        TheaterRegionDataResult result(t);
        func_005A80C0(mLobbyTemplates.ElementAt(mNumLobbyTemplates++), &result, this);
        if (mNumLobbyTemplates >= mLobbyTemplates.NumElements()) {
            mListener->OnLobbyTemplateList(0);
        }
    }
}

void GameBrowserImpl::func_005A3C88(Transaction *t)
{
    if (!func_00598700(t) && t->GetId() == mLobbiesId) {
        TheaterLobbyDataResult result(t);
        func_005A7688(mLobbies.ElementAt(mNumLobbies++), &result, this);
        if (mNumLobbies >= mLobbies.NumElements()) {
            mListener->OnLobbyList(0);
        }
    }
}

void GameBrowserImpl::func_005A3D38(Transaction *t, void *arg)
{
    ((GameBrowserImpl *)arg)->func_005A3BD8(t);
}

void GameBrowserImpl::func_005A3D58(Transaction *t, void *arg)
{
    ((GameBrowserImpl *)arg)->func_005A3C88(t);
}

void GameBrowserImpl::func_005A3D78(Transaction *t, void *arg)
{
    ((GameBrowserImpl *)arg)->func_005A6CF8(t, true);
}

void GameBrowserImpl::func_005A3DA0(Transaction *t, void *arg)
{
    ((GameBrowserImpl *)arg)->func_005A70D0(t);
}

void GameBrowserImpl::func_005A3DC0(Transaction *t, void *arg)
{
    ((GameBrowserImpl *)arg)->func_005A7190(t);
}

void GameBrowserImpl::func_005A3DE0(Transaction *t, void *arg)
{
    ((GameBrowserImpl *)arg)->func_005A6620(t);
}

void GameBrowserImpl::func_005A3E00(Transaction *t, void *arg)
{
    ((GameBrowserImpl *)arg)->func_005A6770(t);
}

void GameBrowserImpl::func_005A3E20(Transaction *t, void *arg)
{
    ((GameBrowserImpl *)arg)->func_005A6A00(t);
}

void GameBrowserImpl::func_005A3E40(Transaction *t, void *arg)
{
    ((GameBrowserImpl *)arg)->func_005A6B00(t);
}

void GameBrowserImpl::func_005A3E60(Transaction *t, void *arg)
{
    ((GameBrowserImpl *)arg)->func_005A6BC0(t);
}

void GameBrowserImpl::func_005A3E80(Transaction *t, void *arg)
{
    ((GameBrowserImpl *)arg)->func_005A6118(t);
}

void GameBrowserImpl::func_005A3EA0(Transaction *t, void *arg)
{
    ((GameBrowserImpl *)arg)->func_005A6258(t);
}

/* Connects to the theater, to the local network or to both. */
void GameBrowserImpl::func_005A3EC0(bool online, bool lan, void *arg)
{
    if (mState != GameBrowserStateDisconnected) {
        mListener->OnConnect(-0x69);
        return;
    }
    SetState(GameBrowserStateConnectingNetwork);
    mOnline = online;
    mLan = lan;
    func_00596D88(mHub, arg);
    mTransactor = mTheater->GetTransactor();
    mTransactor->GetStateMachine()->AddListener(this, 0);
    mTransactor->SetCallback(data_00702B48, func_005A3D38, this);
    mTransactor->SetCallback(data_00702B68, func_005A3D58, this);
    mTransactor->SetCallback(data_00702B88, func_005A3D78, this);
    mTransactor->SetCallback(data_00702B98, func_005A3DA0, this);
    mTransactor->SetCallback(data_00702BA8, func_005A3DC0, this);
    mTransactor->SetCallback(data_00702C38, func_005A3DE0, this);
    mTransactor->SetCallback(data_00702C18, func_005A3E00, this);
    mTransactor->SetCallback(data_00702C58, func_005A3E20, this);
    mTransactor->SetCallback(data_00702CC8, func_005A3E40, this);
    mTransactor->SetCallback(data_00702C98, func_005A3E60, this);
    mTransactor->SetCallback(data_00702CD8, func_005A3E80, this);
    mTransactor->SetCallback(data_00702D08, func_005A3EA0, this);
    if (lan) {
        mInterceptor = new LanTransportInterceptor(online, this);
        mInterceptor->func_005AAC30(mTransactor);
    }
    if (online) {
        func_00596B70(mHub);
    }
    mPinger = new GameBrowserPinger(this);
    func_005A9A60(mPinger);
    mDemangler = new GameBrowserDemangler(this);
    mDemangler->SetListener(this);
}

void GameBrowserImpl::func_005A41D0(Transaction *t)
{
    int error = 0;
    if (mState != GameBrowserStateLoggingIn) {
        func_00592198()->Assert("mState == GameBrowserStateLoggingIn", GAMEBROWSER_FILE, 0x17B);
    }
    if (func_00598700(t)) {
        error = func_00598710(t);
        SetState(GameBrowserStateUnk3);
    } else {
        SetState(GameBrowserStateUnk5);
    }
    mListener->OnLogin(error);
}

void GameBrowserImpl::func_005A4290(Transaction *t, void *arg)
{
    ((GameBrowserImpl *)arg)->func_005A41D0(t);
}

void GameBrowserImpl::func_005A42B0(const char *a, const char *b)
{
    if (mState != GameBrowserStateUnk3) {
        mListener->OnLogin(-0x69);
        return;
    }
    SetState(GameBrowserStateLoggingIn);
    Transaction t(mBuffer, sizeof(mBuffer));
    const char *machine = mHub->GetMachineId();
    const char *mac = mHub->GetMacAddr();
    mTheater->Login(&t, machine, mac, func_005970F0(mHub), b, a);
    mTransactor->Nonblock(&t, func_005A4290, this, mTimeout);
}

bool GameBrowserImpl::func_005A43C0()
{
    return mOnline && mState >= GameBrowserStateUnk3;
}

bool GameBrowserImpl::func_005A43E0()
{
    return mOnline && mState >= GameBrowserStateUnk5;
}

bool GameBrowserImpl::func_005A4400()
{
    return mLan && mState >= GameBrowserStateUnk3;
}

bool GameBrowserImpl::func_005A4420()
{
    return mLan && mState >= GameBrowserStateUnk5;
}

void GameBrowserImpl::func_005A4440()
{
    mLobbyTemplates.Clear();
    mNumLobbyTemplates = 0;
    mLobbyTemplatesId = 0;
}

void GameBrowserImpl::func_005A4470(Transaction *t)
{
    if (func_00598700(t)) {
        mListener->OnLobbyTemplateList(func_00598710(t));
        return;
    }
    TheaterGetRegionListResult result(t);
    int count = result.GetRegionCount();
    if (count != 0) {
        mLobbyTemplates.Allocate(count);
        mNumLobbyTemplates = 0;
        mLobbyTemplatesId = t->GetId();
    } else {
        mListener->OnLobbyTemplateList(0);
    }
}

void GameBrowserImpl::func_005A4528(Transaction *t, void *arg)
{
    ((GameBrowserImpl *)arg)->func_005A4470(t);
}

void GameBrowserImpl::func_005A4548()
{
    func_005A4440();
    Transaction t(mBuffer, sizeof(mBuffer));
    mTheater->GetRegionList(&t);
    mTransactor->Nonblock(&t, func_005A4528, this, mTimeout);
}

int GameBrowserImpl::func_005A45D0()
{
    return mNumLobbyTemplates;
}

GameBrowserLobbyTemplateImpl *GameBrowserImpl::func_005A45D8(int index)
{
    return mLobbyTemplates.ElementAt(index);
}

GameBrowserLobbyTemplateImpl *GameBrowserImpl::func_005A45F0(LobbyTemplateRef ref)
{
    return mLobbyTemplates.Find(ref.GetLobbyTemplateId());
}

void GameBrowserImpl::func_005A4630()
{
    mLobbies.Clear();
    mNumLobbies = 0;
    mLobbiesId = 0;
}

void GameBrowserImpl::func_005A4660(Transaction *t)
{
    if (func_00598700(t)) {
        mListener->OnLobbyList(func_00598710(t));
        return;
    }
    TheaterGetLobbyListResult result(t);
    int count = result.GetLobbyCount();
    if (count != 0) {
        mLobbies.Allocate(count);
        mNumLobbies = 0;
        mLobbiesId = t->GetId();
    } else {
        mListener->OnLobbyList(0);
    }
}

void GameBrowserImpl::func_005A4718(Transaction *t, void *arg)
{
    ((GameBrowserImpl *)arg)->func_005A4660(t);
}

void GameBrowserImpl::func_005A4738(bool a, bool b, bool c, unsigned int d, const NameValuePair *e, unsigned int f,
                                    const char *g, const char *h, const char *const *names, unsigned int numNames,
                                    const s32 *ids, unsigned int numIds)
{
    func_005A4630();
    Transaction t(mBuffer, sizeof(mBuffer));
    char idList[0x100];
    char nameList[0x100];
    idList[0] = 0;
    nameList[0] = 0;
    func_0059B5A0(names, numNames, nameList, sizeof(nameList), ';');
    func_0059B6D0(ids, numIds, idList, sizeof(idList), ';');
    mTheater->GetLobbyList(&t, a, b, c, d, e, f, (char *)g, (char *)h, nameList, idList);
    mTransactor->Nonblock(&t, func_005A4718, this, mTimeout);
}

int GameBrowserImpl::func_005A4890()
{
    return mNumLobbies;
}

GameBrowserLobbyImpl *GameBrowserImpl::func_005A4898(int index)
{
    return mLobbies.ElementAt(index);
}

GameBrowserLobbyImpl *GameBrowserImpl::func_005A48B0(LobbyRef ref)
{
    return mLobbies.Find(ref.GetLobbyId());
}

/* The answer to a request to enter a game: refused, queued or waiting for the host. */
void GameBrowserImpl::func_005A48F0(Transaction *t, PlayerEntryRequestImpl *request)
{
    int error = 0;
    TheaterEnterGameResult result(t);
    if (func_00598700(t)) {
        error = func_00598710(t);
        if (error == 0x71756575) { /* queu */
            error = 0;
            request->mQueuePosition = result.GetQueuePosition();
            request->mQueueLength = result.GetQueueLength();
            request->mState = 3;
        } else {
            request->mState = 0;
            func_005A3108(request, result.GetReason());
        }
    } else if (request->IsSelfJoin()) {
        mSelfJoin = false;
    }
    mListener->OnPlayerEntryUpdate(request, error);
    if (request->mState == 0) {
        func_005A7428(request);
    }
}

void GameBrowserImpl::func_005A49F0(Transaction *t, void *arg)
{
    PlayerEntryRequestImpl *request = (PlayerEntryRequestImpl *)arg;
    request->GetGameBrowser()->func_005A48F0(t, request);
}

/* Asks to enter a game. */
void GameBrowserImpl::func_005A4A30(LobbyRef lobby, GameRef game)
{
    PlayerEntryRequestImpl *request = func_005A7358();
    if (request == 0) {
        mListener->OnPlayerEntryUpdate(0, -0x132);
        return;
    }
    bool selfJoin = false;
    if (mHostedGame != 0 && mHostedGame->GetLobbyRef().GetLobbyId() == lobby.GetLobbyId()
        && mHostedGame->GetGameRef().GetGameId() == game.GetGameId()) {
        selfJoin = true;
    }
    func_005A7440(request);
    if (func_005A7398(lobby.GetLobbyId(), game.GetGameId()) != 0) {
        mListener->OnPlayerEntryUpdate(0, -0x130);
        return;
    }
    request->mState = 1;
    request->mLobbyRef = lobby;
    request->mGameRef = game;
    request->mState = 1;
    request->mSelfJoin = selfJoin;
    mListener->OnPlayerEntryUpdate(request, 0);
    Transaction t(mBuffer, sizeof(mBuffer));
    int lobbyId = lobby.GetLobbyId();
    int gameId = game.GetGameId();
    mTheater->EnterGameRequest(&t, lobbyId, gameId, GetPort());
    mTransactor->Nonblock(&t, func_005A49F0, request, mTimeout);
}

void GameBrowserImpl::func_005A4C38(Transaction *t)
{
    TheaterLeaveGameResult result(t);
    LobbyRef lobby;
    GameRef game;
    lobby.SetLobbyId(result.GetLobbyId());
    game.SetGameId(result.GetGameId());
    mListener->OnLeaveGame(lobby, game, func_00598710(t));
}

void GameBrowserImpl::func_005A4CC8(Transaction *t, void *arg)
{
    ((GameBrowserImpl *)arg)->func_005A4C38(t);
}

void GameBrowserImpl::func_005A4CE8(LobbyRef lobby, GameRef game)
{
    PlayerEntryRequestImpl *peri = func_005A7398(lobby.GetLobbyId(), game.GetGameId());
    if (peri == 0) {
        func_00592198()->Assert("peri", GAMEBROWSER_FILE, 0x31E);
        return;
    }
    func_005A7428(peri);
    Transaction t(mBuffer, sizeof(mBuffer));
    int lobbyId = lobby.GetLobbyId();
    mTheater->LeaveGame(&t, lobbyId, game.GetGameId());
    mTransactor->Nonblock(&t, func_005A4CC8, this, mTimeout);
}

void GameBrowserImpl::func_005A4E00(Transaction *t)
{
    if (func_00598700(t)) {
        mListener->OnHostGameCreated(func_00598710(t));
        return;
    }
    TheaterCreateGameResult result(t);
    if (mHostedGame != 0) {
        func_00592198()->Assert("!mHostedGame", GAMEBROWSER_FILE, 0x33B);
    }
    mHostedGame = new GameBrowserHostedGameImpl(&result, this);
    mHostedGame->SetPersistentId(result.GetPersistentId());
    mHostedGame->SetSecret(result.GetSecret());
    mListener->OnHostGameCreated(0);
    if (mSelfJoin) {
        LobbyRef lobby = mHostedGame->GetLobbyRef();
        func_005A4A30(lobby, mHostedGame->GetGameRef());
    }
    if (mHostedGame->GetLobbyRef().GetLobbyId() != -2) {
        const char *id = result.GetPersistentId();
        func_00592648(mDemangler, id, result.GetSecret(), 0);
    }
}

void GameBrowserImpl::func_005A4FB0(Transaction *t, void *arg)
{
    ((GameBrowserImpl *)arg)->func_005A4E00(t);
}

void GameBrowserImpl::func_005A4FD0(Transaction *t)
{
    if (func_00598700(t)) {
        mListener->OnHostGameKeepAlive(func_00598710(t));
    } else {
        mListener->OnHostGameKeepAlive(0);
    }
}

void GameBrowserImpl::func_005A5048(Transaction *t, void *arg)
{
    ((GameBrowserImpl *)arg)->func_005A4FD0(t);
}

void GameBrowserImpl::func_005A5068(Transaction *t)
{
    if (func_00598700(t)) {
        mListener->OnHostPlayersReserved(func_00598710(t));
    } else {
        mListener->OnHostPlayersReserved(0);
    }
}

void GameBrowserImpl::func_005A50E0(Transaction *t, void *arg)
{
    ((GameBrowserImpl *)arg)->func_005A5068(t);
}

void GameBrowserImpl::func_005A5100(LobbyTemplateRef lobbyTemplate, LobbyRef lobby, const char *name, const char *a,
                                    const NameValuePair *b, unsigned int c, unsigned int maxPlayers, bool selfJoin,
                                    TheaterReserveTuple *d, unsigned int e, int f, const char *g, const char *h)
{
    mSelfJoin = selfJoin;
    Transaction t(mBuffer, sizeof(mBuffer));
    int templateId = lobbyTemplate.GetLobbyTemplateId();
    int lobbyId = lobby.GetLobbyId();
    mTheater->CreateGame(&t, templateId, lobbyId, mSelfJoin, name, GetPort(), mPort, maxPlayers, a, b, c, d, e, f, g, h);
    mTransactor->Nonblock(&t, func_005A4FB0, this, mTimeout);
}

/* Sends everything about the hosted game: its attributes and those of the players in it. */
void GameBrowserImpl::func_005A5250()
{
    NameValuePair *values;
    int count;
    Transaction t(mBuffer, sizeof(mBuffer));
    mTheater->UpdateBracket(&t, true);
    mTransactor->Nonblock(&t, 0, this, mTimeout);
    values = mBasicValues.Array();
    count = mBasicNames.NumElements();
    for (int i = 0; i < count; i++) {
        NameValuePair *pair = mBasicValues.ElementAt(i);
        pair->SetName(mBasicNames.ElementAt(i)->Get());
        pair->SetValue(mHostedGame->GetBasicAttribute(pair->GetName()));
    }
    mTheater->UpdateGameData(&t, 0, values, count, mHostedGame->GetJoinMode());
    mTransactor->Nonblock(&t, 0, this, mTimeout);

    values = mDetailedValues.Array();
    count = mDetailedNames.NumElements();
    for (int i = 0; i < count; i++) {
        NameValuePair *pair = mDetailedValues.ElementAt(i);
        pair->SetName(mDetailedNames.ElementAt(i)->Get());
        pair->SetValue(mHostedGame->GetDetailedAttribute(pair->GetName()));
    }
    mTheater->UpdateGameDetails(&t, values, count);
    mTransactor->Nonblock(&t, 0, this, mTimeout);

    values = mPlayerValues.Array();
    count = mPlayerNames.NumElements();
    int numPlayers = mHostedGame->GetPlayerCount();
    for (int i = 0; i < numPlayers; i++) {
        GameBrowserHostedPlayerImpl *hp = mHostedGame->GetPlayer(i);
        if (hp->GetState() == HostedPlayerStateUnk4) {
            PlayerRef player = hp->GetPlayerRef();
            for (int j = 0; j < count; j++) {
                NameValuePair *pair = mPlayerValues.ElementAt(j);
                pair->SetName(mPlayerNames.ElementAt(j)->Get());
                pair->SetValue(hp->GetAttribute(pair->GetName()));
            }
            mTheater->UpdatePlayerData(&t, player.GetPlayerId(), values, count);
            mTransactor->Nonblock(&t, 0, this, mTimeout);
        }
    }
    mTheater->UpdateBracket(&t, false);
    mTransactor->Nonblock(&t, 0, this, mTimeout);
}

void GameBrowserImpl::func_005A5658(Transaction *t)
{
    LobbyRef lobby = mHostedGame->GetLobbyRef();
    func_005A6040(lobby, mHostedGame->GetGameRef());
    delete mHostedGame;
    mHostedGame = 0;
    mListener->OnHostGameRemoved(0);
}

void GameBrowserImpl::func_005A56F0(Transaction *t, void *arg)
{
    ((GameBrowserImpl *)arg)->func_005A5658(t);
}

void GameBrowserImpl::func_005A5710()
{
    Transaction t(mBuffer, sizeof(mBuffer));
    mTheater->RemoveGame(&t);
    mTransactor->Nonblock(&t, func_005A56F0, this, mTimeout);
}

/* Lets a player into the hosted game, or not. */
void GameBrowserImpl::func_005A5790(PlayerRef player, bool allowed, int reason)
{
    GameBrowserHostedPlayerImpl *hp = mHostedGame->FindPlayer(player);
    if (hp == 0) {
        func_00592198()->Assert("hp", GAMEBROWSER_FILE, 0x407);
        return;
    }
    if (hp->GetState() != HostedPlayerStateRequestingApproval) {
        func_00592198()->Assert("hp->GetState() == HostedPlayerStateRequestingApproval", GAMEBROWSER_FILE, 0x40B);
    }
    if (allowed) {
        func_005AA830(hp, HostedPlayerStateUnk2);
    } else {
        func_005AA768(hp);
    }
    Transaction t(mBuffer, sizeof(mBuffer));
    mTheater->EnterGameHostResponse(&t, allowed, player.GetPlayerId(), reason);
    mTransactor->Nonblock(&t, 0, this, mTimeout);
}

void GameBrowserImpl::func_005A58F8(Transaction *t)
{
    if (mHostedGame == 0) {
        return;
    }
    TheaterPlayerEnteredResult result(t);
    PlayerRef player;
    player.SetPlayerId(result.GetPlayerId());
    GameBrowserHostedPlayerImpl *hp = mHostedGame->FindPlayer(player);
    if (hp == 0) {
        func_00592198()->Assert("hp", GAMEBROWSER_FILE, 0x42B);
        return;
    }
    if (hp->GetState() != HostedPlayerStatePendingActive) {
        func_00592198()->Assert("hp->GetState() == HostedPlayerStatePendingActive", GAMEBROWSER_FILE, 0x42F);
    }
    if (!func_00598700(t)) {
        func_005AA830(hp, HostedPlayerStateUnk4);
    }
    mListener->OnHostPlayerActivated(player, func_00598710(t));
    if (func_00598700(t)) {
        mListener->OnHostPlayerRemoved(player);
        func_005A96C8(mHostedGame, hp);
    }
}

void GameBrowserImpl::func_005A5A68(Transaction *t, void *arg)
{
    ((GameBrowserImpl *)arg)->func_005A58F8(t);
}

/* A player arrives at the hosted game with their ticket. */
void GameBrowserImpl::func_005A5A88(PlayerRef player, const char *ticket)
{
    GameBrowserHostedPlayerImpl *hp = mHostedGame->FindPlayer(player);
    if (hp == 0) {
        mListener->OnHostPlayerActivated(player, -0x12D);
        return;
    }
    if (hp->GetState() != HostedPlayerStateUnk2) {
        mListener->OnHostPlayerActivated(player, -0x12F);
        return;
    }
    if (func_005DA074(ticket, hp->GetTicket()) != 0) {
        mListener->OnHostPlayerActivated(player, -0x12E);
        return;
    }
    func_005AA830(hp, HostedPlayerStatePendingActive);
    Transaction t(mBuffer, sizeof(mBuffer));
    mTheater->PlayerEntered(&t, player.GetPlayerId(), 0, 0);
    mTransactor->Nonblock(&t, func_005A5A68, this, mTimeout);
}

void GameBrowserImpl::func_005A5BC8(PlayerRef player)
{
    GameBrowserHostedPlayerImpl *hp = mHostedGame->FindPlayer(player);
    if (hp == 0) {
        func_00592198()->Assert("hp", GAMEBROWSER_FILE, 0x486);
        return;
    }
    Transaction t(mBuffer, sizeof(mBuffer));
    mTheater->PlayerExited(&t, player.GetPlayerId());
    mTransactor->Nonblock(&t, 0, this, mTimeout);
    func_005A96C8(mHostedGame, hp);
    mListener->OnHostPlayerRemoved(player);
}

void GameBrowserImpl::func_005A5CD0(LobbyRef lobby, GameRef game, TheaterAbuseType type, const char *text)
{
    PlayerRef player;
    player.SetPlayerId(0);
    func_005A5D58(lobby, game, player, type, text);
}

void GameBrowserImpl::func_005A5D58(LobbyRef lobby, GameRef game, PlayerRef player, TheaterAbuseType type, const char *text)
{
    Transaction t(mBuffer, sizeof(mBuffer));
    int lobbyId = lobby.GetLobbyId();
    int gameId = game.GetGameId();
    mTheater->ReportAbuse(&t, lobbyId, gameId, player.GetPlayerId(), type, text);
    mTransactor->Nonblock(&t, 0, this, mTimeout);
}

void GameBrowserImpl::func_005A5E38(long *users, unsigned int count, TheaterReserveAction action, int a)
{
    Transaction t(mBuffer, sizeof(mBuffer));
    mTheater->ReservePlayers(&t, users, count, action, a);
    mTransactor->Nonblock(&t, func_005A50E0, this, mTimeout);
}

void GameBrowserImpl::func_005A5EF8(int a)
{
    Transaction t(mBuffer, sizeof(mBuffer));
    mTheater->GameKeepAlive(&t, a);
    mTransactor->Nonblock(&t, func_005A5048, this, mTimeout);
}

void GameBrowserImpl::func_005A5F88(const char *persistentId, const char *secret)
{
    Transaction t(mBuffer, sizeof(mBuffer));
    mTheater->ResumeKeptGame(&t, persistentId, secret, GetPort(), mPort);
    mTransactor->Nonblock(&t, func_005A4FB0, this, mTimeout);
}

GameBrowserHostedGameImpl *GameBrowserImpl::func_005A6038()
{
    return mHostedGame;
}

/* Leaves a game that is gone. */
void GameBrowserImpl::func_005A6040(LobbyRef lobby, GameRef game)
{
    for (int i = 0; i < 4; i++) {
        PlayerEntryRequestImpl *request = &mRequests[i];
        if (request->mState != 0 && request->mGameRef.GetGameId() == game.GetGameId()
            && request->mLobbyRef.GetLobbyId() == lobby.GetLobbyId()) {
            mListener->OnLeaveGame(lobby, game, 0);
            func_005A7428(request);
            return;
        }
    }
}

void GameBrowserImpl::func_005A6118(Transaction *t)
{
    TheaterGameRemovedResult result(t);
    LobbyRef lobby;
    GameRef game;
    lobby.SetLobbyId(result.GetLobbyId());
    game.SetGameId(result.GetGameId());
    func_005A6040(lobby, game);
}

void GameBrowserImpl::func_005A6188(Transaction *t)
{
    int error = 0;
    if (mState != GameBrowserStateConnectingProtocol) {
        func_00592198()->Assert("mState == GameBrowserStateConnectingProtocol", GAMEBROWSER_FILE, 0x505);
    }
    if (func_00598700(t)) {
        error = func_00598710(t);
    } else {
        SetState(GameBrowserStateUnk3);
        if (mOnline) {
            func_00592648(mDemangler, 0, 0, 0);
        }
    }
    mListener->OnConnect(error);
}

void GameBrowserImpl::func_005A6258(Transaction *t)
{
    func_00596910(GetServiceHubImpl(), -0xD0);
}

void GameBrowserImpl::func_005A6280(Transaction *t, void *arg)
{
    ((GameBrowserImpl *)arg)->func_005A6188(t);
}

void GameBrowserImpl::OnStateChange(int state, void *arg, void *event)
{
    if (state == 3) {
        if (mState != GameBrowserStateConnectingNetwork) {
            func_00592198()->Assert("mState == GameBrowserStateConnectingNetwork", GAMEBROWSER_FILE, 0x52E);
        }
        SetState(GameBrowserStateConnectingProtocol);
        Transaction t(mBuffer, sizeof(mBuffer));
        const char *a = func_00597090(mHub);
        const char *b = func_00597110(mHub);
        mTheater->Connect(&t, a, b, "PS2", func_00597100(mHub));
        mTransactor->Nonblock(&t, func_005A6280, this, mTimeout);
    } else if (state == 0) {
        int error = -1;
        if (event != 0) {
            error = ((ErrorEvent *)event)->GetCode();
        }
        if (mState == GameBrowserStateConnectingNetwork) {
            SetState(GameBrowserStateDisconnected);
            mListener->OnConnect(error);
        } else {
            SetState(GameBrowserStateDisconnected);
            mListener->OnDisconnect(error);
        }
    }
}

/* The probe of the host of a game: when its public address fails, tries the internal one. */
void GameBrowserImpl::OnProbeResult(int error, void *arg)
{
    PlayerEntryRequestImpl *request = (PlayerEntryRequestImpl *)arg;
    if (request == 0 || request->mState != 4) {
        return;
    }
    if (error != 0) {
        func_00592198()->Log2(0, "probe err %d\n", error);
        if (request->GetHostAddress()->GetType() == 0) {
            u8 probed = request->mProbedInternal;
            if (!probed && request->mInternalAddress.GetAddress() != 0) {
                request->mProbedInternal = true;
                func_00592518(mDemangler, &request->mInternalAddress, true, request);
                return;
            }
        }
        LobbyRef lobby = request->GetLobbyRef();
        func_005A4CE8(lobby, request->GetGameRef());
        request->mState = 0;
        mListener->OnPlayerEntryUpdate(request, error);
        func_005A7428(request);
    } else {
        u8 probed = request->mProbedInternal;
        if (probed) {
            request->mHostAddress = &request->mInternalAddress;
        }
        request->mState = 5;
        mListener->OnPlayerEntryUpdate(request, 0);
    }
}

void GameBrowserImpl::OnEchoResult(int error, InternetAddress *address, void *arg)
{
    if (error == 0 && address != 0) {
        mMappedPort = address->GetPort();
    }
}

/* A player asks to enter the hosted game. */
void GameBrowserImpl::func_005A6620(Transaction *t)
{
    if (mHostedGame == 0) {
        return;
    }
    TheaterEnterGameHostRequestResult result(t);
    PlayerRef player;
    GameBrowserHostedPlayerImpl *mPlayer = (GameBrowserHostedPlayerImpl *)func_005A9640(mHostedGame);
    if (mPlayer == 0) {
        func_00592198()->Assert("mPlayer", GAMEBROWSER_FILE, 0x59E);
        return;
    }
    func_005AA790(mPlayer, &result, this);
    player = mPlayer->GetPlayerRef();
    mListener->OnHostPlayerRequestedEntry(player);
    if (mHostedGame->GetLobbyRef().GetLobbyId() != -2) {
        InternetAddress address;
        const char *ip = result.GetIP();
        func_0058FA68(&address, ip, result.GetPort());
        func_00592518(mDemangler, &address, false, 0);
    }
}

/* The answer to an accepted or refused entry: the address of the host and the ticket. */
void GameBrowserImpl::func_005A6770(Transaction *t)
{
    TheaterEnterGameNoticeResult result(t);
    LobbyRef lobby;
    GameRef game;
    lobby.SetLobbyId(result.GetLobbyId());
    game.SetGameId(result.GetGameId());
    int lobbyId = result.GetLobbyId();
    PlayerEntryRequestImpl *peri = func_005A7398(lobbyId, result.GetGameId());
    if (peri == 0) {
        func_00592198()->Assert("peri", GAMEBROWSER_FILE, 0x5C4);
        return;
    }
    if (strlen(result.GetTicket()) == 0) {
        peri->mState = 0;
        func_005A3108(peri, result.GetReason());
        mListener->OnPlayerEntryUpdate(peri, 0x6A64656E); /* jden */
        func_005A7428(peri);
        return;
    }
    bool probe = false;
    u8 selfJoin = peri->mSelfJoin;
    if (!selfJoin) {
        probe = result.GetLobbyId() != -2;
    }
    peri->mState = 4;
    peri->mPlayerRef.SetPlayerId(result.GetPlayerId());
    func_0059B890(&peri->mTicket, result.GetTicket());
    Utilities::StringCopy(peri->mPersistentId, sizeof(peri->mPersistentId), result.GetPersistentId());
    const char *xuid = result.GetXuid();
    if (xuid != 0) {
        func_0058FAE8(&peri->mXuidAddress, xuid, result.GetPort());
        peri->mHostAddress = &peri->mXuidAddress;
    } else {
        const char *internalIp = result.GetInternalIP();
        func_0058FA68(&peri->mInternalAddress, internalIp, result.GetInternalPort());
        const char *ip = result.GetIP();
        func_0058FA68(&peri->mExternalAddress, ip, result.GetPort());
        peri->mHostAddress = &peri->mExternalAddress;
    }
    if (!probe) {
        peri->mState = 5;
        mListener->OnPlayerEntryUpdate(peri, 0);
    } else {
        mListener->OnPlayerEntryUpdate(peri, 0);
        func_00592518(mDemangler, peri->mHostAddress, true, peri);
    }
}

void GameBrowserImpl::func_005A6A00(Transaction *t)
{
    TheaterQueueInfoNotice result(t);
    LobbyRef lobby;
    GameRef game;
    lobby.SetLobbyId(result.GetLobbyId());
    game.SetGameId(result.GetGameId());
    int lobbyId = result.GetLobbyId();
    PlayerEntryRequestImpl *peri = func_005A7398(lobbyId, result.GetGameId());
    if (peri == 0) {
        func_00592198()->Assert("peri", GAMEBROWSER_FILE, 0x60C);
        return;
    }
    peri->mQueueLength = result.GetQueueLength();
    peri->mQueuePosition = result.GetQueuePosition();
    mListener->OnPlayerEntryUpdate(peri, 0);
}

void GameBrowserImpl::func_005A6B00(Transaction *t)
{
    if (mHostedGame == 0) {
        return;
    }
    TheaterRemovePlayerResult result(t);
    PlayerRef player;
    player.SetPlayerId(result.GetPlayerId());
    GameBrowserHostedPlayerImpl *hp = mHostedGame->FindPlayer(player);
    if (hp == 0) {
        func_00592198()->Assert("hp", GAMEBROWSER_FILE, 0x623);
        return;
    }
    func_005A96C8(mHostedGame, hp);
    mListener->OnHostPlayerRemoved(player);
}

void GameBrowserImpl::func_005A6BC0(Transaction *)
{
    Transaction t(mBuffer, sizeof(mBuffer));
    mTheater->Ping(&t);
    mTransactor->Nonblock(&t, 0, 0, mTimeout);
}

const char *GameBrowserImpl::func_005A6C38(HeapArray<HeapString> *names, int index)
{
    return names->ElementAt(index)->Get();
}

int GameBrowserImpl::func_005A6C60(HeapArray<HeapString> *names, const char *name)
{
    int count = names->NumElements();
    for (int i = 0; i < count; i++) {
        if (func_005DA074(name, func_005A6C38(names, i)) == 0) {
            return i;
        }
    }
    return -1;
}

void GameBrowserImpl::func_005A6CF8(Transaction *t, bool a)
{
    int last = 0;
    TheaterGetGameDataResult result(t);
    LobbyRef lobby;
    GameRef game;
    lobby.SetLobbyId(result.GetLobbyId());
    game.SetGameId(result.GetGameId());
    if (func_00598700(t)) {
        mListener->OnGameData(lobby, game, func_00598710(t));
    }
    GameBrowserLobbyImpl *impl = func_005A48B0(lobby);
    if (impl != 0) {
        last = func_005A7778(impl, &result, a, t->GetId());
    }
    mListener->OnGameData(lobby, game, 0);
    if (last) {
        mListener->OnGameList(lobby, 0);
    }
}

void GameBrowserImpl::func_005A6E38(Transaction *t)
{
    TheaterGetGameListResult result(t);
    LobbyRef lobby;
    lobby.SetLobbyId(result.GetLobbyId());
    if (func_00598700(t)) {
        mListener->OnGameList(lobby, func_00598710(t));
        return;
    }
    GameBrowserLobbyImpl *impl = func_005A48B0(lobby);
    if (impl != 0) {
        func_005A7730(impl, &result, t->GetId());
    }
    if (result.GetGameDataCount() == 0) {
        mListener->OnGameList(lobby, 0);
    }
}

void GameBrowserImpl::func_005A6F28(Transaction *t, void *arg)
{
    ((GameBrowserImpl *)arg)->func_005A6E38(t);
}

void GameBrowserImpl::func_005A6F48(int lobby, bool a, bool b, bool c, unsigned int d, const NameValuePair *e,
                                    unsigned int f, const char *g, const char *h, const char *const *names,
                                    unsigned int numNames, const s32 *ids, unsigned int numIds, int i, int j)
{
    Transaction t(mBuffer, sizeof(mBuffer));
    char idList[0x100];
    char nameList[0x100];
    idList[0] = 0;
    nameList[0] = 0;
    func_0059B5A0(names, numNames, nameList, sizeof(nameList), ';');
    func_0059B6D0(ids, numIds, idList, sizeof(idList), ';');
    mTheater->GetGameList(&t, lobby, a, b, c, d, e, f, g, h, j, i, nameList, idList);
    mTransactor->Nonblock(&t, func_005A6F28, this, mTimeout);
}

void GameBrowserImpl::func_005A70A8(Transaction *t, void *arg)
{
    ((GameBrowserImpl *)arg)->func_005A6CF8(t, false);
}

void GameBrowserImpl::func_005A70D0(Transaction *t)
{
    TheaterGameDetailsResult result(t);
    LobbyRef lobby;
    GameRef game;
    lobby.SetLobbyId(result.GetLobbyId());
    game.SetGameId(result.GetGameId());
    if (!func_00598700(t)) {
        GameBrowserLobbyImpl *impl = func_005A48B0(lobby);
        if (impl != 0) {
            func_005A7868(impl, &result);
        }
        mListener->OnGameDetails(lobby, game);
    }
}

void GameBrowserImpl::func_005A7190(Transaction *t)
{
    int last = 0;
    TheaterPlayerDataResult result(t);
    LobbyRef lobby;
    GameRef game;
    PlayerRef player;
    lobby.SetLobbyId(result.GetLobbyId());
    game.SetGameId(result.GetGameId());
    player.SetPlayerId(result.GetPlayerId());
    if (!func_00598700(t)) {
        GameBrowserLobbyImpl *impl = func_005A48B0(lobby);
        if (impl != 0) {
            last = func_005A78D0(impl, &result, t->GetId());
        }
        mListener->OnPlayerData(lobby, game, player);
        if (last) {
            mListener->OnPlayerList(lobby, game);
        }
    }
}

void GameBrowserImpl::func_005A72B8(int lobby, int game)
{
    Transaction t(mBuffer, sizeof(mBuffer));
    mTheater->GetGameData(&t, lobby, game);
    mTransactor->Nonblock(&t, func_005A70A8, this, mTimeout);
}

/* A request that is not in use. */
PlayerEntryRequestImpl *GameBrowserImpl::func_005A7358()
{
    for (PlayerEntryRequestImpl *request = mRequests; request < mRequests + 4; request++) {
        if (request->mState == 0) {
            request->mGameBrowser = this;
            return request;
        }
    }
    return 0;
}

PlayerEntryRequestImpl *GameBrowserImpl::func_005A7398(int lobby, int game)
{
    for (PlayerEntryRequestImpl *request = mRequests; request < mRequests + 4; request++) {
        if (request->mState != 0 && request->mLobbyRef.GetLobbyId() == lobby && request->mGameRef.GetGameId() == game) {
            return request;
        }
    }
    return 0;
}

void GameBrowserImpl::func_005A7428(PlayerEntryRequestImpl *request)
{
    func_005A7440(request);
}

} // namespace Fesl
