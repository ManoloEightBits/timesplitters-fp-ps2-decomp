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
}

namespace Fesl {

class ServiceHubImpl;

class ServiceImpl {
public:
    virtual void Slot0();

private:
    ServiceHubImpl *mField04;
};

/* An interface with N virtual methods. */
#define SLOTS_4(p) virtual void p##0(); virtual void p##1(); virtual void p##2(); virtual void p##3();

class AccountServiceImplSlots {
public:
    SLOTS_4(SlotA)
    SLOTS_4(SlotB)
    SLOTS_4(SlotC)
    SLOTS_4(SlotD)
    SLOTS_4(SlotE)
    virtual void Last0();
};

class AccountServiceImpl : public AccountServiceImplSlots, public ServiceImpl {
public:
    virtual void SlotA0();
    virtual ~AccountServiceImpl();
    static void operator delete(void *p, u32 size) { func_00592EC0(p, size); }
};

AccountServiceImpl::~AccountServiceImpl() { func_0058F2C8(this); }

class ClubServiceImplSlots {
public:
    SLOTS_4(SlotA)
    SLOTS_4(SlotB)
    SLOTS_4(SlotC)
};

class ClubServiceImpl : public ClubServiceImplSlots, public ServiceImpl {
public:
    virtual void SlotA0();
    virtual ~ClubServiceImpl();
    static void operator delete(void *p, u32 size) { func_00592EC0(p, size); }
};

ClubServiceImpl::~ClubServiceImpl() { func_00590090(this); }

class BlobServiceImplSlots {
public:
    SLOTS_4(SlotA)
    SLOTS_4(SlotB)
    SLOTS_4(SlotC)
};

class BlobServiceImpl : public BlobServiceImplSlots, public ServiceImpl {
public:
    virtual void SlotA0();
    virtual ~BlobServiceImpl();
    static void operator delete(void *p, u32 size) { func_00592EC0(p, size); }
};

BlobServiceImpl::~BlobServiceImpl() { func_005905E8(this); }

class MessengerServiceImplSlots {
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

class MessengerServiceImpl : public MessengerServiceImplSlots, public ServiceImpl {
public:
    virtual void SlotA0();
    virtual ~MessengerServiceImpl();
    static void operator delete(void *p, u32 size) { func_00592EC0(p, size); }
};

MessengerServiceImpl::~MessengerServiceImpl() { func_00593470(this); }

class RankingServiceImplSlots {
public:
    SLOTS_4(SlotA)
    SLOTS_4(SlotB)
    SLOTS_4(SlotC)
};

class RankingServiceImpl : public RankingServiceImplSlots, public ServiceImpl {
public:
    virtual void SlotA0();
    virtual ~RankingServiceImpl();
    static void operator delete(void *p, u32 size) { func_00592EC0(p, size); }
};

RankingServiceImpl::~RankingServiceImpl() { func_00594198(this); }

class TheaterServiceImplSlots {
public:
    SLOTS_4(SlotA)
    SLOTS_4(SlotB)
    SLOTS_4(SlotC)
    SLOTS_4(SlotD)
    SLOTS_4(SlotE)
    SLOTS_4(SlotF)
};

class TheaterServiceImpl : public TheaterServiceImplSlots, public ServiceImpl {
public:
    virtual void SlotA0();
    virtual ~TheaterServiceImpl();
    static void operator delete(void *p, u32 size) { func_00592EC0(p, size); }
};

TheaterServiceImpl::~TheaterServiceImpl() { func_005971A8(this); }

class ChunkServiceImplSlots {
public:
    SLOTS_4(SlotA)
};

class ChunkServiceImpl : public ChunkServiceImplSlots, public ServiceImpl {
public:
    virtual void SlotA0();
    virtual ~ChunkServiceImpl();
    static void operator delete(void *p, u32 size) { func_00592EC0(p, size); }
};

ChunkServiceImpl::~ChunkServiceImpl() { func_005A2520(this); }

class FeedbackServiceImplSlots {
public:
    SLOTS_4(SlotA)
    virtual void Last0();
};

class FeedbackServiceImpl : public FeedbackServiceImplSlots, public ServiceImpl {
public:
    virtual void SlotA0();
    virtual ~FeedbackServiceImpl();
    static void operator delete(void *p, u32 size) { func_00592EC0(p, size); }
};

FeedbackServiceImpl::~FeedbackServiceImpl() { func_005A2DA0(this); }

class RecordServiceImplSlots {
public:
    SLOTS_4(SlotA)
    virtual void Last0();
};

class RecordServiceImpl : public RecordServiceImplSlots, public ServiceImpl {
public:
    virtual void SlotA0();
    virtual ~RecordServiceImpl();
    static void operator delete(void *p, u32 size) { func_00592EC0(p, size); }
};

RecordServiceImpl::~RecordServiceImpl() { func_005ABC08(this); }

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
