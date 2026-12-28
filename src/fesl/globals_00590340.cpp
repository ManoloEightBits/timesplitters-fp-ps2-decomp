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

const char *D_0076F3F8 = "";

Fesl::TransactionKind D_00702630(D_0076F3F8, "AddClub");
Fesl::TransactionKind D_00702640(D_0076F3F8, "AddMember");
Fesl::TransactionKind D_00702650(D_0076F3F8, "ChangeMemberState");
Fesl::TransactionKind D_00702660(D_0076F3F8, "RemoveMember");
Fesl::TransactionKind D_00702670(D_0076F3F8, "UpdateMember");
Fesl::TransactionKind D_00702680(D_0076F3F8, "UpdateClub");
Fesl::TransactionKind D_00702690(D_0076F3F8, "RemoveClub");
Fesl::TransactionKind D_007026A0(D_0076F3F8, "ListClubs");
Fesl::TransactionKind D_007026B0(D_0076F3F8, "GetClub");
Fesl::TransactionKind D_007026C0(D_0076F3F8, "GetMembers");
Fesl::TransactionKind D_007026D0(D_0076F3F8, "TransactionException");
