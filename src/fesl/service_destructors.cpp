#include "common/types.h"

/* Destructors of the services. The game has the complete (D1) and the deleting (D0) copy of each; the compiler also
   makes the base one (D2), which verify.py ignores because nothing in the game uses it (docs/STANDARDS.md).
   The number of virtual methods of each interface comes from the place of the second vtable in the class's
   vtable; their names are not known. Each class declares the first one again before the destructor: the compiler emits a
   vtable where the first virtual method of the class is defined, and these come from other files. */

extern "C" {
void func_0058F9E8(void *);
void func_0058FA28(void *);
void func_00592E28(void *);
void func_00592EC0(void *p, u32 size); /* frees an object */
void func_0058F2C8(void *self);
void func_00590090(void *self);
void func_005905E8(void *self);
void func_00593470(void *self);
void func_00594198(void *self);
void func_005971A8(void *self);
void func_005A2520(void *self);
void func_005A2DA0(void *self);
void func_005ABC08(void *self);
void func_005AD450(s32);
void func_005A2410(void *self);
void func_005989F0(void *);
void func_005988A0(void *, const char *, const char *);
void func_00598718(void *, s32);
void func_00598720(void *, const char *, s32);
void func_005987B8(void *, const char *, s64);
void func_00598858(void *, const char *, u8);
void func_00598938(void *, const char *, void *, s32);
bool func_00598988(const void *, const char *, char *, s32);
s32 func_00596290(void *);
void func_00593E28(u32, const void *, void *);
void func_005AD618(s32);
void func_005D9DB8(char *, const char *);
s32 func_005AD2F0(s32);
s32 func_005AD4D0(s32, const char *, s32, s32);
void func_005ADE68(s32, s32);
void func_005D9A18(char *, const char *, ...);
void func_005DA918(void *, const char *, s32);
s32 func_005DA074(const char *, const char *);
void func_005D7F08(void *, s32, s32);
u32 func_005DA340(const char *);
s64 func_005A2F10(void *);
const char *func_005A2F38(void *);
void func_00596E38(s32, void *);
void func_00596EA8(s32, void *);
void func_005A26A0(void *);
void func_005A2748(void *, void *);
void func_005A2768(void *, void *);
void func_005A2A50(void *, void *);
s32 func_00596288(void *);
s32 func_00596298(void *);
}

namespace Fesl {
class AssertLogger {
public:
    virtual void Slot0();
    virtual void Slot1();
    virtual void Log2(int level, const char *msg);
    virtual s32 Assert(const char *expr, const char *file, int line);
};

class Allocator {
public:
    virtual void Slot0();
    virtual void Slot1();
    virtual void *Alloc(s32 size, s32 align);
    virtual void Free(void *p, s32 align);
};
} // namespace Fesl

extern "C" Fesl::AssertLogger *func_00592198();
extern "C" Fesl::Allocator *func_0058FD98();

namespace Fesl {
class TimeSource {
public:
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual u64 GetCurMillis();
};
} // namespace Fesl

extern "C" Fesl::TimeSource *func_005982E8();

namespace Fesl {

class TransactionKind {
public:
    const char *GetTransactionName() const;
    int GetTransactionKind() const;
};

} // namespace Fesl

extern "C" {
extern Fesl::TransactionKind D_007024A8;
extern Fesl::TransactionKind D_00702730;
extern Fesl::TransactionKind D_00702710;
extern Fesl::TransactionKind D_00702680;
extern Fesl::TransactionKind D_00702498;
extern Fesl::TransactionKind D_007024B8;
extern Fesl::TransactionKind D_007024C8;
extern Fesl::TransactionKind D_007024D8;
extern Fesl::TransactionKind D_007024E8;
extern Fesl::TransactionKind D_007024F8;
extern Fesl::TransactionKind D_00702508;
extern Fesl::TransactionKind D_00702518;
extern Fesl::TransactionKind D_00702528;
extern Fesl::TransactionKind D_00702538;
extern Fesl::TransactionKind D_00702548;
extern Fesl::TransactionKind D_00702558;
extern Fesl::TransactionKind D_00702568;
extern Fesl::TransactionKind D_00702578;
extern Fesl::TransactionKind D_00702588;
extern Fesl::TransactionKind D_00702598;
extern Fesl::TransactionKind D_007025A8;
extern Fesl::TransactionKind D_007025B8;
extern Fesl::TransactionKind *D_007025D8[];
extern Fesl::TransactionKind D_00702630;
extern Fesl::TransactionKind D_00702640;
extern Fesl::TransactionKind D_00702650;
extern Fesl::TransactionKind D_00702660;
extern Fesl::TransactionKind D_00702670;
extern Fesl::TransactionKind D_00702690;
extern Fesl::TransactionKind D_007026A0;
extern Fesl::TransactionKind D_007026B0;
extern Fesl::TransactionKind D_007026C0;
extern Fesl::TransactionKind *D_007026E0[];
extern Fesl::TransactionKind D_00702720;
extern Fesl::TransactionKind D_00702740;
extern Fesl::TransactionKind D_00702750;
extern Fesl::TransactionKind D_00702760;
extern Fesl::TransactionKind D_00702770;
extern Fesl::TransactionKind D_00702780;
extern Fesl::TransactionKind D_00702790;
extern Fesl::TransactionKind D_007027A0;
extern Fesl::TransactionKind *D_007027B0[];
extern Fesl::TransactionKind D_00702A38;
extern Fesl::TransactionKind D_00702A48;
extern Fesl::TransactionKind D_00702A58;
extern Fesl::TransactionKind D_00702A68;
extern Fesl::TransactionKind D_00702A78;
extern Fesl::TransactionKind D_00702A88;
extern Fesl::TransactionKind D_00702A98;
extern Fesl::TransactionKind D_00702AA8;
extern Fesl::TransactionKind D_00702AB8;
extern Fesl::TransactionKind D_00702AC8;
extern Fesl::TransactionKind D_00702E80;
extern Fesl::TransactionKind D_00702E90;
extern Fesl::TransactionKind D_00702EC8;
extern Fesl::TransactionKind D_00702ED8;
extern Fesl::TransactionKind D_00702EF8;
extern Fesl::TransactionKind D_00702F08;
extern Fesl::TransactionKind D_00702F18;
extern Fesl::TransactionKind *D_00702AE8[];
extern Fesl::TransactionKind *D_00702EA0[];
extern Fesl::TransactionKind *D_00702EE8[];
extern Fesl::TransactionKind *D_00702F38[];
extern Fesl::TransactionKind *D_007029C0[];
extern Fesl::TransactionKind *D_00702D48[];
extern Fesl::TransactionKind D_00862150;
extern Fesl::TransactionKind D_00862160;
extern Fesl::TransactionKind D_00862180;
}

namespace Fesl {

class ServiceHubImpl {
public:
    const char *GetMachineId();
    const char *GetMacAddr();
};
enum ClubMemberState {};
enum ClubAccess {};
enum ClubState {};
class NameValuePair {
public:
    const char *GetName() const;
    const char *GetValue() const;

private:
    const char *mField00; /* 0x00 */
    const char *mField04; /* 0x04 */
};
struct ChatLog {
    u8 pad00[0x208];
};
enum TargetType {};
enum FeedbackType {};
enum RankingPeriod {};
enum BlobPeriod {};
enum BlobType {};
class BlobInfoObject;
class BlobQueryObject;
class Owner {
public:
    s64 GetId();
    int GetType();

private:
    s64 mId;
    s32 mType;
    s32 mPad;
};

class FeslDate {
public:
    s32 GetMonth() const;
    s32 GetDay() const;
    s32 GetYear() const;
};

class BlobQueryElement {
public:
    const NameValuePair *GetBlobNameValuePair() const;
    s32 GetCompareOperator() const;

private:
    u8 pad00[0x08];
};

class RankingStatUpdate {
public:
    s32 GetUpdateType() const;
    const char *GetKey() const;
    f32 GetValue() const;
    const char *GetText() const;

private:
    u8 pad00[0x10];
};

class RankingUserUpdate {
public:
    Owner *GetOwner();
    s32 GetRankingStatUpdateCount() const;
    RankingStatUpdate *GetRankingStatUpdates() const;

private:
    u8 pad00[0x18];
};
class Transaction {
public:
    void SetKind(int);
    int GetKind() const;
};

class ServiceImpl {
public:
    ServiceImpl();
    ServiceImpl(ServiceHubImpl *hub);
    s32 GetServiceHubImpl();
    virtual void *Slot0();

private:
    ServiceHubImpl *mField04;
};

/* An interface with N virtual methods. */
#define SLOTS_4(p) virtual void p##0(); virtual void p##1(); virtual void p##2(); virtual void p##3();

class AccountService {
public:
    SLOTS_4(SlotA)
    SLOTS_4(SlotB)
    SLOTS_4(SlotC)
    SLOTS_4(SlotD)
    SLOTS_4(SlotE)
    virtual void Last0();
};

class AccountServiceImpl : public AccountService, public ServiceImpl {
public:
    AccountServiceImpl(ServiceHubImpl *hub);
    void InitTxn(Transaction *t, const char *name);
    void AddAccount(Transaction *t, const char *name, const char *password, const char *email, int dobDay, int dobMonth, int dobYear, const char *countryCode, const char *parentalEmail, bool eaMailFlag, bool thirdPartyMailFlag);
    void Login(Transaction *t, const char *name, const char *password, bool returnEncryptedInfo, const char *encryptedInfo);
    void AddSubAccount(Transaction *t, const char *name);
    void DisableSubAccount(Transaction *t, const char *name);
    void SendAccountName(Transaction *t, const char *email);
    void SendPassword(Transaction *t, const char *name);
    void GetCountryList(Transaction *t);
    void GetTermsOfService(Transaction *t);
    void SuggestScreenNames(Transaction *t, const char *name, const char **keywords, int numKeywords, int maxSuggestions);
    void SuggestSubScreenNames(Transaction *t, const char *name, const char **keywords, int numKeywords, int maxSuggestions);
    void RegisterGame(Transaction *t, const char *code, const char *game, const char *platform, const char *name, const char *password, const char *encryptedInfo);
    void LoginSubAccount(Transaction *t, const char *name);
    void UpdatePassword(Transaction *t, const char *password, const char *newPassword);
    void GetAccount(Transaction *t);
    void GetSubAccounts(Transaction *t);
    void UpdateAccount(Transaction *t, const char *email, const char *parentalEmail, const char *countryCode, bool eaMailFlag, bool thirdPartyMailFlag);
    void GameSpyPreAuth(Transaction *t);
    void XBLLogin(Transaction *t);
    void XBLAddAccount(Transaction *t, bool eaMailFlag, bool thirdPartyMailFlag);
    TransactionKind *GetTransactionKind(const Transaction *t);
    s32 GetTransactor();
    virtual void SlotA0();
    virtual ~AccountServiceImpl();
    static void operator delete(void *p, u32 size) { func_00592EC0(p, size); }
};

AccountServiceImpl::AccountServiceImpl(ServiceHubImpl *hub) : ServiceImpl(hub) {}
AccountServiceImpl::~AccountServiceImpl() { func_0058F2C8(this); }

s32 AccountServiceImpl::GetTransactor()
{
    return func_00596288(Slot0());
}

TransactionKind *AccountServiceImpl::GetTransactionKind(const Transaction *t)
{
    char buf[0x20];
    if (!func_00598988(t, "TXN", buf, 0x20)) {
        return 0;
    }
    for (TransactionKind **p = D_007025D8; *p != 0; p++) {
        if (func_005DA074((*p)->GetTransactionName(), buf) == 0) {
            return *p;
        }
    }
    return 0;
}

void AccountServiceImpl::InitTxn(Transaction *t, const char *name)
{
    func_005989F0(t);
    t->SetKind(0x61636374);
    func_005988A0(t, "TXN", name);
}

void AccountServiceImpl::Login(Transaction *t, const char *name, const char *password, bool returnEncryptedInfo, const char *encryptedInfo)
{
    InitTxn(t, D_00702498.GetTransactionName());
    func_00598858(t, "returnEncryptedInfo", returnEncryptedInfo);
    if (encryptedInfo != 0 && *encryptedInfo != 0) {
        func_005988A0(t, "encryptedInfo", encryptedInfo);
    } else {
        func_005988A0(t, "name", name);
        func_005988A0(t, "password", password);
    }
    func_005988A0(t, "machineId", ((ServiceHubImpl *)Slot0())->GetMachineId());
    func_005988A0(t, "macAddr", ((ServiceHubImpl *)Slot0())->GetMacAddr());
}

void AccountServiceImpl::AddSubAccount(Transaction *t, const char *name)
{
    InitTxn(t, D_007024B8.GetTransactionName());
    func_005988A0(t, "name", name);
}

void AccountServiceImpl::DisableSubAccount(Transaction *t, const char *name)
{
    InitTxn(t, D_007024C8.GetTransactionName());
    func_005988A0(t, "name", name);
}

void AccountServiceImpl::SendAccountName(Transaction *t, const char *email)
{
    InitTxn(t, D_007024D8.GetTransactionName());
    func_005988A0(t, "email", email);
}

void AccountServiceImpl::SendPassword(Transaction *t, const char *name)
{
    InitTxn(t, D_007024E8.GetTransactionName());
    func_005988A0(t, "name", name);
}

void AccountServiceImpl::LoginSubAccount(Transaction *t, const char *name)
{
    InitTxn(t, D_00702548.GetTransactionName());
    func_005988A0(t, "name", name);
}

void AccountServiceImpl::UpdatePassword(Transaction *t, const char *password, const char *newPassword)
{
    InitTxn(t, D_00702558.GetTransactionName());
    func_005988A0(t, "password", password);
    func_005988A0(t, "newPassword", newPassword);
}

void AccountServiceImpl::GetCountryList(Transaction *t)
{
    InitTxn(t, D_007024F8.GetTransactionName());
}

void AccountServiceImpl::GetTermsOfService(Transaction *t)
{
    InitTxn(t, D_00702508.GetTransactionName());
}

void AccountServiceImpl::SuggestScreenNames(Transaction *t, const char *name, const char **keywords, int numKeywords, int maxSuggestions)
{
    char buf[0x20];
    InitTxn(t, D_00702518.GetTransactionName());
    func_005988A0(t, "name", name);
    func_00598720(t, "maxSuggestions", maxSuggestions);
    for (int i = 0; i < numKeywords; i++) {
        func_005D9A18(buf, "keywords.%d", i);
        func_005988A0(t, buf, keywords[i]);
    }
    func_00598720(t, "keywords.[]", numKeywords);
}

void AccountServiceImpl::SuggestSubScreenNames(Transaction *t, const char *name, const char **keywords, int numKeywords, int maxSuggestions)
{
    char buf[0x20];
    InitTxn(t, D_00702528.GetTransactionName());
    func_005988A0(t, "name", name);
    func_00598720(t, "maxSuggestions", maxSuggestions);
    for (int i = 0; i < numKeywords; i++) {
        func_005D9A18(buf, "keywords.%d", i);
        func_005988A0(t, buf, keywords[i]);
    }
    func_00598720(t, "keywords.[]", numKeywords);
}

void AccountServiceImpl::AddAccount(Transaction *t, const char *name, const char *password, const char *email, int dobDay, int dobMonth, int dobYear, const char *countryCode, const char *parentalEmail, bool eaMailFlag, bool thirdPartyMailFlag)
{
    InitTxn(t, D_007024A8.GetTransactionName());
    func_005988A0(t, "name", name);
    func_005988A0(t, "password", password);
    func_005988A0(t, "email", email);
    func_00598720(t, "DOBDay", dobDay);
    func_00598720(t, "DOBMonth", dobMonth);
    func_00598720(t, "DOBYear", dobYear);
    func_005988A0(t, "countryCode", countryCode);
    if (parentalEmail != 0 && *parentalEmail != 0) {
        func_005988A0(t, "parentalEmail", parentalEmail);
    }
    func_00598858(t, "eaMailFlag", eaMailFlag);
    func_00598858(t, "thirdPartyMailFlag", thirdPartyMailFlag);
}

void AccountServiceImpl::RegisterGame(Transaction *t, const char *code, const char *game, const char *platform, const char *name, const char *password, const char *encryptedInfo)
{
    InitTxn(t, D_00702538.GetTransactionName());
    func_005988A0(t, "code", code);
    func_005988A0(t, "game", game);
    func_005988A0(t, "platform", platform);
    if (name != 0 && *name != 0) {
        func_005988A0(t, "name", name);
    }
    if (password != 0 && *password != 0) {
        func_005988A0(t, "password", password);
    }
    if (encryptedInfo != 0 && *encryptedInfo != 0) {
        func_005988A0(t, "encryptedInfo", encryptedInfo);
    }
}

void AccountServiceImpl::GetAccount(Transaction *t)
{
    InitTxn(t, D_00702568.GetTransactionName());
}

void AccountServiceImpl::GetSubAccounts(Transaction *t)
{
    InitTxn(t, D_00702578.GetTransactionName());
}

void AccountServiceImpl::UpdateAccount(Transaction *t, const char *email, const char *parentalEmail, const char *countryCode, bool eaMailFlag, bool thirdPartyMailFlag)
{
    InitTxn(t, D_00702588.GetTransactionName());
    func_005988A0(t, "email", email);
    func_005988A0(t, "parentalEmail", parentalEmail);
    func_005988A0(t, "countryCode", countryCode);
    func_00598858(t, "eaMailFlag", eaMailFlag);
    func_00598858(t, "thirdPartyMailFlag", thirdPartyMailFlag);
}

void AccountServiceImpl::GameSpyPreAuth(Transaction *t)
{
    InitTxn(t, D_00702598.GetTransactionName());
}

void AccountServiceImpl::XBLLogin(Transaction *t)
{
    InitTxn(t, D_007025A8.GetTransactionName());
}

void AccountServiceImpl::XBLAddAccount(Transaction *t, bool eaMailFlag, bool thirdPartyMailFlag)
{
    InitTxn(t, D_007025B8.GetTransactionName());
    func_00598858(t, "eaMailFlag", eaMailFlag);
    func_00598858(t, "thirdPartyMailFlag", thirdPartyMailFlag);
}

class ClubService {
public:
    SLOTS_4(SlotA)
    SLOTS_4(SlotB)
    SLOTS_4(SlotC)
};

class ClubServiceImpl : public ClubService, public ServiceImpl {
public:
    ClubServiceImpl(ServiceHubImpl *hub);
    void InitTxn(Transaction *t, const char *name);
    void AddClub(Transaction *t, const char *name, const char *desc, ClubAccess access, ClubState state, NameValuePair *attrs, unsigned int numAttrs);
    void AddMember(Transaction *t, long clubId, long userId, NameValuePair *attrs, unsigned int numAttrs);
    void UpdateMember(Transaction *t, long clubId, long userId, NameValuePair *attrs, unsigned int numAttrs);
    void UpdateClub(Transaction *t, long clubId, const char *name, const char *desc, ClubAccess access, ClubState state, long owner, NameValuePair *attrs, unsigned int numAttrs, char **removeKeys, unsigned int numRemoveKeys);
    void ChangeMemberState(Transaction *t, long clubId, long userId, ClubMemberState state);
    void RemoveMember(Transaction *t, long clubId, long userId);
    void RemoveClub(Transaction *t, long clubId);
    void ListClubs(Transaction *t, bool memberOnly, const char *lookupString, long userId, ClubMemberState state, int chunkSize);
    void GetClub(Transaction *t, long clubId);
    void GetMembers(Transaction *t, long clubId, ClubMemberState state);
    TransactionKind *GetTransactionKind(const Transaction *t);
    s32 GetTransactor();
    virtual void SlotA0();
    virtual ~ClubServiceImpl();
    static void operator delete(void *p, u32 size) { func_00592EC0(p, size); }
};

ClubServiceImpl::ClubServiceImpl(ServiceHubImpl *hub) : ServiceImpl(hub) {}
ClubServiceImpl::~ClubServiceImpl() { func_00590090(this); }

s32 ClubServiceImpl::GetTransactor()
{
    return func_00596288(Slot0());
}

TransactionKind *ClubServiceImpl::GetTransactionKind(const Transaction *t)
{
    char buf[0x20];
    if (!func_00598988(t, "TXN", buf, 0x20)) {
        return 0;
    }
    for (TransactionKind **p = D_007026E0; *p != 0; p++) {
        if (func_005DA074((*p)->GetTransactionName(), buf) == 0) {
            return *p;
        }
    }
    return 0;
}

void ClubServiceImpl::InitTxn(Transaction *t, const char *name)
{
    func_005989F0(t);
    t->SetKind(0x636C7562);
    func_005988A0(t, "TXN", name);
}

void ClubServiceImpl::AddClub(Transaction *t, const char *name, const char *desc, ClubAccess access, ClubState state, NameValuePair *attrs, unsigned int numAttrs)
{
    InitTxn(t, D_00702630.GetTransactionName());
    func_005988A0(t, "name", name);
    func_005988A0(t, "description", desc);
    func_00598720(t, "access", access);
    func_00598720(t, "state", state);
    func_00598720(t, "attributes.[]", numAttrs);
    for (unsigned int i = 0; i < numAttrs; i++) {
        char buf[0x40] = "";
        func_005D9A18(buf, "attributes.%d.key", i);
        func_005988A0(t, buf, attrs[i].GetName());
        func_005D9A18(buf, "attributes.%d.value", i);
        func_005988A0(t, buf, attrs[i].GetValue());
    }
}

void ClubServiceImpl::UpdateClub(Transaction *t, long clubId, const char *name, const char *desc, ClubAccess access, ClubState state, long owner, NameValuePair *attrs, unsigned int numAttrs, char **removeKeys, unsigned int numRemoveKeys)
{
    InitTxn(t, D_00702680.GetTransactionName());
    func_005987B8(t, "clubId", clubId);
    if (name != 0 && func_005DA340(name) != 0) {
        func_005988A0(t, "name", name);
    }
    if (desc != 0 && func_005DA340(desc) != 0) {
        func_005988A0(t, "description", desc);
    }
    if (access != 0) {
        func_00598720(t, "access", access);
    }
    if (state != 0) {
        func_00598720(t, "state", state);
    }
    if (owner != 0) {
        func_005987B8(t, "owner", owner);
    }
    if (numAttrs != 0) {
        func_00598720(t, "attributes.[]", numAttrs);
    }
    for (unsigned int i = 0; i < numAttrs; i++) {
        char buf[0x40] = "";
        func_005D9A18(buf, "attributes.%d.key", i);
        func_005988A0(t, buf, attrs[i].GetName());
        func_005D9A18(buf, "attributes.%d.value", i);
        func_005988A0(t, buf, attrs[i].GetValue());
    }
    if (numRemoveKeys != 0) {
        func_00598720(t, "removeKeys.[]", numRemoveKeys);
    }
    for (unsigned int i = 0; i < numRemoveKeys; i++) {
        char buf[0x40] = "";
        func_005D9A18(buf, "removeKeys.%d", i);
        func_005988A0(t, buf, removeKeys[i]);
    }
}

void ClubServiceImpl::AddMember(Transaction *t, long clubId, long userId, NameValuePair *attrs, unsigned int numAttrs)
{
    InitTxn(t, D_00702640.GetTransactionName());
    func_005987B8(t, "clubId", clubId);
    func_005987B8(t, "userId", userId);
    func_00598720(t, "attributes.[]", numAttrs);
    for (unsigned int i = 0; i < numAttrs; i++) {
        char buf[0x40] = "";
        func_005D9A18(buf, "attributes.%d.key", i);
        func_005988A0(t, buf, attrs[i].GetName());
        func_005D9A18(buf, "attributes.%d.value", i);
        func_005988A0(t, buf, attrs[i].GetValue());
    }
}

void ClubServiceImpl::UpdateMember(Transaction *t, long clubId, long userId, NameValuePair *attrs, unsigned int numAttrs)
{
    InitTxn(t, D_00702670.GetTransactionName());
    func_005987B8(t, "clubId", clubId);
    func_005987B8(t, "userId", userId);
    func_00598720(t, "attributes.[]", numAttrs);
    for (unsigned int i = 0; i < numAttrs; i++) {
        char buf[0x40] = "";
        func_005D9A18(buf, "attributes.%d.key", i);
        func_005988A0(t, buf, attrs[i].GetName());
        func_005D9A18(buf, "attributes.%d.value", i);
        func_005988A0(t, buf, attrs[i].GetValue());
    }
}

void ClubServiceImpl::ChangeMemberState(Transaction *t, long clubId, long userId, ClubMemberState state)
{
    InitTxn(t, D_00702650.GetTransactionName());
    func_005987B8(t, "clubId", clubId);
    func_005987B8(t, "userId", userId);
    func_00598720(t, "state", state);
}

void ClubServiceImpl::RemoveMember(Transaction *t, long clubId, long userId)
{
    InitTxn(t, D_00702660.GetTransactionName());
    func_005987B8(t, "clubId", clubId);
    func_005987B8(t, "userId", userId);
}

void ClubServiceImpl::RemoveClub(Transaction *t, long clubId)
{
    InitTxn(t, D_00702690.GetTransactionName());
    func_005987B8(t, "clubId", clubId);
}

void ClubServiceImpl::ListClubs(Transaction *t, bool memberOnly, const char *lookupString, long userId, ClubMemberState state, int chunkSize)
{
    InitTxn(t, D_007026A0.GetTransactionName());
    func_00598858(t, "memberOnly", memberOnly);
    if (lookupString != 0 && func_005DA340(lookupString) != 0) {
        func_005988A0(t, "lookupString", lookupString);
    }
    func_00598720(t, "chunkSize", chunkSize);
    if (userId != 0) {
        func_005987B8(t, "userId", userId);
    }
    if (state != 0) {
        func_00598720(t, "state", state);
    }
}

void ClubServiceImpl::GetClub(Transaction *t, long clubId)
{
    InitTxn(t, D_007026B0.GetTransactionName());
    func_005987B8(t, "clubId", clubId);
}

void ClubServiceImpl::GetMembers(Transaction *t, long clubId, ClubMemberState state)
{
    InitTxn(t, D_007026C0.GetTransactionName());
    func_005987B8(t, "clubId", clubId);
    if (state != 0) {
        func_00598720(t, "state", state);
    }
}

class BlobService {
public:
    SLOTS_4(SlotA)
    SLOTS_4(SlotB)
    SLOTS_4(SlotC)
};

} // namespace Fesl

/* The getters of BlobInfoObject and BlobQueryObject. */
extern "C" {
s32 func_00591668(const Fesl::BlobInfoObject *);
s64 func_00591678(const Fesl::BlobInfoObject *);
const char *func_00591688(const Fesl::BlobInfoObject *);
const char *func_00591698(const Fesl::BlobInfoObject *);
const char *func_005916A8(const Fesl::BlobInfoObject *);
const char *func_005916B8(const Fesl::BlobInfoObject *);
const char *func_005916C8(const Fesl::BlobInfoObject *);
const char *func_005916D8(const Fesl::BlobInfoObject *);
const Fesl::NameValuePair *func_005916F0(const Fesl::BlobInfoObject *);
u32 func_005916F8(const Fesl::BlobInfoObject *);
Fesl::Owner *func_005919E8(const Fesl::BlobQueryObject *);
s32 func_005919F8(const Fesl::BlobQueryObject *);
const Fesl::FeslDate *func_00591A08(const Fesl::BlobQueryObject *);
const Fesl::FeslDate *func_00591A18(const Fesl::BlobQueryObject *);
const Fesl::FeslDate *func_00591A28(const Fesl::BlobQueryObject *);
const Fesl::FeslDate *func_00591A38(const Fesl::BlobQueryObject *);
const char *func_00591A48(const Fesl::BlobQueryObject *);
bool func_00591A58(const Fesl::BlobQueryObject *);
bool func_00591A68(const Fesl::BlobQueryObject *);
s32 func_00591A78(const Fesl::BlobQueryObject *);
s32 func_00591A88(const Fesl::BlobQueryObject *);
const Fesl::BlobQueryElement *func_00591AA0(const Fesl::BlobQueryObject *);
u32 func_00591AA8(const Fesl::BlobQueryObject *);
}

namespace Fesl {
class BlobServiceImpl : public BlobService, public ServiceImpl {
public:
    BlobServiceImpl(ServiceHubImpl *hub);
    void InitTxn(Transaction *t, const char *name) const;
    void SetUpListAndTopNTransactions(Transaction *t, int a, int b, const BlobQueryObject *query) const;
    void Base64EncodeAndUploadBlob(Transaction *t, const void *data, unsigned int size) const;
    void AddBlob(Transaction *t, Owner *owner, BlobType type, void *data, unsigned int size, const BlobInfoObject *info);
    void RemoveBlob(Transaction *t, long blobId);
    void UpdateBlobInfo(Transaction *t, long blobId, bool resetDownloadCount, const char **removeAttributes, unsigned int numRemoveAttributes, const BlobInfoObject *info);
    void UpdateBlobContent(Transaction *t, long blobId, void *data, unsigned int size, const char *version);
    void UpdateBlobRating(Transaction *t, long blobId, int rating);
    void GetBlobInfo(Transaction *t, long blobId);
    void GetBlobContent(Transaction *t, long blobId);
    void ListBlobInfo(Transaction *t, int ratingMin, int ratingMax, int downloadMin, int downloadMax, int a, int b, BlobQueryObject *query);
    void TopNBlobDownloads(Transaction *t, int ratingMin, int ratingMax, int topN, BlobPeriod periodType, int periodsPast, int b, BlobQueryObject *query);
    void TopNBlobRatings(Transaction *t, int downloadMin, int downloadMax, int topN, BlobPeriod periodType, int periodsPast, int b, BlobQueryObject *query);
    TransactionKind *GetTransactionKind(const Transaction *t);
    s32 GetTransactor();
    virtual void SlotA0();
    virtual ~BlobServiceImpl();
    static void operator delete(void *p, u32 size) { func_00592EC0(p, size); }
};

BlobServiceImpl::BlobServiceImpl(ServiceHubImpl *hub) : ServiceImpl(hub) {}
BlobServiceImpl::~BlobServiceImpl() { func_005905E8(this); }

s32 BlobServiceImpl::GetTransactor()
{
    return func_00596288(Slot0());
}

TransactionKind *BlobServiceImpl::GetTransactionKind(const Transaction *t)
{
    char buf[0x20];
    if (!func_00598988(t, "TXN", buf, 0x20)) {
        return 0;
    }
    for (TransactionKind **p = D_007027B0; *p != 0; p++) {
        if (func_005DA074((*p)->GetTransactionName(), buf) == 0) {
            return *p;
        }
    }
    return 0;
}

void BlobServiceImpl::InitTxn(Transaction *t, const char *name) const
{
    func_005989F0(t);
    t->SetKind(0x626C6F62);
    func_005988A0(t, "TXN", name);
}

void BlobServiceImpl::Base64EncodeAndUploadBlob(Transaction *t, const void *data, unsigned int size) const
{
    unsigned int encodedSize = (size + 2) / 3 * 4;
    void *buf = func_0058FD98()->Alloc(encodedSize + 1, 2);
    if (buf == 0) {
        func_00592198()->Log2(0, "--- out of memory\n");
        func_00592198()->Assert("false", "/home/dev/ssinha/jabba/fesl/source/blobservice.cpp", 0x17F);
        return;
    }
    func_00593E28(size, data, buf);
    func_00598938(t, "content", buf, encodedSize + 1);
    func_0058FD98()->Free(buf, 0);
    func_00598720(t, "size", size);
}

void BlobServiceImpl::AddBlob(Transaction *t, Owner *owner, BlobType type, void *data, unsigned int size, const BlobInfoObject *info)
{
    InitTxn(t, D_00702710.GetTransactionName());
    func_005987B8(t, "ownerId", owner->GetId());
    func_00598720(t, "ownerType", owner->GetType());
    func_00598720(t, "type", type);
    func_00598720(t, "formatType", func_00591668(info));
    func_005987B8(t, "iconId", func_00591678(info));
    func_005988A0(t, "creator", func_00591688(info));
    func_005988A0(t, "name", func_00591698(info));
    func_005988A0(t, "version", func_005916A8(info));
    func_005988A0(t, "shortDescription", func_005916B8(info));
    func_005988A0(t, "longDescription", func_005916C8(info));
    func_005988A0(t, "locale", func_005916D8(info));
    Base64EncodeAndUploadBlob(t, data, size);
    func_00598720(t, "attributes.[]", func_005916F8(info));
    for (unsigned int i = 0; i < func_005916F8(info); i++) {
        char buf[0x40] = "";
        func_005D9A18(buf, "attributes.%d.name", i);
        func_005988A0(t, buf, func_005916F0(info)[i].GetName());
        func_005D9A18(buf, "attributes.%d.type", i);
        func_00598720(t, buf, 0);
        func_005D9A18(buf, "attributes.%d.value", i);
        func_005988A0(t, buf, func_005916F0(info)[i].GetValue());
    }
}

void BlobServiceImpl::RemoveBlob(Transaction *t, long blobId)
{
    InitTxn(t, D_00702720.GetTransactionName());
    func_005987B8(t, "blobId", blobId);
}

void BlobServiceImpl::UpdateBlobInfo(Transaction *t, long blobId, bool resetDownloadCount, const char **removeAttributes, unsigned int numRemoveAttributes, const BlobInfoObject *info)
{
    InitTxn(t, D_00702730.GetTransactionName());
    func_005987B8(t, "blobId", blobId);
    if (func_00591668(info) >= 0) {
        func_00598720(t, "formatType", func_00591668(info));
    }
    if (func_00591678(info) >= 0) {
        func_005987B8(t, "iconId", func_00591678(info));
    }
    if (func_00591688(info) != 0) {
        func_005988A0(t, "creator", func_00591688(info));
    }
    if (func_00591698(info) != 0) {
        func_005988A0(t, "name", func_00591698(info));
    }
    if (func_005916A8(info) != 0) {
        func_005988A0(t, "version", func_005916A8(info));
    }
    if (func_005916B8(info) != 0) {
        func_005988A0(t, "shortDescription", func_005916B8(info));
    }
    if (func_005916C8(info) != 0) {
        func_005988A0(t, "longDescription", func_005916C8(info));
    }
    if (func_005916D8(info) != 0) {
        func_005988A0(t, "locale", func_005916D8(info));
    }
    if (resetDownloadCount) {
        func_00598720(t, "downloadCount", 0);
    }
    func_00598720(t, "attributes.[]", func_005916F8(info));
    unsigned int i;
    for (i = 0; i < func_005916F8(info); i++) {
        char buf[0x40] = "";
        func_005D9A18(buf, "attributes.%d.name", i);
        func_005988A0(t, buf, func_005916F0(info)[i].GetName());
        func_005D9A18(buf, "attributes.%d.type", i);
        func_00598720(t, buf, 0);
        func_005D9A18(buf, "attributes.%d.value", i);
        func_005988A0(t, buf, func_005916F0(info)[i].GetValue());
    }
    func_00598720(t, "removeAttributes.[]", numRemoveAttributes);
    for (i = 0; i < numRemoveAttributes; i++) {
        char buf[0x40] = "";
        func_005D9A18(buf, "removeAttributes.%d", i);
        func_005988A0(t, buf, removeAttributes[i]);
    }
}

void BlobServiceImpl::UpdateBlobContent(Transaction *t, long blobId, void *data, unsigned int size, const char *version)
{
    InitTxn(t, D_00702740.GetTransactionName());
    func_005987B8(t, "blobId", blobId);
    Base64EncodeAndUploadBlob(t, data, size);
    func_005988A0(t, "version", version);
}

void BlobServiceImpl::UpdateBlobRating(Transaction *t, long blobId, int rating)
{
    InitTxn(t, D_00702750.GetTransactionName());
    func_005987B8(t, "blobId", blobId);
    func_00598720(t, "rating", rating);
}

void BlobServiceImpl::GetBlobInfo(Transaction *t, long blobId)
{
    InitTxn(t, D_00702760.GetTransactionName());
    func_005987B8(t, "blobId", blobId);
}

void BlobServiceImpl::GetBlobContent(Transaction *t, long blobId)
{
    InitTxn(t, D_00702770.GetTransactionName());
    func_005987B8(t, "blobId", blobId);
}

void BlobServiceImpl::SetUpListAndTopNTransactions(Transaction *t, int maxRecords, int chunkSize, const BlobQueryObject *query) const
{
    if (func_005919E8(query) != 0) {
        func_005987B8(t, "ownerId", func_005919E8(query)->GetId());
        func_00598720(t, "ownerType", func_005919E8(query)->GetType());
    }
    func_00598720(t, "chunkSize", chunkSize);
    if (func_005919F8(query) >= 0) {
        func_00598720(t, "type", func_005919F8(query));
    }
    char date[0x10];
    date[0] = 0;
    if (func_00591A08(query) != 0) {
        func_005D9A18(date, "%02d/%02d/%4d", func_00591A08(query)->GetMonth(), func_00591A08(query)->GetDay(), func_00591A08(query)->GetYear());
        func_005988A0(t, "createDateStart", date);
    }
    if (func_00591A18(query) != 0) {
        func_005D9A18(date, "%02d/%02d/%4d", func_00591A18(query)->GetMonth(), func_00591A18(query)->GetDay(), func_00591A18(query)->GetYear());
        func_005988A0(t, "createDateEnd", date);
    }
    if (func_00591A28(query) != 0) {
        func_005D9A18(date, "%02d/%02d/%4d", func_00591A28(query)->GetMonth(), func_00591A28(query)->GetDay(), func_00591A28(query)->GetYear());
        func_005988A0(t, "updateDateStart", date);
    }
    if (func_00591A38(query) != 0) {
        func_005D9A18(date, "%02d/%02d/%4d", func_00591A38(query)->GetMonth(), func_00591A38(query)->GetDay(), func_00591A38(query)->GetYear());
        func_005988A0(t, "updateDateEnd", date);
    }
    if (func_00591A48(query) != 0) {
        func_005988A0(t, "name", func_00591A48(query));
    }
    func_00598858(t, "nameCaseSensitive", func_00591A58(query));
    func_00598858(t, "nameWildcardMatch", func_00591A68(query));
    if (func_00591A78(query) >= 0) {
        func_00598720(t, "sizeMin", func_00591A78(query));
    } else {
        func_00598720(t, "sizeMin", 0);
    }
    if (func_00591A88(query) >= 0) {
        func_00598720(t, "sizeMax", func_00591A88(query));
    } else {
        func_00598720(t, "sizeMax", 0x19000);
    }
    if (maxRecords >= 0) {
        func_00598720(t, "maxRecords", maxRecords);
    } else {
        func_00598720(t, "maxRecords", 20000);
    }
    func_00598720(t, "searchAttributes.[]", func_00591AA8(query));
    for (unsigned int i = 0; i < func_00591AA8(query); i++) {
        char buf[0x40] = "";
        func_005D9A18(buf, "searchAttributes.%d.name", i);
        func_005988A0(t, buf, func_00591AA0(query)[i].GetBlobNameValuePair()->GetName());
        func_005D9A18(buf, "searchAttributes.%d.value", i);
        func_005988A0(t, buf, func_00591AA0(query)[i].GetBlobNameValuePair()->GetValue());
        func_005D9A18(buf, "searchAttributes.%d.type", i);
        func_00598720(t, buf, func_00591AA0(query)[i].GetCompareOperator());
    }
}

void BlobServiceImpl::ListBlobInfo(Transaction *t, int ratingMin, int ratingMax, int downloadMin, int downloadMax, int a, int b, BlobQueryObject *query)
{
    InitTxn(t, D_00702780.GetTransactionName());
    SetUpListAndTopNTransactions(t, a, b, query);
    if (ratingMin >= 0) {
        func_00598720(t, "ratingMin", ratingMin);
    }
    if (ratingMax >= 0) {
        func_00598720(t, "ratingMax", ratingMax);
    }
    if (downloadMin >= 0) {
        func_00598720(t, "downloadMin", downloadMin);
    }
    if (downloadMax >= 0) {
        func_00598720(t, "downloadMax", downloadMax);
    }
}

void BlobServiceImpl::TopNBlobDownloads(Transaction *t, int ratingMin, int ratingMax, int topN, BlobPeriod periodType, int periodsPast, int b, BlobQueryObject *query)
{
    InitTxn(t, D_00702790.GetTransactionName());
    SetUpListAndTopNTransactions(t, topN, b, query);
    if (ratingMin >= 0) {
        func_00598720(t, "ratingMin", ratingMin);
    }
    if (ratingMax >= 0) {
        func_00598720(t, "ratingMax", ratingMax);
    }
    if (topN > 0) {
        func_00598720(t, "topN", topN);
    }
    if (periodType >= 0) {
        func_00598720(t, "periodType", periodType);
    }
    if (periodsPast >= 0) {
        func_00598720(t, "periodsPast", periodsPast);
    }
}

void BlobServiceImpl::TopNBlobRatings(Transaction *t, int downloadMin, int downloadMax, int topN, BlobPeriod periodType, int periodsPast, int b, BlobQueryObject *query)
{
    InitTxn(t, D_007027A0.GetTransactionName());
    SetUpListAndTopNTransactions(t, topN, b, query);
    if (downloadMin >= 0) {
        func_00598720(t, "downloadMin", downloadMin);
    }
    if (downloadMax >= 0) {
        func_00598720(t, "downloadMax", downloadMax);
    }
    if (topN >= 0) {
        func_00598720(t, "topN", topN);
    }
    if (periodType >= 0) {
        func_00598720(t, "periodType", periodType);
    }
    if (periodsPast >= 0) {
        func_00598720(t, "periodsPast", periodsPast);
    }
}

class MessengerService {
public:
    SLOTS_4(SlotA)
    SLOTS_4(SlotB)
    SLOTS_4(SlotC)
    SLOTS_4(SlotD)
    SLOTS_4(SlotE)
    SLOTS_4(SlotF)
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

class RankingService {
public:
    SLOTS_4(SlotA)
    SLOTS_4(SlotB)
    SLOTS_4(SlotC)
};

class RankingServiceImpl : public RankingService, public ServiceImpl {
public:
    RankingServiceImpl(ServiceHubImpl *hub);
    void InitTxn(Transaction *t, const char *name);
    void GetSessionId(Transaction *t, int numberOfReporters);
    void StartReport(Transaction *t, const char *sessionId);
    void EndReport(Transaction *t, const char *sessionId);
    void AddGameInfo(Transaction *t, const char *sessionId, const char *key, const char *value);
    void UpdateStats(Transaction *t, const char *gsid, RankingUserUpdate *updates, int numUpdates);
    void KeysRequest(Transaction *t, char **keys, int numKeys);
    void GetStatRequest(Transaction *t, Owner *owner, char **keys, int numKeys, RankingPeriod period, int periodPast);
    void GetStats(Transaction *t, Owner *owner, char **keys, int numKeys, RankingPeriod period, int periodPast);
    void GetRankedStats(Transaction *t, Owner *owner, char **keys, int numKeys, RankingPeriod period, int periodPast);
    void GetTopNRequest(Transaction *t, const char *key, int ownerType, int minRank, int maxRank, RankingPeriod period, int periodPast);
    void GetTopN(Transaction *t, const char *key, int ownerType, int minRank, int maxRank, RankingPeriod period, int periodPast);
    void GetTopNAndStats(Transaction *t, const char *key, int ownerType, int minRank, int maxRank, RankingPeriod period, int periodPast, char **keys, int numKeys);
    void GetDateRange(Transaction *t, const char *key, RankingPeriod period);
    s32 GetTransactor();
    TransactionKind *GetTransactionKind(const Transaction *t);
    virtual void SlotA0();
    virtual ~RankingServiceImpl();
    static void operator delete(void *p, u32 size) { func_00592EC0(p, size); }
};

RankingServiceImpl::RankingServiceImpl(ServiceHubImpl *hub) : ServiceImpl(hub) {}
RankingServiceImpl::~RankingServiceImpl() { func_00594198(this); }

s32 RankingServiceImpl::GetTransactor()
{
    return func_00596288(Slot0());
}

TransactionKind *RankingServiceImpl::GetTransactionKind(const Transaction *t)
{
    char buf[0x20];
    if (!func_00598988(t, "TXN", buf, 0x20)) {
        return 0;
    }
    for (TransactionKind **p = D_00702AE8; *p != 0; p++) {
        if (func_005DA074((*p)->GetTransactionName(), buf) == 0) {
            return *p;
        }
    }
    return 0;
}

void RankingServiceImpl::InitTxn(Transaction *t, const char *name)
{
    func_005989F0(t);
    t->SetKind(0x72616E6B);
    func_005988A0(t, "TXN", name);
}

void RankingServiceImpl::GetSessionId(Transaction *t, int numberOfReporters)
{
    InitTxn(t, D_00702A38.GetTransactionName());
    func_00598720(t, "numberOfReporters", numberOfReporters);
}

void RankingServiceImpl::StartReport(Transaction *t, const char *sessionId)
{
    InitTxn(t, D_00702A48.GetTransactionName());
    func_005988A0(t, "sessionId", sessionId);
}

void RankingServiceImpl::UpdateStats(Transaction *t, const char *gsid, RankingUserUpdate *updates, int numUpdates)
{
    char keyBuf[0x40];
    char valBuf[0x40];
    InitTxn(t, D_00702A78.GetTransactionName());
    func_005988A0(t, "gsid", gsid);
    for (int i = 0; i < numUpdates; i++) {
        Owner owner = *updates[i].GetOwner();
        if (owner.GetId() != 0) {
            func_005D9A18(keyBuf, "u.%d.o", i);
            func_005987B8(t, keyBuf, owner.GetId());
            func_005D9A18(keyBuf, "u.%d.ot", i);
            func_00598720(t, keyBuf, owner.GetType());
        }
        int j;
        for (j = 0; j < updates[i].GetRankingStatUpdateCount(); j++) {
            func_005D9A18(keyBuf, "u.%d.s.%d.ut", i, j);
            func_00598720(t, keyBuf, updates[i].GetRankingStatUpdates()[j].GetUpdateType());
            func_005D9A18(keyBuf, "u.%d.s.%d.k", i, j);
            func_005988A0(t, keyBuf, updates[i].GetRankingStatUpdates()[j].GetKey());
            func_005D9A18(keyBuf, "u.%d.s.%d.v", i, j);
            func_005D9A18(valBuf, "%.4f", (double)updates[i].GetRankingStatUpdates()[j].GetValue());
            func_005988A0(t, keyBuf, valBuf);
            func_005D9A18(keyBuf, "u.%d.s.%d.t", i, j);
            func_005988A0(t, keyBuf, updates[i].GetRankingStatUpdates()[j].GetText());
        }
        func_005D9A18(keyBuf, "u.%d.s.[]", i);
        func_00598720(t, keyBuf, updates[i].GetRankingStatUpdateCount());
    }
    func_00598720(t, "u.[]", numUpdates);
}

void RankingServiceImpl::EndReport(Transaction *t, const char *sessionId)
{
    InitTxn(t, D_00702A58.GetTransactionName());
    func_005988A0(t, "sessionId", sessionId);
}

void RankingServiceImpl::AddGameInfo(Transaction *t, const char *sessionId, const char *key, const char *value)
{
    InitTxn(t, D_00702A68.GetTransactionName());
    func_005988A0(t, "sessionId", sessionId);
    func_005988A0(t, "key", key);
    func_005988A0(t, "value", value);
}

void RankingServiceImpl::KeysRequest(Transaction *t, char **keys, int numKeys)
{
    char buf[0x20];
    for (int i = 0; i < numKeys; i++) {
        func_005D9A18(buf, "keys.%d", i);
        func_005988A0(t, buf, keys[i]);
    }
    func_00598720(t, "keys.[]", numKeys);
}

void RankingServiceImpl::GetStats(Transaction *t, Owner *owner, char **keys, int numKeys, RankingPeriod period, int periodPast)
{
    InitTxn(t, D_00702A88.GetTransactionName());
    GetStatRequest(t, owner, keys, numKeys, period, periodPast);
}

void RankingServiceImpl::GetRankedStats(Transaction *t, Owner *owner, char **keys, int numKeys, RankingPeriod period, int periodPast)
{
    InitTxn(t, D_00702A98.GetTransactionName());
    GetStatRequest(t, owner, keys, numKeys, period, periodPast);
}

void RankingServiceImpl::GetStatRequest(Transaction *t, Owner *owner, char **keys, int numKeys, RankingPeriod period, int periodPast)
{
    if (owner != 0) {
        func_005987B8(t, "owner", owner->GetId());
        func_00598720(t, "ownerType", owner->GetType());
    }
    func_00598720(t, "periodId", period);
    func_00598720(t, "periodPast", periodPast);
    KeysRequest(t, keys, numKeys);
}

void RankingServiceImpl::GetTopNRequest(Transaction *t, const char *key, int ownerType, int minRank, int maxRank, RankingPeriod period, int periodPast)
{
    func_005988A0(t, "key", key);
    func_00598720(t, "ownerType", ownerType);
    func_00598720(t, "minRank", minRank);
    func_00598720(t, "maxRank", maxRank);
    func_00598720(t, "periodId", period);
    func_00598720(t, "periodPast", periodPast);
}

void RankingServiceImpl::GetTopN(Transaction *t, const char *key, int ownerType, int minRank, int maxRank, RankingPeriod period, int periodPast)
{
    InitTxn(t, D_00702AA8.GetTransactionName());
    GetTopNRequest(t, key, ownerType, minRank, maxRank, period, periodPast);
}

void RankingServiceImpl::GetTopNAndStats(Transaction *t, const char *key, int ownerType, int minRank, int maxRank, RankingPeriod period, int periodPast, char **keys, int numKeys)
{
    InitTxn(t, D_00702AB8.GetTransactionName());
    GetTopNRequest(t, key, ownerType, minRank, maxRank, period, periodPast);
    KeysRequest(t, keys, numKeys);
}

void RankingServiceImpl::GetDateRange(Transaction *t, const char *key, RankingPeriod period)
{
    InitTxn(t, D_00702AC8.GetTransactionName());
    func_005988A0(t, "key", key);
    func_00598720(t, "periodId", period);
}

class TheaterService {
public:
    SLOTS_4(SlotA)
    SLOTS_4(SlotB)
    SLOTS_4(SlotC)
    SLOTS_4(SlotD)
    SLOTS_4(SlotE)
    SLOTS_4(SlotF)
};

class TheaterServiceImpl : public TheaterService, public ServiceImpl {
public:
    TheaterServiceImpl(ServiceHubImpl *hub);
    s32 GetTransactor();
    TransactionKind *GetTransactionKind(const Transaction *t);
    virtual void SlotA0();
    virtual ~TheaterServiceImpl();
    static void operator delete(void *p, u32 size) { func_00592EC0(p, size); }
};

TheaterServiceImpl::TheaterServiceImpl(ServiceHubImpl *hub) : ServiceImpl(hub) {}
TheaterServiceImpl::~TheaterServiceImpl() { func_005971A8(this); }

TransactionKind *TheaterServiceImpl::GetTransactionKind(const Transaction *t)
{
    int kind = t->GetKind();
    if (kind == -1) {
        return 0;
    }
    for (TransactionKind **p = D_00702D48; *p != 0; p++) {
        if ((*p)->GetTransactionKind() == kind) {
            return *p;
        }
    }
    return 0;
}

s32 TheaterServiceImpl::GetTransactor() { return func_00596298(Slot0()); }

class ChunkService {
public:
    SLOTS_4(SlotA)
};

class ChunkServiceImpl : public ChunkService, public ServiceImpl {
public:
    ChunkServiceImpl(ServiceHubImpl *hub);
    void InitTxn(Transaction *t, const char *name);
    void GetNextChunk(Transaction *t);
    void ExpireAllChunks(Transaction *t);
    s32 GetTransactor();
    TransactionKind *GetTransactionKind(const Transaction *t);
    virtual void SlotA0();
    virtual ~ChunkServiceImpl();
    static void operator delete(void *p, u32 size) { func_00592EC0(p, size); }
};

ChunkServiceImpl::ChunkServiceImpl(ServiceHubImpl *hub) : ServiceImpl(hub) {}
ChunkServiceImpl::~ChunkServiceImpl() { func_005A2520(this); }

TransactionKind *ChunkServiceImpl::GetTransactionKind(const Transaction *t)
{
    char buf[0x20];
    if (!func_00598988(t, "TXN", buf, 0x20)) {
        return 0;
    }
    for (TransactionKind **p = D_00702EA0; *p != 0; p++) {
        if (func_005DA074((*p)->GetTransactionName(), buf) == 0) {
            return *p;
        }
    }
    return 0;
}

void ChunkServiceImpl::InitTxn(Transaction *t, const char *name)
{
    func_005989F0(t);
    t->SetKind(0x63686E6B);
    func_005988A0(t, "TXN", name);
}

void ChunkServiceImpl::GetNextChunk(Transaction *t)
{
    InitTxn(t, D_00702E80.GetTransactionName());
}

void ChunkServiceImpl::ExpireAllChunks(Transaction *t)
{
    InitTxn(t, D_00702E90.GetTransactionName());
}

s32 ChunkServiceImpl::GetTransactor()
{
    return func_00596288(Slot0());
}

class FeedbackService {
public:
    SLOTS_4(SlotA)
    virtual void Last0();
};

class FeedbackServiceImpl : public FeedbackService, public ServiceImpl {
public:
    FeedbackServiceImpl(ServiceHubImpl *hub);
    void InitTxn(Transaction *t, const char *name);
    void UsersRequest(Transaction *t, long *users, int numUsers);
    void GetReputationScore(Transaction *t, long *users, int numUsers);
    void TargetRequest(Transaction *t, long *targets, int numTargets);
    void TargetRequest(Transaction *t, char **targets, int numTargets);
    void ChatLogRequest(Transaction *t, ChatLog *logs, int numLogs);
    void FeedbackRequestCommon(Transaction *t, TargetType targetType, long originatorUserId, const char *message, FeedbackType feedbackType, ChatLog *logs, int numLogs, const char *extraDetail);
    void SendFeedback(Transaction *t, TargetType targetType, long *targets, int numTargets, long originatorUserId, const char *message, FeedbackType feedbackType, ChatLog *logs, int numLogs, const char *extraDetail);
    void SendFeedback(Transaction *t, TargetType targetType, char **targets, int numTargets, long originatorUserId, const char *message, FeedbackType feedbackType, ChatLog *logs, int numLogs, const char *extraDetail);
    s32 GetTransactor();
    TransactionKind *GetTransactionKind(const Transaction *t);
    virtual void SlotA0();
    virtual ~FeedbackServiceImpl();
    static void operator delete(void *p, u32 size) { func_00592EC0(p, size); }
};

FeedbackServiceImpl::FeedbackServiceImpl(ServiceHubImpl *hub) : ServiceImpl(hub) {}
FeedbackServiceImpl::~FeedbackServiceImpl() { func_005A2DA0(this); }

s32 FeedbackServiceImpl::GetTransactor()
{
    return func_00596288(Slot0());
}

TransactionKind *FeedbackServiceImpl::GetTransactionKind(const Transaction *t)
{
    char buf[0x20];
    if (!func_00598988(t, "TXN", buf, 0x20)) {
        return 0;
    }
    for (TransactionKind **p = D_00702EE8; *p != 0; p++) {
        if (func_005DA074((*p)->GetTransactionName(), buf) == 0) {
            return *p;
        }
    }
    return 0;
}

void FeedbackServiceImpl::InitTxn(Transaction *t, const char *name)
{
    func_005989F0(t);
    t->SetKind(0x6664626B);
    func_005988A0(t, "TXN", name);
}

void FeedbackServiceImpl::UsersRequest(Transaction *t, long *users, int numUsers)
{
    char buf[0x10];
    for (int i = 0; i < numUsers; i++) {
        func_005D9A18(buf, "users.%d", i);
        func_005987B8(t, buf, users[i]);
    }
    func_00598720(t, "users.[]", numUsers);
}

void FeedbackServiceImpl::GetReputationScore(Transaction *t, long *users, int numUsers)
{
    InitTxn(t, D_00702ED8.GetTransactionName());
    UsersRequest(t, users, numUsers);
}

void FeedbackServiceImpl::TargetRequest(Transaction *t, long *targets, int numTargets)
{
    char buf[0x20];
    for (int i = 0; i < numTargets; i++) {
        func_005D9A18(buf, "targetIds.%d", i);
        func_00598720(t, buf, targets[i]);
    }
    func_00598720(t, "targetIds.[]", numTargets);
}

void FeedbackServiceImpl::TargetRequest(Transaction *t, char **targets, int numTargets)
{
    char buf[0x40];
    for (int i = 0; i < numTargets; i++) {
        func_005D9A18(buf, "targetNames.%d", i);
        func_005988A0(t, buf, targets[i]);
    }
    func_00598720(t, "targetNames.[]", numTargets);
}

void FeedbackServiceImpl::ChatLogRequest(Transaction *t, ChatLog *logs, int numLogs)
{
    char buf[0x20];
    for (int i = 0; i < numLogs; i++) {
        func_005D9A18(buf, "chatLog.%d.userId", i);
        func_005987B8(t, buf, func_005A2F10(&logs[i]));
        func_005D9A18(buf, "chatLog.%d.chat", i);
        func_005988A0(t, buf, func_005A2F38(&logs[i]));
    }
    func_00598720(t, "chatLog.[]", numLogs);
}

void FeedbackServiceImpl::FeedbackRequestCommon(Transaction *t, TargetType targetType, long originatorUserId, const char *message, FeedbackType feedbackType, ChatLog *logs, int numLogs, const char *extraDetail)
{
    func_00598720(t, "targetType", targetType);
    func_005987B8(t, "originatorUserId", originatorUserId);
    func_005988A0(t, "message", message);
    func_00598720(t, "feedbackType", feedbackType);
    ChatLogRequest(t, logs, numLogs);
    func_005988A0(t, "extraFeedbackDetail", extraDetail);
}

void FeedbackServiceImpl::SendFeedback(Transaction *t, TargetType targetType, long *targets, int numTargets, long originatorUserId, const char *message, FeedbackType feedbackType, ChatLog *logs, int numLogs, const char *extraDetail)
{
    InitTxn(t, D_00702EC8.GetTransactionName());
    TargetRequest(t, targets, numTargets);
    FeedbackRequestCommon(t, targetType, originatorUserId, message, feedbackType, logs, numLogs, extraDetail);
}

void FeedbackServiceImpl::SendFeedback(Transaction *t, TargetType targetType, char **targets, int numTargets, long originatorUserId, const char *message, FeedbackType feedbackType, ChatLog *logs, int numLogs, const char *extraDetail)
{
    InitTxn(t, D_00702EC8.GetTransactionName());
    TargetRequest(t, targets, numTargets);
    FeedbackRequestCommon(t, targetType, originatorUserId, message, feedbackType, logs, numLogs, extraDetail);
}

class RecordService {
public:
    SLOTS_4(SlotA)
    virtual void Last0();
};

class RecordServiceImpl : public RecordService, public ServiceImpl {
public:
    RecordServiceImpl(ServiceHubImpl *hub);
    void InitTxn(Transaction *t, const char *name);
    void AddRecord(Transaction *t, Owner *owner, const char *recordName, NameValuePair *values, unsigned int numValues, unsigned long ttl);
    void UpdateRecord(Transaction *t, Owner *owner, const char *recordName, NameValuePair *values, unsigned int numValues, unsigned long ttl, char **removeKeys, unsigned int numRemoveKeys);
    void GetRecord(Transaction *t, Owner *owner, const char *recordName);
    s32 GetTransactor();
    TransactionKind *GetTransactionKind(const Transaction *t);
    virtual void SlotA0();
    virtual ~RecordServiceImpl();
    static void operator delete(void *p, u32 size) { func_00592EC0(p, size); }
};

class ConnectTransactor;

class ConnectService {
public:
    virtual void SlotA0();
    virtual void SlotA1();
    virtual void *SlotA2();
    virtual void SlotA3();
    SLOTS_4(SlotB)
};

class ConnectStateMachineListener {
public:
    virtual void OnStateChange(int, void *, void *);
};

RecordServiceImpl::RecordServiceImpl(ServiceHubImpl *hub) : ServiceImpl(hub) {}
RecordServiceImpl::~RecordServiceImpl() { func_005ABC08(this); }

TransactionKind *RecordServiceImpl::GetTransactionKind(const Transaction *t)
{
    char buf[0x20];
    if (!func_00598988(t, "TXN", buf, 0x20)) {
        return 0;
    }
    for (TransactionKind **p = D_00702F38; *p != 0; p++) {
        if (func_005DA074((*p)->GetTransactionName(), buf) == 0) {
            return *p;
        }
    }
    return 0;
}

void RecordServiceImpl::InitTxn(Transaction *t, const char *name)
{
    func_005989F0(t);
    t->SetKind(0x72656370);
    func_005988A0(t, "TXN", name);
}

void RecordServiceImpl::AddRecord(Transaction *t, Owner *owner, const char *recordName, NameValuePair *values, unsigned int numValues, unsigned long ttl)
{
    InitTxn(t, D_00702EF8.GetTransactionName());
    if (owner != 0) {
        if (owner->GetType() == 1) {
            func_005987B8(t, "owner", owner->GetId());
            func_00598720(t, "ownerType", owner->GetType());
        } else {
            func_00598718(t, -0x13E5);
            return;
        }
    }
    func_005988A0(t, "recordName", recordName);
    func_00598720(t, "values.[]", numValues);
    for (unsigned int i = 0; i < numValues; i++) {
        char buf[0x40] = "";
        func_005D9A18(buf, "values.%d.key", i);
        func_005988A0(t, buf, values[i].GetName());
        func_005D9A18(buf, "values.%d.value", i);
        func_005988A0(t, buf, values[i].GetValue());
    }
    func_00598720(t, "TTL", ttl);
}

void RecordServiceImpl::GetRecord(Transaction *t, Owner *owner, const char *recordName)
{
    InitTxn(t, D_00702F08.GetTransactionName());
    if (owner != 0) {
        if (owner->GetType() == 1) {
            func_005987B8(t, "owner", owner->GetId());
            func_00598720(t, "ownerType", owner->GetType());
        } else {
            func_00598718(t, -0x13E5);
            return;
        }
    }
    func_005988A0(t, "recordName", recordName);
}

void RecordServiceImpl::UpdateRecord(Transaction *t, Owner *owner, const char *recordName, NameValuePair *values, unsigned int numValues, unsigned long ttl, char **removeKeys, unsigned int numRemoveKeys)
{
    InitTxn(t, D_00702F18.GetTransactionName());
    if (owner != 0) {
        if (owner->GetType() == 1) {
            func_005987B8(t, "owner", owner->GetId());
            func_00598720(t, "ownerType", owner->GetType());
        } else {
            func_00598718(t, -0x13E5);
            return;
        }
    }
    func_005988A0(t, "recordName", recordName);
    func_00598720(t, "values.[]", numValues);
    for (u32 i = 0; i < numValues; i++) {
        char buf[0x40] = "";
        func_005D9A18(buf, "values.%d.key", i);
        func_005988A0(t, buf, values[i].GetName());
        func_005D9A18(buf, "values.%d.value", i);
        func_005988A0(t, buf, values[i].GetValue());
    }
    func_00598720(t, "TTL", ttl);
    func_00598720(t, "remove.[]", numRemoveKeys);
    for (u32 i = 0; i < numRemoveKeys; i++) {
        char buf[0x40] = "";
        func_005D9A18(buf, "remove.%d", i);
        func_005988A0(t, buf, removeKeys[i]);
    }
}

s32 RecordServiceImpl::GetTransactor()
{
    return func_00596288(Slot0());
}

enum AddressType {};

class Address {
public:
    s32 GetAddress() const;
    s32 GetPort() const;
    void SetType(AddressType t);
};

class InternetAddress : public Address {
public:
    InternetAddress();
private:
    u8 pad00[0x10];
};

class DemanglerProbe {
public:
    DemanglerProbe();
private:
    u8 pad00[0x10];
    InternetAddress mAddr;
};

DemanglerProbe::DemanglerProbe()
{
    func_00592E28(this);
}

class XuidAddress {
public:
    virtual void Dummy();
    virtual ~XuidAddress();
private:
    u8 pad04[0x04];
    s64 mField08;
    s64 mField10;
};

XuidAddress::~XuidAddress()
{
    func_0058FA28(this);
}

} // namespace Fesl
