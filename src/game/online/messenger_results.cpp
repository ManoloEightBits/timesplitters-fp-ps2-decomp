#include "fesl/messengerconstructors.h"

/* Inline members of the messenger's answers that a file of the game used first: their copies have the game's flags (a frame
   pointer) and lie with its listeners, 0x005F94A0..0x005F9BA0. */

namespace Fesl {

MessengerPresenceStatus MessengerPresenceResult::GetStatus()
{
    if (func_005DA074("DISC", mStatus) == 0) {
        return MessengerPresenceStatus_Disc;
    }
    if (func_005DA074("CHAT", mStatus) == 0) {
        return MessengerPresenceStatus_Chat;
    }
    if (func_005DA074("AWAY", mStatus) == 0) {
        return MessengerPresenceStatus_Away;
    }
    if (func_005DA074("XA", mStatus) == 0) {
        return MessengerPresenceStatus_Xa;
    }
    if (func_005DA074("DND", mStatus) == 0) {
        return MessengerPresenceStatus_Dnd;
    }
    if (func_005DA074("GAME", mStatus) == 0) {
        return MessengerPresenceStatus_Game;
    }
    return MessengerPresenceStatus_Unk0;
}

int MessengerMutualRosterNoticeResult::GetChange()
{
    if (mChange[0] == 0) {
        return 0;
    }
    if (func_005D9EE4(mChange, 'A')) {
        return 1;
    }
    if (func_005D9EE4(mChange, 'D')) {
        return 2;
    }
    if (func_005D9EE4(mChange, 'X')) {
        return 3;
    }
    return 0;
}

int MessengerMutualRosterNoticeResult::GetStatus()
{
    if (mStatus[0] == 0) {
        return 0;
    }
    if (func_005D9EE4(mStatus, 'S')) {
        return 4;
    }
    if (func_005D9EE4(mStatus, 'R')) {
        return 5;
    }
    if (func_005D9EE4(mStatus, 'T')) {
        return 6;
    }
    return 0;
}

int MessengerRosterResult::GetAttribute()
{
    if (mAttribute[0] == 0) {
        return 0;
    }
    if (func_005D9EE4(mAttribute, 'A')) {
        return 1;
    }
    if (func_005D9EE4(mAttribute, 'M')) {
        return 2;
    }
    if (func_005D9EE4(mAttribute, 'I')) {
        return 3;
    }
    if (func_005D9EE4(mAttribute, 'S')) {
        return 4;
    }
    if (func_005D9EE4(mAttribute, 'R')) {
        return 5;
    }
    if (func_005D9EE4(mAttribute, 'T')) {
        return 6;
    }
    return 0;
}

int MessengerGameInviteNoticeResult::GetType()
{
    if (mType[0] == 0) {
        return 0;
    }
    if (func_005D9EE4(mType, 'I')) {
        return 1;
    }
    if (func_005D9EE4(mType, 'R')) {
        return 2;
    }
    if (func_005D9EE4(mType, 'A')) {
        return 3;
    }
    if (func_005D9EE4(mType, 'D')) {
        return 4;
    }
    return 0;
}

int MessengerAdminResult::GetType()
{
    if (func_005DA074("BOOT", mType) == 0) {
        return 1;
    }
    if (func_005DA074("GAG", mType) == 0) {
        return 2;
    }
    if (func_005DA074("UNGAG", mType) == 0) {
        return 3;
    }
    if (func_005DA074("DUPL", mType) == 0) {
        return 4;
    }
    return 0;
}

} // namespace Fesl
