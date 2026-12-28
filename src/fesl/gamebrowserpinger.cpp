#include "fesl/gamebrowser.h"

/* GameBrowserPinger (0x005A97C8..0x005AA150): measures the ping of the games in the lists. The file name and those of the fields
   come from its assertions, .../fesl/source/gamebrowser/gamebrowserpinger.cpp. */

#define PINGER_FILE "/home/dev/ssinha/jabba/fesl/source/gamebrowser/gamebrowserpinger.cpp"

/* What a ping carries: which game it is for. */
struct PingData {
    Fesl::LobbyRef mLobbyRef; /* 0x00 */
    Fesl::GameRef mGameRef;   /* 0x04 */
};

struct PingResult {
    u8 pad00[0x18];
    s32 mPing; /* 0x18 */
    s32 mId;   /* 0x1C: 0x7FFFFFFF if there is none */
    u8 pad20[0x0C];
};

class TimeSource {
public:
    virtual void Slot0();
    virtual void Slot1();
    virtual void Sleep(int ms);
    virtual u64 GetCurMillis();
};

extern "C" {
TimeSource *func_005982E8();
void *func_005AE638();
void func_005AE6D8(void *);
s32 func_005AE7E0(void *, void *, void *, s32);
s32 func_005AE928(void *, void *, s32 *, void *);
void *memcpy(void *, const void *, u32);
void *memset(void *, s32, u32);
}

namespace Fesl {

GameBrowserPinger::GameBrowserPinger(GameBrowserImpl *browser)
{
    mGameBrowser = browser;
    mProtoPingRef = 0;
    mPendingQueue = 0;
    mNumPendingRequests = 0;
}

GameBrowserPinger::~GameBrowserPinger()
{
    if (mProtoPingRef != 0) {
        func_00592198()->Assert("mProtoPingRef == 0", PINGER_FILE, 0x45);
    }
    if (mPendingQueue != 0) {
        func_00592198()->Assert("mPendingQueue == 0", PINGER_FILE, 0x46);
    }
    if (mNumPendingRequests != 0) {
        func_00592198()->Assert("mNumPendingRequests == 0", PINGER_FILE, 0x47);
    }
}

void GameBrowserPinger::func_005A9A60()
{
    mPendingQueue = new PendingRequest[0x80];
    memset(mPendingQueue, 0, 0x80 * sizeof(PendingRequest));
    mNumPendingRequests = 0;
    mProtoPingRef = func_005AE638();
}

void GameBrowserPinger::func_005A9B00()
{
    if (mNumPendingRequests > 0) {
        func_00596EA8(mGameBrowser->GetServiceHubImpl(), this);
    }
    if (mPendingQueue != 0) {
        delete[] mPendingQueue;
        mPendingQueue = 0;
    }
    mNumPendingRequests = 0;
    if (mProtoPingRef != 0) {
        func_005AE6D8(mProtoPingRef);
        mProtoPingRef = 0;
    }
}

/* Sends a ping to the host of a game. */
void GameBrowserPinger::func_005A9B80(const Address *address, const LobbyRef &lobby, const GameRef &game)
{
    if (mProtoPingRef == 0) {
        func_00592198()->Assert("false", PINGER_FILE, 0x79);
        return;
    }
    if (mNumPendingRequests == 0x80) {
        func_00592198()->Assert("false", PINGER_FILE, 0x80);
        return;
    }
    PingData data;
    char to[0x20];
    data.mGameRef = game;
    data.mLobbyRef = lobby;
    if (func_0059B4E0(address, to)) {
        s32 id = func_005AE7E0(mProtoPingRef, to, &data, sizeof(data));
        if (id >= 0) {
            mPendingQueue[mNumPendingRequests].mId = id;
            mPendingQueue[mNumPendingRequests].mTime = func_005982E8()->GetCurMillis();
            mPendingQueue[mNumPendingRequests].mGameRef = game;
            mPendingQueue[mNumPendingRequests].mLobbyRef = lobby;
            func_005AA0C8(mNumPendingRequests + 1);
        } else {
            func_00592198()->Assert("false", PINGER_FILE, 0xA4);
        }
    }
}

/* Takes the answers, and gives up the pings of more than five seconds ago. */
void GameBrowserPinger::Idle(unsigned long now)
{
    PingResult result;
    PingData data;
    s32 size = sizeof(data);
    memset(&result, 0, sizeof(result));
    result.mId = 0x7FFFFFFF;
    func_005AE928(mProtoPingRef, &data, &size, &result);
    while (result.mId != 0x7FFFFFFF) {
        bool found = false;
        for (int i = 0; i < mNumPendingRequests; i++) {
            if (mPendingQueue[i].mId == result.mId) {
                found = true;
                func_005A9FF8(i);
                break;
            }
        }
        if (found) {
            if (size != sizeof(data)) {
                func_00592198()->Assert("FALSE", PINGER_FILE, 0xD6);
                continue;
            }
            GameBrowserLobbyImpl *lobby = mGameBrowser->func_005A48B0(data.mLobbyRef);
            if (lobby != 0) {
                GameBrowserGameImpl *game = lobby->func_005A7B68(data.mGameRef);
                if (game != 0) {
                    game->SetPing(result.mPing);
                    if (mGameBrowser->GetGameBrowserListener() != 0) {
                        mGameBrowser->GetGameBrowserListener()->OnGamePing(data.mLobbyRef, data.mGameRef);
                    }
                }
            }
        }
        memset(&result, 0, sizeof(result));
        result.mId = 0x7FFFFFFF;
        func_005AE928(mProtoPingRef, &data, &size, &result);
    }
    u64 limit = now - 5000;
    for (int i = 0; i < mNumPendingRequests && mPendingQueue[i].mTime < limit; i++) {
        GameBrowserLobbyImpl *lobby = mGameBrowser->func_005A48B0(mPendingQueue[i].mLobbyRef);
        if (lobby != 0) {
            GameBrowserGameImpl *game = lobby->func_005A7B68(mPendingQueue[i].mGameRef);
            if (game != 0) {
                game->SetPing(-3);
                if (mGameBrowser->GetGameBrowserListener() != 0) {
                    mGameBrowser->GetGameBrowserListener()->OnGamePing(mPendingQueue[i].mLobbyRef, mPendingQueue[i].mGameRef);
                }
            }
        }
        func_005A9FF8(i);
    }
}

void GameBrowserPinger::func_005A9FF8(int index)
{
    if (index < 0 || index >= mNumPendingRequests) {
        func_00592198()->Assert("index >= 0 && index < mNumPendingRequests", PINGER_FILE, 0x11F);
    }
    if (index < mNumPendingRequests - 1) {
        memcpy(&mPendingQueue[index], &mPendingQueue[index + 1], (mNumPendingRequests - index - 1) * sizeof(PendingRequest));
    }
    memset(&mPendingQueue[mNumPendingRequests - 1], 0, sizeof(PendingRequest));
    func_005AA0C8(mNumPendingRequests - 1);
}

/* The service hub calls Idle() only while there are pings on their way. */
void GameBrowserPinger::func_005AA0C8(int count)
{
    if (count > 0 && mNumPendingRequests == 0) {
        func_00596E38(mGameBrowser->GetServiceHubImpl(), this);
    } else if (count == 0 && mNumPendingRequests > 0) {
        func_00596EA8(mGameBrowser->GetServiceHubImpl(), this);
    }
    mNumPendingRequests = count;
}

} // namespace Fesl
