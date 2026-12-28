#include "common/types.h"

extern "C" {
    void func_00592EC0(void *, u32);
    void func_00592F88(void *);
    void func_00598720(void *, const char *, s32);
    void func_005989F0(void *);
    void func_005988A0(void *, const char *, const char *);
    void func_005D9A18(char *, const char *, void *);
}

namespace Fesl {
class ServiceHubImpl;
class Transaction {
public:
    void SetKind(int);
};
class TransactionKind {
public:
    const char *GetTransactionName() const;
};
} // namespace Fesl

extern "C" {
extern Fesl::TransactionKind D_007027E0;
}

namespace Fesl {
enum HTTPFileGetType {};
class HTTPAction {
public:
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Cancel(void *slot);
};

class HTTPFileServiceTransactor {
public:
    HTTPFileServiceTransactor(ServiceHubImpl *hub);
    ~HTTPFileServiceTransactor();
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual void Slot5();
    virtual void Slot6();
    virtual void Slot7();
    void Respond(Transaction *t);
    void Cancel(int slot);
    void SetCallback(const TransactionKind& kind, void (*cb)(Transaction*, void*), void* ctx);

private:
    u8 pad04[0xB0];
};

class ServiceImpl {
public:
    ServiceImpl(ServiceHubImpl *hub);
    virtual void Slot0();

private:
    ServiceHubImpl *mField04;
};

class HTTPFileService {
public:
    virtual void SlotA0();
    virtual void SlotA1();
    virtual void SlotA2();
    virtual void SlotA3();
    virtual void SlotA4();
};
class HTTPFileGetFileResult {
public:
    s32 GetFileSize() const;
};

s32 HTTPFileGetFileResult::GetFileSize() const
{
    return *((s32 *)this);
}

class HTTPFileServiceImpl : public HTTPFileService, public ServiceImpl {
public:
    HTTPFileServiceImpl(ServiceHubImpl *hub);
    virtual void SlotA0();
    s32 GetTransactor();
    void InitTxn(Transaction *t, const char *name) const;
    void GetFile(Transaction *t, const char *file, HTTPFileGetType header, void *bufferPtr, unsigned int size);

private:
    HTTPFileServiceTransactor mTransactor;
};

HTTPFileServiceImpl::HTTPFileServiceImpl(ServiceHubImpl *hub)
    : ServiceImpl(hub), mTransactor(hub)
{
}

void HTTPFileServiceImpl::InitTxn(Transaction *t, const char *name) const
{
    func_005989F0(t);
    t->SetKind(0x68747470);
    func_005988A0(t, "TXN", name);
}

void HTTPFileServiceImpl::GetFile(Transaction *t, const char *file, HTTPFileGetType header, void *bufferPtr, unsigned int size)
{
    char buf[0x20];
    InitTxn(t, D_007027E0.GetTransactionName());
    func_005988A0(t, "file", file);
    func_00598720(t, "size", size);
    func_00598720(t, "header", header);
    func_005D9A18(buf, "%p", bufferPtr);
    func_005988A0(t, "bufferPtr", buf);
}

s32 HTTPFileServiceImpl::GetTransactor()
{
    return ((s32)this) + 0xC;
}

class TransactionKind;
class Transaction;

void HTTPFileServiceTransactor::SetCallback(const TransactionKind&, void (*)(Transaction*, void*), void*)
{
}

#ifdef NON_MATCHING
void HTTPFileServiceTransactor::Cancel(int slot)
{
    HTTPAction **slots = (HTTPAction **)((u8 *)this + 8);
    if (slots[slot] != 0) {
        slots[slot]->Cancel(&slots[slot]);
    }
}
#endif

#ifdef NON_MATCHING
void HTTPFileServiceTransactor::Respond(Transaction *)
{
    Slot7();
}
#endif

} // namespace Fesl
