#define FESL_INLINE
#include "game/online/game_browser_listeners.h"

extern s32 data_006FEC04;
extern s32 data_006FEDF8;
extern s32 data_0084DF24;

/* The global objects of the file that ends at 0x0056C4F0 (.ctors): the game we are in, its lobby, and the listener of the Internet. */

Fesl::GameRef data_0084DF30;
Fesl::LobbyRef data_0084DF38;
myGameBrowserListener data_0084E3D8;

extern "C" void func_0056C3B0(void)
{
    if (data_0084DF24 != 0)
    {
        data_006FEC04 = 1;
    }
    else
    {
        data_006FEDF8 = 1;
    }
}
