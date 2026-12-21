#include "common/types.h"

namespace Fesl {

class Owner {
public:
    Owner(s64 id, s32 type);
    void SetId(s64 id);
    s64 GetId();
    void SetType(s32 type);
    s32 GetType();

private:
    s64 mId;
    s32 mType;
};

Owner::Owner(s64 id, s32 type)
{
    SetId(id);
    SetType(type);
}

void Owner::SetId(s64 id) { mId = id; }
s64 Owner::GetId() { return mId; }
void Owner::SetType(s32 type) { mType = type; }
s32 Owner::GetType() { return mType; }

enum AddressType {
    ADDRESS_TYPE_INTERNET = 0,
    ADDRESS_TYPE_XUID = 1
};

class Address {
public:
    virtual ~Address() {}
    AddressType GetType() const;
    u32 GetAddress() const;
    void SetAddress(u32 addr);
    s32 GetPort() const;
    void SetPort(s32 port);
    void SetType(AddressType type);

protected:
    u32 mAddress;
    s32 mPort;
    AddressType mType;
};

AddressType Address::GetType() const { return mType; }
u32 Address::GetAddress() const { return mAddress; }
void Address::SetAddress(u32 addr) { mAddress = addr; }
s32 Address::GetPort() const { return mPort; }
void Address::SetPort(s32 port) { mPort = port; }
void Address::SetType(AddressType type) { mType = type; }

class XuidAddress : public Address {
public:
    const char *GetXuid() const;
    char *GetXuid();

private:
    char mXuid[1];
};

char *XuidAddress::GetXuid() { return mXuid; }
const char *XuidAddress::GetXuid() const { return mXuid; }

class FeslDate {
public:
    s32 GetMonth() const;
    s32 GetDay() const;
    s32 GetYear() const;

private:
    s32 mMonth;
    s32 mDay;
    s32 mYear;
};

s32 FeslDate::GetMonth() const { return mMonth; }
s32 FeslDate::GetDay() const { return mDay; }
s32 FeslDate::GetYear() const { return mYear; }

class InternetAddress : public Address {
};

class Transaction {
public:
    void SetKind(s32 kind);
    s32 GetKind() const;
    void SetCode(s32 code);
    s32 GetCode() const;
    const char *GetBuffer() const;
    void SetBuffer(char *buf);
    u32 GetSize() const;
    void SetSize(u32 size);
    u32 GetUsed() const;
    void SetUsed(u32 used);
    s32 GetId() const;
    void SetId(s32 id);
    s32 GetAllowedServiceState() const;
    void SetAllowedServiceState(s32 state);
    bool GetMode() const;
    void SetMode(bool mode);
    void SetAddress(const InternetAddress *addr);
    InternetAddress *GetAddress();

private:
    InternetAddress mAddress;
    char *mBuffer;
    u32 mSize;
    u32 mUsed;
    s32 mKind;
    s32 mCode;
    s32 mField24;
    s32 mId;
    s32 mAllowedServiceState;
    bool mMode;
};

void Transaction::SetKind(s32 kind) { mKind = kind; }
s32 Transaction::GetKind() const { return mKind; }
void Transaction::SetCode(s32 code) { mCode = code; }
s32 Transaction::GetCode() const { return mCode; }
const char *Transaction::GetBuffer() const { return mBuffer; }
void Transaction::SetBuffer(char *buf) { mBuffer = buf; }
u32 Transaction::GetSize() const { return mSize; }
void Transaction::SetSize(u32 size) { mSize = size; }
u32 Transaction::GetUsed() const { return mUsed; }
void Transaction::SetUsed(u32 used) { mUsed = used; }
s32 Transaction::GetId() const { return mId; }
void Transaction::SetId(s32 id) { mId = id; }
s32 Transaction::GetAllowedServiceState() const { return mAllowedServiceState; }
void Transaction::SetAllowedServiceState(s32 state) { mAllowedServiceState = state; }
bool Transaction::GetMode() const { return mMode; }
void Transaction::SetMode(bool mode) { mMode = mode; }
void Transaction::SetAddress(const InternetAddress *addr) { mAddress = *addr; }
InternetAddress *Transaction::GetAddress() { return &mAddress; }

class TransactionKind {
public:
    const char *GetServiceName() const;
    const char *GetTransactionName() const;
    s32 GetTransactionKind() const;

private:
    const char *mServiceName;
    const char *mTransactionName;
    s32 mTransactionKind;
};

const char *TransactionKind::GetServiceName() const { return mServiceName; }
const char *TransactionKind::GetTransactionName() const { return mTransactionName; }
s32 TransactionKind::GetTransactionKind() const { return mTransactionKind; }

class NameValuePair;
enum BlobCompareOp {
    BLOB_COMPARE_OP_0 = 0
};

class BlobQueryElement {
public:
    BlobQueryElement(NameValuePair *pair, BlobCompareOp op);
    void SetBlobNameValuePair(NameValuePair *pair);
    void SetCompareOperator(BlobCompareOp op);
    NameValuePair *GetBlobNameValuePair() const;
    BlobCompareOp GetCompareOperator() const;

private:
    NameValuePair *mPair;
    BlobCompareOp mCompareOp;
};

BlobQueryElement::BlobQueryElement(NameValuePair *pair, BlobCompareOp op)
{
    SetBlobNameValuePair(pair);
    SetCompareOperator(op);
}

void BlobQueryElement::SetBlobNameValuePair(NameValuePair *pair)
{
    if (pair != NULL)
    {
        mPair = pair;
    }
}

void BlobQueryElement::SetCompareOperator(BlobCompareOp op) { mCompareOp = op; }
NameValuePair *BlobQueryElement::GetBlobNameValuePair() const { return mPair; }
BlobCompareOp BlobQueryElement::GetCompareOperator() const { return mCompareOp; }

class ErrorEvent {
public:
    ErrorEvent(s32 err);
    s32 GetCode();

private:
    s32 mError;
};

ErrorEvent::ErrorEvent(s32 err) { mError = err; }
s32 ErrorEvent::GetCode() { return mError; }

} // namespace Fesl
