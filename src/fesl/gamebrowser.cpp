#include "fesl/gamebrowser.h"

/* GameBrowserImpl (0x005A3348..0x005A7440): the lobbies and games of the theater service, the entry into a game and the
   game hosted here. The file name comes from the path in its assertions, .../fesl/source/gamebrowser/gamebrowser.cpp, the
   order of the virtual methods from the vtable, the listener's methods from the linkonce names of the game's own
   listeners, and the names of the states and of some fields from the text of the assertions. Methods without a name in
   the game keep their address. */

#define GAMEBROWSER_FILE "/home/dev/ssinha/jabba/fesl/source/gamebrowser/gamebrowser.cpp"

namespace Fesl {

extern "C" {
s32 func_005D9A90(const char *, const char *, ...);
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

PlayerEntryRequestImpl::PlayerEntryRequestImpl()
{
    func_005A7440();
}

PlayerEntryRequest::~PlayerEntryRequest()
{
}

/* The code of a refusal, from its letter or from a number. */
void PlayerEntryRequestImpl::func_005A3108(const char *reason)
{
    switch (reason[0]) {
    case 'f':
        mField78 = -0xC8;
        break;
    case 'c':
        mField78 = -0xCA;
        break;
    case 'r':
        mField78 = -0xC9;
        break;
    case 't':
        mField78 = -0xCB;
        break;
    default:
        func_005D9A90(reason, "%d", &mField78);
        break;
    }
}

PlayerEntryRequestImpl::~PlayerEntryRequestImpl()
{
    func_005A7440();
}

extern "C" GameBrowser *func_005A3300(ServiceHubImpl *hub)
{
    return new GameBrowserImpl(hub);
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
        mPinger->func_005A9B00();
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
        mLobbyTemplates.ElementAt(mNumLobbyTemplates++)->func_005A80C0(&result, this);
        if (mNumLobbyTemplates >= mLobbyTemplates.NumElements()) {
            mListener->OnLobbyTemplateList(0);
        }
    }
}

void GameBrowserImpl::func_005A3C88(Transaction *t)
{
    if (!func_00598700(t) && t->GetId() == mLobbiesId) {
        TheaterLobbyDataResult result(t);
        mLobbies.ElementAt(mNumLobbies++)->func_005A7688(&result, this);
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
    mPinger->func_005A9A60();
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

bool GameBrowserImpl::IsInternetConnected()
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
            request->func_005A3108(result.GetReason());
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
    request->func_005A7440();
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
        mDemangler->func_00592648(id, result.GetSecret(), 0);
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
        hp->func_005AA830(HostedPlayerStateUnk2);
    } else {
        hp->func_005AA768();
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
        hp->func_005AA830(HostedPlayerStateUnk4);
    }
    mListener->OnHostPlayerActivated(player, func_00598710(t));
    if (func_00598700(t)) {
        mListener->OnHostPlayerRemoved(player);
        mHostedGame->func_005A96C8(hp);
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
    hp->func_005AA830(HostedPlayerStatePendingActive);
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
    mHostedGame->func_005A96C8(hp);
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
            mDemangler->func_00592648(0, 0, 0);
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
                mDemangler->func_00592518(&request->mInternalAddress, true, request);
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
    GameBrowserHostedPlayerImpl *mPlayer = mHostedGame->func_005A9640();
    if (mPlayer == 0) {
        func_00592198()->Assert("mPlayer", GAMEBROWSER_FILE, 0x59E);
        return;
    }
    mPlayer->func_005AA790(&result, this);
    player = mPlayer->GetPlayerRef();
    mListener->OnHostPlayerRequestedEntry(player);
    if (mHostedGame->GetLobbyRef().GetLobbyId() != -2) {
        InternetAddress address;
        const char *ip = result.GetIP();
        func_0058FA68(&address, ip, result.GetPort());
        mDemangler->func_00592518(&address, false, 0);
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
        peri->func_005A3108(result.GetReason());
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
        mDemangler->func_00592518(peri->mHostAddress, true, peri);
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
    mHostedGame->func_005A96C8(hp);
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
        last = impl->func_005A7778(&result, a, t->GetId());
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
        impl->func_005A7730(&result, t->GetId());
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
            impl->func_005A7868(&result);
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
            last = impl->func_005A78D0(&result, t->GetId());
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
    request->func_005A7440();
}

HeapArray<HeapString> *GameBrowserImpl::GetBasicAttributeNames()
{
    return &mBasicNames;
}

HeapArray<HeapString> *GameBrowserImpl::GetDetailedAttributeNames()
{
    return &mDetailedNames;
}

HeapArray<HeapString> *GameBrowserImpl::GetPlayerAttributeNames()
{
    return &mPlayerNames;
}

void GameBrowserImpl::SetState(GameBrowserState state)
{
    mState = state;
}

u8 PlayerEntryRequestImpl::IsSelfJoin()
{
    return mSelfJoin;
}

void PlayerEntryRequestImpl::SetSelfJoin(bool selfJoin)
{
    mSelfJoin = selfJoin;
}

int GameBrowserImpl::GetPort()
{
    int port = mMappedPort;
    if (port == 0) {
        port = mPort;
    }
    return port;
}

GameBrowserListener *GameBrowserImpl::GetGameBrowserListener()
{
    return mListener;
}

GameBrowserPinger *GameBrowserImpl::GetGameBrowserPinger()
{
    return mPinger;
}

GameBrowserHostedGameImpl *GameBrowserImpl::GetHostedGameImpl()
{
    return mHostedGame;
}

ServiceHubImpl *GameBrowserImpl::GetServiceHubImpl()
{
    return mHub;
}

void PlayerEntryRequestImpl::func_005A7440()
{
    mState = 0;
    mSelfJoin = false;
    mProbedInternal = false;
    mQueueLength = 0;
    mQueuePosition = 0;
    mPlayerRef.SetPlayerId(0);
    func_0059B890(&mTicket, "");
    mGameRef.SetGameId(0);
    mLobbyRef.SetLobbyId(0);
    mPersistentId[0] = 0;
}

} // namespace Fesl
