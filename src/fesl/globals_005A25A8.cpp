#include "common/types.h"

extern "C" {
    void func_00599088(void *, const char *, const char *);
}

const char *D_00772AD0 = "";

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

Fesl::TransactionKind D_00702E80(D_00772AD0, "GetNextChunk");
Fesl::TransactionKind D_00702E90(D_00772AD0, "ExpireAllChunks");
