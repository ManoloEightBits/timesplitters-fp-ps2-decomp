#define FESL_INLINE
#include "game/online/game_browser_listeners.h"
#include "game/online/packet_sender.h"

/* The global objects of the file that ends at 0x00561360 (the first entry of .ctors). The compiler makes from them the function
   that builds and destroys them (0x005611E8) and the two that call it. */

extern s32 data_0066EBA8;

FeslPacketSenderImpl data_006FCD88;
s32 data_006FDE60 = data_0066EBA8 * 4;
myLANGameBrowserListener data_00845E90;
