#include "common/types.h"

namespace Fesl {

class TransactorPacketizeMessengerConn {
public:
    TransactorPacketizeMessengerConn();
    virtual void Dummy();
    virtual ~TransactorPacketizeMessengerConn();
};

}

Fesl::TransactorPacketizeMessengerConn data_00772190;

extern "C" Fesl::TransactorPacketizeMessengerConn *func_0059B338(void)
{
    return &data_00772190;
}
