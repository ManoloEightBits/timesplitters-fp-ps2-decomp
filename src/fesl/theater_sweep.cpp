#include "common/types.h"

extern "C" {
    void func_00597230();
    s32 func_00598768(void *, const char *, s32);
    void func_00598988(void *, const char *, void *, s32);
    void func_005989F0(void *);
}

namespace Fesl {
class Transaction {
public:
    void SetKind(int);
    void SetAllowedServiceState(int);
};

class TheaterConnectResult {
public:
    s32 GetProtocolVersion();
};

s32 TheaterConnectResult::GetProtocolVersion()
{
    return ((s32)this) + 4;
}

class TheaterCreateGameResult {
public:
    s32 GetSecret();
    s32 GetPersistentId();
};

s32 TheaterCreateGameResult::GetSecret()
{
    return ((s32)this) + 0x31;
}

s32 TheaterCreateGameResult::GetPersistentId()
{
    return ((s32)this) + 0xC;
}

class TheaterDisconnectNoticeResult {
public:
    TheaterDisconnectNoticeResult(Fesl::Transaction *t);
    s32 GetType();
    s32 GetReason();

private:
    s32 mField00;
    char mField04[0x100];
};

TheaterDisconnectNoticeResult::TheaterDisconnectNoticeResult(Fesl::Transaction *t)
{
    mField00 = func_00598768(t, "TYPE", 0);
    func_00598988(t, "REASON", mField04, 0x100);
}

s32 TheaterDisconnectNoticeResult::GetType()
{
    return *((s32 *)this) == 1;
}

s32 TheaterDisconnectNoticeResult::GetReason()
{
    return ((s32)this) + 4;
}

class TheaterEnterGameHostRequestResult {
public:
    s32 GetName();
    s32 GetIP();
    s32 GetPlayerId();
    s32 GetTicket();
};

s32 TheaterEnterGameHostRequestResult::GetName()
{
    return ((s32)this) + 0x14;
}

s32 TheaterEnterGameHostRequestResult::GetIP()
{
    return ((s32)this) + 0x94;
}

s32 TheaterEnterGameHostRequestResult::GetPlayerId()
{
    return *((s32 *)this);
}

s32 TheaterEnterGameHostRequestResult::GetTicket()
{
    return ((s32)this) + 0xB4;
}

class TheaterEnterGameNoticeResult {
public:
    s32 GetTicket();
    s32 GetReason();
    s32 GetIP();
    s32 GetInternalIP();
    s32 GetPersistentId();
    void *GetXuid();
};

s32 TheaterEnterGameNoticeResult::GetTicket()
{
    return ((s32)this) + 0x14;
}

s32 TheaterEnterGameNoticeResult::GetReason()
{
    return ((s32)this) + 0x94;
}

s32 TheaterEnterGameNoticeResult::GetIP()
{
    return ((s32)this) + 0x194;
}

s32 TheaterEnterGameNoticeResult::GetInternalIP()
{
    return ((s32)this) + 0x1B4;
}

s32 TheaterEnterGameNoticeResult::GetPersistentId()
{
    return ((s32)this) + 0x204;
}

void *TheaterEnterGameNoticeResult::GetXuid()
{
    return *(char *)((s32)this + 0x1D4) == 0 ? 0 : (void *)((s32)this + 0x1D4);
}

class TheaterEnterGameResult {
public:
    s32 GetReason();
};

s32 TheaterEnterGameResult::GetReason()
{
    return ((s32)this) + 8;
}

class TheaterGameDetailsResult {
public:
    s32 GetPersistentId();
};

s32 TheaterGameDetailsResult::GetPersistentId()
{
    return ((s32)this) + 0xC;
}

class TheaterGameRemovedResult {
public:
    s32 GetReason();
};

s32 TheaterGameRemovedResult::GetReason()
{
    return ((s32)this) + 0xC;
}

class TheaterGameResult {
public:
    s32 GetLobbyId();
};

s32 TheaterGameResult::GetLobbyId()
{
    return *((s32 *)this);
}

class TheaterGetGameDataResult {
public:
    s32 GetName();
    s32 GetVersion();
    s32 GetHostPlayerName();
    s32 GetIP();
};

s32 TheaterGetGameDataResult::GetName()
{
    return ((s32)this) + 0x26;
}

s32 TheaterGetGameDataResult::GetVersion()
{
    return ((s32)this) + 0x130;
}

s32 TheaterGetGameDataResult::GetHostPlayerName()
{
    return ((s32)this) + 0xA6;
}

s32 TheaterGetGameDataResult::GetIP()
{
    return ((s32)this) + 0x170;
}

class TheaterGetGameListResult {
public:
    s32 GetGameDataCount();
};

s32 TheaterGetGameListResult::GetGameDataCount()
{
    return *((s32 *)this);
}

class TheaterGetLobbyListResult {
public:
    TheaterGetLobbyListResult(Fesl::Transaction* arg1);
    s32 GetLobbyCount();
};

TheaterGetLobbyListResult::TheaterGetLobbyListResult(Fesl::Transaction* arg1)
{
    *((s32 *)this) = func_00598768(arg1, "NUM-LOBBIES", 0);
}

s32 TheaterGetLobbyListResult::GetLobbyCount()
{
    return *((s32 *)this);
}

class TheaterLeaveGameResult {
public:
    TheaterLeaveGameResult(Fesl::Transaction* arg1);
};

TheaterLeaveGameResult::TheaterLeaveGameResult(Fesl::Transaction* arg1)
{
    func_00597230();
}

class TheaterLobbyDataResult {
public:
    s32 GetLobbyId();
    s32 GetName();
    s32 GetLocale();
};

s32 TheaterLobbyDataResult::GetLobbyId()
{
    return *((s32 *)this);
}

s32 TheaterLobbyDataResult::GetName()
{
    return ((s32)this) + 0x18;
}

s32 TheaterLobbyDataResult::GetLocale()
{
    return ((s32)this) + 0x98;
}

class TheaterLoginResult {
public:
    TheaterLoginResult(Fesl::Transaction *t);
    s32 GetName();

private:
    Fesl::Transaction *mField00;
    char mField04[0x80];
};

TheaterLoginResult::TheaterLoginResult(Fesl::Transaction *t)
{
    mField00 = t;
    func_00598988(t, "NAME", mField04, 0x80);
}

s32 TheaterLoginResult::GetName()
{
    return ((s32)this) + 4;
}

class TheaterPlayerDataResult {
public:
    s32 GetName();
};

s32 TheaterPlayerDataResult::GetName()
{
    return ((s32)this) + 0x10;
}

class TheaterPlayerEnteredResult {
public:
    TheaterPlayerEnteredResult(Fesl::Transaction* arg1);
    s32 GetPlayerId();
};

TheaterPlayerEnteredResult::TheaterPlayerEnteredResult(Fesl::Transaction* arg1)
{
    *((s32 *)this) = func_00598768(arg1, "PID", 0);
}

s32 TheaterPlayerEnteredResult::GetPlayerId()
{
    return *((s32 *)this);
}

class TheaterRegionDataResult {
public:
    s32 GetRegionId();
    s32 GetName();
    s32 GetLocale();
};

s32 TheaterRegionDataResult::GetRegionId()
{
    return *((s32 *)this);
}

s32 TheaterRegionDataResult::GetName()
{
    return ((s32)this) + 0xC;
}

s32 TheaterRegionDataResult::GetLocale()
{
    return ((s32)this) + 0x8C;
}

class TheaterRemovePlayerResult {
public:
    TheaterRemovePlayerResult(Fesl::Transaction* arg1);
    s32 GetPlayerId();
};

TheaterRemovePlayerResult::TheaterRemovePlayerResult(Fesl::Transaction* arg1)
{
    *((s32 *)this) = func_00598768(arg1, "PID", 0);
}

s32 TheaterRemovePlayerResult::GetPlayerId()
{
    return *((s32 *)this);
}

class TheaterReserveTuple {
public:
    s64 GetUserId();
    void SetUserId(long arg1);
};

s64 TheaterReserveTuple::GetUserId()
{
    return *((s64 *)this);
}

void TheaterReserveTuple::SetUserId(long arg1)
{
    *((s64 *)this) = arg1;
}

class TheaterServiceImpl {
public:
    void InitTxn(Fesl::Transaction *t, int kind);
    void GetRegionList(Fesl::Transaction *t);
    void RemoveGame(Fesl::Transaction *t);
    void Ping(Fesl::Transaction *t);
};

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

void TheaterServiceImpl::Ping(Fesl::Transaction *t)
{
    InitTxn(t, 0x50494E47);
}

} // namespace Fesl
