#include "common/types.h"

extern "C" {
s32 func_00598700(void *);
s32 func_00598710(void *);
s32 func_00598768(void *, const char *, s32);
s64 func_00598808(void *, const char *, s64);
bool func_00598988(void *, const char *, char *, s32);

const char *func_00104B28(s32);
void func_00274A40(char *, char *);
const char *func_00274D68(const char *);
void func_00502888(s32);
s32 func_00562F78(const char *, void *, const char *);
char *func_00565688();
struct UnkBuddy565B08 *func_00565800(const char *, s32 *);
void func_00565798(const char *, s32 *, s32 *);
s32 func_005658D8(void *, s32 *, char *);
void func_005659C0(s32);
void func_005687B8(s32);
void func_005691F8(const char *);

s32 func_005D9A18(char *, const char *, ...) throw(); /* sprintf */
char *func_005D9DB8(char *, const char *) throw();     /* strcat */
char *func_005D9EE4(const char *, s32) throw();        /* strchr */
s32 func_005DA074(const char *, const char *) throw(); /* strcmp */
char *func_005DA1B8(char *, const char *) throw();     /* strcpy */
char *func_005DA918(char *, const char *, s32) throw();/* strncpy */
}

struct UnkBuddy565B08 {
    u8 pad00[4];
    char mName[0x38];     /* 0x04 */
    s32 mFlags;           /* 0x3C */
    char mStatusText[0x28]; /* 0x40 */
    s64 mUserId;          /* 0x60 - wait: 0x40 + 0x20 = 0x60! */
};
/* Check offsets: 0x04 + 0x38 = 0x3C (mFlags), 0x40 (mStatusText[0x20]), 0x60 (mUserId s64), 0x68 (mTitleId), 0x6C, 0x70, 0x74 (s16), 0x76 (s16) -> size 0x78 */
struct BuddyEntry565B08 {
    s32 mField00;
    char mName[0x38];       /* 0x04 */
    s32 mFlags;             /* 0x3C */
    char mStatusText[0x20]; /* 0x40 */
    s64 mUserId;            /* 0x60 */
    s32 mTitleId;           /* 0x68 */
    s32 mField6C;           /* 0x6C */
    s32 mField70;           /* 0x70 */
    s16 mField74;           /* 0x74 */
    s16 mField76;           /* 0x76 */
};

namespace Fesl {

class Address {
public:
    Address();
    virtual ~Address();

private:
    u32 mField04;
    u32 mField08;
    u32 mField0C;
};

class InternetAddress : public Address {
public:
    InternetAddress();
    virtual void KeyFunc();
};

class Transaction {
public:
    Transaction(char *buffer, unsigned int size);
    int GetCode() const { return *(int *)((u8 *)this + 0x10); }
    int GetKind() const { return *(int *)((u8 *)this + 0x14); }
    char *GetBuffer() const;
    int GetSize() const;

private:
    InternetAddress mAddress;
    u8 pad10[0x24];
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
    MessengerAuthenticateResult(Transaction *t) {
        mTransaction = t;
        func_00598988(t, "USER", mUser, sizeof(mUser));
        if (!func_00598988(mTransaction, "TITL", mTitle, sizeof(mTitle))) {
            mTitle[0] = 0;
        }
        mTitleId = func_00598768(mTransaction, "TIID", 0);
    }
    const char *GetUser() { return mUser; }
    const char *GetTitle() const { return mTitle; }
    int GetTitleId() const { return mTitleId; }

    Transaction *mTransaction;
    char mUser[0x80];
    char mTitle[0x80];
    int mTitleId;
};

class MessengerFindUsersResult {
public:
    MessengerFindUsersResult(Transaction *t) {
        mTransaction = t;
        mSize = func_00598768(t, "SIZE", 0);
    }
    int GetSize() { return mSize; }

    Transaction *mTransaction;
    int mSize;
};

class MessengerUserResult {
public:
    MessengerUserResult(Transaction *t) {
        mTransaction = t;
        func_00598988(t, "USER", mUser, sizeof(mUser));
        if (!func_00598988(mTransaction, "DOMN", mDomain, sizeof(mDomain))) {
            func_005D9DB8(mDomain, "messaging.ea.com");
        }
        if (!func_00598988(mTransaction, "RSRC", mResource, sizeof(mResource))) {
            mResource[0] = 0;
        }
    }
    const char *GetUser() { return mUser; }

    Transaction *mTransaction;
    char mUser[0x80];
    char mDomain[0x80];
    char mResource[0x80];
};

class MessengerPresenceResult {
public:
    MessengerPresenceResult(Transaction *t);
    const char *GetUser() { return mUser; }
    const char *GetStatusText() { return mStatusText; }
    const char *GetTitleString() { return mTitleString; }
    int GetTitleId() { return mTitleId; }
    const char *GetExtra() { return mExtra; }
    int GetAttributes() { return mAttributes; }
    MessengerPresenceStatus GetStatus();

    Transaction *mTransaction;
    char mUser[0x80];
    char mDomain[0x80];
    char mResource[0x80];
    char mStatus[8];
    char mStatusText[0x80];
    char mProductText[0x80];
    char mSessionId[0x80];
    char mTitleString[0x80];
    int mTitleId;
    char mExtra[0x100];
    int mAttributes;
};

class MessengerMutualRosterNoticeResult {
public:
    MessengerMutualRosterNoticeResult(Transaction *t) {
        mTransaction = t;
        func_00598988(t, "USER", mUser, sizeof(mUser));
        mUserId = func_00598808(mTransaction, "UID", 0);
        if (!func_00598988(mTransaction, "GROUP", mGroup, 0x100)) {
            mGroup[0] = 0;
        }
        func_00598988(mTransaction, "CHNG", mChange, sizeof(mChange));
        if (!func_00598988(mTransaction, "ATTR", mStatus, sizeof(mStatus))) {
            mStatus[0] = 0;
        }
    }
    const char *GetUser() { return mUser; }
    long GetUserId() { return mUserId; }
    int GetChange();
    int GetStatus();

    Transaction *mTransaction;
    char mUser[0x80];
    long mUserId;
    char mGroup[0x80];
    char mChange[8];
    char mStatus[8];
};

class MessengerGetRosterResult {
public:
    MessengerGetRosterResult(Transaction *t) {
        mTransaction = t;
        mSize = func_00598768(t, "SIZE", 0);
    }
    int GetSize() { return mSize; }

    Transaction *mTransaction;
    int mSize;
};

class MessengerRosterResult {
public:
    MessengerRosterResult(Transaction *t);
    const char *GetUser() { return mUser; }
    long GetUserId() { return mUserId; }
    int GetAttribute();

    Transaction *mTransaction;
    char mUser[0x80];
    long mUserId;
    char mDomain[0x80];
    char mResource[0x80];
    char mGroup[0x100];
    char mAttribute[8];
};

class MessengerGameInviteNoticeResult {
public:
    MessengerGameInviteNoticeResult(Transaction *t) {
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
    const char *GetHost() { return mHost; }
    const char *GetUser() { return mUser; }
    const char *GetAdditionalInfo() { return mAdditionalInfo; }
    int GetType();

    Transaction *mTransaction;
    char mHost[0x80];
    char mUser[0x80];
    char mType[0x80];
    char mSessionId[0x80];
    int mTitleId;
    char mAdditionalInfo[0x100];
};

class MessengerReceiveResult {
public:
    MessengerReceiveResult(Transaction *t) {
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
    const char *GetUser() { return mUser; }
    int GetTime() { return mTime; }
    const char *GetSubject() { return mSubject; }
    const char *GetBody() { return mBody; }
    bool NoReply() { return mNoReply == 1; }

    Transaction *mTransaction;
    char mType[8];
    char mUser[0x80];
    char mDomain[0x80];
    char mResource[0x80];
    int mTime;
    char mSubject[0x20];
    char mBody[0x100];
    int mNoReply;
};

class MessengerGetEmailForwardingResult {
public:
    MessengerGetEmailForwardingResult(Transaction *t) {
        mTransaction = t;
        func_00598988(t, "ADDR", mEmail, sizeof(mEmail));
        func_00598988(mTransaction, "ENAB", mEnabled, sizeof(mEnabled));
    }
    const char *GetEmail() { return mEmail; }
    bool IsEnabled() { return mEnabled[0] == 'T'; }

    Transaction *mTransaction;
    char mEmail[0x40];
    char mEnabled[8];
};

class MessengerAdminResult {
public:
    MessengerAdminResult(Transaction *t) {
        mTransaction = t;
        func_00598988(t, "TYPE", mType, 8);
        mTime = func_00598768(mTransaction, "SECS", 0);
    }
    int GetType();

    Transaction *mTransaction;
    char mType[0x80];
    int mTime;
};

class MessengerTransactor {
public:
    virtual void Slot00();
    virtual void Slot04();
    virtual void Slot08();
    virtual void SetCallback(Transaction *t, void *, s32, s32);
};

class MessengerService {
public:
    virtual void Slot00();
    virtual void Slot04();
    virtual MessengerTransactor *GetTransactor();
    virtual void Slot0C();
    virtual void Slot10();
    virtual void Slot14();
    virtual void Slot18();
    virtual void Slot1C();
    virtual void Slot20();
    virtual void Slot24();
    virtual void Slot28();
    virtual void Slot2C();
    virtual void Slot30();
    virtual void Slot34();
    virtual void Slot38();
    virtual void Slot3C();
    virtual void Slot40();
    virtual void Slot44();
    virtual void Slot48();
    virtual void Slot4C();
    virtual void Slot50();
    virtual void Slot54();
    virtual void Slot58();
    virtual void Slot5C();
    virtual void Slot60();
    virtual void Slot64();
    virtual void Slot68(Transaction *t, s32, s32);
};

} // namespace Fesl

extern s32 data_006FE9F8;
extern s32 data_006FE9FC;
extern s32 data_006FEA00;
extern s32 data_006FEA08;
extern s32 data_006FEA0C;
extern s32 D_006FEA10;
extern s32 data_006FEA14;
extern BuddyEntry565B08 *data_006FEA18;
extern s32 data_006FEA1C;
extern s32 data_006FEA20;
extern s32 data_006FEA24;
extern s32 data_006FEA28;
extern s32 data_006FEA2C;
extern s32 data_006FEA30;
extern BuddyEntry565B08 *data_006FEA34;
extern s32 D_006FEA38;
extern s32 D_006FEA3C;
extern Fesl::MessengerService *data_006FEA40;

extern s32 data_0084C820;
extern s32 D_0084C824;
extern s32 D_0084C828;
extern s32 data_0084C82C;
extern s32 data_0084C830;
extern char data_0084C838[];
extern s32 D_0084C8B8;
extern u8 D_0084C8C0;
extern char D_0084DED8[];

using namespace Fesl;

// name: string in function
extern "C" void MessengerCallback(Transaction *t, u32 type)
{
    func_00562F78("MessengerCallback", t, func_00274D68("Messenger Service Error %d"));
    switch (type) {
    case 0:
        if (func_00598700(t) != 0) {
            func_00562F78("Authenticate", t, "Problem with MESSENGER_TXN_AUTHENTICATE");
            func_005687B8(func_00598710(t));
            data_006FE9F8 = 2;
        } else {
            data_006FE9F8 = 4;
            MessengerAuthenticateResult res(t);
            D_0084C8B8 = res.GetTitleId();
        }
        break;
    case 7:
        if (func_00598700(t) != 0) {
            func_00562F78("GameInviteNoticeAsynch", t, "Problem with MESSENGER_TXN_GAME_INVITE_NOTICE");
            func_005687B8(func_00598710(t));
        } else {
            MessengerGameInviteNoticeResult res(t);
            switch (res.GetType()) {
            case 1: {
                s32 idx = -1;
                BuddyEntry565B08 *buddy = (BuddyEntry565B08 *)func_00565800(res.GetHost(), &idx);
                if (buddy != NULL) {
                    buddy->mField74 = 0;
                    buddy->mFlags |= 8;
                    s32 a = 0;
                    s32 b = 0;
                    func_00565798(res.GetAdditionalInfo(), &a, &b);
                    if (a != 0 && b != 0) {
                        buddy->mField6C = a;
                        buddy->mField70 = b;
                    }
                }
                break;
            }
            case 2: {
                s32 idx = -1;
                BuddyEntry565B08 *buddy = (BuddyEntry565B08 *)func_00565800(res.GetHost(), &idx);
                if (buddy != NULL) {
                    buddy->mFlags &= ~8;
                }
                break;
            }
            case 3: {
                s32 idx = -1;
                BuddyEntry565B08 *buddy = (BuddyEntry565B08 *)func_00565800(res.GetUser(), &idx);
                if (buddy != NULL) {
                    buddy->mFlags = (buddy->mFlags & ~2) | 0x100;
                }
                break;
            }
            case 4: {
                s32 idx = -1;
                BuddyEntry565B08 *buddy = (BuddyEntry565B08 *)func_00565800(res.GetUser(), &idx);
                if (buddy != NULL) {
                    buddy->mFlags = (buddy->mFlags & ~2) | 0x200;
                }
                break;
            }
            }
        }
        break;
    case 17:
        if (func_00598700(t) != 0) {
            func_00562F78("CancelGameInvite", t, "Problem with MESSENGER_TXN_CANCEL_GAME_INVITE");
            func_005687B8(func_00598710(t));
        } else {
            s32 idx = 0;
            char name[0x40];
            while (func_005658D8(&D_0084C8C0, &idx, name) != 0) {
                s32 bidx = -1;
                BuddyEntry565B08 *buddy = (BuddyEntry565B08 *)func_00565800(name, &bidx);
                if (buddy != NULL) {
                    buddy->mFlags &= ~2;
                }
            }
        }
        break;
    case 15:
        if (func_00598700(t) != 0) {
            func_00562F78("GameInviteRequest", t, "Problem with MESSENGER_TXN_GAME_INVITE_REQUEST");
            func_005687B8(func_00598710(t));
        } else {
            s32 idx = 0;
            char name[0x40];
            while (func_005658D8(&D_0084C8C0, &idx, name) != 0) {
                s32 bidx = -1;
                BuddyEntry565B08 *buddy = (BuddyEntry565B08 *)func_00565800(name, &bidx);
                if (buddy != NULL) {
                    buddy->mFlags |= 2;
                }
            }
        }
        break;
    case 16:
        if (func_00598700(t) != 0) {
            func_00562F78("GameInviteResponse", t, "Problem with MESSENGER_TXN_GAME_INVITE_RESPONSE");
            func_005687B8(func_00598710(t));
        } else {
            s32 idx = -1;
            BuddyEntry565B08 *buddy = (BuddyEntry565B08 *)func_00565800(D_0084DED8, &idx);
            if (buddy != NULL) {
                buddy->mFlags &= ~2;
            }
        }
        break;
    case 19:
        if (func_00598700(t) != 0) {
            func_00562F78("GetEmailForwarding", t, "Problem with MESSENGER_TXN_GET_EMAIL_FORWARDING");
            func_005687B8(func_00598710(t));
        } else {
            MessengerGetEmailForwardingResult res(t);
            func_005DA918(data_0084C838, res.GetEmail(), 0x80);
            data_006FEA2C = 1;
            data_006FEA30 = res.IsEnabled();
        }
        break;
    case 10:
        if (func_00598700(t) != 0) {
            data_006FEA14 = func_00598710(t);
            func_00562F78("FindUserAsynch", t, "Something wrong with CALLBACK_USER");
            func_005687B8(data_006FEA14);
            data_006FEA08 = 1;
        } else {
            MessengerUserResult res(t);
            func_005DA918(data_006FEA18[D_006FEA10].mName, res.GetUser(), 0x37);
            data_006FEA18[D_006FEA10].mFlags = 0;
            D_006FEA10++;
            if (D_006FEA10 == data_006FEA0C) {
                data_006FEA08 = 1;
            }
        }
        break;
    case 2:
        if (func_00598700(t) != 0) {
            D_006FEA3C = func_00598710(t);
            func_00562F78("GetRoster", t, "Something wrong with CALLBACK_ROSTER");
            func_005687B8(D_006FEA3C);
            data_006FE9FC = 1;
        } else if (D_0084C824 != 0) {
            MessengerRosterResult res(t);
            func_005691F8(res.GetUser());
            if (D_0084C828 == data_0084C82C || D_0084C828 == 0) {
                data_0084C820 = 1;
            }
        } else {
            MessengerRosterResult res(t);
            func_005DA918(data_006FEA34[D_006FEA38].mName, res.GetUser(), 0x37);
            char *at = func_005D9EE4(data_006FEA34[D_006FEA38].mName, '@');
            if (at != NULL) {
                *at = 0;
            }
            data_006FEA34[D_006FEA38].mUserId = res.GetUserId();
            data_006FEA34[D_006FEA38].mFlags = 0;
            data_006FEA34[D_006FEA38].mField6C = 0;
            data_006FEA34[D_006FEA38].mField70 = 0;
            switch (res.GetAttribute()) {
            case 4:
                data_006FEA34[D_006FEA38].mFlags |= 4;
                break;
            case 2:
                data_006FEA34[D_006FEA38].mFlags |= 0x40;
                break;
            case 5:
                data_006FEA34[D_006FEA38].mField76 = 0;
                data_006FEA34[D_006FEA38].mFlags |= 0x10;
                break;
            case 6:
                data_006FEA34[D_006FEA38].mFlags |= 0x80;
                break;
            }
            D_006FEA38++;
            if (D_006FEA38 == data_006FEA00) {
                data_006FE9FC = 1;
            }
        }
        break;
    case 1: {
        MessengerPresenceResult res(t);
        s32 idx = -1;
        BuddyEntry565B08 *buddy = (BuddyEntry565B08 *)func_00565800(res.GetUser(), &idx);
        if (buddy != NULL) {
            buddy->mTitleId = res.GetTitleId();
            func_005DA918(buddy->mStatusText, res.GetTitleString(), 0x20);
            s32 a = 0;
            s32 b = 0;
            func_00565798(res.GetExtra(), &a, &b);
            buddy->mField6C = a;
            buddy->mField70 = b;
            if (a != 0 && b != 0) {
                buddy->mFlags |= 0x20;
            }
            MessengerPresenceStatus st = res.GetStatus();
            buddy->mFlags &= ~0x414;
            if (st == MessengerPresenceStatus_Chat) {
                buddy->mFlags |= 1;
            }
            if (st == MessengerPresenceStatus_Away) {
                buddy->mFlags |= 0x801;
            }
            if (st == MessengerPresenceStatus_Xa) {
                buddy->mFlags |= 0x1001;
            }
            if (st == MessengerPresenceStatus_Dnd) {
                buddy->mFlags |= 0x2001;
            }
            if (st == MessengerPresenceStatus_Game) {
                buddy->mFlags |= 0x401;
            }
            if (st == MessengerPresenceStatus_Disc) {
                buddy->mFlags &= ~1;
            }
            int attr = res.GetAttributes();
            if (attr & 1) {
                buddy->mFlags |= 0x40;
            } else {
                buddy->mFlags &= ~0x40;
            }
            if ((attr & 2) == 0) {
                buddy->mFlags &= ~0x20;
            }
        }
        break;
    }
    case 3:
        if (func_00598700(t) != 0) {
            func_00562F78("Receive Asynch", t, "Problem with MESSENGER_TXN_RECEIVE");
            func_005687B8(func_00598710(t));
        } else {
            char *msg = func_00565688();
            if (msg != NULL) {
                char subj[0x41];
                MessengerReceiveResult res(t);
                func_005DA918(subj, res.GetSubject(), 0x20);
                subj[0x40] = 0;
                func_00274A40(subj, (char *)(msg + 0x39));
                if (msg[0x39] == '>') {
                    msg[1] = 0;
                    func_005D9A18((char *)(msg + 0x39), "%s", func_00104B28(0x1BD6));
                } else {
                    msg[1] = 1;
                }
                char user[0x70];
                func_005DA918(user, res.GetUser(), 0x37);
                char *at = func_005D9EE4(user, '@');
                if (at != NULL) {
                    *at = 0;
                }
                func_005DA1B8((char *)(msg + 2), user);
                char body[0x1A0];
                func_005DA918(body, res.GetBody(), 0x190);
                msg[0x1EA] = 0;
                func_00274A40(body, (char *)(msg + 0x5A));
                func_005D9A18((char *)(msg + 0x123), "%s : %s", (char *)(msg + 2), (char *)(msg + 0x39));
                func_005D9A18((char *)(msg + 0x141), "...");
                if (res.NoReply()) {
                    *(u8 *)(msg + 0x17F) |= 2;
                }
                *(s32 *)(msg + 0x18C) = res.GetTime();
            }
        }
        break;
    case 4:
        if (func_00598700(t) != 0) {
            func_00562F78("Ping", t, "Problem with MESSENGER_TXN_PING");
            func_005687B8(func_00598710(t));
        } else {
            char buf[0x400];
            Transaction pong(buf, sizeof(buf));
            data_006FEA40->Slot68(&pong, t->GetCode(), t->GetKind());
            data_006FEA40->GetTransactor()->SetCallback(&pong, NULL, 0, 0x2710);
        }
        break;
    case 5: {
        MessengerAdminResult res(t);
        switch (res.GetType()) {
        case 1:
        case 2:
        case 3:
            break;
        case 4:
            func_00502888(1);
            break;
        }
        break;
    }
    case 6: {
        MessengerMutualRosterNoticeResult res(t);
        s32 idx = -1;
        BuddyEntry565B08 *buddy = (BuddyEntry565B08 *)func_00565800(res.GetUser(), &idx);
        if (buddy != NULL && res.GetChange() == 2) {
            func_005659C0(idx);
        } else {
            if (data_006FEA00 < 0x65 && buddy == NULL) {
                func_005DA918(data_006FEA34[data_006FEA00].mName, res.GetUser(), 0x37);
                char *at = func_005D9EE4(data_006FEA34[data_006FEA00].mName, '@');
                if (at != NULL) {
                    *at = 0;
                }
                data_006FEA34[data_006FEA00].mFlags = 0;
                buddy = &data_006FEA34[data_006FEA00];
                data_006FEA00++;
                buddy->mUserId = res.GetUserId();
            }
            if (buddy != NULL) {
                if (res.GetStatus() == 4) {
                    buddy->mFlags |= 4;
                } else if (res.GetStatus() == 5) {
                    buddy->mField76 = 0;
                    buddy->mFlags |= 0x10;
                } else if (res.GetStatus() == 6) {
                    buddy->mFlags = (buddy->mFlags & ~0x14) | 0x80;
                } else {
                    buddy->mFlags &= ~0x14;
                }
            }
        }
        break;
    }
    case 21:
        if (func_00598700(t) != 0) {
            data_006FEA14 = func_00598710(t);
            func_00562F78("FindUsers", t, "Could not get MESSENGER_TXN_FIND_USERS");
            func_005687B8(data_006FEA14);
            data_006FEA08 = 1;
        } else {
            MessengerFindUsersResult res(t);
            data_006FEA0C = res.GetSize();
            D_006FEA10 = 0;
            if (res.GetSize() == 0) {
                data_006FEA08 = 1;
            }
        }
        break;
    case 8:
        if (func_00562F78("GetRoster", t, "Could not get MESSENGER_ROSTER_BUDDY (response)") != 0) {
            D_006FEA3C = func_00598710(t);
            func_005687B8(D_006FEA3C);
            data_006FE9FC = 1;
        } else {
            MessengerGetRosterResult res(t);
            data_006FEA00 = res.GetSize();
            D_006FEA38 = 0;
            if (res.GetSize() == 0) {
                data_006FE9FC = 1;
            }
        }
        break;
    case 9:
        if (func_00562F78("GetRoster", t, "Could not get MESSENGER_ROSTER_BUDDY (response)") != 0) {
            data_0084C830 = func_00598710(t);
            func_005687B8(data_0084C830);
            data_006FE9FC = 1;
        } else {
            MessengerGetRosterResult res(t);
            data_0084C82C = res.GetSize();
            D_0084C828 = 0;
            if (res.GetSize() == 0) {
                data_0084C820 = 1;
                D_0084C824 = 0;
            }
        }
        break;
    case 12:
        if (func_00598700(t) != 0) {
            func_00562F78("AddRosterRequest", t, "Problem with MESSENGER_TXN_ADD_ROSTER_REQUEST");
            func_005687B8(func_00598710(t));
        }
        break;
    case 13:
        if (func_00598700(t) != 0) {
            func_00562F78("DelRoster", t, "Problem with MESSENGER_TXN_DEL_ROSTER");
            func_005687B8(func_00598710(t));
        }
        break;
    case 14:
        if (func_00598700(t) != 0) {
            func_00562F78("AddRosterResponse", t, "Problem with MESSENGER_TXN_ADD_ROSTER_RESPONSE");
            func_005687B8(func_00598710(t));
        }
        break;
    case 18:
        if (func_00598700(t) != 0) {
            func_00562F78("SetPresence", t, "Problem with MESSENGER_TXN_SET_PRESENCE");
            func_005687B8(func_00598710(t));
        }
        break;
    case 20:
        if (func_00598700(t) != 0) {
            func_00562F78("SetEmailForwarding", t, "Problem with MESSENGER_TXN_SET_EMAIL_FORWARDING");
            s32 err = func_00598710(t);
            data_006FEA28 = err;
            func_005687B8(err);
        }
        data_006FEA24 = 1;
        break;
    case 22:
        if (func_00598700(t) != 0) {
            func_00562F78("Send", t, "Problem with MESSENGER_TXN_SEND");
            s32 err = func_00598710(t);
            data_006FEA20 = err;
            if (err == -0x66) {
                data_006FEA20 = 0;
            } else if (err == 0x66756C6C) {
                data_006FEA20 = 0x3E7;
            }
            func_005687B8(data_006FEA20);
        }
        data_006FEA1C = 1;
        break;
    }
}

extern struct UnkObj565688 {
    s8 mField00;
    u8 pad01[0x17E];
    u8 mField17F;
    u8 pad180[8];
    s32 mField188;
    u8 pad18C[4];
} *data_0084C834;

extern "C" char *func_00565688(void)
{
    for (s32 i = 0; i < 0x14; i++)
    {
        if ((u8)((data_0084C834[i].mField17F ^ 1) & 1))
        {
            data_0084C834[i].mField00 = i;
            data_0084C834[i].mField17F = 1;
            data_0084C834[i].mField188 = 0;
            return (char *)&data_0084C834[i];
        }
    }
    return NULL;
}
