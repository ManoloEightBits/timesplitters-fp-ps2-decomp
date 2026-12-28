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

const char *D_00774560 = "";

Fesl::TransactionKind D_00702EF8(D_00774560, "AddRecord");
Fesl::TransactionKind D_00702F08(D_00774560, "GetRecord");
Fesl::TransactionKind D_00702F18(D_00774560, "UpdateRecord");
Fesl::TransactionKind D_00702F28(D_00774560, "TransactionException");
