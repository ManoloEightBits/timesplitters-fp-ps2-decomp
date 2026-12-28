#include "fesl/lan.h"

/* LanTheaterEmulator (0x005AEAE8..0x005B15E0): answers the requests about the lobby of the local network, which LanTransportInterceptor
   hands it, and talks with the same class of the other machines, with the kinds of message of the theater service. The file name
   comes from its assertions, .../fesl/source/gamebrowser/lantheateremulator.cpp. */

#define EMULATOR_FILE "/home/dev/ssinha/jabba/fesl/source/gamebrowser/lantheateremulator.cpp"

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
void func_0058FB28(const void *, char *, s32);
void func_00598720(void *, const char *, s32);
s32 func_00598768(const void *, const char *, s32);
void func_005988A0(void *, const char *, const char *);
bool func_00598988(const void *, const char *, char *, s32);
void *func_005B15E0();
void func_005B1648(void *);
void func_005B1970(void *, const char *, const char *, const char *);
void func_005B1A08(void *, const char *, const char *);
s32 func_005B1B20(void *, const char *, char *, s32);
s32 func_005D9A18(char *, const char *, ...);       /* sprintf */
s32 func_005D9A90(const char *, const char *, ...); /* sscanf */
char *func_005D9EE4(const char *, s32);             /* strchr */
char *func_005DA1B8(char *, const char *);          /* strcpy */
char *func_005DA918(char *, const char *, u32);     /* strncpy */
char *func_005DABB8(const char *, const char *);    /* strstr */
}

namespace Fesl {

class AriesUdp : public AriesTransport {
};

LanTheaterEmulator::LanTheaterEmulator(LanTransportInterceptor *interceptor, GameBrowserImpl *browser)
{
    func_005AEE30();
    mInterceptor = interceptor;
    mBrowser = browser;
    mField0C = func_005B15E0();
    mConn = browser->GetServiceHubImpl()->GetSharedConn();
    mConn->SetListener(this);
}

LanTheaterEmulator::~LanTheaterEmulator()
{
    for (int i = 0; i < 16; i++) {
        delete mLanGames[i];
    }
    delete mHostedLanGame;
    mConn->SetListener(0);
    func_005B1648(mField0C);
    func_005AEE30();
}

void LanTheaterEmulator::func_005AEE30()
{
    mBrowser = 0;
    mInterceptor = 0;
    mField0C = 0;
    mConn = 0;
    mLastGid = 0;
    mHostedLanGame = 0;
    mListEnd = 0;
    mListId = 0;
    mListAsked = false;
    mCreateId = 0;
    mEnterId = 0;
    for (int i = 0; i < 16; i++) {
        mLanGames[i] = 0;
    }
    mName[0] = 0;
}

/* Forgets the games found, but not the one hosted here. */
void LanTheaterEmulator::func_005AEE88()
{
    for (int i = 0; i < 16; i++) {
        if (mLanGames[i] != 0 && (i != 0 || mHostedLanGame == 0)) {
            delete mLanGames[i];
            mLanGames[i] = 0;
        }
    }
}

void LanTheaterEmulator::func_005AEF10(const char *name)
{
    func_005DA918(mName, name, sizeof(mName));
}

/* Marks a message as a request. */
void LanTheaterEmulator::func_005AEF30(Transaction *t)
{
    t->SetCode(0xC0000000);
}

/* Starts the answer to a request. */
void LanTheaterEmulator::func_005AEF50(Transaction *reply, Transaction *t)
{
    reply->SetKind(t->GetKind());
    int id = func_00598768(t, "TID", -1);
    if (id != -1) {
        func_00598720(reply, "TID", id);
    }
    reply->SetAddress(t->GetAddress());
}

/* Copies a request, to send it to another machine. */
void LanTheaterEmulator::func_005AEFE0(Transaction *request, Transaction *t)
{
    request->SetKind(t->GetKind());
    func_005AEF30(request);
    func_005DA918(request->GetBuffer(), t->GetBuffer(), request->GetSize());
}

const char *LanTheaterEmulator::func_005AF070()
{
    return func_00597090(mBrowser->GetServiceHubImpl());
}

void LanTheaterEmulator::func_005AF090(Transaction *t)
{
    TransactorImpl::func_0059A798(t, "->L", mConn);
}

LanGame *LanTheaterEmulator::func_005AF0B8(Transaction *t)
{
    return func_005AF0F8(func_00598768(t, "GID", 0));
}

LanGame *LanTheaterEmulator::func_005AF0F8(int gid)
{
    for (int i = 0; i < 16; i++) {
        LanGame *game = mLanGames[i];
        if (game != 0 && game->GetGid() == gid) {
            return game;
        }
    }
    return 0;
}

/* The game of the machine with that address, a new one if there is room. */
LanGame *LanTheaterEmulator::func_005AF170(const InternetAddress *address)
{
    int slot = -1;
    for (int i = 0; i < 16; i++) {
        LanGame *game = mLanGames[i];
        if (game == 0) {
            slot = i;
        } else if (game->GetAddress()->GetAddress() == address->GetAddress()) {
            return game;
        }
    }
    if (slot == -1) {
        return 0;
    }
    LanGame *game = new LanGame(++mLastGid);
    game->SetAddress(address);
    mLanGames[slot] = game;
    return game;
}

/* Creates the game hosted here and announces it. */
void LanTheaterEmulator::func_005AF268(int id, const char *name, int port, int maxPlayers, const char *ugid)
{
    char text[0x100];
    if (mLanGames[0] != 0) {
        func_00592198()->Assert("!mLanGames[0]", EMULATOR_FILE, 0x1D1);
    }
    mLanGames[0] = new LanGame(++mLastGid);
    mHostedLanGame = new HostedLanGame(maxPlayers);
    mHostedLanGame->SetGameName(name);
    if (ugid != 0 && strlen(ugid) != 0) {
        mHostedLanGame->SetPersistentId(ugid);
    }
    func_005D9A18(text, "%d", port);
    func_005B1970(mField0C, func_005AF070(), name, text);
    mCreateId = id;
}

/* Removes the game hosted here, and tells its players. */
void LanTheaterEmulator::func_005AF3A0(int id)
{
    PlayerRef ref;
    GameBrowserHostedGameImpl *hosted = mBrowser->GetHostedGameImpl();
    for (int i = 0; i < hosted->GetPlayerCount(); i++) {
        GameBrowserHostedPlayerImpl *player = hosted->GetPlayer(i);
        if (player->GetState() != 0) {
            ref = player->GetPlayerRef();
            HostedLanPlayer *hlp = mHostedLanGame->func_005B1260(ref.GetPlayerId());
            if (hlp == 0) {
                func_00592198()->Assert("hlp", EMULATOR_FILE, 0x204);
                continue;
            }
            char buffer[0x40];
            Transaction t(buffer, sizeof(buffer));
            t.SetKind('GREM');
            func_00598720(&t, "LID", -2);
            func_00598720(&t, "GID", hlp->GetRemoteGid());
            t.SetAddress(hlp->GetAddress());
            func_005AF090(&t);
        }
    }
    func_005B1A08(mField0C, func_005AF070(), mHostedLanGame->GetGameName());
    delete mLanGames[0];
    mLanGames[0] = 0;
    delete mHostedLanGame;
    mHostedLanGame = 0;
    mInterceptor->func_005AB130('RGAM', id, 0);
}

/* Cuts the text at the next separator. */
char *LanTheaterEmulator::func_005AF5F0(char separator, char **text)
{
    char *start = *text;
    char *end = func_005D9EE4(start, separator);
    if (end == 0) {
        *text = 0;
    } else {
        *end = 0;
        *text = end + 1;
    }
    return start;
}

/* The list of games: asks the machines that announce one, and waits a while for their data. */
void LanTheaterEmulator::func_005AF648(Transaction *t)
{
    mListId = func_00598768(t, "TID", 0);
    func_00598988(t, "FAV-GAME-UID", mFavoriteGameUid, sizeof(mFavoriteGameUid));
    mListEnd = func_005982E8()->GetCurMillis() + 1500;
    mListRetry = func_005982E8()->GetCurMillis() + 100;
    mListAsked = false;
    func_005AEE88();
    func_005AF6F8();
}

/* Each line of the list has a name, a port and "UDP:address:...". */
bool LanTheaterEmulator::func_005AF6F8()
{
    char list[0x1000];
    char buffer[0x80];
    int asked = 0;
    int count = func_005B1B20(mField0C, func_005AF070(), list, sizeof(list));
    Transaction t(buffer, sizeof(buffer));
    t.SetKind('GLST');
    func_005AEF30(&t);
    func_00598720(&t, "TID", mListId);
    char *cursor = list;
    for (int i = 0; i < count; i++) {
        func_005AF5F0('\t', &cursor);
        char *portText = func_005AF5F0('\t', &cursor);
        char *where = func_005AF5F0('\n', &cursor);
        char *protocol = func_005AF5F0(':', &where);
        char *ip = func_005AF5F0(':', &where);
        if (func_005DA074("UDP", protocol) == 0) {
            InternetAddress address;
            int port;
            func_005D9A90(portText, "%d", &port);
            func_0058FA68(&address, ip, port);
            LanGame *game = func_005AF170(&address);
            if (game == 0) {
                func_00592198()->Assert("false", EMULATOR_FILE, 0x2A2);
            } else {
                asked++;
                t.SetAddress(game->GetAddress());
                func_005988A0(&t, "I", ip);
                func_00598720(&t, "GID", game->GetGid());
                func_005988A0(&t, "FAV-GAME-UID", mFavoriteGameUid);
                func_005AF090(&t);
            }
        }
    }
    return asked > 0;
}

/* The details of a game: asks its host. */
void LanTheaterEmulator::func_005AF948(Transaction *t)
{
    char buffer[0x40];
    Transaction request(buffer, sizeof(buffer));
    LanGame *game = func_005AF0B8(t);
    func_005AEFE0(&request, t);
    game->func_005B1588(&request);
    func_005AF090(&request);
}

/* To enter a game: asks its host, unless it is the one hosted here. */
void LanTheaterEmulator::func_005AF9E8(Transaction *t)
{
    char buffer[0x40];
    Transaction request(buffer, sizeof(buffer));
    LanGame *game = func_005AF0B8(t);
    if (game->GetAddress()->GetAddress() == 0) {
        mEnterId = func_00598768(t, "TID", 0);
        return;
    }
    func_005AEFE0(&request, t);
    game->func_005B1588(&request);
    func_005988A0(&request, "NAME", mName);
    func_005AF090(&request);
}

/* Leaves a game. */
void LanTheaterEmulator::func_005AFAD0(Transaction *t)
{
    LanGame *game = func_005AF0B8(t);
    if (game == 0) {
        mInterceptor->func_005AB130('ECNL', func_00598768(t, "TID", 0), 'ngam');
    }
    func_005AEF30(t);
    t->SetAddress(game->GetAddress());
    func_005AF090(t);
}

/* The answer of the game hosted here to a player who wants to enter. */
void LanTheaterEmulator::func_005AFB70(int id, bool allowed, int player, int reason)
{
    char buffer[0x80];
    Transaction t(buffer, sizeof(buffer));
    HostedLanPlayer *lanPlayer = mHostedLanGame->func_005B1260(player);
    if (lanPlayer == 0) {
        func_00592198()->Assert("lanPlayer", EMULATOR_FILE, 0x2FC);
    }
    t.SetKind('EGEG');
    t.SetAddress(lanPlayer->GetAddress());
    func_00598720(&t, "LID", -2);
    func_00598720(&t, "GID", lanPlayer->GetRemoteGid());
    if (allowed) {
        func_00598720(&t, "PID", lanPlayer->GetPid());
        func_005988A0(&t, "TICKET", "ticket");
        func_005988A0(&t, "I", lanPlayer->GetRemoteIp());
        func_00598720(&t, "P", mBrowser->GetPort());
        func_005988A0(&t, "PL", "IP-LAN");
        func_005988A0(&t, "UGID", mBrowser->func_005A6038()->GetPersistentId());
        lanPlayer->SetActivationTimeout(func_005982E8()->GetCurMillis() + 5000);
    } else {
        t.SetCode('jden');
        func_00598720(&t, "REASON", reason);
    }
    func_005AF090(&t);
}

/* A player has entered the game hosted here. */
void LanTheaterEmulator::func_005AFDA8(int id, int player)
{
    char buffer[0x40];
    Transaction t(buffer, sizeof(buffer));
    HostedLanPlayer *lanPlayer = mHostedLanGame->func_005B1260(player);
    int code = lanPlayer != 0 ? 0 : 'ntfn';
    if (lanPlayer != 0) {
        lanPlayer->SetActivationTimeout(-1);
    }
    t.SetKind('PENT');
    t.SetCode(code);
    func_00598720(&t, "TID", id);
    func_00598720(&t, "PID", player);
    mInterceptor->func_005AB2F8(&t);
}

/* A player has left it. */
void LanTheaterEmulator::func_005AFE98(int id, int player)
{
    mInterceptor->func_005AB130('PLVT', id, mHostedLanGame->func_005B13C0(player) ? 0 : 'ntfn');
}

/* Another machine wants to enter the game hosted here. */
void LanTheaterEmulator::func_005AFEF0(Transaction *t)
{
    char buffer[0x40];
    char name[0x20];
    char ip[0x20];
    Transaction reply(buffer, sizeof(buffer));
    func_005AEF50(&reply, t);
    GameBrowserHostedGameImpl *hosted = mBrowser->GetHostedGameImpl();
    if (hosted == 0) {
        reply.SetCode('ngam');
        func_005AF090(&reply);
        return;
    }
    GameBrowserHostedPlayerImpl *player = hosted->func_005A9640();
    if (player == 0) {
        func_00592198()->Log("lan game full\n");
        reply.SetCode('jden');
        func_005988A0(&reply, "REASON", "f");
        func_005AF090(&reply);
        return;
    }
    if (hosted->GetJoinMode() != 0) {
        func_00592198()->Log("lan game closed\n");
        reply.SetCode('jden');
        func_005988A0(&reply, "REASON", "c");
        func_005AF090(&reply);
        return;
    }
    int pindex = player->GetIndex();
    if (mHostedLanGame == 0) {
        func_00592198()->Assert("mHostedLanGame", EMULATOR_FILE, 0x367);
    }
    HostedLanPlayer **players = mHostedLanGame->GetPlayers();
    if (players[pindex] != 0) {
        func_00592198()->Assert("!players[pindex]", EMULATOR_FILE, 0x369);
    }
    HostedLanPlayer *lanPlayer = new HostedLanPlayer;
    players[pindex] = lanPlayer;
    lanPlayer->SetAddress(t->GetAddress());
    lanPlayer->SetPid(mHostedLanGame->GetNextPid());
    lanPlayer->SetRemoteGid(func_00598768(t, "GID", 0));
    func_005AF090(&reply);
    func_00598988(t, "NAME", name, sizeof(name));
    func_00598988(t, "IP", ip, sizeof(ip));
    lanPlayer->SetRemoteIp(ip);
    Transaction request(buffer, sizeof(buffer));
    request.SetKind('EGRQ');
    func_005988A0(&request, "NAME", name);
    func_00598720(&request, "PID", lanPlayer->GetPid());
    func_005988A0(&request, "TICKET", "ticket");
    mInterceptor->func_005AB2F8(&request);
}

/* Another machine leaves the game hosted here. */
void LanTheaterEmulator::func_005B0240(Transaction *t)
{
    char buffer[0x40];
    Transaction reply(buffer, sizeof(buffer));
    func_005AEF50(&reply, t);
    func_00598720(&reply, "LID", -2);
    func_00598720(&reply, "GID", func_00598768(t, "GID", 0));
    if (mBrowser->GetHostedGameImpl() == 0 || mHostedLanGame == 0) {
        reply.SetCode('ngam');
        func_005AF090(&reply);
        return;
    }
    HostedLanPlayer *lanPlayer = mHostedLanGame->func_005B12F0(t->GetAddress());
    if (lanPlayer == 0) {
        reply.SetCode('nigm');
        func_005AF090(&reply);
        return;
    }
    func_005AF090(&reply);
    Transaction kick(buffer, sizeof(buffer));
    kick.SetKind('KICK');
    func_00598720(&kick, "PID", lanPlayer->GetPid());
    mInterceptor->func_005AB2F8(&kick);
}

/* The data of the game hosted here. */
void LanTheaterEmulator::func_005B03D0(Transaction *t, int gid, const char *ip)
{
    char text[0x40];
    GameBrowserHostedGameImpl *hosted = mBrowser->GetHostedGameImpl();
    func_00598720(t, "LID", -2);
    func_00598720(t, "GID", gid);
    func_005988A0(t, "V", func_00597110(mBrowser->GetServiceHubImpl()));
    func_005988A0(t, "N", mHostedLanGame->GetGameName());
    func_00598720(t, "MP", mHostedLanGame->GetMaxPlayers());
    func_005988A0(t, "I", ip);
    func_00598720(t, "P", mBrowser->GetPort());
    func_005988A0(t, "HN", mName);
    int numActive;
    int numJoining;
    hosted->func_005A96E8(&numActive, &numJoining);
    func_00598720(t, "AP", numActive);
    func_00598720(t, "JP", numJoining);
    HeapArray<HeapString> *names = mBrowser->GetBasicAttributeNames();
    int count = names->NumElements();
    for (int i = 0; i < count; i++) {
        const char *name = names->ElementAt(i)->Get();
        func_005D9A18(text, "B-%.60s", name);
        func_005988A0(t, text, hosted->GetBasicAttribute(name));
    }
}

/* Its details. */
void LanTheaterEmulator::func_005B05C0(Transaction *t, int gid)
{
    char text[0x40];
    GameBrowserHostedGameImpl *hosted = mBrowser->GetHostedGameImpl();
    func_00598720(t, "LID", -2);
    func_00598720(t, "GID", gid);
    HeapArray<HeapString> *names = mBrowser->GetDetailedAttributeNames();
    int count = names->NumElements();
    for (int i = 0; i < count; i++) {
        const char *name = names->ElementAt(i)->Get();
        func_005D9A18(text, "D-%.60s", name);
        /* BUG?(wrong-field): the names are of detailed attributes, but the values come from the basic ones; GetDetailedAttribute exists. */
        func_005988A0(t, text, hosted->GetBasicAttribute(name));
    }
    func_005988A0(t, "UGID", hosted->GetPersistentId());
}

/* One of its players. */
void LanTheaterEmulator::func_005B06F8(Transaction *t, int gid, GameBrowserHostedPlayerImpl *player)
{
    char text[0x40];
    PlayerRef ref = player->GetPlayerRef();
    func_00598720(t, "LID", -2);
    func_00598720(t, "GID", gid);
    func_00598720(t, "PID", ref.GetPlayerId());
    func_005988A0(t, "NAME", player->GetName());
    func_00598720(t, "UID", 0);
    HeapArray<HeapString> *names = mBrowser->GetPlayerAttributeNames();
    int count = names->NumElements();
    for (int i = 0; i < count; i++) {
        const char *name = names->ElementAt(i)->Get();
        func_005D9A18(text, "P-%.60s", name);
        func_005988A0(t, text, player->GetAttribute(name));
    }
}

/* Another machine makes its list of games. */
void LanTheaterEmulator::func_005B0868(Transaction *t)
{
    char buffer[0x200];
    char ip[0x20];
    Transaction reply(buffer, sizeof(buffer));
    char uid[0x100];
    func_005AEF50(&reply, t);
    func_00598988(t, "FAV-GAME-UID", uid, sizeof(uid));
    if (mBrowser->GetHostedGameImpl() == 0 ||
        (strlen(uid) != 0 && func_005DABB8(uid, mHostedLanGame->GetPersistentId()) == 0)) {
        reply.SetCode('ngam');
    } else {
        func_00598988(t, "I", ip, sizeof(ip));
        func_005B03D0(&reply, func_00598768(t, "GID", 0), ip);
    }
    func_005AF090(&reply);
}

/* Another machine wants the details of the game hosted here. */
void LanTheaterEmulator::func_005B0998(Transaction *t)
{
    char buffer[0x200];
    char ip[0x20];
    Transaction reply(buffer, sizeof(buffer));
    func_005AEF50(&reply, t);
    if (mBrowser->GetHostedGameImpl() == 0) {
        reply.SetCode('ngam');
        func_005AF090(&reply);
        return;
    }
    int gid = func_00598768(t, "GID", 0);
    func_00598988(t, "I", ip, sizeof(ip));
    func_005B03D0(&reply, gid, ip);
    func_005AF090(&reply);
    Transaction details(buffer, sizeof(buffer));
    func_005AEF50(&details, t);
    details.SetKind('GDET');
    func_005B05C0(&details, gid);
    func_005AF090(&details);
    GameBrowserHostedGameImpl *hosted = mBrowser->GetHostedGameImpl();
    for (int i = 0; i < hosted->GetPlayerCount(); i++) {
        GameBrowserHostedPlayerImpl *player = hosted->GetPlayer(i);
        if (player->GetState() == HostedPlayerStateUnk4) {
            Transaction data(buffer, sizeof(buffer));
            func_005AEF50(&data, t);
            data.SetKind('PDAT');
            func_005B06F8(&data, gid, player);
            func_005AF090(&data);
        }
    }
}

/* The data of a game of the list has arrived. */
void LanTheaterEmulator::func_005B0BF8(Transaction *t)
{
    LanGame *game = func_005AF0B8(t);
    if (game != 0) {
        game->func_005B1480(t);
    }
}

/* Answers the list with the games whose data has arrived. */
void LanTheaterEmulator::func_005B0C38(unsigned long now)
{
    int count = 0;
    for (int i = 0; i < 16; i++) {
        LanGame *game = mLanGames[i];
        if (game != 0 && game->func_005B1568(now)) {
            count++;
        }
    }
    char buffer[0x40];
    Transaction list(buffer, sizeof(buffer));
    list.SetKind('GLST');
    func_00598720(&list, "TID", mListId);
    func_00598720(&list, "LID", -2);
    func_00598720(&list, "NUM-GAMES", count);
    mInterceptor->func_005AB2F8(&list);
    Transaction data;
    data.SetKind('GDAT');
    for (int i = 0; i < 16; i++) {
        LanGame *game = mLanGames[i];
        if (game != 0 && game->func_005B1568(now)) {
            data.SetBuffer(game->GetGdatBuffer());
            data.SetSize(game->GetGdatBufferSize());
            mInterceptor->func_005AB2F8(&data);
        }
    }
    mListEnd = 0;
    mListId = 0;
    mListAsked = false;
}

void LanTheaterEmulator::ConnMade()
{
}

void LanTheaterEmulator::ConnBroken()
{
}

void LanTheaterEmulator::ConnError(int error)
{
}

void LanTheaterEmulator::PacketArrived(AriesPacket &packet)
{
    bool request = (packet.mCode & 0xC0000000) == 0xC0000000;
    TransactorImpl::func_00599940(packet, "<-L");
    Transaction t;
    t.SetBuffer(packet.mData);
    t.SetSize(packet.mSize);
    t.SetCode(packet.mCode);
    t.SetKind(packet.mKind);
    t.SetAddress(&packet.mAddress);
    if (!request) {
        if (packet.mKind == 'GLST') {
            func_005B0BF8(&t);
        } else {
            mInterceptor->PacketArrived(packet);
        }
    } else {
        switch (packet.mKind) {
        case 'GLST':
            func_005B0868(&t);
            break;
        case 'GDAT':
            func_005B0998(&t);
            break;
        case 'EGAM':
            func_005AFEF0(&t);
            break;
        case 'ECNL':
            func_005B0240(&t);
            break;
        }
    }
}

int LanTheaterEmulator::func_005B0F80(unsigned long now)
{
    if (mListId != 0) {
        if (!mListAsked && mListRetry < now) {
            mListRetry = now + 100;
            mListAsked = func_005AF6F8();
            if (mListAsked == true) {
                mListEnd = now + 1500;
            }
        }
        if (mListEnd != 0 && mListEnd < now) {
            func_005B0C38(now);
        }
    }
    if (mCreateId != 0) {
        int gid = mLanGames[0]->GetGid();
        int maxPlayers = mHostedLanGame->GetMaxPlayers();
        mInterceptor->func_005AB1E0(mCreateId, gid, maxPlayers, mHostedLanGame->GetPersistentId());
        mCreateId = 0;
    }
    if (mEnterId != 0) {
        char buffer[0x40];
        Transaction t(buffer, sizeof(buffer));
        LanGame *lg = mLanGames[0];
        if (lg == 0) {
            func_00592198()->Assert("lg", EMULATOR_FILE, 0x4F6);
        } else {
            func_005AEF30(&t);
            t.SetKind('EGAM');
            func_00598720(&t, "TID", mEnterId);
            func_00598720(&t, "GID", lg->GetGid());
            func_00598720(&t, "LID", -2);
            lg->func_005B1588(&t);
            func_005988A0(&t, "NAME", mName);
            func_005AF090(&t);
        }
        mEnterId = 0;
    }
    if (mHostedLanGame != 0) {
        HostedLanPlayer **players = mHostedLanGame->GetPlayers();
        for (int i = 0; i < mHostedLanGame->GetMaxPlayers(); i++) {
            if (players[i] != 0 && players[i]->GetActivationTimeout() > 0 &&
                (u32)players[i]->GetActivationTimeout() < now) {
                char buffer[0x40];
                Transaction kick(buffer, sizeof(buffer));
                kick.SetKind('KICK');
                func_00598720(&kick, "PID", players[i]->GetPid());
                mInterceptor->func_005AB2F8(&kick);
                mHostedLanGame->func_005B13C0(players[i]->GetPid());
            }
        }
    }
    return 0;
}

HostedLanPlayer *HostedLanGame::func_005B1260(int pid)
{
    for (int i = 0; i < mMaxPlayers; i++) {
        HostedLanPlayer *player = mPlayers[i];
        if (player != 0 && player->GetPid() == pid) {
            return player;
        }
    }
    return 0;
}

HostedLanPlayer *HostedLanGame::func_005B12F0(const InternetAddress *address)
{
    for (int i = 0; i < mMaxPlayers; i++) {
        HostedLanPlayer *player = mPlayers[i];
        if (player != 0) {
            InternetAddress *other = player->GetAddress();
            if (other->GetAddress() == address->GetAddress() && other->GetPort() == address->GetPort()) {
                return player;
            }
        }
    }
    return 0;
}

bool HostedLanGame::func_005B13C0(int pid)
{
    for (int i = 0; i < mMaxPlayers; i++) {
        HostedLanPlayer *player = mPlayers[i];
        if (player != 0 && player->GetPid() == pid) {
            delete player;
            mPlayers[i] = 0;
            return true;
        }
    }
    return false;
}

/* Keeps the data that has arrived. */
void LanGame::func_005B1480(Transaction *t)
{
    if (mGdatBuffer != 0) {
        func_0058FD98()->Free(mGdatBuffer, 0);
    }
    mGdatBufferSize = t->GetSize();
    mGdatBuffer = (char *)func_0058FD98()->Alloc(mGdatBufferSize, 0);
    if (mGdatBuffer == 0) {
        func_00592198()->Assert("mGdatBuffer", EMULATOR_FILE, 0x562);
    }
    func_005DA1B8(mGdatBuffer, t->GetBuffer());
    mGdatTime = func_005982E8()->GetCurMillis();
}

/* Whether the data is less than three seconds old. */
int LanGame::func_005B1568(unsigned long now)
{
    return now - mGdatTime < 3000;
}

/* Addresses a message to the host of the game. */
void LanGame::func_005B1588(Transaction *t)
{
    char ip[0x20];
    func_0058FB28(&mAddress, ip, sizeof(ip));
    t->SetAddress(&mAddress);
    func_005988A0(t, "IP", ip);
}

} // namespace Fesl
