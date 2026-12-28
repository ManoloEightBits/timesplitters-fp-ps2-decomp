#ifndef FESL_MESSENGER_H
#define FESL_MESSENGER_H

/* The answers of the messenger service. The library has most of their members (messengerresults.cpp); the ones whose copy the
   linker kept from a file of the game are in src/game/online/messenger_results.cpp. The classes and their methods have
   their names in the linkonce sections; a field takes the name of its getter. */

#include "common/types.h"

extern "C" {
s32 func_00598768(void *, const char *, s32);
s64 func_00598808(void *, const char *, s64);
bool func_00598988(void *, const char *, char *, s32);
s32 func_005DA074(const char *, const char *); /* strcmp */
char *func_005D9DB8(char *, const char *);     /* strcat */
char *func_005D9EE4(const char *, s32);        /* strchr */
}

namespace Fesl {

class Transaction {
public:
    char *GetBuffer() const;
    int GetSize() const;
    int GetKind() const;
    void SetKind(int kind);
    void SetBuffer(char *buffer);
    void SetSize(unsigned int size);
    void SetAllowedServiceState(int state);
};

enum MessengerMessageType {
    MessengerMessageType_Unk0,
    MessengerMessageType_Unk1, /* "C" */
    MessengerMessageType_Unk2  /* "A" */
};

enum MessengerPresenceStatus {
    MessengerPresenceStatus_Unk0,
    MessengerPresenceStatus_Disc,
    MessengerPresenceStatus_Chat,
    MessengerPresenceStatus_Away,
    MessengerPresenceStatus_Xa,
    MessengerPresenceStatus_Dnd,
    MessengerPresenceStatus_Game
};

class MessengerAuthenticateResult {
public:
    MessengerAuthenticateResult(Transaction *t);
    const char *GetUser();
    const char *GetTitle() const;
    int GetTitleId() const;

    Transaction *mTransaction; /* 0x00 */
    char mUser[0x80]; /* 0x04 */
    char mTitle[0x80]; /* 0x84 */
    int mTitleId; /* 0x104 */
};

class MessengerFindUsersResult {
public:
    MessengerFindUsersResult(Transaction *t);
    int GetSize();

    Transaction *mTransaction; /* 0x00 */
    int mSize; /* 0x04 */
};

class MessengerUserResult {
public:
    MessengerUserResult(Transaction *t);
    const char *GetUser();
    const char *GetDomain();
    const char *GetResource();

    Transaction *mTransaction; /* 0x00 */
    char mUser[0x80]; /* 0x04 */
    char mDomain[0x80]; /* 0x84 */
    char mResource[0x80]; /* 0x104 */
};

class MessengerPresenceResult {
public:
    MessengerPresenceResult(Transaction *t);
    const char *GetUser();
    const char *GetDomain();
    const char *GetResource();
    const char *GetStatusText();
    const char *GetProductText();
    const char *GetSessionId();
    const char *GetTitleString();
    int GetTitleId();
    const char *GetExtra();
    int GetAttributes();
    MessengerPresenceStatus GetStatus();

    Transaction *mTransaction; /* 0x00 */
    char mUser[0x80]; /* 0x04 */
    char mDomain[0x80]; /* 0x84 */
    char mResource[0x80]; /* 0x104 */
    char mStatus[8]; /* 0x184 */
    char mStatusText[0x80]; /* 0x18C */
    char mProductText[0x80]; /* 0x20C */
    char mSessionId[0x80]; /* 0x28C */
    char mTitleString[0x80]; /* 0x30C */
    int mTitleId; /* 0x38C */
    char mExtra[0x100]; /* 0x390 */
    int mAttributes; /* 0x490 */
};

class MessengerMutualRosterNoticeResult {
public:
    MessengerMutualRosterNoticeResult(Transaction *t);
    const char *GetUser();
    long GetUserId();
    const char *GetGroup();
    int GetChange();
    int GetStatus();

    Transaction *mTransaction; /* 0x00 */
    char mUser[0x80]; /* 0x04 */
    long mUserId; /* 0x88 */
    char mGroup[0x80]; /* 0x90 */
    char mChange[8]; /* 0x110 */
    char mStatus[8]; /* 0x118 */
};

class MessengerGetRosterResult {
public:
    MessengerGetRosterResult(Transaction *t);
    int GetSize();

    Transaction *mTransaction; /* 0x00 */
    int mSize; /* 0x04 */
};

class MessengerRosterResult {
public:
    MessengerRosterResult(Transaction *t);
    const char *GetUser();
    long GetUserId();
    const char *GetDomain();
    const char *GetResource();
    const char *GetGroup();
    int GetAttribute();

    Transaction *mTransaction; /* 0x00 */
    char mUser[0x80]; /* 0x04 */
    long mUserId; /* 0x88 */
    char mDomain[0x80]; /* 0x90 */
    char mResource[0x80]; /* 0x110 */
    char mGroup[0x100]; /* 0x190 */
    char mAttribute[8]; /* 0x290 */
};

class MessengerGameInviteNoticeResult {
public:
    MessengerGameInviteNoticeResult(Transaction *t);
    const char *GetHost();
    const char *GetUser();
    const char *GetSessionId();
    int GetTitleId();
    const char *GetAdditionalInfo();
    int GetType();

    Transaction *mTransaction; /* 0x00 */
    char mHost[0x80]; /* 0x04 */
    char mUser[0x80]; /* 0x84 */
    char mType[0x80]; /* 0x104 */
    char mSessionId[0x80]; /* 0x184 */
    int mTitleId; /* 0x204 */
    char mAdditionalInfo[0x100]; /* 0x208 */
};

class MessengerBroadcastResult {
public:
    MessengerBroadcastResult(Transaction *t);
    const char *GetErrors();

    Transaction *mTransaction; /* 0x00 */
    char mErrors[0x100]; /* 0x04 */
};

class MessengerReceiveResult {
public:
    MessengerReceiveResult(Transaction *t);
    MessengerMessageType GetType();
    const char *GetUser();
    const char *GetDomain();
    const char *GetResource();
    int GetTime();
    const char *GetSubject();
    const char *GetBody();
    bool NoReply();

    Transaction *mTransaction; /* 0x00 */
    char mType[8]; /* 0x04 */
    char mUser[0x80]; /* 0x0C */
    char mDomain[0x80]; /* 0x8C */
    char mResource[0x80]; /* 0x10C */
    int mTime; /* 0x18C */
    char mSubject[0x20]; /* 0x190 */
    char mBody[0x100]; /* 0x1B0 */
    int mNoReply; /* 0x2B0 */
};

class MessengerGetEmailForwardingResult {
public:
    MessengerGetEmailForwardingResult(Transaction *t);
    const char *GetEmail();
    bool IsEnabled();

    Transaction *mTransaction; /* 0x00 */
    char mEmail[0x40]; /* 0x04 */
    char mEnabled[8]; /* 0x44 */
};

class MessengerPingResult {
public:
    MessengerPingResult(Transaction *t);
    char *GetData();
    int GetSize();

    Transaction *mTransaction; /* 0x00 */
};

class MessengerAdminResult {
public:
    MessengerAdminResult(Transaction *t);
    int GetTime();
    int GetType();

    Transaction *mTransaction; /* 0x00 */
    char mType[0x80]; /* 0x04 */
    int mTime; /* 0x84 */
};

} // namespace Fesl

#endif
