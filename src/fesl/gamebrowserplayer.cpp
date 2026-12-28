#include "fesl/gamebrowser.h"

/* GameBrowserPlayerImpl and GameBrowserHostedPlayerImpl (0x005AA150..0x005AA9E0): a player of a game in the lists, and one of the
   game hosted here. The order of the virtual methods comes from the vtables. */

namespace Fesl {

GameBrowserPlayerImpl::GameBrowserPlayerImpl()
{
    func_005AA298();
}

GameBrowserPlayerImpl::~GameBrowserPlayerImpl()
{
    func_005AA298();
}

void GameBrowserPlayerImpl::func_005AA298()
{
    mGameBrowser = 0;
    mName = 0;
    mAttributes = 0;
}

void GameBrowserPlayerImpl::func_005AA2A8(TheaterPlayerDataResult *result, GameBrowserImpl *browser)
{
    mGameBrowser = browser;
    mPlayerRef.SetPlayerId(result->GetPlayerId());
    mUserId = result->GetUserId();
    func_005AA3F0(result);
    func_0059BA08(&mStrings);
    mName = func_0059BB50(&mStrings, result->GetName());
    HeapArray<HeapString> *names = mGameBrowser->GetPlayerAttributeNames();
    int count = names->NumElements();
    mAttributes = (const char **)func_0059BAB0(&mStrings, count * 4, 1);
    for (int i = 0; i < count; i++) {
        char value[0x40];
        const char *name = mGameBrowser->func_005A6C38(names, i);
        value[0] = 0;
        if (!func_005978C8(result, name, value, sizeof(value))) {
            mAttributes[i] = 0;
        } else {
            const char *text = func_0059BB50(&mStrings, value);
            mAttributes[i] = text;
        }
    }
}

/* Adds up the memory func_005AA2A8 needs. */
void GameBrowserPlayerImpl::func_005AA3F0(TheaterPlayerDataResult *result)
{
    func_0059B9D0(&mStrings, result->GetName());
    HeapArray<HeapString> *names = mGameBrowser->GetPlayerAttributeNames();
    int count = names->NumElements();
    func_0059B9B0(&mStrings, count * 4);
    for (int i = 0; i < count; i++) {
        char value[0x40];
        const char *name = mGameBrowser->func_005A6C38(names, i);
        value[0] = 0;
        if (func_005978C8(result, name, value, sizeof(value))) {
            func_0059B9D0(&mStrings, value);
        }
    }
}

GameBrowserPlayer::~GameBrowserPlayer()
{
}

const char *GameBrowserPlayerImpl::GetName()
{
    return mName;
}

PlayerRef GameBrowserPlayerImpl::GetPlayerRef()
{
    return mPlayerRef;
}

long GameBrowserPlayerImpl::GetUserId()
{
    return mUserId;
}

const char *GameBrowserPlayerImpl::GetAttribute(const char *name)
{
    int index = mGameBrowser->func_005A6C60(mGameBrowser->GetPlayerAttributeNames(), name);
    if (index != -1) {
        return mAttributes[index];
    }
    return 0;
}

GameBrowserHostedPlayerImpl::GameBrowserHostedPlayerImpl()
{
    func_005AA768();
}

GameBrowserHostedPlayerImpl::~GameBrowserHostedPlayerImpl()
{
    func_005AA768();
}

GameBrowserHostedPlayer::~GameBrowserHostedPlayer()
{
}

void GameBrowserHostedPlayerImpl::func_005AA768()
{
    mGameBrowser = 0;
    mState = 0;
    mPlayerRef.SetPlayerId(0);
}

void GameBrowserHostedPlayerImpl::func_005AA790(TheaterEnterGameHostRequestResult *result, GameBrowserImpl *browser)
{
    mGameBrowser = browser;
    mPlayerRef.SetPlayerId(result->GetPlayerId());
    mUserId = result->GetUserId();
    func_0059B890(&mName, result->GetName());
    func_0059B890(&mTicket, result->GetTicket());
    mAttributes.Allocate(mGameBrowser->GetPlayerAttributeNames()->NumElements());
    mState = 1;
}

void GameBrowserHostedPlayerImpl::func_005AA830(int state)
{
    func_00592198()->Log2(0, "hpstate: %d -> %d\n", mState, state);
    mState = state;
}

const char *GameBrowserHostedPlayerImpl::GetName()
{
    return mName.Get();
}

PlayerRef GameBrowserHostedPlayerImpl::GetPlayerRef()
{
    return mPlayerRef;
}

long GameBrowserHostedPlayerImpl::GetUserId()
{
    return mUserId;
}

int GameBrowserHostedPlayerImpl::GetIndex()
{
    return mIndex;
}

const char *GameBrowserHostedPlayerImpl::GetAttribute(const char *name)
{
    int index = mGameBrowser->func_005A6C60(mGameBrowser->GetPlayerAttributeNames(), name);
    if (index == -1) {
        return 0;
    }
    return mAttributes.ElementAt(index)->Get();
}

int GameBrowserHostedPlayerImpl::SetAttribute(const char *name, const char *value)
{
    int index = mGameBrowser->func_005A6C60(mGameBrowser->GetPlayerAttributeNames(), name);
    if (index == -1) {
        return -0x12D;
    }
    func_0059B890(mAttributes.ElementAt(index), value);
    return 0;
}

int GameBrowserHostedPlayerImpl::GetState()
{
    return mState;
}

const char *GameBrowserHostedPlayerImpl::GetTicket()
{
    return mTicket.Get();
}

int GameBrowserPlayerImpl::GetOrdering()
{
    return mPlayerRef.GetPlayerId();
}

void GameBrowserHostedPlayerImpl::SetIndex(int index)
{
    mIndex = index;
}

int GameBrowserHostedPlayerImpl::GetOrdering()
{
    return mPlayerRef.GetPlayerId();
}

} // namespace Fesl
