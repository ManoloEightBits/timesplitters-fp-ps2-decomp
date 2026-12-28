#ifndef FESL_MESSENGERCONSTRUCTORS_H
#define FESL_MESSENGERCONSTRUCTORS_H

/* Two constructors that the game has once with its own flags (C1, for a whole object) and once with the library's (C2, for a
   base class). messengerresults.cpp and src/game/online/messenger_results.cpp both compile them, and each gives the copy the
   other one lacks (docs/STANDARDS.md, "Copies the linker threw away"). */

#include "fesl/messenger.h"

namespace Fesl {

MessengerPresenceResult::MessengerPresenceResult(Transaction *t)
{
    char attributes[0x10];

    mTransaction = t;
    func_00598988(t, "USER", mUser, sizeof(mUser));
    if (!func_00598988(mTransaction, "DOMN", mDomain, sizeof(mDomain))) {
        func_005D9DB8(mDomain, "messaging.ea.com");
    }
    if (!func_00598988(mTransaction, "RSRC", mResource, sizeof(mResource))) {
        mResource[0] = 0;
    }
    func_00598988(mTransaction, "SHOW", mStatus, sizeof(mStatus));
    func_00598988(mTransaction, "STAT", mStatusText, sizeof(mStatusText));
    if (!func_00598988(mTransaction, "PROD", mProductText, sizeof(mProductText))) {
        mProductText[0] = 0;
    }
    if (!func_00598988(mTransaction, "SESS", mSessionId, sizeof(mSessionId))) {
        mSessionId[0] = 0;
    }
    if (!func_00598988(mTransaction, "TITL", mTitleString, sizeof(mTitleString))) {
        mTitleString[0] = 0;
    }
    mTitleId = func_00598768(mTransaction, "TIID", 0);
    if (!func_00598988(mTransaction, "EXTR", mExtra, sizeof(mExtra))) {
        mExtra[0] = 0;
    }
    mAttributes = 0;
    if (func_00598988(mTransaction, "ATTR", attributes, sizeof(attributes))) {
        if (func_005D9EE4(attributes, 'V')) {
            mAttributes |= 1;
        }
        if (func_005D9EE4(attributes, 'J')) {
            mAttributes |= 2;
        }
        if (func_005D9EE4(attributes, 'P')) {
            mAttributes |= 4;
        }
        if (func_005D9EE4(attributes, 'A')) {
            mAttributes |= 7;
        }
    }
}

MessengerRosterResult::MessengerRosterResult(Transaction *t)
{
    mTransaction = t;
    func_00598988(t, "USER", mUser, sizeof(mUser));
    mUserId = func_00598808(mTransaction, "UID", 0);
    if (!func_00598988(mTransaction, "DOMN", mDomain, sizeof(mDomain))) {
        func_005D9DB8(mDomain, "messaging.ea.com");
    }
    if (!func_00598988(mTransaction, "RSRC", mResource, sizeof(mResource))) {
        mResource[0] = 0;
    }
    if (!func_00598988(mTransaction, "GROUP", mGroup, sizeof(mGroup))) {
        mGroup[0] = 0;
    }
    if (!func_00598988(mTransaction, "ATTR", mAttribute, sizeof(mAttribute))) {
        /* BUG(wrong-field): an answer without ATTR empties mGroup, which was just read; mAttribute keeps what was in memory. */
        mGroup[0] = 0;
    }
}

} // namespace Fesl

#endif
