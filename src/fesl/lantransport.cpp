#include "common/types.h"

/* LanTransportInterceptor (0x005AA9E0..0x005ABB37): sits between the transactor of a theater connection and its
   transport, and answers the requests about the lobby of the local network itself. The names of the class and of its
   virtual methods come from its vtable and thunks; the other methods keep their address. */

extern "C" {
void *func_00592E40(u32 size);
void func_00592EC0(void *p, u32 size); /* frees an object */
void func_00598720(void *, const char *, s32);
s32 func_00598768(const void *, const char *, s32);
s32 func_00598878(const void *, const char *, s32);
void func_005988A0(void *, const char *, const char *);
bool func_00598988(const void *, const char *, char *, s32);
void func_0059AC98(void *, void *);
void func_005AEF10(void *, const char *);
void func_005AF268(void *, s32, const char *, s32, s32, const char *);
void func_005AF3A0(void *, s32);
void func_005AF648(void *);
void func_005AF948(void *);
void func_005AF9E8(void *);
void func_005AFAD0(void *);
void func_005AFB70(void *, s32, s32, s32, s32);
void func_005AFDA8(void *, s32, s32);
void func_005AFE98(void *, s32, s32);
s32 func_005B0F80(void *);
}

namespace Fesl {

class Address {
public:
    virtual ~Address();

private:
    u8 pad04[0x0C];
};

class InternetAddress : public Address {
public:
    InternetAddress();
    virtual void KeyFunc();
};

class AriesPacket {
public:
    AriesPacket();

    s32 mKind;                /* 0x00 */
    s32 mCode;                /* 0x04 */
    char *mData;              /* 0x08 */
    u32 mSize;                /* 0x0C */
    bool mMode;               /* 0x10 */
    InternetAddress mAddress; /* 0x14 */
};

class Transaction {
public:
    Transaction();
    Transaction(char *buffer, unsigned int size);
    void SetKind(int kind);
    int GetKind() const;
    void SetCode(int code);
    int GetCode() const;
    void SetBuffer(char *buffer);
    char *GetBuffer() const;
    void SetSize(unsigned int size);
    u32 GetSize() const;

private:
    InternetAddress mAddress; /* 0x00 */
    u8 pad10[0x24];
};

class LobbyRef {
public:
    int GetLobbyId() const;

private:
    s32 mField00;
};

class HostedGame {
public:
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual void Slot5();
    virtual void Slot6();
    virtual void Slot7();
    virtual void Slot8();
    virtual void Slot9();
    virtual LobbyRef GetLobbyRef();
};

class GameBrowserImpl {
public:
    HostedGame *GetHostedGameImpl();
};

class AriesTransportListener {
public:
    virtual void ConnMade() = 0;
    virtual void ConnBroken() = 0;
    virtual void ConnError(int error) = 0;
    virtual void PacketArrived(AriesPacket &packet) = 0;
};

class AriesTransport {
public:
    virtual ~AriesTransport();
    virtual void SetListener(AriesTransportListener *listener) = 0;
    virtual s32 Idle(unsigned long now) = 0;
    virtual s32 SendPacket(AriesPacket *packet) = 0;
    static void operator delete(void *p, unsigned int size) { func_00592EC0(p, size); }
};

typedef void (*TransactionCallback)(Transaction *, void *);
class TransactionKind;

class Transactor {
public:
    virtual ~Transactor();
    virtual void Block(Transaction *request, Transaction *result, unsigned long timeout) = 0;
    virtual void Nonblock(Transaction *request, TransactionCallback callback, void *arg, unsigned long timeout) = 0;
    virtual int Respond(Transaction *t) = 0;
    virtual void SetCallback(const TransactionKind &kind, TransactionCallback callback, void *arg) = 0;
    virtual void Cancel(int id) = 0;
};

class TransactorImpl : public Transactor, public AriesTransportListener {
public:
    virtual ~TransactorImpl();
    virtual void Block(Transaction *request, Transaction *result, unsigned long timeout);
    virtual void Nonblock(Transaction *request, TransactionCallback callback, void *arg, unsigned long timeout);
    virtual int Respond(Transaction *t);
    virtual void SetCallback(const TransactionKind &kind, TransactionCallback callback, void *arg);
    virtual void Cancel(int id);
    virtual void ConnMade();
    virtual void ConnBroken();
    virtual void ConnError(int error);
    virtual void PacketArrived(AriesPacket &packet);
    AriesTransport *GetTransport();
};

class LanTransportInterceptor;

/* The games of the local network, at 0x005AEAE8 and after. */
class UnkObj5AEAE8 {
public:
    UnkObj5AEAE8(LanTransportInterceptor *interceptor, GameBrowserImpl *browser);
    static void *operator new(unsigned int size) { return func_00592E40(size); }
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual ~UnkObj5AEAE8();

private:
    u8 pad04[0x19C];
};

class LanTransportInterceptor : public AriesTransport, public AriesTransportListener {
public:
    LanTransportInterceptor(bool connected, GameBrowserImpl *browser);
    virtual ~LanTransportInterceptor();
    virtual void SetListener(AriesTransportListener *listener);
    virtual s32 Idle(unsigned long now);
    virtual s32 SendPacket(AriesPacket *packet);
    virtual void ConnMade();
    virtual void ConnBroken();
    virtual void ConnError(int error);
    virtual void PacketArrived(AriesPacket &packet);

    void func_005AAC20();
    void func_005AAC30(TransactorImpl *transactor);
    void func_005AACA8();
    void func_005AB130(int kind, int id, int code);
    void func_005AB1E0(int id, int game, int maxPlayers, const char *ugid);
    void func_005AB2F8(Transaction *t);
    void func_005AB3F0(int id);

private:
    static void func_005AB388(Transaction *reply, Transaction *t);
    void func_005AB4A8(Transaction *t);
    void func_005AB558(Transaction *t);
    void func_005AB628(Transaction *t);
    void func_005AB6C0(Transaction *t);
    void func_005AB778(Transaction *t);
    void func_005AB860(Transaction *t);
    void func_005AB8A0(Transaction *t);
    void func_005AB8B8(Transaction *t);
    void func_005AB8D0(Transaction *t);
    void func_005AB8E8(Transaction *t);
    void func_005AB900(Transaction *t);
    void func_005AB9B8(Transaction *t);
    void func_005ABA28(Transaction *t);
    void func_005ABA98(int kind, Transaction *t);

    bool mConnected;             /* 0x08: there is a real connection */
    bool mInstalled;             /* 0x09 */
    GameBrowserImpl *mBrowser;   /* 0x0C */
    TransactorImpl *mTransactor; /* 0x10 */
    AriesTransport *mTransport;  /* 0x14 */
    UnkObj5AEAE8 *mLan;          /* 0x18 */
};

LanTransportInterceptor::LanTransportInterceptor(bool connected, GameBrowserImpl *browser)
{
    func_005AAC20();
    mConnected = connected;
    mBrowser = browser;
    mInstalled = false;
    mLan = new UnkObj5AEAE8(this, browser);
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
    return func_005B0F80(mLan);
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
    HostedGame *game = mBrowser->GetHostedGameImpl();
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
    func_005AEF10(mLan, name);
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
    func_005AF268(mLan, id, name, port, maxPlayers, ugid);
}

void LanTransportInterceptor::func_005AB860(Transaction *t)
{
    func_005AF3A0(mLan, func_00598768(t, "TID", 0));
}

void LanTransportInterceptor::func_005AB8A0(Transaction *t)
{
    func_005AF648(mLan);
}

void LanTransportInterceptor::func_005AB8B8(Transaction *t)
{
    func_005AF948(mLan);
}

void LanTransportInterceptor::func_005AB8D0(Transaction *t)
{
    func_005AF9E8(mLan);
}

void LanTransportInterceptor::func_005AB8E8(Transaction *t)
{
    func_005AFAD0(mLan);
}

void LanTransportInterceptor::func_005AB900(Transaction *t)
{
    int id = func_00598768(t, "TID", 0);
    int allowed = func_00598878(t, "ALLOWED", 0);
    int player = func_00598768(t, "PID", 0);
    func_005AFB70(mLan, id, allowed, player, func_00598768(t, "REASON", 0));
}

void LanTransportInterceptor::func_005AB9B8(Transaction *t)
{
    int id = func_00598768(t, "TID", 0);
    func_005AFDA8(mLan, id, func_00598768(t, "PID", 0));
}

void LanTransportInterceptor::func_005ABA28(Transaction *t)
{
    int id = func_00598768(t, "TID", 0);
    func_005AFE98(mLan, id, func_00598768(t, "PID", 0));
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
