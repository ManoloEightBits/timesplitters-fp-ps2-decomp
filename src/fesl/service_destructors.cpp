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
}

namespace Fesl {

class ServiceHubImpl;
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

class FeslAriesConnImpl {
public:
    virtual void Slot0();
    virtual ~FeslAriesConnImpl();
    static void operator delete(void *p, u32 size) { func_00592EC0(p, size); }

private:
    s32 mField04;
    s32 mField08;
    u8 pad0C[0x1C];
};

FeslAriesConnImpl::~FeslAriesConnImpl()
{
    func_005AD450(mField08);
    mField08 = 0;
    mField04 = 0;
    func_005A2410(this);
}

} // namespace Fesl
