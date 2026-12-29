#include "common/types.h"

extern "C" {
void func_0058FA28(void *);
}

/* Fesl's addresses. The destructor of InternetAddress is implicit: the game's own files made the copy in the binary
   (0x005F8900, with the game's frame pointer), so it is not matched here. */

namespace Fesl {

enum AddressType {};

class Address {
public:
    Address();
    virtual ~Address();
    void SetPort(int port);
    void SetType(AddressType type);

protected:
    u32 mAddress; /* 0x04 */
    s32 mPort;    /* 0x08 */
    AddressType mType; /* 0x0C */
};

class InternetAddress : public Address {
public:
    InternetAddress();
    virtual void KeyFunc();
};

class XuidAddress : public Address {
public:
    XuidAddress();
    virtual ~XuidAddress();
    virtual void KeyFunc();

private:
    char mXuid[0x10]; /* 0x10 */
};

InternetAddress::InternetAddress()
{
    SetType((AddressType)0);
}

XuidAddress::XuidAddress()
{
    SetType((AddressType)1);
    mXuid[0] = 0;
    mPort = 0;
}

XuidAddress::~XuidAddress()
{
}

} // namespace Fesl

namespace Fesl {
class AssertLogger {
public:
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual s32 Assert(const char *expr, const char *file, s32 line);
};
} // namespace Fesl

struct UnkObj58FB28 {
    s32 mField00;
    u32 mAddress;
};

extern "C" {
Fesl::AssertLogger *func_00592198(void);
s32 func_005D9A18(char *, const char *, ...) throw();

void func_0058FB28(UnkObj58FB28 *arg0, char *arg1, u32 arg2)
{
    if (arg2 <= 0x10)
    {
        func_00592198()->Assert("false", "/home/dev/ssinha/jabba/fesl/source/address.cpp", 0x32);
    }
    func_005D9A18(arg1, "%u.%u.%u.%u", arg0->mAddress >> 24, (arg0->mAddress >> 16) & 0xFF, (arg0->mAddress >> 8) & 0xFF, arg0->mAddress & 0xFF);
}
}
