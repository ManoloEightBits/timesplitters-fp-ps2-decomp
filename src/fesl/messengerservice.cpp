#include "fesl/messenger.h"
#include "fesl/service_impl.h"

/* The requests of the messenger service: 0x00603CB8..0x00605028. */

extern "C" {
void func_00593470(void *self);
void func_00598720(void *, const char *, s32);
void func_005988A0(void *, const char *, const char *);
void func_005989F0(void *);
u32 func_005DA340(const char *); /* strlen */
extern Fesl::TransactionKind *D_007029C0[];
}

namespace Fesl {

class Utilities {
public:
    static s32 CheckFlags(int flags, int mask);
};

enum MessengerInviteResponse {};
enum MessengerRosterType {};
enum MessengerAttributeType {};
enum MessengerRosterResponse {};

class MessengerService {
public:
    FESL_SLOTS_4(SlotA)
    FESL_SLOTS_4(SlotB)
    FESL_SLOTS_4(SlotC)
    FESL_SLOTS_4(SlotD)
    FESL_SLOTS_4(SlotE)
    FESL_SLOTS_4(SlotF)
    virtual void Last0();
    virtual void Last1();
};

class MessengerServiceImpl : public MessengerService, public ServiceImpl {
public:
    MessengerServiceImpl(ServiceHubImpl *hub);
    s32 GetTransactor();
    TransactionKind *GetTransactionKind(const Transaction *t);
    virtual void SlotA0();
    virtual ~MessengerServiceImpl();
    static void operator delete(void *p, u32 size) { func_00592EC0(p, size); }
    void XBLSetupCrossTitleJoin(char const* arg1);
    void InitTxn(Fesl::Transaction *t, int kind);
    void Authenticate(Fesl::Transaction *t, const char *lkey, const char *prod, const char *vers, const char *pres, const char *rsrc);
    void Authenticate(Fesl::Transaction *t, const char *user, const char *pass, const char *prod, const char *vers, const char *pres, const char *rsrc);
    void FindUsers(Fesl::Transaction *t, const char *user, const char *domn, const char *rsrc, bool dist, int maxr);
    void SetPresence(Fesl::Transaction *t, const char *rsrc, MessengerPresenceStatus status, const char *stat, const char *prod, int attrFlags, const char *sess, const char *titl, int tiid, const char *extr);
    void AddPresence(Fesl::Transaction *t, const char *user);
    void DelPresence(Fesl::Transaction *t, const char *user);
    void AddRoster(Fesl::Transaction *t, MessengerRosterType type, const char *user, const char *group, const char *lsrc, bool pres, MessengerAttributeType attr);
    void AddRosterRequest(Fesl::Transaction *t, const char *user, const char *group, const char *lsrc, bool pres);
    void AddRosterResponse(Fesl::Transaction *t, const char *user, MessengerRosterResponse resp, bool pres);
    void DelRoster(Fesl::Transaction *t, MessengerRosterType type, const char *user, const char *group, const char *lsrc, bool pres);
    void DelRosterMutual(Fesl::Transaction *t, const char *user, const char *group, const char *lsrc);
    void GetRoster(Fesl::Transaction *t, MessengerRosterType type, const char *group, const char *lsrc, bool pres, bool pend);
    void XblUpdateMuteList(Fesl::Transaction *t, const char *user, const char *group, const char *lsrc);
    void XblUpdateFriendsList(Fesl::Transaction *t, const char *user);
    void GameInviteRequest(Fesl::Transaction *t, const char *user, const char *sess, int titl, const char *gstr);
    void CancelGameInvite(Fesl::Transaction *t, const char *user, const char *sess);
    void GameInviteResponse(Fesl::Transaction *t, const char *user, MessengerInviteResponse resp);
    void Send(Fesl::Transaction *t, MessengerMessageType type, const char *user, const char *subj, const char *body, int secs);
    void Broadcast(Fesl::Transaction *t, MessengerMessageType type, const char *user, const char *subj, const char *body, int secs);
    void Disconnect(Fesl::Transaction *t);
    void SetEmailForwarding(Fesl::Transaction *t, const char *addr, bool enabled);
    void GetEmailForwarding(Fesl::Transaction *t);
    void Ping(Fesl::Transaction *t, char *buf, unsigned int size);
};

MessengerServiceImpl::MessengerServiceImpl(ServiceHubImpl *hub) : ServiceImpl(hub) {}
MessengerServiceImpl::~MessengerServiceImpl() { func_00593470(this); }

s32 MessengerServiceImpl::GetTransactor()
{
    return func_00596290(Slot0());
}

TransactionKind *MessengerServiceImpl::GetTransactionKind(const Transaction *t)
{
    int kind = t->GetKind();
    if (kind == -1) {
        return 0;
    }
    for (TransactionKind **p = D_007029C0; *p != 0; p++) {
        if ((*p)->GetTransactionKind() == kind) {
            return *p;
        }
    }
    return 0;
}

void MessengerServiceImpl::XBLSetupCrossTitleJoin(char const* arg1)
{

}

void MessengerServiceImpl::InitTxn(Fesl::Transaction *t, int kind)
{
    func_005989F0(t);
    t->SetKind(kind);
    t->SetAllowedServiceState(3);
}

void MessengerServiceImpl::Disconnect(Fesl::Transaction *t)
{
    InitTxn(t, 0x44495343);
}

void MessengerServiceImpl::GetEmailForwarding(Fesl::Transaction *t)
{
    InitTxn(t, 0x45504754);
}

void MessengerServiceImpl::AddPresence(Fesl::Transaction *t, const char *user)
{
    InitTxn(t, 0x50414444);
    func_005988A0(t, "USER", user);
}

void MessengerServiceImpl::DelPresence(Fesl::Transaction *t, const char *user)
{
    InitTxn(t, 0x5044454C);
    func_005988A0(t, "USER", user);
}

void MessengerServiceImpl::AddRosterRequest(Fesl::Transaction *t, const char *user, const char *group, const char *lsrc, bool pres)
{
    InitTxn(t, 0x5241444D);
    func_005988A0(t, "USER", user);
    if (group != 0) {
        func_005988A0(t, "GROUP", group);
    }
    if (lsrc != 0) {
        func_005988A0(t, "LSRC", lsrc);
    }
    func_005988A0(t, "PRES", pres ? "Y" : "N");
}

void MessengerServiceImpl::XblUpdateMuteList(Fesl::Transaction *t, const char *user, const char *group, const char *lsrc)
{
    InitTxn(t, 0x4D4C5354);
    func_005988A0(t, "USER", user);
    if (group != 0) {
        func_005988A0(t, "GROUP", group);
    }
    if (lsrc != 0) {
        func_005988A0(t, "LSRC", lsrc);
    }
}

void MessengerServiceImpl::XblUpdateFriendsList(Fesl::Transaction *t, const char *user)
{
    InitTxn(t, 0x54434B4C);
    if (user != 0) {
        func_005988A0(t, "USER", user);
    }
}

void MessengerServiceImpl::CancelGameInvite(Fesl::Transaction *t, const char *user, const char *sess)
{
    InitTxn(t, 0x4752564B);
    func_005988A0(t, "USER", user);
    func_005988A0(t, "SESS", sess);
}

void MessengerServiceImpl::SetEmailForwarding(Fesl::Transaction *t, const char *addr, bool enabled)
{
    InitTxn(t, 0x45505354);
    func_005988A0(t, "ADDR", addr);
    if (enabled) {
        func_005988A0(t, "ENAB", "T");
    } else {
        func_005988A0(t, "ENAB", "F");
    }
}

void MessengerServiceImpl::Ping(Fesl::Transaction *t, char *buf, unsigned int size)
{
    InitTxn(t, 0x50494E47);
    t->SetBuffer(buf);
    t->SetSize(size);
}

void MessengerServiceImpl::GameInviteResponse(Fesl::Transaction *t, const char *user, MessengerInviteResponse resp)
{
    InitTxn(t, 0x47525350);
    func_005988A0(t, "USER", user);
    switch (resp) {
    case 0:
        func_005988A0(t, "ANSW", "Y");
        break;
    case 1:
        func_005988A0(t, "ANSW", "N");
        break;
    case 2:
        func_005988A0(t, "ANSW", "R");
        break;
    }
}

void MessengerServiceImpl::Authenticate(Fesl::Transaction *t, const char *lkey, const char *prod, const char *vers, const char *pres, const char *rsrc)
{
    InitTxn(t, 0x41555448);
    func_005988A0(t, "LKEY", lkey);
    func_005988A0(t, "PROD", prod);
    func_005988A0(t, "VERS", vers);
    func_005988A0(t, "PRES", pres);
    if (rsrc != 0 && *rsrc != 0) {
        func_005988A0(t, "RSRC", rsrc);
    } else {
        func_005988A0(t, "RSRC", "CSO");
    }
}

void MessengerServiceImpl::Authenticate(Fesl::Transaction *t, const char *user, const char *pass, const char *prod, const char *vers, const char *pres, const char *rsrc)
{
    InitTxn(t, 0x41555448);
    func_005988A0(t, "USER", user);
    func_005988A0(t, "PASS", pass);
    func_005988A0(t, "PROD", prod);
    func_005988A0(t, "VERS", vers);
    func_005988A0(t, "PRES", pres);
    if (rsrc != 0 && *rsrc != 0) {
        func_005988A0(t, "RSRC", rsrc);
    } else {
        func_005988A0(t, "RSRC", "CSO");
    }
}

void MessengerServiceImpl::FindUsers(Fesl::Transaction *t, const char *user, const char *domn, const char *rsrc, bool dist, int maxr)
{
    InitTxn(t, 0x55534348);
    func_005988A0(t, "USER", user);
    if (domn != 0 && func_005DA340(domn) != 0) {
        func_005988A0(t, "DOMN", domn);
    }
    if (rsrc != 0 && func_005DA340(rsrc) != 0) {
        func_005988A0(t, "RSRC", rsrc);
    }
    if (dist) {
        func_005988A0(t, "DIST", "T");
    } else {
        func_005988A0(t, "DIST", "F");
    }
    func_00598720(t, "MAXR", maxr);
}

void MessengerServiceImpl::GameInviteRequest(Fesl::Transaction *t, const char *user, const char *sess, int titl, const char *gstr)
{
    InitTxn(t, 0x47494E56);
    func_005988A0(t, "USER", user);
    if (sess != 0 && func_005DA340(sess) != 0) {
        func_005988A0(t, "SESS", sess);
    }
    if (titl != 0) {
        func_00598720(t, "TITL", titl);
    }
    if (gstr != 0 && func_005DA340(gstr) != 0) {
        func_005988A0(t, "GSTR", gstr);
    }
}

void MessengerServiceImpl::Send(Fesl::Transaction *t, MessengerMessageType type, const char *user, const char *subj, const char *body, int secs)
{
    InitTxn(t, 0x53454E44);
    switch (type) {
    case MessengerMessageType_Unk1:
        func_005988A0(t, "TYPE", "C");
        break;
    case MessengerMessageType_Unk2:
        func_005988A0(t, "TYPE", "A");
        break;
    }
    func_005988A0(t, "USER", user);
    func_005988A0(t, "SUBJ", subj);
    func_005988A0(t, "BODY", body);
    func_00598720(t, "SECS", secs);
}

void MessengerServiceImpl::Broadcast(Fesl::Transaction *t, MessengerMessageType type, const char *user, const char *subj, const char *body, int secs)
{
    InitTxn(t, 0x42524443);
    switch (type) {
    case MessengerMessageType_Unk1:
        func_005988A0(t, "TYPE", "C");
        break;
    case MessengerMessageType_Unk2:
        func_005988A0(t, "TYPE", "A");
        break;
    }
    func_005988A0(t, "USER", user);
    func_005988A0(t, "SUBJ", subj);
    func_005988A0(t, "BODY", body);
    func_00598720(t, "SECS", secs);
}

void MessengerServiceImpl::SetPresence(Fesl::Transaction *t, const char *rsrc, MessengerPresenceStatus status, const char *stat, const char *prod, int attrFlags, const char *sess, const char *titl, int tiid, const char *extr)
{
    InitTxn(t, 0x50534554);
    if (rsrc != 0) {
        func_005988A0(t, "RSRC", rsrc);
    }
    switch (status) {
    case MessengerPresenceStatus_Chat:
        func_005988A0(t, "SHOW", "CHAT");
        break;
    case MessengerPresenceStatus_Disc:
        func_005988A0(t, "SHOW", "DISC");
        break;
    case MessengerPresenceStatus_Away:
        func_005988A0(t, "SHOW", "AWAY");
        break;
    case MessengerPresenceStatus_Xa:
        func_005988A0(t, "SHOW", "XA");
        break;
    case MessengerPresenceStatus_Dnd:
        func_005988A0(t, "SHOW", "DND");
        break;
    case MessengerPresenceStatus_Game:
        func_005988A0(t, "SHOW", "GAME");
        break;
    }
    func_005988A0(t, "STAT", stat);
    if (prod != 0) {
        func_005988A0(t, "PROD", prod);
    }
    if (attrFlags != 0) {
        char buf[4] = "";
        if (Utilities::CheckFlags(attrFlags, 1) != 0) {
            func_005D9DB8(buf, "V");
        }
        if (Utilities::CheckFlags(attrFlags, 2) != 0) {
            func_005D9DB8(buf, "J");
        }
        if (Utilities::CheckFlags(attrFlags, 4) != 0) {
            func_005D9DB8(buf, "P");
        }
        func_005988A0(t, "ATTR", buf);
    }
    if (sess != 0) {
        func_005988A0(t, "SESS", sess);
    }
    if (titl != 0) {
        func_005988A0(t, "TITL", titl);
    }
    if (tiid != 0) {
        func_00598720(t, "TIID", tiid);
    }
    if (extr != 0) {
        func_005988A0(t, "EXTR", extr);
    }
}

void MessengerServiceImpl::AddRoster(Fesl::Transaction *t, MessengerRosterType type, const char *user, const char *group, const char *lsrc, bool pres, MessengerAttributeType attr)
{
    InitTxn(t, 0x52414444);
    switch (type) {
    case 1:
        func_005988A0(t, "LIST", "B");
        break;
    case 2:
        func_005988A0(t, "LIST", "I");
        break;
    }
    func_005988A0(t, "USER", user);
    if (group != 0) {
        func_005988A0(t, "GROUP", group);
    }
    if (lsrc != 0) {
        func_005988A0(t, "LSRC", lsrc);
    }
    func_005988A0(t, "PRES", pres ? "Y" : "N");
    if (attr != 0) {
        char buf[4] = "";
        if (attr == 1) {
            func_005D9DB8(buf, "A");
        } else if (attr == 2) {
            func_005D9DB8(buf, "M");
        } else if (attr == 3) {
            func_005D9DB8(buf, "I");
        }
        func_005988A0(t, "ATTR", buf);
    }
}

void MessengerServiceImpl::AddRosterResponse(Fesl::Transaction *t, const char *user, MessengerRosterResponse resp, bool pres)
{
    InitTxn(t, 0x52525350);
    func_005988A0(t, "USER", user);
    switch (resp) {
    case 0:
        func_005988A0(t, "ANSW", "Y");
        break;
    case 1:
        func_005988A0(t, "ANSW", "N");
        break;
    case 2:
        func_005988A0(t, "ANSW", "B");
        break;
    }
    if (resp == 0) {
        func_005988A0(t, "PRES", pres ? "Y" : "N");
    }
}

void MessengerServiceImpl::DelRoster(Fesl::Transaction *t, MessengerRosterType type, const char *user, const char *group, const char *lsrc, bool pres)
{
    InitTxn(t, 0x5244454C);
    switch (type) {
    case 1:
        func_005988A0(t, "LIST", "B");
        break;
    case 2:
        func_005988A0(t, "LIST", "I");
        break;
    }
    func_005988A0(t, "USER", user);
    if (group != 0 && func_005DA340(group) != 0) {
        func_005988A0(t, "GROUP", group);
    }
    if (lsrc != 0 && func_005DA340(lsrc) != 0) {
        func_005988A0(t, "LSRC", lsrc);
    }
    func_005988A0(t, "PRES", pres ? "Y" : "N");
}

void MessengerServiceImpl::DelRosterMutual(Fesl::Transaction *t, const char *user, const char *group, const char *lsrc)
{
    InitTxn(t, 0x5244454D);
    func_005988A0(t, "USER", user);
    if (group != 0 && func_005DA340(group) != 0) {
        func_005988A0(t, "GROUP", group);
    }
    if (lsrc != 0 && func_005DA340(lsrc) != 0) {
        func_005988A0(t, "LSRC", lsrc);
    }
}

void MessengerServiceImpl::GetRoster(Fesl::Transaction *t, MessengerRosterType type, const char *group, const char *lsrc, bool pres, bool pend)
{
    InitTxn(t, 0x52474554);
    switch (type) {
    case 1:
        func_005988A0(t, "LIST", "B");
        break;
    case 2:
        func_005988A0(t, "LIST", "I");
        break;
    }
    if (group != 0 && func_005DA340(group) != 0) {
        func_005988A0(t, "GROUP", group);
    }
    if (lsrc != 0 && func_005DA340(lsrc) != 0) {
        func_005988A0(t, "LSRC", lsrc);
    }
    func_005988A0(t, "PRES", pres ? "Y" : "N");
    func_005988A0(t, "PEND", pend ? "Y" : "N");
}

} // namespace Fesl
