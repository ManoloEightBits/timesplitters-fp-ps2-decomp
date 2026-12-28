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

const char *D_00770928 = "";

Fesl::TransactionKind D_00702A38(D_00770928, "GetSessionId");
Fesl::TransactionKind D_00702A48(D_00770928, "StartReport");
Fesl::TransactionKind D_00702A58(D_00770928, "EndReport");
Fesl::TransactionKind D_00702A68(D_00770928, "AddGameInfo");
Fesl::TransactionKind D_00702A78(D_00770928, "UpdateStats");
Fesl::TransactionKind D_00702A88(D_00770928, "GetStats");
Fesl::TransactionKind D_00702A98(D_00770928, "GetRankedStats");
Fesl::TransactionKind D_00702AA8(D_00770928, "GetTopN");
Fesl::TransactionKind D_00702AB8(D_00770928, "GetTopNAndStats");
Fesl::TransactionKind D_00702AC8(D_00770928, "GetDateRange");
Fesl::TransactionKind D_00702AD8(D_00770928, "TransactionException");
