#include "fesl/messengerconstructors.h"

/* The answers of the messenger service: 0x005FBBB0..0x005FCB60. */

namespace Fesl {

MessengerAuthenticateResult::MessengerAuthenticateResult(Transaction *t)
{
    mTransaction = t;
    func_00598988(t, "USER", mUser, sizeof(mUser));
    if (!func_00598988(mTransaction, "TITL", mTitle, sizeof(mTitle))) {
        mTitle[0] = 0;
    }
    mTitleId = func_00598768(mTransaction, "TIID", 0);
}

const char *MessengerAuthenticateResult::GetUser()
{
    return mUser;
}

const char *MessengerAuthenticateResult::GetTitle() const
{
    return mTitle;
}

int MessengerAuthenticateResult::GetTitleId() const
{
    return mTitleId;
}

MessengerFindUsersResult::MessengerFindUsersResult(Transaction *t)
{
    mTransaction = t;
    mSize = func_00598768(t, "SIZE", 0);
}

int MessengerFindUsersResult::GetSize()
{
    return mSize;
}

MessengerUserResult::MessengerUserResult(Transaction *t)
{
    mTransaction = t;
    func_00598988(t, "USER", mUser, sizeof(mUser));
    if (!func_00598988(mTransaction, "DOMN", mDomain, sizeof(mDomain))) {
        func_005D9DB8(mDomain, "messaging.ea.com");
    }
    if (!func_00598988(mTransaction, "RSRC", mResource, sizeof(mResource))) {
        mResource[0] = 0;
    }
}

const char *MessengerUserResult::GetUser()
{
    return mUser;
}

const char *MessengerUserResult::GetDomain()
{
    return mDomain;
}

const char *MessengerUserResult::GetResource()
{
    return mResource;
}

const char *MessengerPresenceResult::GetUser()
{
    return mUser;
}

const char *MessengerPresenceResult::GetDomain()
{
    return mDomain;
}

const char *MessengerPresenceResult::GetResource()
{
    return mResource;
}

const char *MessengerPresenceResult::GetStatusText()
{
    return mStatusText;
}

const char *MessengerPresenceResult::GetProductText()
{
    return mProductText;
}

const char *MessengerPresenceResult::GetSessionId()
{
    return mSessionId;
}

const char *MessengerPresenceResult::GetTitleString()
{
    return mTitleString;
}

int MessengerPresenceResult::GetTitleId()
{
    return mTitleId;
}

const char *MessengerPresenceResult::GetExtra()
{
    return mExtra;
}

int MessengerPresenceResult::GetAttributes()
{
    return mAttributes;
}

MessengerMutualRosterNoticeResult::MessengerMutualRosterNoticeResult(Transaction *t)
{
    mTransaction = t;
    func_00598988(t, "USER", mUser, sizeof(mUser));
    mUserId = func_00598808(mTransaction, "UID", 0);
    /* BUG(overflow): reads up to 0x100 bytes of GROUP into mGroup, which has 0x80; a long one runs over mChange, mStatus and what follows. */
    if (!func_00598988(mTransaction, "GROUP", mGroup, 0x100)) {
        mGroup[0] = 0;
    }
    func_00598988(mTransaction, "CHNG", mChange, sizeof(mChange));
    if (!func_00598988(mTransaction, "ATTR", mStatus, sizeof(mStatus))) {
        mStatus[0] = 0;
    }
}

const char *MessengerMutualRosterNoticeResult::GetUser()
{
    return mUser;
}

long MessengerMutualRosterNoticeResult::GetUserId()
{
    return mUserId;
}

const char *MessengerMutualRosterNoticeResult::GetGroup()
{
    return mGroup;
}

MessengerGetRosterResult::MessengerGetRosterResult(Transaction *t)
{
    mTransaction = t;
    mSize = func_00598768(t, "SIZE", 0);
}

int MessengerGetRosterResult::GetSize()
{
    return mSize;
}

const char *MessengerRosterResult::GetUser()
{
    return mUser;
}

long MessengerRosterResult::GetUserId()
{
    return mUserId;
}

const char *MessengerRosterResult::GetDomain()
{
    return mDomain;
}

const char *MessengerRosterResult::GetResource()
{
    return mResource;
}

const char *MessengerRosterResult::GetGroup()
{
    return mGroup;
}

MessengerGameInviteNoticeResult::MessengerGameInviteNoticeResult(Transaction *t)
{
    mTransaction = t;
    func_00598988(t, "HOST", mHost, sizeof(mHost));
    func_00598988(mTransaction, "USER", mUser, sizeof(mUser));
    func_00598988(mTransaction, "TYPE", mType, 8);
    func_00598988(mTransaction, "SESS", mSessionId, sizeof(mSessionId));
    mTitleId = func_00598768(mTransaction, "TIID", 0);
    if (!func_00598988(mTransaction, "GSTR", mAdditionalInfo, sizeof(mAdditionalInfo))) {
        mAdditionalInfo[0] = 0;
    }
}

const char *MessengerGameInviteNoticeResult::GetHost()
{
    return mHost;
}

const char *MessengerGameInviteNoticeResult::GetUser()
{
    return mUser;
}

const char *MessengerGameInviteNoticeResult::GetSessionId()
{
    return mSessionId;
}

int MessengerGameInviteNoticeResult::GetTitleId()
{
    return mTitleId;
}

const char *MessengerGameInviteNoticeResult::GetAdditionalInfo()
{
    return mAdditionalInfo;
}

MessengerBroadcastResult::MessengerBroadcastResult(Transaction *t)
{
    mTransaction = t;
    if (!func_00598988(t, "ERRS", mErrors, sizeof(mErrors))) {
        mErrors[0] = 0;
    }
}

const char *MessengerBroadcastResult::GetErrors()
{
    return mErrors;
}

MessengerReceiveResult::MessengerReceiveResult(Transaction *t)
{
    mTransaction = t;
    func_00598988(t, "TYPE", mType, sizeof(mType));
    func_00598988(mTransaction, "USER", mUser, sizeof(mUser));
    if (!func_00598988(mTransaction, "DOMN", mDomain, sizeof(mDomain))) {
        func_005D9DB8(mDomain, "messaging.ea.com");
    }
    if (!func_00598988(mTransaction, "RSRC", mResource, sizeof(mResource))) {
        mResource[0] = 0;
    }
    mTime = func_00598768(mTransaction, "TIME", 1);
    func_00598988(mTransaction, "SUBJ", mSubject, sizeof(mSubject));
    func_00598988(mTransaction, "BODY", mBody, sizeof(mBody));
    mNoReply = func_00598768(mTransaction, "NOREPLY", 1);
}

MessengerMessageType MessengerReceiveResult::GetType()
{
    switch (mType[0]) {
    case 'C':
        return MessengerMessageType_Unk1;
    case 'A':
        return MessengerMessageType_Unk2;
    }
    return MessengerMessageType_Unk0;
}

const char *MessengerReceiveResult::GetUser()
{
    return mUser;
}

const char *MessengerReceiveResult::GetDomain()
{
    return mDomain;
}

const char *MessengerReceiveResult::GetResource()
{
    return mResource;
}

int MessengerReceiveResult::GetTime()
{
    return mTime;
}

const char *MessengerReceiveResult::GetSubject()
{
    return mSubject;
}

const char *MessengerReceiveResult::GetBody()
{
    return mBody;
}

bool MessengerReceiveResult::NoReply()
{
    return mNoReply == 1;
}

MessengerGetEmailForwardingResult::MessengerGetEmailForwardingResult(Transaction *t)
{
    mTransaction = t;
    func_00598988(t, "ADDR", mEmail, sizeof(mEmail));
    func_00598988(mTransaction, "ENAB", mEnabled, sizeof(mEnabled));
}

const char *MessengerGetEmailForwardingResult::GetEmail()
{
    return mEmail;
}

bool MessengerGetEmailForwardingResult::IsEnabled()
{
    return mEnabled[0] == 'T';
}

MessengerPingResult::MessengerPingResult(Transaction *t)
{
    mTransaction = t;
}

char *MessengerPingResult::GetData()
{
    return mTransaction->GetBuffer();
}

int MessengerPingResult::GetSize()
{
    return mTransaction->GetSize();
}

MessengerAdminResult::MessengerAdminResult(Transaction *t)
{
    mTransaction = t;
    func_00598988(t, "TYPE", mType, 8);
    mTime = func_00598768(mTransaction, "SECS", 0);
}

int MessengerAdminResult::GetTime()
{
    return mTime;
}

} // namespace Fesl
