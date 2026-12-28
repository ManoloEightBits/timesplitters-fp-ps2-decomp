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

const char *D_007731E0 = "";

Fesl::TransactionKind D_00702EC8(D_007731E0, "SendFeedback");
Fesl::TransactionKind D_00702ED8(D_007731E0, "GetReputationScore");
