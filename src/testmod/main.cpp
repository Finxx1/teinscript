#include <teinmodcore.h>

#include <tein/Player.h>

void MTileEventHook(ITileEvent e) {
	if (e != TEIN_TILE_EVENT_BUTTONTILE) return;
	
	glaiel::Player* player = (glaiel::Player*)IGetCurrentPlayer();
	player->speed.x = -100.0;
}

extern "C" int __declspec(dllexport) ModMain(void) {
	IPrint("Hello from testmod.dll\n");
	
	if (!IRegisterTileEventHook(MTileEventHook)) return 0;
	
	return 1;
}
