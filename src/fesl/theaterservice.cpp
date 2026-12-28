#include "common/types.h"
#include "fesl/service_impl.h"

/* TheaterServiceImpl: writes the requests of the theater service (0x00605E28..0x006071F0). */

extern "C" {
    void func_005971A8(void *self);
    void func_00598720(void *, const char *, s32);
    void func_00598858(void *, const char *, u8);
    void func_005988A0(void *, const char *, const char *);
    void func_005989F0(void *);
    void func_0059B5A0(const long *, u32, char *, s32, char);
    s32 func_005A0668(s32, s32, s32);
    void func_005D9DB8(char *, const char *);
    void func_005D9A18(char *, const char *, ...);
    u32 func_005DA340(const char *);
    extern Fesl::TransactionKind *D_00702D48[];
}

const char *D_00771024 = "2";
s32 D_00771028 = 0; /* if not 0, the internal address CreateGame sends */

namespace Fesl {
class AssertLogger {
public:
    virtual void Slot0();
    virtual void Slot1();
    virtual void Log2(int level, const char *format, ...);
};
class Allocator {
public:
    virtual void Slot0();
    virtual void Slot1();
    virtual void *Alloc(s32 size, s32 align);
    virtual void Free(void *p, s32 align);
};
} // namespace Fesl

extern "C" {
Fesl::AssertLogger *func_00592198();
Fesl::Allocator *func_0058FD98();
}

namespace Fesl {
class NameValuePair {
public:
    const char *GetName() const;
    const char *GetValue() const;

private:
    s32 mField00;
    s32 mField04;
};
class Transaction {
public:
    void SetKind(int);
    int GetKind() const;
    void SetAllowedServiceState(int);
};

class TheaterReserveTuple {
public:
    s64 GetUserId();
    void SetUserId(long arg1);
    s32 GetPlayerId();

private:
    s64 mUserId;   /* 0x00 */
    s32 mPlayerId; /* 0x08 */
};

enum TheaterAbuseType {};

enum TheaterJoinMode {};
enum TheaterReserveAction {};

class TheaterService {
public:
    FESL_SLOTS_4(SlotA)
    FESL_SLOTS_4(SlotB)
    FESL_SLOTS_4(SlotC)
    FESL_SLOTS_4(SlotD)
    FESL_SLOTS_4(SlotE)
    FESL_SLOTS_4(SlotF)
};

class TheaterServiceImpl : public TheaterService, public ServiceImpl {
public:
    TheaterServiceImpl(ServiceHubImpl *hub);
    s32 GetTransactor();
    TransactionKind *GetTransactionKind(const Transaction *t);
    virtual void SlotA0();
    virtual ~TheaterServiceImpl();
    static void operator delete(void *p, u32 size) { func_00592EC0(p, size); }
    void InitTxn(Fesl::Transaction *t, int kind);
    void Connect(Fesl::Transaction *t, const char *prod, const char *vers, const char *plat, const char *locale);
    void Login(Fesl::Transaction *t, const char *cid, const char *mac, const char *sku, const char *lkey, const char *name);
    void GetLobbyList(Fesl::Transaction *t, bool favOnly, bool notFull, bool notPriv, unsigned int minSize, const Fesl::NameValuePair *pairs, unsigned int count, char *favPlayer, char *favGame, const char *favPlayerUid, const char *favGameUid);
    void GetGameList(Fesl::Transaction *t, int lid, bool favOnly, bool notFull, bool notPriv, unsigned int minSize, const Fesl::NameValuePair *pairs, unsigned int count, const char *favPlayer, const char *favGame, int gid, int countParam, const char *favPlayerUid, const char *favGameUid);
    void GetRegionList(Fesl::Transaction *t);
    void GetGameData(Fesl::Transaction *t, int lid, int gid);
    void UpdateGameDetails(Fesl::Transaction *t, const Fesl::NameValuePair *pairs, unsigned int count);
    void UpdatePlayerData(Fesl::Transaction *t, int pid, const Fesl::NameValuePair *pairs, unsigned int count);
    void UpdateBracket(Fesl::Transaction *t, bool start);
    void EnterGameRequest(Fesl::Transaction *t, int lid, int gid, int port);
    void LeaveGame(Fesl::Transaction *t, int lid, int gid);
    void EnterGameHostResponse(Fesl::Transaction *t, bool allowed, int pid, int reason);
    void PlayerEntered(Fesl::Transaction *t, int pid, const Fesl::NameValuePair *pairs, unsigned int count);
    void PlayerExited(Fesl::Transaction *t, int pid);
    void RemoveGame(Fesl::Transaction *t);
    void Ping(Fesl::Transaction *t);
    void GameKeepAlive(Fesl::Transaction *t, int timo);
    void ReportAbuse(Fesl::Transaction *t, int lid, int gid, int pid, TheaterAbuseType type, const char *reason);
    void CreateGame(Fesl::Transaction *t, int rid, int lid, bool reserveHost, const char *name, int port, int intPort, unsigned int maxPlayers, const char *password, const Fesl::NameValuePair *pairs, unsigned int count, TheaterReserveTuple *reserve, unsigned int reserveCount, int reserveTimeout, const char *ugid, const char *secret);
    void UpdateGameData(Fesl::Transaction *t, const char *name, const Fesl::NameValuePair *pairs, unsigned int count, TheaterJoinMode join);
    void ReservePlayers(Fesl::Transaction *t, long *uids, unsigned int count, TheaterReserveAction action, int timo);
    void ResumeKeptGame(Fesl::Transaction *t, const char *ugid, const char *secret, int port, int intPort);
};

TheaterServiceImpl::TheaterServiceImpl(ServiceHubImpl *hub) : ServiceImpl(hub) {}
TheaterServiceImpl::~TheaterServiceImpl() { func_005971A8(this); }

TransactionKind *TheaterServiceImpl::GetTransactionKind(const Transaction *t)
{
    int kind = t->GetKind();
    if (kind == -1) {
        return 0;
    }
    for (TransactionKind **p = D_00702D48; *p != 0; p++) {
        if ((*p)->GetTransactionKind() == kind) {
            return *p;
        }
    }
    return 0;
}

s32 TheaterServiceImpl::GetTransactor() { return func_00596298(Slot0()); }

void TheaterServiceImpl::InitTxn(Fesl::Transaction *t, int kind)
{
    func_005989F0(t);
    t->SetKind(kind);
    t->SetAllowedServiceState(3);
}

void TheaterServiceImpl::GetRegionList(Fesl::Transaction *t)
{
    InitTxn(t, 0x524C5354);
}

void TheaterServiceImpl::RemoveGame(Fesl::Transaction *t)
{
    InitTxn(t, 0x5247414D);
}

void TheaterServiceImpl::Connect(Fesl::Transaction *t, const char *prod, const char *vers, const char *plat, const char *locale)
{
    InitTxn(t, 0x434F4E4E);
    func_005988A0(t, "PROT", D_00771024);
    func_005988A0(t, "PROD", prod);
    func_005988A0(t, "VERS", vers);
    if (plat != 0 && func_005DA340(plat) != 0) {
        func_005988A0(t, "PLAT", plat);
    }
    func_005988A0(t, "LOCALE", locale);
}

void TheaterServiceImpl::Ping(Fesl::Transaction *t)
{
    InitTxn(t, 0x50494E47);
}

void TheaterServiceImpl::GetGameData(Fesl::Transaction *t, int lid, int gid)
{
    InitTxn(t, 0x47444154);
    func_00598720(t, "LID", lid);
    func_00598720(t, "GID", gid);
}

void TheaterServiceImpl::UpdateBracket(Fesl::Transaction *t, bool start)
{
    InitTxn(t, 0x55425241);
    func_00598858(t, "START", start);
}

void TheaterServiceImpl::EnterGameRequest(Fesl::Transaction *t, int lid, int gid, int port)
{
    InitTxn(t, 0x4547414D);
    func_00598720(t, "LID", lid);
    func_00598720(t, "GID", gid);
    func_00598720(t, "PORT", port);
}

void TheaterServiceImpl::LeaveGame(Fesl::Transaction *t, int lid, int gid)
{
    InitTxn(t, 0x45434E4C);
    func_00598720(t, "LID", lid);
    func_00598720(t, "GID", gid);
}

void TheaterServiceImpl::EnterGameHostResponse(Fesl::Transaction *t, bool allowed, int pid, int reason)
{
    char buf[0x20];
    InitTxn(t, 0x45475253);
    func_00598858(t, "ALLOWED", allowed);
    func_00598720(t, "PID", pid);
    func_005D9A18(buf, "%d", reason);
    if (!allowed) {
        func_005988A0(t, "REASON", buf);
    }
}

void TheaterServiceImpl::PlayerExited(Fesl::Transaction *t, int pid)
{
    InitTxn(t, 0x504C5654);
    func_00598720(t, "PID", pid);
}

void TheaterServiceImpl::GameKeepAlive(Fesl::Transaction *t, int timo)
{
    InitTxn(t, 0x4B454550);
    func_00598720(t, "TIMO", timo);
}

void TheaterServiceImpl::Login(Fesl::Transaction *t, const char *cid, const char *mac, const char *sku, const char *lkey, const char *name)
{
    InitTxn(t, 0x55534552);
    func_005988A0(t, "CID", cid);
    func_005988A0(t, "MAC", mac);
    func_005988A0(t, "SKU", sku);
    func_005988A0(t, "LKEY", lkey);
    func_005988A0(t, "NAME", name);
}

void TheaterServiceImpl::UpdateGameDetails(Fesl::Transaction *t, const Fesl::NameValuePair *pairs, unsigned int count)
{
    InitTxn(t, 0x55474445);
    s32 n = count;
    if (n > 0) {
        do {
            char buf[0x40] = "";
            n--;
            func_005D9A18(buf, "D-%s", pairs->GetName());
            func_005988A0(t, buf, pairs->GetValue());
            pairs++;
        } while (n != 0);
    }
}

void TheaterServiceImpl::CreateGame(Fesl::Transaction *t, int rid, int lid, bool reserveHost, const char *name, int port, int intPort, unsigned int maxPlayers, const char *password, const Fesl::NameValuePair *pairs, unsigned int count, TheaterReserveTuple *reserve, unsigned int reserveCount, int reserveTimeout, const char *ugid, const char *secret)
{
    InitTxn(t, 0x4347414D);
    func_00598720(t, "RID", rid);
    func_00598720(t, "LID", lid);
    func_00598858(t, "RESERVE-HOST", reserveHost);
    func_005988A0(t, "NAME", name);
    func_00598720(t, "PORT", port);
    u32 address = D_00771028;
    if (address == 0) {
        address = func_005A0668(0x61646472, 0, 0);
    }
    func_00592198()->Log2(0, "TheaterService::CreateGame addr=%x\n", address);
    if (address != 0) {
        char buf[0x40];
        func_005D9A18(buf, "%u.%u.%u.%u", address >> 24, (address >> 16) & 0xFF, (address >> 8) & 0xFF, address & 0xFF);
        func_00598720(t, "INT-PORT", intPort);
        func_005988A0(t, "INT-IP", buf);
    }
    func_00598720(t, "MAX-PLAYERS", maxPlayers);
    if (password != 0 && func_005DA340(password) != 0) {
        func_005988A0(t, "PASSWORD", password);
    }
    if (ugid != 0) {
        func_005988A0(t, "UGID", ugid);
        func_005988A0(t, "SECRET", secret);
    }
    for (unsigned int i = 0; i < count; i++) {
        char buf[0x40] = "";
        func_005D9A18(buf, "B-%s", pairs[i].GetName());
        func_005988A0(t, buf, pairs[i].GetValue());
    }
    if (reserve != 0 && reserveCount != 0) {
        char buf[0x20];
        u32 size = reserveCount * 0x23;
        char *ids = (char *)func_0058FD98()->Alloc(size, 0);
        ids[0] = 0;
        for (unsigned int i = 0; i < reserveCount; i++) {
            func_005D9A18(buf, "%ld", reserve[i].GetUserId());
            func_005D9DB8(ids, buf);
            func_005D9DB8(ids, "-");
            func_005D9A18(buf, "%d", reserve[i].GetPlayerId());
            func_005D9DB8(ids, buf);
            if (i < reserveCount - 1) {
                func_005D9DB8(ids, ";");
            }
        }
        func_005988A0(t, "RESERVE-IDS", ids);
        func_00598720(t, "RESERVE-TIMEOUT", reserveTimeout);
        func_0058FD98()->Free(ids, 0);
    }
}

void TheaterServiceImpl::UpdateGameData(Fesl::Transaction *t, const char *name, const Fesl::NameValuePair *pairs, unsigned int count, TheaterJoinMode join)
{
    InitTxn(t, 0x5547414D);
    func_005988A0(t, "NAME", name);
    for (int i = 0; i < (int)count; i++) {
        char buf[0x40] = "";
        func_005D9A18(buf, "B-%s", pairs[i].GetName());
        func_005988A0(t, buf, pairs[i].GetValue());
    }
    switch (join) {
    case 0:
        func_005988A0(t, "JOIN", "O");
        break;
    case 2:
        func_005988A0(t, "JOIN", "C");
        break;
    case 1:
        func_005988A0(t, "JOIN", "W");
        break;
    }
}

void TheaterServiceImpl::ReservePlayers(Fesl::Transaction *t, long *uids, unsigned int count, TheaterReserveAction action, int timo)
{
    char buf[0x100];
    InitTxn(t, 0x52455356);
    buf[0] = 0;
    func_0059B5A0(uids, count, buf, 0x100, ';');
    func_005988A0(t, "UIDS", buf);
    func_00598720(t, "TIMO", timo);
    switch (action) {
    case 1:
        func_005988A0(t, "ACTION", "REL");
        break;
    case 0:
        func_005988A0(t, "ACTION", "HLD");
        break;
    case 2:
        func_005988A0(t, "ACTION", "RAL");
        break;
    }
}

void TheaterServiceImpl::UpdatePlayerData(Fesl::Transaction *t, int pid, const Fesl::NameValuePair *pairs, unsigned int count)
{
    InitTxn(t, 0x55504C41);
    func_00598720(t, "PID", pid);
    for (int i = 0; i < (int)count; i++) {
        char buf[0x40] = "";
        func_005D9A18(buf, "P-%s", pairs[i].GetName());
        func_005988A0(t, buf, pairs[i].GetValue());
    }
}

void TheaterServiceImpl::PlayerEntered(Fesl::Transaction *t, int pid, const Fesl::NameValuePair *pairs, unsigned int count)
{
    InitTxn(t, 0x50454E54);
    func_00598720(t, "PID", pid);
    for (int i = 0; i < (int)count; i++) {
        char buf[0x40] = "";
        func_005D9A18(buf, "P-%s", pairs[i].GetName());
        func_005988A0(t, buf, pairs[i].GetValue());
    }
}

void TheaterServiceImpl::ResumeKeptGame(Fesl::Transaction *t, const char *ugid, const char *secret, int port, int intPort)
{
    InitTxn(t, 0x4847414D);
    func_005988A0(t, "SECRET", secret);
    func_005988A0(t, "UGID", ugid);
    func_00598720(t, "PORT", port);
    s32 addr = func_005A0668(0x61646472, 0, 0);
    if (addr > 0) {
        func_00598720(t, "INT-PORT", intPort);
        func_00598720(t, "INT-IP", addr);
    }
}

void TheaterServiceImpl::ReportAbuse(Fesl::Transaction *t, int lid, int gid, int pid, TheaterAbuseType type, const char *reason)
{
    InitTxn(t, 0x41425553);
    func_00598720(t, "LID", lid);
    func_00598720(t, "GID", gid);
    if (pid != 0) {
        func_00598720(t, "PID", pid);
    }
    const char *typeStr = 0;
    switch (type) {
    case 1:
        typeStr = "Language";
        break;
    case 2:
        typeStr = "Harassment";
        break;
    case 3:
        typeStr = "Cheating";
        break;
    case 4:
        typeStr = "Illegal";
        break;
    case 5:
        typeStr = "General";
        break;
    case 6:
        typeStr = "Other";
        break;
    }
    if (typeStr != 0) {
        func_005988A0(t, "TYPE", typeStr);
    }
    if (reason != 0 && func_005DA340(reason) != 0) {
        func_005988A0(t, "REASON", reason);
    }
}

void TheaterServiceImpl::GetLobbyList(Fesl::Transaction *t, bool favOnly, bool notFull, bool notPriv, unsigned int minSize, const Fesl::NameValuePair *pairs, unsigned int count, char *favPlayer, char *favGame, const char *favPlayerUid, const char *favGameUid)
{
    InitTxn(t, 0x4C4C5354);
    func_00598858(t, "FILTER-FAV-ONLY", favOnly);
    func_00598858(t, "FILTER-NOT-FULL", notFull);
    func_00598858(t, "FILTER-NOT-PRIVATE", notPriv);
    func_00598720(t, "FILTER-MIN-SIZE", minSize);
    for (unsigned int i = 0; i < count; i++) {
        char buf[0x40] = "";
        func_005D9A18(buf, "FILTER-ATTR-%s", pairs[i].GetName());
        func_005988A0(t, buf, pairs[i].GetValue());
    }
    func_005988A0(t, "FAV-PLAYER", favPlayer);
    func_005988A0(t, "FAV-GAME", favGame);
    func_005988A0(t, "FAV-PLAYER-UID", favPlayerUid);
    func_005988A0(t, "FAV-GAME-UID", favGameUid);
}

void TheaterServiceImpl::GetGameList(Fesl::Transaction *t, int lid, bool favOnly, bool notFull, bool notPriv, unsigned int minSize, const Fesl::NameValuePair *pairs, unsigned int count, const char *favPlayer, const char *favGame, int gid, int countParam, const char *favPlayerUid, const char *favGameUid)
{
    InitTxn(t, 0x474C5354);
    func_00598720(t, "LID", lid);
    func_00598858(t, "FILTER-FAV-ONLY", favOnly);
    func_00598858(t, "FILTER-NOT-FULL", notFull);
    func_00598858(t, "FILTER-NOT-PRIVATE", notPriv);
    func_00598720(t, "FILTER-MIN-SIZE", minSize);
    for (unsigned int i = 0; i < count; i++) {
        char buf[0x40] = "";
        func_005D9A18(buf, "FILTER-ATTR-%s", pairs[i].GetName());
        func_005988A0(t, buf, pairs[i].GetValue());
    }
    func_005988A0(t, "FAV-PLAYER", favPlayer);
    func_005988A0(t, "FAV-GAME", favGame);
    if (gid != 0) {
        func_00598720(t, "GID", gid);
    }
    func_00598720(t, "COUNT", countParam);
    func_005988A0(t, "FAV-PLAYER-UID", favPlayerUid);
    func_005988A0(t, "FAV-GAME-UID", favGameUid);
}

} // namespace Fesl
