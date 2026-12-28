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
