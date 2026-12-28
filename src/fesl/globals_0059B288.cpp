#include "common/types.h"

namespace Fesl {

class TransactorPacketizeFeslConn {
public:
    TransactorPacketizeFeslConn();
    virtual void Dummy();
    virtual ~TransactorPacketizeFeslConn();
};

}

Fesl::TransactorPacketizeFeslConn data_00771F68;

extern "C" Fesl::TransactorPacketizeFeslConn *func_0059B278(void)
{
    return &data_00771F68;
}
