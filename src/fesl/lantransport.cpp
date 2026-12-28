#include "fesl/lan.h"

/* LanTransportInterceptor (0x005AA9E0..0x005ABB37): sits between the transactor of a theater connection and its
   transport, and answers the requests about the lobby of the local network itself. The names of the class and of its
   virtual methods come from its vtable and thunks; the other methods keep their address. */

extern "C" {
void func_00598720(void *, const char *, s32);
s32 func_00598768(const void *, const char *, s32);
bool func_00598878(const void *, const char *, s32);
void func_005988A0(void *, const char *, const char *);
bool func_00598988(const void *, const char *, char *, s32);
void func_0059AC98(void *, void *);
}

namespace Fesl {

LanTransportInterceptor::LanTransportInterceptor(bool connected, GameBrowserImpl *browser)
{
    func_005AAC20();
    mConnected = connected;
    mBrowser = browser;
    mInstalled = false;
    mLan = new LanTheaterEmulator(this, browser);
}

LanTransportInterceptor::~LanTransportInterceptor()
{
    func_005AACA8();
    delete mLan;
    func_005AAC20();
}

void LanTransportInterceptor::func_005AAC20()
{
    mBrowser = 0;
    mTransactor = 0;
    mTransport = 0;
}

/* Takes the place of the transactor's transport. */
void LanTransportInterceptor::func_005AAC30(TransactorImpl *transactor)
{
    mInstalled = true;
    mTransactor = transactor;
    mTransport = transactor->GetTransport();
    func_0059AC98(mTransactor, this);
    mTransport->SetListener(this);
    if (!mConnected) {
        mTransactor->ConnMade();
    }
}

void LanTransportInterceptor::func_005AACA8()
{
    if (mInstalled) {
        func_0059AC98(mTransactor, mTransport);
        mTransport->SetListener(mTransactor);
        mInstalled = false;
    }
}

void LanTransportInterceptor::SetListener(AriesTransportListener *listener)
{
}

s32 LanTransportInterceptor::Idle(unsigned long now)
{
    return mLan->func_005B0F80(now);
}

s32 LanTransportInterceptor::SendPacket(AriesPacket *packet)
{
    Transaction t;
    t.SetBuffer(packet->mData);
    t.SetSize(packet->mSize);
    t.SetCode(packet->mCode);
    t.SetKind(packet->mKind);
    if (!mConnected) {
        switch (t.GetKind()) {
        case 0x434F4E4E: /* CONN */
            func_005AB4A8(&t);
            return 0;
        case 0x55534552: /* USER */
            func_005AB558(&t);
            return 0;
        case 0x524C5354: /* RLST */
            func_005AB628(&t);
            return 0;
        case 0x4C4C5354: /* LLST */
            func_005AB6C0(&t);
            return 0;
        }
    }
    if (func_00598768(&t, "LID", 0) == -2) {
        switch (t.GetKind()) {
        case 0x4347414D: /* CGAM */
            func_005AB778(&t);
            break;
        case 0x474C5354: /* GLST */
            func_005AB8A0(&t);
            break;
        case 0x47444154: /* GDAT */
            func_005AB8B8(&t);
            break;
        case 0x4547414D: /* EGAM */
            func_005AB8D0(&t);
            break;
        case 0x45434E4C: /* ECNL */
            func_005AB8E8(&t);
            break;
        case 0x4847414D: /* HGAM */
        case 0x4B454550: /* KEEP */
        case 0x52455356: /* RESV */
            func_005ABA98(t.GetKind(), &t);
            break;
        }
        return 0;
    }
    GameBrowserHostedGame *game = mBrowser->GetHostedGameImpl();
    if (game != 0 && game->GetLobbyRef().GetLobbyId() == -2) {
        switch (t.GetKind()) {
        case 0x5247414D: /* RGAM */
            func_005AB860(&t);
            break;
        case 0x45475253: /* EGRS */
            func_005AB900(&t);
            break;
        case 0x50454E54: /* PENT */
            func_005AB9B8(&t);
            break;
        case 0x504C5654: /* PLVT */
            func_005ABA28(&t);
            break;
        }
        return 0;
    }
    if (mConnected) {
        return mTransport->SendPacket(packet);
    }
    return 0;
}

void LanTransportInterceptor::ConnMade()
{
    mTransactor->ConnMade();
}

void LanTransportInterceptor::ConnBroken()
{
    mTransactor->ConnBroken();
}

void LanTransportInterceptor::ConnError(int error)
{
    mTransactor->ConnError(error);
}

void LanTransportInterceptor::PacketArrived(AriesPacket &packet)
{
    mTransactor->PacketArrived(packet);
}

/* An answer with only the number of its request. */
void LanTransportInterceptor::func_005AB130(int kind, int id, int code)
{
    char buffer[0x20];
    Transaction reply(buffer, sizeof(buffer));
    reply.SetKind(kind);
    reply.SetCode(code);
    func_00598720(&reply, "TID", id);
    func_005AB2F8(&reply);
}

void LanTransportInterceptor::func_005AB1E0(int id, int game, int maxPlayers, const char *ugid)
{
    char buffer[0x40];
    Transaction reply(buffer, sizeof(buffer));
    reply.SetKind(0x4347414D); /* CGAM */
    func_00598720(&reply, "TID", id);
    func_00598720(&reply, "GID", game);
    func_00598720(&reply, "LID", -2);
    func_00598720(&reply, "MAX-PLAYERS", maxPlayers);
    func_005988A0(&reply, "UGID", ugid);
    func_005988A0(&reply, "SECRET", "0");
    func_005AB2F8(&reply);
}

/* Hands an answer to the transactor as if it had arrived. */
void LanTransportInterceptor::func_005AB2F8(Transaction *t)
{
    AriesPacket packet;
    packet.mKind = t->GetKind();
    packet.mCode = t->GetCode();
    packet.mData = t->GetBuffer();
    packet.mSize = t->GetSize();
    mTransactor->PacketArrived(packet);
}

void LanTransportInterceptor::func_005AB388(Transaction *reply, Transaction *t)
{
    int id = func_00598768(t, "TID", -1);
    if (id != -1) {
        func_00598720(reply, "TID", id);
    }
}

void LanTransportInterceptor::func_005AB3F0(int id)
{
    char buffer[0x40];
    Transaction reply(buffer, sizeof(buffer));
    reply.SetKind(0x4C444154); /* LDAT */
    func_00598720(&reply, "TID", id);
    func_00598720(&reply, "LID", -2);
    func_005988A0(&reply, "NAME", "LAN");
    func_005AB2F8(&reply);
}

void LanTransportInterceptor::func_005AB4A8(Transaction *t)
{
    char buffer[0x40];
    Transaction reply(buffer, sizeof(buffer));
    reply.SetKind(0x434F4E4E); /* CONN */
    func_00598720(&reply, "PROT", 2);
    func_00598720(&reply, "TIME", 0);
    func_005AB388(&reply, t);
    func_005AB2F8(&reply);
}

void LanTransportInterceptor::func_005AB558(Transaction *t)
{
    char buffer[0x40];
    char name[0x20];
    Transaction reply(buffer, sizeof(buffer));
    reply.SetKind(0x55534552); /* USER */
    func_00598988(t, "NAME", name, sizeof(name));
    func_005988A0(&reply, "NAME", name);
    func_005AB388(&reply, t);
    mLan->func_005AEF10(name);
    func_005AB2F8(&reply);
}

void LanTransportInterceptor::func_005AB628(Transaction *t)
{
    char buffer[0x40];
    Transaction reply(buffer, sizeof(buffer));
    reply.SetKind(0x524C5354); /* RLST */
    func_00598720(&reply, "NUM-REGIONS", 0);
    func_005AB388(&reply, t);
    func_005AB2F8(&reply);
}

void LanTransportInterceptor::func_005AB6C0(Transaction *t)
{
    char buffer[0x40];
    Transaction reply(buffer, sizeof(buffer));
    reply.SetKind(0x4C4C5354); /* LLST */
    func_00598720(&reply, "NUM-LOBBIES", 1);
    func_005AB388(&reply, t);
    func_005AB2F8(&reply);
    func_005AB3F0(func_00598768(t, "TID", 0));
}

void LanTransportInterceptor::func_005AB778(Transaction *t)
{
    char name[0x80];
    char ugid[0x25];
    func_00598988(t, "NAME", name, sizeof(name));
    int port = func_00598768(t, "PORT", 0);
    int maxPlayers = func_00598768(t, "MAX-PLAYERS", 0);
    int id = func_00598768(t, "TID", 0);
    func_00598988(t, "UGID", ugid, sizeof(ugid));
    mLan->func_005AF268(id, name, port, maxPlayers, ugid);
}

void LanTransportInterceptor::func_005AB860(Transaction *t)
{
    mLan->func_005AF3A0(func_00598768(t, "TID", 0));
}

void LanTransportInterceptor::func_005AB8A0(Transaction *t)
{
    mLan->func_005AF648(t);
}

void LanTransportInterceptor::func_005AB8B8(Transaction *t)
{
    mLan->func_005AF948(t);
}

void LanTransportInterceptor::func_005AB8D0(Transaction *t)
{
    mLan->func_005AF9E8(t);
}

void LanTransportInterceptor::func_005AB8E8(Transaction *t)
{
    mLan->func_005AFAD0(t);
}

void LanTransportInterceptor::func_005AB900(Transaction *t)
{
    int id = func_00598768(t, "TID", 0);
    bool allowed = func_00598878(t, "ALLOWED", 0);
    int player = func_00598768(t, "PID", 0);
    mLan->func_005AFB70(id, allowed, player, func_00598768(t, "REASON", 0));
}

void LanTransportInterceptor::func_005AB9B8(Transaction *t)
{
    int id = func_00598768(t, "TID", 0);
    mLan->func_005AFDA8(id, func_00598768(t, "PID", 0));
}

void LanTransportInterceptor::func_005ABA28(Transaction *t)
{
    int id = func_00598768(t, "TID", 0);
    mLan->func_005AFE98(id, func_00598768(t, "PID", 0));
}

/* Refuses a request that a local network game does not have. */
void LanTransportInterceptor::func_005ABA98(int kind, Transaction *t)
{
    char buffer[0x40];
    Transaction reply(buffer, sizeof(buffer));
    reply.SetKind(kind);
    reply.SetCode(0x756E7370); /* unsp */
    func_005AB388(&reply, t);
    func_005AB2F8(&reply);
}

} // namespace Fesl
