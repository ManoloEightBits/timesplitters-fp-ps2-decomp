#include "common/types.h"

extern "C" {
    void func_005989F0(void *);
    void func_005988A0(void *, const char *, const char *);
}

namespace Fesl {
class Transaction {
public:
    void SetKind(int);
};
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
    void InitTxn(Transaction *t, const char *name) const;
};

void HTTPFileServiceImpl::InitTxn(Transaction *t, const char *name) const
{
    func_005989F0(t);
    t->SetKind(0x68747470);
    func_005988A0(t, "TXN", name);
}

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
