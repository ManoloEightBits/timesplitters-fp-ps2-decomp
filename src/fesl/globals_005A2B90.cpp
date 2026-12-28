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

const char *D_00772D00 = "";

Fesl::TransactionKind D_00862140(D_00772D00, "Hello");
Fesl::TransactionKind D_00862150(D_00772D00, "Ping");
Fesl::TransactionKind D_00862160(D_00772D00, "Goodbye");
Fesl::TransactionKind D_00862170(D_00772D00, "Suicide");
Fesl::TransactionKind D_00862180(D_00772D00, "MemCheck");
