#include "fesl/gamebrowser.h"

/* GameBrowserHostedGameImpl (0x005A8F28..0x005A97C8): the game hosted on this machine, its attributes and the slots of its
   players. The order of the virtual methods comes from the vtable. */

namespace Fesl {

GameBrowserHostedGameImpl::GameBrowserHostedGameImpl(TheaterCreateGameResult *result, GameBrowserImpl *browser)
{
    func_005A92B0();
    mGameBrowser = browser;
    mGameRef.SetGameId(result->GetGameId());
    mLobbyRef.SetLobbyId(result->GetLobbyId());
    mPlayers.Allocate(result->GetMaxPlayers());
    mBasicAttributes.Allocate(mGameBrowser->GetBasicAttributeNames()->NumElements());
    mDetailedAttributes.Allocate(mGameBrowser->GetDetailedAttributeNames()->NumElements());
}

GameBrowserHostedGameImpl::~GameBrowserHostedGameImpl()
{
    func_005A92B0();
}

GameBrowserHostedGame::~GameBrowserHostedGame()
{
}

void GameBrowserHostedGameImpl::func_005A92B0()
{
    mGameBrowser = 0;
    mField2C = 0;
    mPersistentId[0] = 0;
    mSecret[0] = 0;
    mJoinMode = (TheaterJoinMode)0;
}

void GameBrowserHostedGameImpl::SetJoinMode(TheaterJoinMode mode)
{
    mJoinMode = mode;
}

TheaterJoinMode GameBrowserHostedGameImpl::GetJoinMode()
{
    return mJoinMode;
}

void GameBrowserHostedGameImpl::SetPersistentId(const char *id)
{
    Utilities::StringCopy(mPersistentId, sizeof(mPersistentId), id);
}

const char *GameBrowserHostedGameImpl::GetPersistentId()
{
    return mPersistentId;
}

void GameBrowserHostedGameImpl::SetSecret(const char *secret)
{
    Utilities::StringCopy(mSecret, sizeof(mSecret), secret);
}

const char *GameBrowserHostedGameImpl::GetSecret()
{
    return mSecret;
}

GameRef GameBrowserHostedGameImpl::GetGameRef()
{
    return mGameRef;
}

LobbyRef GameBrowserHostedGameImpl::GetLobbyRef()
{
    return mLobbyRef;
}

const char *GameBrowserHostedGameImpl::GetBasicAttribute(const char *name)
{
    int index = mGameBrowser->func_005A6C60(mGameBrowser->GetBasicAttributeNames(), name);
    if (index == -1) {
        return 0;
    }
    return mBasicAttributes.ElementAt(index)->Get();
}

const char *GameBrowserHostedGameImpl::GetDetailedAttribute(const char *name)
{
    int index = mGameBrowser->func_005A6C60(mGameBrowser->GetDetailedAttributeNames(), name);
    if (index == -1) {
        return 0;
    }
    return mDetailedAttributes.ElementAt(index)->Get();
}

int GameBrowserHostedGameImpl::SetBasicAttribute(const char *name, const char *value)
{
    int index = mGameBrowser->func_005A6C60(mGameBrowser->GetBasicAttributeNames(), name);
    if (index == -1) {
        return -0x12D;
    }
    func_0059B890(mBasicAttributes.ElementAt(index), value);
    return 0;
}

int GameBrowserHostedGameImpl::SetDetailedAttribute(const char *name, const char *value)
{
    int index = mGameBrowser->func_005A6C60(mGameBrowser->GetDetailedAttributeNames(), name);
    if (index == -1) {
        return -0x12D;
    }
    func_0059B890(mDetailedAttributes.ElementAt(index), value);
    return 0;
}

int GameBrowserHostedGameImpl::GetPlayerCount()
{
    return mPlayers.NumElements();
}

GameBrowserHostedPlayerImpl *GameBrowserHostedGameImpl::GetPlayer(int index)
{
    return mPlayers.ElementAt(index);
}

GameBrowserHostedPlayerImpl *GameBrowserHostedGameImpl::FindPlayer(PlayerRef player)
{
    PlayerRef other;
    for (int i = 0; i < mPlayers.NumElements(); i++) {
        GameBrowserHostedPlayerImpl *hp = mPlayers.ElementAt(i);
        other = hp->GetPlayerRef();
        if (other.GetPlayerId() == player.GetPlayerId()) {
            return hp;
        }
    }
    return 0;
}

/* A free slot for a player. */
GameBrowserHostedPlayerImpl *GameBrowserHostedGameImpl::func_005A9640()
{
    for (int i = 0; i < mPlayers.NumElements(); i++) {
        GameBrowserHostedPlayerImpl *hp = mPlayers.ElementAt(i);
        if (hp->GetState() == 0) {
            hp->SetIndex(i);
            return hp;
        }
    }
    return 0;
}

void GameBrowserHostedGameImpl::func_005A96C8(GameBrowserHostedPlayerImpl *player)
{
    player->func_005AA830(0);
}

/* Counts the players in the game and those on their way in. */
void GameBrowserHostedGameImpl::func_005A96E8(int *numActive, int *numOthers)
{
    int others = 0;
    int active = 0;
    for (int i = 0; i < mPlayers.NumElements(); i++) {
        switch (mPlayers.ElementAt(i)->GetState()) {
        case 0:
            break;
        case 4:
            active++;
            break;
        default:
            others++;
            break;
        }
    }
    *numActive = active;
    *numOthers = others;
}

int GameBrowserHostedGameImpl::GetOrdering()
{
    return mGameRef.GetGameId();
}

} // namespace Fesl
