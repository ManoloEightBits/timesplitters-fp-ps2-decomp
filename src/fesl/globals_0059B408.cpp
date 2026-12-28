#include "common/types.h"

namespace Fesl {

class TransactorPacketizeTheaterConn {
public:
    TransactorPacketizeTheaterConn();
    virtual void Dummy();
    virtual ~TransactorPacketizeTheaterConn();
};

}

Fesl::TransactorPacketizeTheaterConn data_007723B8;

extern "C" Fesl::TransactorPacketizeTheaterConn *func_0059B3F8(void)
{
    return &data_007723B8;
}
