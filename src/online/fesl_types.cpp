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

class ErrorEvent {
public:
    ErrorEvent(s32 err);

private:
    s32 mError;
};

ErrorEvent::ErrorEvent(s32 err) { mError = err; }

} // namespace Fesl
