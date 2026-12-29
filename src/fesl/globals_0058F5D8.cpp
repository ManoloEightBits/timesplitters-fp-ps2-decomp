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

const char *D_0076EB40 = "";

Fesl::TransactionKind D_00702498(D_0076EB40, "Login");
Fesl::TransactionKind D_007024A8(D_0076EB40, "AddAccount");
Fesl::TransactionKind D_007024B8(D_0076EB40, "AddSubAccount");
Fesl::TransactionKind D_007024C8(D_0076EB40, "DisableSubAccount");
Fesl::TransactionKind D_007024D8(D_0076EB40, "SendAccountName");
Fesl::TransactionKind D_007024E8(D_0076EB40, "SendPassword");
Fesl::TransactionKind D_007024F8(D_0076EB40, "GetCountryList");
Fesl::TransactionKind D_00702508(D_0076EB40, "GetTos");
Fesl::TransactionKind D_00702518(D_0076EB40, "SuggestScreenNames");
Fesl::TransactionKind D_00702528(D_0076EB40, "SuggestSubScreenNames");
Fesl::TransactionKind D_00702538(D_0076EB40, "RegisterGame");
Fesl::TransactionKind D_00702548(D_0076EB40, "LoginSubAccount");
Fesl::TransactionKind D_00702558(D_0076EB40, "UpdatePassword");
Fesl::TransactionKind D_00702568(D_0076EB40, "GetAccount");
Fesl::TransactionKind D_00702578(D_0076EB40, "GetSubAccounts");
Fesl::TransactionKind D_00702588(D_0076EB40, "UpdateAccount");
Fesl::TransactionKind D_00702598(D_0076EB40, "GameSpyPreAuth");
Fesl::TransactionKind D_007025A8(D_0076EB40, "XBLLogin");
Fesl::TransactionKind D_007025B8(D_0076EB40, "XBLAddAccount");
Fesl::TransactionKind D_007025C8(D_0076EB40, "TransactionException");
