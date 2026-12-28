#include "fesl/gamebrowser.h"

/* GameBrowserDemangler (0x005922A0..0x00592E40): probes the hosts of the games, to know whether they can be reached, and asks the
   theater server with an echo for the address and port this machine is seen with. The file name comes from its assertions,
   .../fesl/source/gamebrowser/gamebrowserdemangler.cpp, the order of the virtual methods from the vtable. */

#define DEMANGLER_FILE "/home/dev/ssinha/jabba/fesl/source/gamebrowser/gamebrowserdemangler.cpp"

class TimeSource {
public:
    virtual void Slot0();
    virtual void Slot1();
    virtual void Sleep(int ms);
    virtual u64 GetCurMillis();
};

extern "C" {
TimeSource *func_005982E8();
void func_00598720(void *, const char *, s32);
s32 func_00598768(const void *, const char *, s32);
void func_005988A0(void *, const char *, const char *);
bool func_00598988(const void *, const char *, char *, s32);
char *func_005DA918(char *, const char *, u32); /* strncpy */
}

extern const s32 D_0076FB4C;
extern const s32 D_0076FB50;
const s32 D_0076FB4C = 4;  /* how many times a probe is sent */
const s32 D_0076FB50 = 20; /* and the same when mField08 is set */

namespace Fesl {

class PacketSender;

class AriesUdp : public AriesTransport {
public:
    virtual void SetListener(AriesTransportListener *listener, int index) = 0;
};

GameBrowserDemangler::GameBrowserDemangler(GameBrowserImpl *browser)
{
    mGameBrowser = browser;
    mListener = 0;
    mField14 = false;
    mConn = browser->GetServiceHubImpl()->GetSharedConn();
    mConn->SetListener(this, 1);
    mNextId = 1;
    mPersistentId[0] = 0;
    mSecret[0] = 0;
    mEchoId = 0;
    mEchoTime = 0;
    mEchoTries = 0;
    mNumProbes = 0;
    func_00596E38(browser->GetServiceHubImpl(), (IdleBase *)this);
}

GameBrowserDemangler::~GameBrowserDemangler()
{
    mGameBrowser = 0;
    mListener = 0;
    mConn = 0;
}

/* Starts to probe an address. */
int GameBrowserDemangler::func_00592518(const Address *address, bool a, void *arg)
{
    if (address->GetType() != 0) {
        func_00592198()->Assert("addr->GetType() == AddressInternet", DEMANGLER_FILE, 0x67);
    }
    DemanglerProbe *probe = func_00592D88(0);
    if (probe == 0) {
        func_00592198()->Assert("false", DEMANGLER_FILE, 0x6E);
        mListener->OnProbeResult(-0x133, arg);
    }
    probe->mId = mNextId++;
    probe->mArg = arg;
    probe->mTries = 0;
    probe->mAddress = *(const InternetAddress *)address;
    probe->mField08 = a;
    probe->mTime = 0;
    mNumProbes++;
    return 0;
}

/* Starts an echo; with the id and secret of the game hosted here, if there is one. */
int GameBrowserDemangler::func_00592648(const char *persistentId, const char *secret, void *arg)
{
    if (!mGameBrowser->IsInternetConnected()) {
        func_00592198()->Assert("mGameBrowser->IsInternetConnected()", DEMANGLER_FILE, 0x8C);
    }
    if (persistentId != 0) {
        func_005DA918(mPersistentId, persistentId, sizeof(mPersistentId));
        func_005DA918(mSecret, secret, sizeof(mSecret));
    } else {
        mPersistentId[0] = 0;
        mSecret[0] = 0;
    }
    mEchoTime = func_005982E8()->GetCurMillis();
    mEchoArg = arg;
    mEchoId = mNextId++;
    mEchoTries = 0;
    return 0;
}

/* Sends again, every 200 ms, what has had no answer, and gives up after some tries. */
void GameBrowserDemangler::Idle(unsigned long now)
{
    if (mEchoId != 0 && mEchoTime < now) {
        if (++mEchoTries >= 5) {
            mEchoId = 0;
        } else {
            mEchoTime = now + 200;
            func_00592A68();
        }
    }
    if (mNumProbes != 0) {
        for (int i = 0; i < 8; i++) {
            DemanglerProbe *probe = &mProbes[i];
            if (probe->mId != 0 && probe->mTime < now) {
                probe->mTries++;
                int limit = probe->mField08 ? D_0076FB50 : D_0076FB4C;
                if (probe->mTries > limit) {
                    mListener->OnProbeResult(-0x131, probe->mArg);
                    func_00592DC0(probe);
                } else {
                    probe->mTime = now + 200;
                    func_00592958(probe);
                }
            }
        }
    }
}

void GameBrowserDemangler::func_00592880(bool request, const InternetAddress *address, int id)
{
    char buffer[0x20];
    Transaction t(buffer, sizeof(buffer));
    t.SetAddress(address);
    t.SetKind('PROB');
    t.SetCode(request ? 0xC0000000 : 0);
    func_00598720(&t, "TID", id);
    func_00598720(&t, "TYPE", 1);
    func_00592C38(&t);
}

void GameBrowserDemangler::func_00592958(DemanglerProbe *probe)
{
    func_00592880(true, &probe->mAddress, probe->mId);
}

/* Answers the probe of another machine. */
void GameBrowserDemangler::func_00592978(Transaction *t)
{
    InternetAddress *address = t->GetAddress();
    func_00592880(false, address, func_00598768(t, "TID", 0));
}

/* The answer to one of ours. */
void GameBrowserDemangler::func_005929E0(Transaction *t)
{
    DemanglerProbe *probe = func_00592D88(func_00598768(t, "TID", 0));
    if (probe != 0) {
        mListener->OnProbeResult(0, probe->mArg);
        func_00592DC0(probe);
    }
}

void GameBrowserDemangler::func_00592A68()
{
    char buffer[0x100];
    Transaction t(buffer, sizeof(buffer));
    t.SetAddress(mGameBrowser->GetServiceHubImpl()->GetTheaterConnAddress());
    t.SetKind('ECHO');
    t.SetCode(0);
    t.SetMode(true);
    func_00598720(&t, "TID", mEchoId);
    func_00598720(&t, "TYPE", 1);
    if (mPersistentId[0] != 0) {
        func_005988A0(&t, "UGID", mPersistentId);
        func_005988A0(&t, "SECRET", mSecret);
    }
    func_00592C38(&t);
}

void GameBrowserDemangler::func_00592B68(Transaction *t)
{
    if (func_00598768(t, "TID", 0) == mEchoId) {
        mEchoId = 0;
        InternetAddress address;
        char ip[0x20];
        func_00598988(t, "ADDR", ip, sizeof(ip));
        func_0058FA68(&address, ip, func_00598768(t, "PORT", 0));
        mListener->OnEchoResult(0, &address, mEchoArg);
    }
}

void GameBrowserDemangler::func_00592C38(Transaction *t)
{
    TransactorImpl::func_0059A798(t, "->D", mConn);
}

void GameBrowserDemangler::ConnMade()
{
}

void GameBrowserDemangler::ConnBroken()
{
}

void GameBrowserDemangler::ConnError(int error)
{
}

void GameBrowserDemangler::PacketArrived(AriesPacket &packet)
{
    bool request = (packet.mCode & 0xC0000000) == 0xC0000000;
    TransactorImpl::func_00599940(packet, "<-D");
    Transaction t;
    t.SetBuffer(packet.mData);
    t.SetSize(packet.mSize);
    t.SetCode(packet.mCode);
    t.SetKind(packet.mKind);
    t.SetAddress(&packet.mAddress);
    switch (packet.mKind) {
    case 'ECHO':
        func_00592B68(&t);
        break;
    case 'PROB':
        if (request) {
            func_00592978(&t);
        } else {
            func_005929E0(&t);
        }
        break;
    }
}

/* The probe with that number; 0 finds a free one. */
DemanglerProbe *GameBrowserDemangler::func_00592D88(int id)
{
    for (int i = 0; i < 8; i++) {
        if (mProbes[i].mId == id) {
            return &mProbes[i];
        }
    }
    return 0;
}

void GameBrowserDemangler::func_00592DC0(DemanglerProbe *probe)
{
    probe->func_00592E28();
    mNumProbes--;
    if (mNumProbes < 0) {
        func_00592198()->Assert("mNumProbes >= 0", DEMANGLER_FILE, 0x173);
    }
}

void DemanglerProbe::func_00592E28()
{
    mId = 0;
    mTries = 0;
    mArg = 0;
    mTime = 0;
    mField08 = false;
}

void GameBrowserDemangler::SetListener(GameBrowserDemanglerListener *listener)
{
    mListener = listener;
}

} // namespace Fesl
