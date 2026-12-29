#include "common/types.h"

namespace Fesl {

class TransactionKind {
public:
    TransactionKind(const char *service, const char *name);

private:
    const char *mServiceName;
    const char *mTransactionName;
    s32 mTransactionKind;
};

} // namespace Fesl

const char *D_0076F660 = "";

Fesl::TransactionKind D_00702710(D_0076F660, "AddBlob");
Fesl::TransactionKind D_00702720(D_0076F660, "RemoveBlob");
Fesl::TransactionKind D_00702730(D_0076F660, "UpdateBlobInfo");
Fesl::TransactionKind D_00702740(D_0076F660, "UpdateBlobContent");
Fesl::TransactionKind D_00702750(D_0076F660, "UpdateBlobRating");
Fesl::TransactionKind D_00702760(D_0076F660, "GetBlobInfo");
Fesl::TransactionKind D_00702770(D_0076F660, "GetBlobContent");
Fesl::TransactionKind D_00702780(D_0076F660, "ListBlobInfo");
Fesl::TransactionKind D_00702790(D_0076F660, "TopNBlobDownloads");
Fesl::TransactionKind D_007027A0(D_0076F660, "TopNBlobRatings");

namespace Fesl {
class Allocator {
public:
    virtual void Dummy();
    virtual void Alloc(u32, s32);
    virtual void Free(void *, s32);
};
}

extern "C" Fesl::Allocator *func_0058FD98(void);

#ifdef NON_MATCHING
/* 15/15 insns; virtual call arg order $a0/$a1 */
extern "C" void func_00592E80(void *arg0)
{
    Fesl::Allocator *alloc = func_0058FD98();
    alloc->Free(arg0, 0);
}
#endif
