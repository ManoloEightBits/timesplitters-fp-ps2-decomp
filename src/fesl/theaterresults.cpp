#include "fesl/gamebrowser.h"

/* The answers of the theater service (constructors of 0x00597230..0x00597C08 and the linkonce functions of 0x005FD510..0x005FE718). */

extern "C" {
s32 func_00598768(void *, const char *, s32);
s64 func_00598808(void *, const char *, s64);
bool func_00598878(void *, const char *, s32);
bool func_00598988(void *, const char *, char *, s32);
void func_005DA478(char *);
char *func_005DA918(char *, const char *, u32); /* strncpy */
}

namespace Fesl {

TheaterReserveTuple::TheaterReserveTuple()
{
    mUserId = 0;
    mPlayerId = 0;
}

long TheaterReserveTuple::GetUserId()
{
    return mUserId;
}

void TheaterReserveTuple::SetUserId(long id)
{
    mUserId = id;
}

int TheaterReserveTuple::GetPlayerId()
{
    return mPlayerId;
}

void TheaterReserveTuple::SetPlayerId(int id)
{
    mPlayerId = id;
}

TheaterGameResult::TheaterGameResult(Transaction *t)
{
    mLobbyId = func_00598768(t, "LID", 0);
    mGameId = func_00598768(t, "GID", 0);
}

int TheaterGameResult::GetLobbyId()
{
    return mLobbyId;
}

int TheaterGameResult::GetGameId()
{
    return mGameId;
}

TheaterConnectResult::TheaterConnectResult(Transaction *t)
{
    mTransaction = t;
    func_00598988(mTransaction, "PROT", mProtocolVersion, sizeof(mProtocolVersion));
    mTime = func_00598768(mTransaction, "TIME", 0);
}

const char *TheaterConnectResult::GetProtocolVersion()
{
    return mProtocolVersion;
}

int TheaterConnectResult::GetTime()
{
    return mTime;
}

TheaterLoginResult::TheaterLoginResult(Transaction *t)
{
    mTransaction = t;
    func_00598988(mTransaction, "NAME", mName, sizeof(mName));
}

const char *TheaterLoginResult::GetName()
{
    return mName;
}

TheaterGetRegionListResult::TheaterGetRegionListResult(Transaction *t)
{
    mTransaction = t;
    mRegionCount = func_00598768(mTransaction, "NUM-REGIONS", 0);
}

int TheaterGetRegionListResult::GetRegionCount()
{
    return mRegionCount;
}

TheaterRegionDataResult::TheaterRegionDataResult(Transaction *t)
{
    mRegionId = func_00598768(t, "RID", 0);
    func_00598988(t, "NAME", mName, sizeof(mName));
    func_00598988(t, "LOCALE", mLocale, sizeof(mLocale));
    mGameCount = func_00598768(t, "NUM-GAMES", 0);
    mPlayerCount = func_00598768(t, "NUM-PLAYERS", 0);
}

int TheaterRegionDataResult::GetRegionId()
{
    return mRegionId;
}

const char *TheaterRegionDataResult::GetName()
{
    return mName;
}

const char *TheaterRegionDataResult::GetLocale()
{
    return mLocale;
}

int TheaterRegionDataResult::GetGameCount()
{
    return mGameCount;
}

int TheaterRegionDataResult::GetPlayerCount()
{
    return mPlayerCount;
}

TheaterGetLobbyListResult::TheaterGetLobbyListResult(Transaction *t)
{
    mLobbyCount = func_00598768(t, "NUM-LOBBIES", 0);
}

int TheaterGetLobbyListResult::GetLobbyCount()
{
    return mLobbyCount;
}

TheaterLobbyDataResult::TheaterLobbyDataResult(Transaction *t)
{
    mLobbyId = func_00598768(t, "LID", 0);
    func_00598988(t, "NAME", mName, sizeof(mName));
    mGamesPassed = func_00598768(t, "PASSING", 0);
    mFavoriteGames = func_00598768(t, "FAVORITE-GAMES", 0);
    mFavoritePlayers = func_00598768(t, "FAVORITE-PLAYERS", 0);
    func_00598988(t, "LOCALE", mLocale, sizeof(mLocale));
    mMaxGames = func_00598768(t, "MAX-GAMES", 0);
    mGameCount = func_00598768(t, "NUM-GAMES", 0);
}

int TheaterLobbyDataResult::GetLobbyId()
{
    return mLobbyId;
}

const char *TheaterLobbyDataResult::GetName()
{
    return mName;
}

int TheaterLobbyDataResult::GetGamesPassed()
{
    return mGamesPassed;
}

int TheaterLobbyDataResult::GetFavoriteGames()
{
    return mFavoriteGames;
}

int TheaterLobbyDataResult::GetFavoritePlayers()
{
    return mFavoritePlayers;
}

const char *TheaterLobbyDataResult::GetLocale()
{
    return mLocale;
}

int TheaterLobbyDataResult::GetMaxGames()
{
    return mMaxGames;
}

int TheaterLobbyDataResult::GetGameCount()
{
    return mGameCount;
}

TheaterGetGameListResult::TheaterGetGameListResult(Transaction *t)
{
    mGameDataCount = func_00598768(t, "NUM-GAMES", 0);
    mLobbyId = func_00598768(t, "LID", 0);
    mMaxGames = func_00598768(t, "LOBBY-MAX-GAMES", 0);
    mGameCount = func_00598768(t, "LOBBY-NUM-GAMES", 0);
}

int TheaterGetGameListResult::GetGameDataCount()
{
    return mGameDataCount;
}

int TheaterGetGameListResult::GetLobbyId()
{
    return mLobbyId;
}

int TheaterGetGameListResult::GetMaxGames()
{
    return mMaxGames;
}

int TheaterGetGameListResult::GetGameCount()
{
    return mGameCount;
}

TheaterGetGameDataResult::TheaterGetGameDataResult(Transaction *t)
    : TheaterGameResult(t)
{
    mTransaction = t;
    func_00598988(t, "N", mName, sizeof(mName));
    mMaxPlayers = func_00598768(mTransaction, "MP", 0);
    func_00598988(mTransaction, "I", mIP, sizeof(mIP));
    mPort = func_00598768(mTransaction, "P", 0);
    mPasswordRequired = func_00598878(mTransaction, "PW", 0);
    mActivePlayers = func_00598768(mTransaction, "AP", 0);
    mJoiningPlayers = func_00598768(mTransaction, "JP", 0);
    mQueuedPlayers = func_00598768(mTransaction, "QP", 0);
    func_00598988(mTransaction, "HN", mHostPlayerName, sizeof(mHostPlayerName));
    mHostPlayerUserId = func_00598808(mTransaction, "HU", 0);
    func_00598988(mTransaction, "V", mVersion, sizeof(mVersion));
    mFavorite = func_00598878(mTransaction, "F", 0);
    mFavoritePlayerCount = func_00598768(mTransaction, "NF", 0);
    func_00598988(t, "PL", mXuid, sizeof(mXuid));
    if (func_005DA074(mXuid, "XBOX") == 0) {
        func_005DA918(mXuid, mIP, sizeof(mXuid));
    } else {
        mXuid[0] = 0;
    }
    char join[0xA];
    func_00598988(t, "J", join, sizeof(join));
    switch (join[0]) {
    case 'O':
    default:
        mJoinMode = TheaterJoinModeOpen;
        break;
    case 'C':
        mJoinMode = TheaterJoinModeClosed;
        break;
    case 'W':
        mJoinMode = TheaterJoinModeUnk1;
        break;
    }
}

TheaterJoinMode TheaterGetGameDataResult::GetJoinMode()
{
    return mJoinMode;
}

const char *TheaterGetGameDataResult::GetName()
{
    return mName;
}

const char *TheaterGetGameDataResult::GetVersion()
{
    return mVersion;
}

int TheaterGetGameDataResult::GetActivePlayers()
{
    return mActivePlayers;
}

int TheaterGetGameDataResult::GetJoiningPlayers()
{
    return mJoiningPlayers;
}

int TheaterGetGameDataResult::GetQueuedPlayers()
{
    return mQueuedPlayers;
}

const char *TheaterGetGameDataResult::GetHostPlayerName()
{
    return mHostPlayerName;
}

long TheaterGetGameDataResult::GetHostPlayerUserId()
{
    return mHostPlayerUserId;
}

int TheaterGetGameDataResult::GetMaxPlayers()
{
    return mMaxPlayers;
}

const char *TheaterGetGameDataResult::GetIP()
{
    return mIP;
}

int TheaterGetGameDataResult::GetPort()
{
    return mPort;
}

bool TheaterGetGameDataResult::IsPasswordRequired()
{
    return mPasswordRequired;
}

bool TheaterGetGameDataResult::IsFavorite()
{
    return mFavorite;
}

int TheaterGetGameDataResult::GetFavoritePlayerCount()
{
    return mFavoritePlayerCount;
}

TheaterGameDetailsResult::TheaterGameDetailsResult(Transaction *t)
    : TheaterGameResult(t)
{
    mTransaction = t;
    mPersistentId[0] = 0;
    func_00598988(t, "UGID", mPersistentId, sizeof(mPersistentId));
}

const char *TheaterGameDetailsResult::GetPersistentId()
{
    return mPersistentId;
}

TheaterPlayerDataResult::TheaterPlayerDataResult(Transaction *t)
    : TheaterGameResult(t)
{
    mTransaction = t;
    mPlayerId = func_00598768(mTransaction, "PID", 0);
    func_00598988(mTransaction, "NAME", mName, sizeof(mName));
    mUserId = func_00598808(mTransaction, "UID", 0);
}

int TheaterPlayerDataResult::GetPlayerId()
{
    return mPlayerId;
}

const char *TheaterPlayerDataResult::GetName()
{
    return mName;
}

long TheaterPlayerDataResult::GetUserId()
{
    return mUserId;
}

TheaterCreateGameResult::TheaterCreateGameResult(Transaction *t)
    : TheaterGameResult(t)
{
    mMaxPlayers = func_00598768(t, "MAX-PLAYERS", 0);
    mCreatedLobbyId = func_00598768(t, "LID", 0);
    mCreatedGameId = func_00598768(t, "GID", 0);
    func_00598988(t, "SECRET", mSecret, sizeof(mSecret));
    func_00598988(t, "UGID", mPersistentId, sizeof(mPersistentId));
}

int TheaterCreateGameResult::GetMaxPlayers()
{
    return mMaxPlayers;
}

const char *TheaterCreateGameResult::GetSecret()
{
    return mSecret;
}

const char *TheaterCreateGameResult::GetPersistentId()
{
    return mPersistentId;
}

int TheaterCreateGameResult::GetLobbyId()
{
    return mCreatedLobbyId;
}

int TheaterCreateGameResult::GetGameId()
{
    return mCreatedGameId;
}

TheaterEnterGameResult::TheaterEnterGameResult(Transaction *t)
    : TheaterGameResult(t)
{
    if (!func_00598988(t, "REASON", mReason, sizeof(mReason))) {
        mReason[0] = 0;
    }
    mQueuePosition = func_00598768(t, "QPOS", 0);
    mQueueLength = func_00598768(t, "QLEN", 0);
}

const char *TheaterEnterGameResult::GetReason()
{
    return mReason;
}

int TheaterEnterGameResult::GetQueuePosition()
{
    return mQueuePosition;
}

int TheaterEnterGameResult::GetQueueLength()
{
    return mQueueLength;
}

TheaterLeaveGameResult::TheaterLeaveGameResult(Transaction *t)
    : TheaterGameResult(t)
{
}

TheaterEnterGameHostRequestResult::TheaterEnterGameHostRequestResult(Transaction *t)
{
    func_00598988(t, "NAME", mName, sizeof(mName));
    mUserId = func_00598808(t, "UID", 0);
    func_00598988(t, "IP", mIP, sizeof(mIP));
    mPlayerId = func_00598768(t, "PID", 0);
    func_00598988(t, "TICKET", mTicket, sizeof(mTicket));
    mPort = func_00598768(t, "PORT", 0);
}

const char *TheaterEnterGameHostRequestResult::GetName()
{
    return mName;
}

long TheaterEnterGameHostRequestResult::GetUserId()
{
    return mUserId;
}

const char *TheaterEnterGameHostRequestResult::GetIP()
{
    return mIP;
}

int TheaterEnterGameHostRequestResult::GetPort()
{
    return mPort;
}

int TheaterEnterGameHostRequestResult::GetPlayerId()
{
    return mPlayerId;
}

const char *TheaterEnterGameHostRequestResult::GetTicket()
{
    return mTicket;
}

TheaterEnterGameNoticeResult::TheaterEnterGameNoticeResult(Transaction *t)
    : TheaterGameResult(t)
{
    mPlayerId = func_00598768(t, "PID", 0);
    func_00598988(t, "TICKET", mTicket, sizeof(mTicket));
    func_00598988(t, "REASON", mReason, sizeof(mReason));
    func_00598988(t, "I", mIP, sizeof(mIP));
    func_00598988(t, "PL", mPlatform, sizeof(mPlatform));
    func_005DA478(mPlatform);
    func_00598988(t, "UGID", mPersistentId, sizeof(mPersistentId));
    mPort = func_00598768(t, "P", 0);
    mXuid[0] = 0;
    if (func_005DA074(mPlatform, "xbox") == 0) {
        func_005DA918(mXuid, mIP, sizeof(mXuid));
        mInternalIP[0] = 0;
        mInternalPort = 0;
    } else {
        func_00598988(t, "INT-IP", mInternalIP, sizeof(mInternalIP));
        mInternalPort = func_00598768(t, "INT-PORT", 0);
    }
}

int TheaterEnterGameNoticeResult::GetPlayerId()
{
    return mPlayerId;
}

const char *TheaterEnterGameNoticeResult::GetTicket()
{
    return mTicket;
}

const char *TheaterEnterGameNoticeResult::GetReason()
{
    return mReason;
}

const char *TheaterEnterGameNoticeResult::GetIP()
{
    return mIP;
}

int TheaterEnterGameNoticeResult::GetPort()
{
    return mPort;
}

const char *TheaterEnterGameNoticeResult::GetInternalIP()
{
    return mInternalIP;
}

int TheaterEnterGameNoticeResult::GetInternalPort()
{
    return mInternalPort;
}

const char *TheaterEnterGameNoticeResult::GetXuid()
{
    return mXuid[0] != 0 ? mXuid : 0;
}

const char *TheaterEnterGameNoticeResult::GetPersistentId()
{
    return mPersistentId;
}

TheaterQueueInfoNotice::TheaterQueueInfoNotice(Transaction *t)
    : TheaterGameResult(t)
{
    mQueuePosition = func_00598768(t, "QPOS", 0);
    mQueueLength = func_00598768(t, "QLEN", 0);
}

int TheaterQueueInfoNotice::GetQueuePosition()
{
    return mQueuePosition;
}

int TheaterQueueInfoNotice::GetQueueLength()
{
    return mQueueLength;
}

TheaterGameRemovedResult::TheaterGameRemovedResult(Transaction *t)
    : TheaterGameResult(t)
{
    mType = func_00598768(t, "TYPE", 0);
    func_00598988(t, "REASON", mReason, sizeof(mReason));
}

int TheaterGameRemovedResult::GetType()
{
    int type;
    switch (mType) {
    case 1:
        type = 1;
        break;
    case 2:
        type = 2;
        break;
    default:
        type = 0;
        break;
    }
    return type;
}

const char *TheaterGameRemovedResult::GetReason()
{
    return mReason;
}

TheaterRemovePlayerResult::TheaterRemovePlayerResult(Transaction *t)
{
    mPlayerId = func_00598768(t, "PID", 0);
}

int TheaterRemovePlayerResult::GetPlayerId()
{
    return mPlayerId;
}

TheaterPlayerEnteredResult::TheaterPlayerEnteredResult(Transaction *t)
{
    mPlayerId = func_00598768(t, "PID", 0);
}

int TheaterPlayerEnteredResult::GetPlayerId()
{
    return mPlayerId;
}

TheaterDisconnectNoticeResult::TheaterDisconnectNoticeResult(Transaction *t)
{
    mType = func_00598768(t, "TYPE", 0);
    func_00598988(t, "REASON", mReason, sizeof(mReason));
}

bool TheaterDisconnectNoticeResult::GetType()
{
    return mType == 1;
}

const char *TheaterDisconnectNoticeResult::GetReason()
{
    return mReason;
}

} // namespace Fesl
