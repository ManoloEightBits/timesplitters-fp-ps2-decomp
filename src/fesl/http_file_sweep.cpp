#include "common/types.h"

namespace Fesl {
class HTTPFileGetFileResult {
public:
    s32 GetFileSize() const;
};

s32 HTTPFileGetFileResult::GetFileSize() const
{
    return *((s32 *)this);
}

class HTTPFileServiceImpl {
public:
    s32 GetTransactor();
};

s32 HTTPFileServiceImpl::GetTransactor()
{
    return ((s32)this) + 0xC;
}

class TransactionKind;
class Transaction;

class HTTPFileServiceTransactor {
public:
    void SetCallback(const TransactionKind& kind, void (*cb)(Transaction*, void*), void* ctx);
};

void HTTPFileServiceTransactor::SetCallback(const TransactionKind&, void (*)(Transaction*, void*), void*)
{
}

} // namespace Fesl
