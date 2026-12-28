#include "fesl/gamebrowser.h"

/* GameBrowserLobbyImpl, GameBrowserLobbyTemplateImpl and GameBrowserGameImpl (0x005A74C0..0x005A8F28): a lobby with its list of
   games, the regions where lobbies can be made, and a game with its players. The order of the virtual methods comes from
   the vtables. */

extern "C" {
extern s32 D_00773654;                         /* the fields the games are sorted by */
extern const Fesl::GameSortField *D_00773658;
extern s32 D_00773A8C;                         /* and the players */
extern const Fesl::PlayerSortField *D_00773A90;
}

inline void *operator new(unsigned int, void *p) throw()
{
    return p;
}

namespace Fesl {

GameBrowserLobbyImpl::GameBrowserLobbyImpl()
{
    mGameBrowser = 0;
    mNumGames = 0;
    mGamesPassed = 0;
    mFavoriteGames = 0;
    mFavoritePlayers = 0;
    mMaxGames = 0;
    mGameCount = 0;
}

GameBrowserLobbyImpl::~GameBrowserLobbyImpl()
{
    mGameBrowser = 0;
}

void GameBrowserLobbyImpl::func_005A7688(TheaterLobbyDataResult *result, GameBrowserImpl *browser)
{
    mGameBrowser = browser;
    func_0059B890(&mName, result->GetName());
    func_0059B890(&mLocale, result->GetLocale());
    mLobbyRef.SetLobbyId(result->GetLobbyId());
    mGamesPassed = result->GetGamesPassed();
    mFavoriteGames = result->GetFavoriteGames();
    mFavoritePlayers = result->GetFavoritePlayers();
    mMaxGames = result->GetMaxGames();
    mGameCount = result->GetGameCount();
}

void GameBrowserLobbyImpl::func_005A7730(TheaterGetGameListResult *result, int id)
{
    mGames.Allocate(result->GetGameDataCount());
    mGamesId = id;
    mNumGames = 0;
}

/* The data of a game: one of the list that was asked for, or one already in it. True after the last one of the list. */
bool GameBrowserLobbyImpl::func_005A7778(TheaterGetGameDataResult *result, bool listed, int id)
{
    if (listed) {
        if (id != mGamesId) {
            return false;
        }
        GameBrowserGameImpl *game = mGames.ElementAt(mNumGames);
        if (game == 0) {
            return false;
        }
        mNumGames++;
        game->func_005A83D8(result, mGameBrowser, listed, id);
        return mNumGames >= mGames.NumElements();
    }
    GameBrowserGameImpl *game = mGames.Find(result->GetGameId());
    if (game != 0) {
        game->func_005A83D8(result, mGameBrowser, false, id);
    }
    return false;
}

void GameBrowserLobbyImpl::func_005A7868(TheaterGameDetailsResult *result)
{
    GameBrowserGameImpl *game = mGames.Find(result->GetGameId());
    if (game != 0) {
        game->func_005A87C0(result);
    }
}

bool GameBrowserLobbyImpl::func_005A78D0(TheaterPlayerDataResult *result, int id)
{
    GameBrowserGameImpl *game = mGames.Find(result->GetGameId());
    if (game != 0) {
        return game->func_005A89B8(result, id);
    }
    return false;
}

GameBrowserLobby::~GameBrowserLobby()
{
}

const char *GameBrowserLobbyImpl::GetName()
{
    return mName.Get();
}

const char *GameBrowserLobbyImpl::GetLocale()
{
    return mLocale.Get();
}

bool GameBrowserLobbyImpl::func_005A79B0()
{
    return mLobbyRef.GetLobbyId() != -2;
}

LobbyRef GameBrowserLobbyImpl::GetLobbyRef()
{
    return mLobbyRef;
}

int GameBrowserLobbyImpl::GetGamesPassed()
{
    return mGamesPassed;
}

int GameBrowserLobbyImpl::GetFavoriteGames()
{
    return mFavoriteGames;
}

int GameBrowserLobbyImpl::GetFavoritePlayers()
{
    return mFavoritePlayers;
}

int GameBrowserLobbyImpl::GetMaxGames()
{
    return mMaxGames;
}

int GameBrowserLobbyImpl::GetGameCount()
{
    return mGameCount;
}

void GameBrowserLobbyImpl::func_005A7A08()
{
    mGames.Clear();
    mNumGames = 0;
    mGamesId = 0;
}

/* Asks for the list of games. */
void GameBrowserLobbyImpl::func_005A7A38(bool a, bool b, bool c, unsigned int d, const NameValuePair *e, unsigned int f,
                                         const char *g, const char *h, const char *const *names, unsigned int numNames,
                                         const s32 *ids, unsigned int numIds, int i, int j)
{
    func_005A7A08();
    mGameBrowser->func_005A6F48(mLobbyRef.GetLobbyId(), a, b, c, d, e, f, g, h, names, numNames, ids, numIds, i, j);
}

int GameBrowserLobbyImpl::func_005A7B48()
{
    return mNumGames;
}

GameBrowserGameImpl *GameBrowserLobbyImpl::func_005A7B50(int index)
{
    return mGames.ElementAt(index);
}

GameBrowserGameImpl *GameBrowserLobbyImpl::func_005A7B68(GameRef game)
{
    return mGames.Find(game.GetGameId());
}

void GameBrowserLobbyImpl::func_005A7BA8(int (*compare)(GameBrowserGameImpl *, GameBrowserGameImpl *))
{
    if (compare != 0) {
        mGames.Sort(compare);
    }
}

void GameBrowserLobbyImpl::func_005A7BD0(int count, const GameSortField *fields)
{
    if (count > 0 && fields != 0) {
        D_00773654 = count;
        D_00773658 = fields;
        mGames.Sort(func_005A7C18);
    }
}

/* Compares two games by the fields of the last sort, in order. */
int GameBrowserLobbyImpl::func_005A7C18(GameBrowserGameImpl *a, GameBrowserGameImpl *b)
{
    int result = 0;
    for (int i = 0; i < D_00773654; i++) {
        const GameSortField *field = &D_00773658[i];
        const char *textA = 0;
        const char *textB = 0;
        int numberA = 0;
        int numberB = 0;
        bool flagA = false;
        bool flagB = false;
        result = 0;
        switch (field->GetType()) {
        case 0:
            textA = a->GetName();
            textB = b->GetName();
            break;
        case 1:
            flagA = a->IsFavorite();
            flagB = b->IsFavorite();
            break;
        case 2:
            numberA = a->GetMaxPlayers();
            numberB = b->GetMaxPlayers();
            break;
        case 3:
            numberA = a->GetActivePlayers();
            numberB = b->GetActivePlayers();
            break;
        case 4:
            numberA = a->GetPing();
            numberB = b->GetPing();
            break;
        case 5:
            if (field->GetAttributeNamePtr() != 0) {
                textA = a->GetBasicAttribute(field->GetAttributeNamePtr());
                textB = b->GetBasicAttribute(field->GetAttributeNamePtr());
            }
            break;
        case 6:
            if (field->GetAttributeNamePtr() != 0) {
                textA = a->GetDetailedAttribute(field->GetAttributeNamePtr());
                textB = b->GetDetailedAttribute(field->GetAttributeNamePtr());
            }
            break;
        }
        switch (field->GetType()) {
        case 0:
        case 5:
        case 6:
            if (textA != 0 && textB != 0) {
                result = func_005DA074(textA, textB);
                if (result > 0) {
                    return field->IsAscendingSort() ? 1 : -1;
                } else if (result < 0) {
                    return field->IsAscendingSort() ? -1 : 1;
                }
            }
            break;
        case 1:
            if (flagA && !flagB) {
                return field->IsAscendingSort() ? 1 : -1;
            } else if (!flagA && flagB) {
                return field->IsAscendingSort() ? -1 : 1;
            }
            break;
        case 2:
        case 3:
        case 4:
            if (numberA < numberB) {
                return field->IsAscendingSort() ? -1 : 1;
            } else if (numberA > numberB) {
                return field->IsAscendingSort() ? 1 : -1;
            }
            break;
        }
    }
    return result;
}

GameBrowserLobbyTemplateImpl::GameBrowserLobbyTemplateImpl()
{
    mGameBrowser = 0;
}

GameBrowserLobbyTemplateImpl::~GameBrowserLobbyTemplateImpl()
{
    mGameBrowser = 0;
}

void GameBrowserLobbyTemplateImpl::func_005A80C0(TheaterRegionDataResult *result, GameBrowserImpl *browser)
{
    mGameBrowser = browser;
    func_0059B890(&mName, result->GetName());
    func_0059B890(&mLocale, result->GetLocale());
    mLobbyTemplateRef.SetLobbyTemplateId(result->GetRegionId());
}

GameBrowserLobbyTemplate::~GameBrowserLobbyTemplate()
{
}

const char *GameBrowserLobbyTemplateImpl::GetName()
{
    return mName.Get();
}

const char *GameBrowserLobbyTemplateImpl::GetLocale()
{
    return mLocale.Get();
}

LobbyTemplateRef GameBrowserLobbyTemplateImpl::GetLobbyTemplateRef()
{
    return mLobbyTemplateRef;
}

GameBrowserGameImpl::GameBrowserGameImpl()
{
    func_005A8358();
}

GameBrowserGameImpl::~GameBrowserGameImpl()
{
    func_005A8358();
}

void GameBrowserGameImpl::func_005A8358()
{
    mGameBrowser = 0;
    mName = 0;
    mHostPlayerName = 0;
    mVersion = 0;
    mBasicAttributes = 0;
    mDetailedAttributes = 0;
    func_0059BA68(&mBasicStrings);
    func_0059BA68(&mDetailedStrings);
    mPing = -1;
    mNumPlayers = 0;
    mMaxPlayers = 0;
    mActivePlayers = 0;
    mJoiningPlayers = 0;
    mQueuedPlayers = 0;
    mPasswordRequired = false;
    mFavorite = false;
    mFavoritePlayerCount = 0;
    mHostPlayerUserId = 0;
    mPersistentId = 0;
    mJoinMode = (TheaterJoinMode)0;
}

void GameBrowserGameImpl::func_005A83D8(TheaterGetGameDataResult *result, GameBrowserImpl *browser, bool listed, int id)
{
    mGameBrowser = browser;
    mLobbyRef.SetLobbyId(result->GetLobbyId());
    mGameRef.SetGameId(result->GetGameId());
    func_005A8698(result);
    func_0059BA08(&mBasicStrings);
    mName = func_0059BB50(&mBasicStrings, result->GetName());
    mHostPlayerName = func_0059BB50(&mBasicStrings, result->GetHostPlayerName());
    mVersion = func_0059BB50(&mBasicStrings, result->GetVersion());
    mJoinMode = result->GetJoinMode();
    const char *xuid = func_00597730(result);
    if (xuid != 0) {
        mAddress = (Address *)func_0059BAB0(&mBasicStrings, sizeof(XuidAddress), 1);
        mAddress = new (mAddress) XuidAddress;
        func_0058FAE8(mAddress, xuid, result->GetPort());
    } else {
        mAddress = (Address *)func_0059BAB0(&mBasicStrings, sizeof(InternetAddress), 1);
        mAddress = new (mAddress) InternetAddress;
        const char *ip = result->GetIP();
        func_0058FA68(mAddress, ip, result->GetPort());
    }
    HeapArray<HeapString> *names = mGameBrowser->GetBasicAttributeNames();
    int count = names->NumElements();
    mBasicAttributes = (const char **)func_0059BAB0(&mBasicStrings, count * 4, 1);
    for (int i = 0; i < count; i++) {
        char value[0x40];
        const char *name = mGameBrowser->func_005A6C38(names, i);
        value[0] = 0;
        if (!func_00597748(result, name, value, sizeof(value))) {
            mBasicAttributes[i] = 0;
        } else {
            const char *text = func_0059BB50(&mBasicStrings, value);
            mBasicAttributes[i] = text;
        }
    }
    mMaxPlayers = result->GetMaxPlayers();
    mActivePlayers = result->GetActivePlayers();
    mJoiningPlayers = result->GetJoiningPlayers();
    mQueuedPlayers = result->GetQueuedPlayers();
    mPasswordRequired = result->IsPasswordRequired();
    mFavorite = result->IsFavorite();
    mFavoritePlayerCount = result->GetFavoritePlayerCount();
    mHostPlayerUserId = result->GetHostPlayerUserId();
    if (!listed) {
        mPlayers.Allocate(mActivePlayers);
        mPlayersId = id;
        mNumPlayers = 0;
    }
}

/* Adds up the memory func_005A83D8 needs. */
void GameBrowserGameImpl::func_005A8698(TheaterGetGameDataResult *result)
{
    func_0059B9D0(&mBasicStrings, result->GetName());
    func_0059B9D0(&mBasicStrings, result->GetHostPlayerName());
    func_0059B9D0(&mBasicStrings, result->GetVersion());
    if (func_00597730(result) != 0) {
        func_0059B9B0(&mBasicStrings, sizeof(XuidAddress));
    } else {
        func_0059B9B0(&mBasicStrings, sizeof(InternetAddress));
    }
    HeapArray<HeapString> *names = mGameBrowser->GetBasicAttributeNames();
    int count = names->NumElements();
    func_0059B9B0(&mBasicStrings, count * 4);
    for (int i = 0; i < count; i++) {
        char value[0x40];
        const char *name = mGameBrowser->func_005A6C38(names, i);
        value[0] = 0;
        if (func_00597748(result, name, value, sizeof(value))) {
            func_0059B9D0(&mBasicStrings, value);
        }
    }
}

void GameBrowserGameImpl::func_005A87C0(TheaterGameDetailsResult *result)
{
    func_005A88D8(result);
    func_0059BA08(&mDetailedStrings);
    HeapArray<HeapString> *names = mGameBrowser->GetDetailedAttributeNames();
    int count = names->NumElements();
    mDetailedAttributes = (const char **)func_0059BAB0(&mDetailedStrings, count * 4, 1);
    for (int i = 0; i < count; i++) {
        char value[0x40];
        const char *name = mGameBrowser->func_005A6C38(names, i);
        value[0] = 0;
        if (!func_00597858(result, name, value, sizeof(value))) {
            mDetailedAttributes[i] = 0;
        } else {
            const char *text = func_0059BB50(&mDetailedStrings, value);
            mDetailedAttributes[i] = text;
        }
    }
    mPersistentId = func_0059BB50(&mDetailedStrings, result->GetPersistentId());
}

/* Adds up the memory func_005A87C0 needs. */
void GameBrowserGameImpl::func_005A88D8(TheaterGameDetailsResult *result)
{
    HeapArray<HeapString> *names = mGameBrowser->GetDetailedAttributeNames();
    int count = names->NumElements();
    func_0059B9B0(&mDetailedStrings, count * 4);
    for (int i = 0; i < count; i++) {
        char value[0x40];
        const char *name = mGameBrowser->func_005A6C38(names, i);
        value[0] = 0;
        if (func_00597858(result, name, value, sizeof(value))) {
            func_0059B9D0(&mDetailedStrings, value);
        }
    }
    func_0059B9D0(&mDetailedStrings, result->GetPersistentId());
}

bool GameBrowserGameImpl::func_005A89B8(TheaterPlayerDataResult *result, int id)
{
    if (id != mPlayersId) {
        return false;
    }
    GameBrowserPlayerImpl *player = mPlayers.ElementAt(mNumPlayers);
    mNumPlayers++;
    player->func_005AA2A8(result, mGameBrowser);
    return mNumPlayers >= mPlayers.NumElements();
}

GameBrowserGame::~GameBrowserGame()
{
}

const char *GameBrowserGameImpl::GetName()
{
    return mName;
}

GameRef GameBrowserGameImpl::GetGameRef()
{
    return mGameRef;
}

const char *GameBrowserGameImpl::GetPersistentId()
{
    return mPersistentId;
}

const char *GameBrowserGameImpl::GetHostPlayerName()
{
    return mHostPlayerName;
}

const char *GameBrowserGameImpl::GetVersion()
{
    return mVersion;
}

Address *GameBrowserGameImpl::func_005A8AA0()
{
    return mAddress;
}

int GameBrowserGameImpl::GetMaxPlayers()
{
    return mMaxPlayers;
}

int GameBrowserGameImpl::GetActivePlayers()
{
    return mActivePlayers;
}

int GameBrowserGameImpl::GetJoiningPlayers()
{
    return mJoiningPlayers;
}

int GameBrowserGameImpl::GetQueuedPlayers()
{
    return mQueuedPlayers;
}

bool GameBrowserGameImpl::IsPasswordRequired()
{
    return mPasswordRequired;
}

bool GameBrowserGameImpl::IsFavorite()
{
    return mFavorite;
}

int GameBrowserGameImpl::GetFavoritePlayerCount()
{
    return mFavoritePlayerCount;
}

long GameBrowserGameImpl::GetHostPlayerUserId()
{
    return mHostPlayerUserId;
}

int GameBrowserGameImpl::GetPing()
{
    return mPing;
}

/* Starts to measure the ping: -2 meanwhile, -3 if there is no answer. */
void GameBrowserGameImpl::func_005A8AF0()
{
    SetPing(-2);
    mGameBrowser->GetGameBrowserPinger()->func_005A9B80(mAddress, mLobbyRef, mGameRef);
}

TheaterJoinMode GameBrowserGameImpl::GetJoinMode()
{
    return mJoinMode;
}

const char *GameBrowserGameImpl::GetBasicAttribute(const char *name)
{
    if (mBasicAttributes != 0) {
        int index = mGameBrowser->func_005A6C60(mGameBrowser->GetBasicAttributeNames(), name);
        if (index != -1) {
            return mBasicAttributes[index];
        }
    }
    return 0;
}

const char *GameBrowserGameImpl::GetDetailedAttribute(const char *name)
{
    if (mDetailedAttributes != 0) {
        int index = mGameBrowser->func_005A6C60(mGameBrowser->GetDetailedAttributeNames(), name);
        if (index != -1) {
            return mDetailedAttributes[index];
        }
    }
    return 0;
}

void GameBrowserGameImpl::func_005A8C20()
{
    mPlayers.Clear();
    mNumPlayers = 0;
    mPlayersId = 0;
}

/* Asks for the data of this game again, with its players. */
void GameBrowserGameImpl::func_005A8C50()
{
    func_005A8C20();
    int lobby = mLobbyRef.GetLobbyId();
    mGameBrowser->func_005A72B8(lobby, mGameRef.GetGameId());
}

int GameBrowserGameImpl::GetPlayerCount()
{
    return mNumPlayers;
}

GameBrowserPlayerImpl *GameBrowserGameImpl::GetPlayer(int index)
{
    return mPlayers.ElementAt(index);
}

GameBrowserPlayerImpl *GameBrowserGameImpl::FindPlayer(PlayerRef player)
{
    return mPlayers.Find(player.GetPlayerId());
}

void GameBrowserGameImpl::func_005A8D08(int (*compare)(GameBrowserPlayerImpl *, GameBrowserPlayerImpl *))
{
    if (compare != 0) {
        mPlayers.Sort(compare);
    }
}

void GameBrowserGameImpl::func_005A8D30(int count, const PlayerSortField *fields)
{
    if (count > 0 && fields != 0) {
        D_00773A8C = count;
        D_00773A90 = fields;
        mPlayers.Sort(func_005A8D78);
    }
}

/* Compares two players by the fields of the last sort, in order. */
int GameBrowserGameImpl::func_005A8D78(GameBrowserPlayerImpl *a, GameBrowserPlayerImpl *b)
{
    int result = 0;
    for (int i = 0; i < D_00773A8C; i++) {
        const PlayerSortField *field = &D_00773A90[i];
        const char *textA = 0;
        const char *textB = 0;
        result = 0;
        switch (field->GetType()) {
        case 0:
            textA = a->GetName();
            textB = b->GetName();
            break;
        case 5:
            if (field->GetAttributeNamePtr() != 0) {
                textA = a->GetAttribute(field->GetAttributeNamePtr());
                textB = b->GetAttribute(field->GetAttributeNamePtr());
            }
            break;
        }
        switch (field->GetType()) {
        case 0:
        case 5:
            if (textA != 0 && textB != 0) {
                result = func_005DA074(textA, textB);
                if (result > 0) {
                    return field->IsAscendingSort() ? 1 : -1;
                } else if (result < 0) {
                    return field->IsAscendingSort() ? -1 : 1;
                }
            }
            break;
        }
    }
    return result;
}

void GameBrowserGameImpl::SetPing(int ping)
{
    mPing = ping;
}

int GameBrowserGameImpl::GetOrdering()
{
    return mGameRef.GetGameId();
}

int GameBrowserLobbyTemplateImpl::GetOrdering()
{
    return mLobbyTemplateRef.GetLobbyTemplateId();
}

int GameBrowserLobbyImpl::GetOrdering()
{
    return mLobbyRef.GetLobbyId();
}

} // namespace Fesl
