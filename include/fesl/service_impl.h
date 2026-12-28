#ifndef FESL_SERVICE_IMPL_H
#define FESL_SERVICE_IMPL_H

#include "common/types.h"

extern "C" {
void func_00592EC0(void *p, u32 size);
s32 func_00596288(void *);
s32 func_00596290(void *);
s32 func_00596298(void *);
}

namespace Fesl {

class ServiceHubImpl;

class TransactionKind {
public:
    const char *GetTransactionName() const;
    int GetTransactionKind() const;
};

class ServiceImpl {
public:
    ServiceImpl();
    ServiceImpl(ServiceHubImpl *hub);
    s32 GetServiceHubImpl();
    virtual void *Slot0();

private:
    ServiceHubImpl *mField04;
};

/* An interface with N virtual methods. */
#define FESL_SLOTS_4(p) virtual void p##0(); virtual void p##1(); virtual void p##2(); virtual void p##3();

} // namespace Fesl

#endif
