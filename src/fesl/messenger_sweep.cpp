#include "common/types.h"

extern "C" {
    s32 func_00598768(void *, const char *, s32);
    s32 func_00598988(void *, const char *, void *, s32);
    void func_005989F0(void *);
}

namespace Fesl {
class Transaction {
public:
    s32 GetBuffer() const;
    s32 GetSize() const;
    void SetKind(int);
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
    s32 GetUser();
    s32 GetDomain();
    s32 GetResource();
    s32 GetStatusText();
    s32 GetProductText();
    s32 GetSessionId();
    s32 GetTitleString();
    s32 GetExtra();
};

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
    s32 GetUser();
    s32 GetDomain();
    s32 GetResource();
    s32 GetSubject();
    s32 GetBody();
};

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

class MessengerServiceImpl {
public:
    void XBLSetupCrossTitleJoin(char const* arg1);
    void InitTxn(Fesl::Transaction *t, int kind);
    void Disconnect(Fesl::Transaction *t);
    void GetEmailForwarding(Fesl::Transaction *t);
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
