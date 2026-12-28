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
