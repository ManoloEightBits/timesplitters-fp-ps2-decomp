#include "common/types.h"

extern "C" {
    void func_00598720(void *, const char *, s32);
    s32 func_00598768(void *, const char *, s32);
    void func_005988A0(void *, const char *, const char *);
    s32 func_00598988(void *, const char *, void *, s32);
    void func_005989F0(void *);
    u32 func_005DA340(const char *);
    void func_005D7F08(void *, s32, s32);
    void func_005D9DB8(char *, const char *);
    s32 func_005D9EE4(const char *, s32);
}

namespace Fesl {
class Utilities {
public:
    static s32 CheckFlags(int flags, int mask);
};
class Transaction {
public:
    s32 GetBuffer() const;
    s32 GetSize() const;
    void SetKind(int);
    void SetBuffer(char *);
    void SetSize(unsigned int);
    void SetAllowedServiceState(int);
};

class MessengerAuthenticateResult {
public:
    MessengerAuthenticateResult(Fesl::Transaction *t);
    s32 GetUser();
    s32 GetTitle() const;

private:
    Fesl::Transaction *mField00;
    char mField04[0x80];
    char mField84[0x80];
    s32 mField104;
};

MessengerAuthenticateResult::MessengerAuthenticateResult(Fesl::Transaction *t)
{
    mField00 = t;
    func_00598988(t, "USER", mField04, 0x80);
    if (func_00598988(mField00, "TITL", mField84, 0x80) == 0) {
        mField84[0] = 0;
    }
    mField104 = func_00598768(mField00, "TIID", 0);
}

s32 MessengerAuthenticateResult::GetUser()
{
    return ((s32)this) + 4;
}

s32 MessengerAuthenticateResult::GetTitle() const
{
    return ((s32)this) + 0x84;
}

class MessengerBroadcastResult {
public:
    s32 GetErrors();
};

s32 MessengerBroadcastResult::GetErrors()
{
    return ((s32)this) + 4;
}

class MessengerGameInviteNoticeResult {
public:
    s32 GetHost();
    s32 GetUser();
    s32 GetSessionId();
    s32 GetAdditionalInfo();
};

s32 MessengerGameInviteNoticeResult::GetHost()
{
    return ((s32)this) + 4;
}

s32 MessengerGameInviteNoticeResult::GetUser()
{
    return ((s32)this) + 0x84;
}

s32 MessengerGameInviteNoticeResult::GetSessionId()
{
    return ((s32)this) + 0x184;
}

s32 MessengerGameInviteNoticeResult::GetAdditionalInfo()
{
    return ((s32)this) + 0x208;
}

class MessengerGetEmailForwardingResult {
public:
    MessengerGetEmailForwardingResult(Fesl::Transaction *t);
    s32 GetEmail();

private:
    Fesl::Transaction *mField00;
    char mField04[0x40];
    char mField44[0x08];
};

MessengerGetEmailForwardingResult::MessengerGetEmailForwardingResult(Fesl::Transaction *t)
{
    mField00 = t;
    func_00598988(t, "ADDR", mField04, 0x40);
    func_00598988(mField00, "ENAB", mField44, 8);
}

s32 MessengerGetEmailForwardingResult::GetEmail()
{
    return ((s32)this) + 4;
}

class MessengerMutualRosterNoticeResult {
public:
    s32 GetUser();
    s32 GetGroup();
};

s32 MessengerMutualRosterNoticeResult::GetUser()
{
    return ((s32)this) + 4;
}

s32 MessengerMutualRosterNoticeResult::GetGroup()
{
    return ((s32)this) + 0x90;
}

class MessengerPingResult {
public:
    MessengerPingResult(Fesl::Transaction* arg1);
    s32 GetData();
    s32 GetSize();
};

MessengerPingResult::MessengerPingResult(Fesl::Transaction* arg1)
{
    *((s32 *)this) = ((s32)arg1);
}

s32 MessengerPingResult::GetData()
{
    return (*((Transaction **)this))->GetBuffer();
}

s32 MessengerPingResult::GetSize()
{
    return (*((Transaction **)this))->GetSize();
}

class MessengerPresenceResult {
public:
    MessengerPresenceResult(Fesl::Transaction *t);
    s32 GetUser();
    s32 GetDomain();
    s32 GetResource();
    s32 GetStatusText();
    s32 GetProductText();
    s32 GetSessionId();
    s32 GetTitleString();
    s32 GetExtra();

private:
    Fesl::Transaction *mField00;
    char mField04[0x80];
    char mField84[0x80];
    char mField104[0x80];
    char mField184[0x08];
    char mField18C[0x80];
    char mField20C[0x80];
    char mField28C[0x80];
    char mField30C[0x80];
    s32 mField38C;
    char mField390[0x100];
    s32 mField490;
};

#ifdef NON_MATCHING
/* The base copy (0x005FBEB0) matches the drafts' logic; the complete one (0x005F94A0) was emitted by a file of the
   game, with its frame pointer, so one source file cannot give both. */
MessengerPresenceResult::MessengerPresenceResult(Fesl::Transaction *t)
{
    char buf[0x10];
    mField00 = t;
    func_00598988(t, "USER", mField04, 0x80);
    if (func_00598988(mField00, "DOMN", mField84, 0x80) == 0) {
        func_005D9DB8(mField84, "messaging.ea.com");
    }
    if (func_00598988(mField00, "RSRC", mField104, 0x80) == 0) {
        mField104[0] = 0;
    }
    func_00598988(mField00, "SHOW", mField184, 8);
    func_00598988(mField00, "STAT", mField18C, 0x80);
    if (func_00598988(mField00, "PROD", mField20C, 0x80) == 0) {
        mField20C[0] = 0;
    }
    if (func_00598988(mField00, "SESS", mField28C, 0x80) == 0) {
        mField28C[0] = 0;
    }
    if (func_00598988(mField00, "TITL", mField30C, 0x80) == 0) {
        mField30C[0] = 0;
    }
    mField38C = func_00598768(mField00, "TIID", 0);
    if (func_00598988(mField00, "EXTR", mField390, 0x100) == 0) {
        mField390[0] = 0;
    }
    mField490 = 0;
    if (func_00598988(mField00, "ATTR", buf, 0x10) != 0) {
        if (func_005D9EE4(buf, 'V') != 0) {
            mField490 |= 1;
        }
        if (func_005D9EE4(buf, 'J') != 0) {
            mField490 |= 2;
        }
        if (func_005D9EE4(buf, 'P') != 0) {
            mField490 |= 4;
        }
        if (func_005D9EE4(buf, 'A') != 0) {
            mField490 |= 7;
        }
    }
}
#endif

s32 MessengerPresenceResult::GetUser()
{
    return ((s32)this) + 4;
}

s32 MessengerPresenceResult::GetDomain()
{
    return ((s32)this) + 0x84;
}

s32 MessengerPresenceResult::GetResource()
{
    return ((s32)this) + 0x104;
}

s32 MessengerPresenceResult::GetStatusText()
{
    return ((s32)this) + 0x18C;
}

s32 MessengerPresenceResult::GetProductText()
{
    return ((s32)this) + 0x20C;
}

s32 MessengerPresenceResult::GetSessionId()
{
    return ((s32)this) + 0x28C;
}

s32 MessengerPresenceResult::GetTitleString()
{
    return ((s32)this) + 0x30C;
}

s32 MessengerPresenceResult::GetExtra()
{
    return ((s32)this) + 0x390;
}

class MessengerReceiveResult {
public:
    s32 GetType();
    s32 GetUser();
    s32 GetDomain();
    s32 GetResource();
    s32 GetSubject();
    s32 GetBody();

private:
    u8 pad00[0x04];
    s8 mField04;
};

#ifdef NON_MATCHING
/* 4 of 8 words: the game computes mField04 == 'C' in $t7 and moves it to $v0, as if a bool were converted; tried
   switch, if chains, ternaries and return types of every width. */
s32 MessengerReceiveResult::GetType()
{
    s32 type = 0;
    if (mField04 == 0x41) {
        type = 2;
    } else if (mField04 == 0x43) {
        type = 1;
    }
    return type;
}
#endif

s32 MessengerReceiveResult::GetUser()
{
    return ((s32)this) + 0xC;
}

s32 MessengerReceiveResult::GetDomain()
{
    return ((s32)this) + 0x8C;
}

s32 MessengerReceiveResult::GetResource()
{
    return ((s32)this) + 0x10C;
}

s32 MessengerReceiveResult::GetSubject()
{
    return ((s32)this) + 0x190;
}

s32 MessengerReceiveResult::GetBody()
{
    return ((s32)this) + 0x1B0;
}

class MessengerRosterResult {
public:
    s32 GetUser();
    s32 GetDomain();
    s32 GetResource();
    s32 GetGroup();
};

s32 MessengerRosterResult::GetUser()
{
    return ((s32)this) + 4;
}

s32 MessengerRosterResult::GetDomain()
{
    return ((s32)this) + 0x90;
}

s32 MessengerRosterResult::GetResource()
{
    return ((s32)this) + 0x110;
}

s32 MessengerRosterResult::GetGroup()
{
    return ((s32)this) + 0x190;
}

enum MessengerInviteResponse {};
enum MessengerMessageType {};
enum MessengerPresenceStatus {};
enum MessengerRosterType {};
enum MessengerAttributeType {};
enum MessengerRosterResponse {};

class MessengerServiceImpl {
public:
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
    case 1:
        func_005988A0(t, "TYPE", "C");
        break;
    case 2:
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
    case 1:
        func_005988A0(t, "TYPE", "C");
        break;
    case 2:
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
    case 2:
        func_005988A0(t, "SHOW", "CHAT");
        break;
    case 1:
        func_005988A0(t, "SHOW", "DISC");
        break;
    case 3:
        func_005988A0(t, "SHOW", "AWAY");
        break;
    case 4:
        func_005988A0(t, "SHOW", "XA");
        break;
    case 5:
        func_005988A0(t, "SHOW", "DND");
        break;
    case 6:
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

class MessengerUserResult {
public:
    s32 GetUser();
    s32 GetDomain();
    s32 GetResource();
};

s32 MessengerUserResult::GetUser()
{
    return ((s32)this) + 4;
}

s32 MessengerUserResult::GetDomain()
{
    return ((s32)this) + 0x84;
}

s32 MessengerUserResult::GetResource()
{
    return ((s32)this) + 0x104;
}

} // namespace Fesl
