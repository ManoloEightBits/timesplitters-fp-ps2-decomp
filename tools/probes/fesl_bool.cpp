#include "common/types.h"

inline void *operator new(unsigned int, void *p) { return p; }

namespace Fesl {

class Transaction {
public:
    void SetMode(bool mode) { mMode = mode; }
    u8 mPad0[0x30];
    bool mMode; // 0x30
};

class PlayerSortField {
public:
    enum Type { kType0 };
    PlayerSortField(Type type, bool ascending, const char *name) : mType(type), mAscending(ascending), mName(name) {}
    void SetAscendingSort(bool ascending) { mAscending = ascending; }
    Type mType;        // 0x00
    bool mAscending;   // 0x04
    const char *mName; // 0x08
};

class FeslAriesConnImpl {
public:
    void UseActivityTimeout(bool use) { mUseActivityTimeout = use; }
    u8 mPad0[0x21];
    bool mUseActivityTimeout; // 0x21
};

class PlayerEntryRequestImpl {
public:
    void SetSelfJoin(bool selfJoin) { mSelfJoin = selfJoin; }
    u8 mPad0[0xA0];
    u32 mBits0 : 8;    // 0xA0
    u32 mSelfJoin : 1;
};

class TransactorPacketizeMessengerConn {
public:
    virtual u32 GetOutgoingCode(Transaction *, bool, bool) { return 0; }
};

} // namespace Fesl

void (Fesl::Transaction::*gProbe0)(bool) = &Fesl::Transaction::SetMode;
void (Fesl::PlayerSortField::*gProbe1)(bool) = &Fesl::PlayerSortField::SetAscendingSort;
void (Fesl::FeslAriesConnImpl::*gProbe2)(bool) = &Fesl::FeslAriesConnImpl::UseActivityTimeout;
void (Fesl::PlayerEntryRequestImpl::*gProbe3)(bool) = &Fesl::PlayerEntryRequestImpl::SetSelfJoin;
Fesl::TransactorPacketizeMessengerConn gProbe4;
void ProbeMakeSortField(void *p) { new (p) Fesl::PlayerSortField(Fesl::PlayerSortField::kType0, true, "x"); }
