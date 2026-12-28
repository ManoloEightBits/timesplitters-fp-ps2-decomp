#include "common/types.h"

/* Destructors of the services. The game has the complete (D1) and the deleting (D0) copy of each; the compiler also
   makes the base one (D2), which verify.py ignores because nothing in the game uses it (docs/STANDARDS.md).
   The number of virtual methods of each interface comes from the place of the second vtable in the class's
   vtable; their names are not known. Each class declares the first one again before the destructor: the compiler emits a
   vtable where the first virtual method of the class is defined, and these come from other files. */

extern "C" {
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
void func_005ABB80(void *self);
void func_005AD450(s32);
void func_005A2410(void *self);
void func_005989F0(void *);
void func_005988A0(void *, const char *, const char *);
void func_00598720(void *, const char *, s32);
void func_005987B8(void *, const char *, s64);
void func_00598858(void *, const char *, u8);
void func_005AD618(s32);
}

namespace Fesl {

class TransactionKind {
public:
    const char *GetTransactionName() const;
};

} // namespace Fesl

extern "C" {
extern Fesl::TransactionKind D_007024A8;
extern Fesl::TransactionKind D_007024B8;
extern Fesl::TransactionKind D_007024C8;
extern Fesl::TransactionKind D_007024D8;
extern Fesl::TransactionKind D_007024E8;
extern Fesl::TransactionKind D_007024F8;
extern Fesl::TransactionKind D_00702508;
extern Fesl::TransactionKind D_00702538;
extern Fesl::TransactionKind D_00702548;
extern Fesl::TransactionKind D_00702568;
extern Fesl::TransactionKind D_00702578;
extern Fesl::TransactionKind D_00702598;
extern Fesl::TransactionKind D_007025A8;
extern Fesl::TransactionKind D_00702690;
extern Fesl::TransactionKind D_007026B0;
extern Fesl::TransactionKind D_007026C0;
extern Fesl::TransactionKind D_00702720;
extern Fesl::TransactionKind D_00702760;
extern Fesl::TransactionKind D_00702770;
extern Fesl::TransactionKind D_00702780;
extern Fesl::TransactionKind D_00702790;
extern Fesl::TransactionKind D_007027A0;
extern Fesl::TransactionKind D_00702A38;
extern Fesl::TransactionKind D_00702A48;
extern Fesl::TransactionKind D_00702A58;
extern Fesl::TransactionKind D_00702E80;
extern Fesl::TransactionKind D_00702E90;
}

namespace Fesl {

class ServiceHubImpl;
enum ClubMemberState {};
enum RankingPeriod {};
enum BlobPeriod {};
class BlobQueryObject;
class Owner {
public:
    s64 GetId();
    int GetType();
};
class Transaction {
public:
    void SetKind(int);
};

class ServiceImpl {
public:
    ServiceImpl();
    ServiceImpl(ServiceHubImpl *hub);
    virtual void Slot0();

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
    void AddSubAccount(Transaction *t, const char *name);
    void DisableSubAccount(Transaction *t, const char *name);
    void SendAccountName(Transaction *t, const char *email);
    void SendPassword(Transaction *t, const char *name);
    void GetCountryList(Transaction *t);
    void GetTermsOfService(Transaction *t);
    void RegisterGame(Transaction *t, const char *code, const char *game, const char *platform, const char *name, const char *password, const char *encryptedInfo);
    void LoginSubAccount(Transaction *t, const char *name);
    void GetAccount(Transaction *t);
    void GetSubAccounts(Transaction *t);
    void GameSpyPreAuth(Transaction *t);
    void XBLLogin(Transaction *t);
    virtual void SlotA0();
    virtual ~AccountServiceImpl();
    static void operator delete(void *p, u32 size) { func_00592EC0(p, size); }
};

AccountServiceImpl::AccountServiceImpl(ServiceHubImpl *hub) : ServiceImpl(hub) {}
AccountServiceImpl::~AccountServiceImpl() { func_0058F2C8(this); }
void AccountServiceImpl::InitTxn(Transaction *t, const char *name)
{
    func_005989F0(t);
    t->SetKind(0x61636374);
    func_005988A0(t, "TXN", name);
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

void AccountServiceImpl::GetCountryList(Transaction *t)
{
    InitTxn(t, D_007024F8.GetTransactionName());
}

void AccountServiceImpl::GetTermsOfService(Transaction *t)
{
    InitTxn(t, D_00702508.GetTransactionName());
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

void AccountServiceImpl::GameSpyPreAuth(Transaction *t)
{
    InitTxn(t, D_00702598.GetTransactionName());
}

void AccountServiceImpl::XBLLogin(Transaction *t)
{
    InitTxn(t, D_007025A8.GetTransactionName());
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
    void RemoveClub(Transaction *t, long clubId);
    void GetClub(Transaction *t, long clubId);
    void GetMembers(Transaction *t, long clubId, ClubMemberState state);
    virtual void SlotA0();
    virtual ~ClubServiceImpl();
    static void operator delete(void *p, u32 size) { func_00592EC0(p, size); }
};

ClubServiceImpl::ClubServiceImpl(ServiceHubImpl *hub) : ServiceImpl(hub) {}
ClubServiceImpl::~ClubServiceImpl() { func_00590090(this); }
void ClubServiceImpl::InitTxn(Transaction *t, const char *name)
{
    func_005989F0(t);
    t->SetKind(0x636C7562);
    func_005988A0(t, "TXN", name);
}

void ClubServiceImpl::RemoveClub(Transaction *t, long clubId)
{
    InitTxn(t, D_00702690.GetTransactionName());
    func_005987B8(t, "clubId", clubId);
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

class BlobServiceImpl : public BlobService, public ServiceImpl {
public:
    BlobServiceImpl(ServiceHubImpl *hub);
    void InitTxn(Transaction *t, const char *name) const;
    void SetUpListAndTopNTransactions(Transaction *t, int a, int b, const BlobQueryObject *query) const;
    void RemoveBlob(Transaction *t, long blobId);
    void GetBlobInfo(Transaction *t, long blobId);
    void GetBlobContent(Transaction *t, long blobId);
    void ListBlobInfo(Transaction *t, int ratingMin, int ratingMax, int downloadMin, int downloadMax, int a, int b, BlobQueryObject *query);
    void TopNBlobDownloads(Transaction *t, int ratingMin, int ratingMax, int topN, BlobPeriod periodType, int periodsPast, int b, BlobQueryObject *query);
    void TopNBlobRatings(Transaction *t, int downloadMin, int downloadMax, int topN, BlobPeriod periodType, int periodsPast, int b, BlobQueryObject *query);
    virtual void SlotA0();
    virtual ~BlobServiceImpl();
    static void operator delete(void *p, u32 size) { func_00592EC0(p, size); }
};

BlobServiceImpl::BlobServiceImpl(ServiceHubImpl *hub) : ServiceImpl(hub) {}
BlobServiceImpl::~BlobServiceImpl() { func_005905E8(this); }
void BlobServiceImpl::InitTxn(Transaction *t, const char *name) const
{
    func_005989F0(t);
    t->SetKind(0x626C6F62);
    func_005988A0(t, "TXN", name);
}

void BlobServiceImpl::RemoveBlob(Transaction *t, long blobId)
{
    InitTxn(t, D_00702720.GetTransactionName());
    func_005987B8(t, "blobId", blobId);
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
    virtual void SlotA0();
    virtual ~MessengerServiceImpl();
    static void operator delete(void *p, u32 size) { func_00592EC0(p, size); }
};

MessengerServiceImpl::MessengerServiceImpl(ServiceHubImpl *hub) : ServiceImpl(hub) {}
MessengerServiceImpl::~MessengerServiceImpl() { func_00593470(this); }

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
    void KeysRequest(Transaction *t, char **keys, int numKeys);
    void GetStatRequest(Transaction *t, Owner *owner, char **keys, int numKeys, RankingPeriod period, int periodPast);
    void GetTopNRequest(Transaction *t, const char *key, int ownerType, int minRank, int maxRank, RankingPeriod period, int periodPast);
    virtual void SlotA0();
    virtual ~RankingServiceImpl();
    static void operator delete(void *p, u32 size) { func_00592EC0(p, size); }
};

RankingServiceImpl::RankingServiceImpl(ServiceHubImpl *hub) : ServiceImpl(hub) {}
RankingServiceImpl::~RankingServiceImpl() { func_00594198(this); }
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

void RankingServiceImpl::EndReport(Transaction *t, const char *sessionId)
{
    InitTxn(t, D_00702A58.GetTransactionName());
    func_005988A0(t, "sessionId", sessionId);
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
    virtual void SlotA0();
    virtual ~TheaterServiceImpl();
    static void operator delete(void *p, u32 size) { func_00592EC0(p, size); }
};

TheaterServiceImpl::TheaterServiceImpl(ServiceHubImpl *hub) : ServiceImpl(hub) {}
TheaterServiceImpl::~TheaterServiceImpl() { func_005971A8(this); }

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
    virtual void SlotA0();
    virtual ~ChunkServiceImpl();
    static void operator delete(void *p, u32 size) { func_00592EC0(p, size); }
};

ChunkServiceImpl::ChunkServiceImpl(ServiceHubImpl *hub) : ServiceImpl(hub) {}
ChunkServiceImpl::~ChunkServiceImpl() { func_005A2520(this); }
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

class FeedbackService {
public:
    SLOTS_4(SlotA)
    virtual void Last0();
};

class FeedbackServiceImpl : public FeedbackService, public ServiceImpl {
public:
    FeedbackServiceImpl(ServiceHubImpl *hub);
    void InitTxn(Transaction *t, const char *name);
    virtual void SlotA0();
    virtual ~FeedbackServiceImpl();
    static void operator delete(void *p, u32 size) { func_00592EC0(p, size); }
};

FeedbackServiceImpl::FeedbackServiceImpl(ServiceHubImpl *hub) : ServiceImpl(hub) {}
FeedbackServiceImpl::~FeedbackServiceImpl() { func_005A2DA0(this); }
void FeedbackServiceImpl::InitTxn(Transaction *t, const char *name)
{
    func_005989F0(t);
    t->SetKind(0x6664626B);
    func_005988A0(t, "TXN", name);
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
    virtual void SlotA0();
    virtual ~RecordServiceImpl();
    static void operator delete(void *p, u32 size) { func_00592EC0(p, size); }
};

RecordServiceImpl::RecordServiceImpl(ServiceHubImpl *hub) : ServiceImpl(hub) {}
RecordServiceImpl::~RecordServiceImpl() { func_005ABC08(this); }
void RecordServiceImpl::InitTxn(Transaction *t, const char *name)
{
    func_005989F0(t);
    t->SetKind(0x72656370);
    func_005988A0(t, "TXN", name);
}

class FeslNamingImplSlots {
public:
    SLOTS_4(SlotA)
    SLOTS_4(SlotB)
    virtual void Last0();
};

class FeslNamingImpl : public FeslNamingImplSlots, public ServiceImpl {
public:
    virtual void SlotA0();
    virtual ~FeslNamingImpl();
    static void operator delete(void *p, u32 size) { func_00592EC0(p, size); }

private:
    u8 pad0C[0xCC];
};

FeslNamingImpl::~FeslNamingImpl() { func_005ABB80(this); }

class FeslAriesConnSlot {
public:
    virtual void Slot0();
    virtual void Slot1();
};

class FeslAriesConnImpl {
public:
    void DisconnectSocket();
    virtual void Slot0();
    virtual ~FeslAriesConnImpl();
    static void operator delete(void *p, u32 size) { func_00592EC0(p, size); }

private:
    FeslAriesConnSlot *mField04;
    s32 mField08;
    u8 pad0C[0x04];
    u64 mField10;
    u64 mField18;
    u8 mField20;
    u8 pad21[0x07];
};

void FeslAriesConnImpl::DisconnectSocket()
{
    mField10 = 0;
    mField18 = 0;
    if (mField20 != 0) {
        mField20 = 0;
        mField04->Slot1();
    }
    func_005AD618(mField08);
}

FeslAriesConnImpl::~FeslAriesConnImpl()
{
    func_005AD450(mField08);
    mField08 = 0;
    mField04 = 0;
    func_005A2410(this);
}

} // namespace Fesl
