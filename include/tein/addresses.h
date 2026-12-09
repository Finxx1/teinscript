#ifndef TEIN_ADDRESSES_H
#define TEIN_ADDRESSES_H

/*

This file contains the address locations of various things in the TEiN
executable. These are found using the PDB that Tyler has given us.

Note that Ghidra adds in a default relocation at 0x00400000. This IS INCLUDED
in the address. The real entrypoint for example is 0x001ee25d, but we use the
address in Ghidra instead. The entrypoint is used to correct for relocations.

*/

#define TEIN_ADDR_ENTRY 0x005ee25d // WinMainCRTStartup

#define TEIN_ADDR_TOXIC_TIMER_DIE 0x004ead80 // Player.cpp:1422 (43 bytes)
#define TEIN_ADDR_SPIKE_DIE 0x004ea9e9 // Player.cpp:1389 (46 bytes)

#define TEIN_ADDR_CHAINCHOMP_DASH 0x0048ff1a // ChainChomp.cpp:180 (175 bytes)

#define TEIN_ADDR_RESET_DIE_CALL 0x004e9b3e // Player.cpp:1140 (5 bytes)
#define TEIN_ADDR_ENEMY_DIE_CALL 0x004ea31b // Player.cpp:1216 (5 bytes)
#define TEIN_ADDR_OOB_DIE_CALL 0x004ea4c0 // Player.cpp:1322 (5 bytes)
#define TEIN_ADDR_SQUISHX_DIE_CALL 0x004ea4f4 // Player.cpp:1346 (5 bytes)
#define TEIN_ADDR_SQUISHY_DIE_CALL 0x004ea51b // Player.cpp:1349 (5 bytes)
#define TEIN_ADDR_SQUISH_DIE_CALL 0x004ea53f // Player.cpp:1352 (5 bytes)
#define TEIN_ADDR_SPIKE_DIE_CALL 0x004ea9ed // Player.cpp:1390 (5 bytes)
#define TEIN_ADDR_TOXIC_DIE_CALL 0x004ead84 // Player.cpp:1422 (5 bytes)
#define TEIN_ADDR_MOTHER_DIE_CALL 0x004eae43 // Player.cpp:1431 (5 bytes)
#define TEIN_ADDR_AGON_DIE_CALL 0x004eb16a // Player.cpp:1492 (5 bytes)

#define TEIN_ADDR_TRANS_LEFT_CALL1 0x004e9bd6 // Player.cpp:1149 (5 bytes)
#define TEIN_ADDR_TRANS_LEFT_CALL2 0x004e9c98 // Player.cpp:1167 (5 bytes)
#define TEIN_ADDR_TRANS_DOWN_CALL1 0x004e9ba5 // Player.cpp:1144 (5 bytes)
#define TEIN_ADDR_TRANS_DOWN_CALL2 0x004e9c65 // Player.cpp:1163 (5 bytes)
#define TEIN_ADDR_TRANS_RIGHT_CALL1 0x004e9c07 // Player.cpp:1153 (5 bytes)
#define TEIN_ADDR_TRANS_RIGHT_CALL2 0x004e9ccb // Player.cpp:1171 (5 bytes)
#define TEIN_ADDR_TRANS_UP_CALL1 0x004e9c38 // Player.cpp:1157 (5 bytes)
#define TEIN_ADDR_TRANS_UP_CALL2 0x004e9cfe // Player.cpp:1175 (5 bytes)
#define TEIN_ADDR_TRANS_LEFT_UP_CALL1 0x004e9d31 // Player.cpp:1180 (5 bytes)
#define TEIN_ADDR_TRANS_LEFT_UP_CALL2 0x004e9df5 // Player.cpp:1198 (5 bytes)
#define TEIN_ADDR_TRANS_LEFT_DOWN_CALL1 0x004e9d64 // Player.cpp:1184 (5 bytes)
#define TEIN_ADDR_TRANS_LEFT_DOWN_CALL2 0x004e9e28 // Player.cpp:1202 (5 bytes)
#define TEIN_ADDR_TRANS_RIGHT_UP_CALL1 0x004e9d97 // Player.cpp:1188 (5 bytes)
#define TEIN_ADDR_TRANS_RIGHT_UP_CALL2 0x004e9e58 // Player.cpp:1206 (5 bytes)
#define TEIN_ADDR_TRANS_RIGHT_DOWN_CALL 0x004e9e88 // Player.cpp:1215 (5 bytes)

#define TEIN_ADDR_FINALSTEVE_DIE_CALL1 0x004ef72d // ProgressionTrigers.cpp:320 (5 bytes)
#define TEIN_ADDR_FINALSTEVE_DIE_CALL2 0x004ef73b // ProgressionTrigers.cpp:320 (5 bytes)

#define TEIN_ADDR_LEDGE_GRAB_SOUND_CALL 0x004e8abf // Player.cpp:887 (5 bytes)

#define TEIN_ADDR_GROUND_JUMP 0x004e82c1 // Player.cpp:743 (8 bytes)
#define TEIN_ADDR_BONUS_JUMP 0x004e84b0 // Player.cpp:773 (8 bytes)
#define TEIN_ADDR_CORNER_JUMP 0x004e81f6 // Player.cpp:731 (8 bytes)
#define TEIN_ADDR_LONG_JUMP 0x004e8194 // Player.cpp:729 (8 bytes)

#define TEIN_ADDR_ENEMY_BOUNCE 0x004e80d0 // Player.cpp:710 (8 bytes)
#define TEIN_ADDR_MUSH_BOUNCE 0x004e80c6 // Player.cpp:706 (8 bytes)
#define TEIN_ADDR_HIGH_BOUNCE 0x004ea0fa // Player.cpp:1240 (8 bytes)

#define TEIN_ADDR_FASTFALL_JERKDOWN 0x004e85bd // Player.cpp:786 (8 bytes)

#define TEIN_ADDR_PLAYER_UPDATE_END 0x004ebcc9 // Player.cpp:1699 (5)

#define TEIN_ADDR_PLAYER_INIT_CALL1 0x004ceabc // Entity.h:165 (5)
#define TEIN_ADDR_PLAYER_INIT_CALL2 0x004cead7 // Entity.h:165 (5)

#define TEIN_ADDR_NPC_INTERACT 0x004da57d // NPC.cpp:140 (7)

#define TEIN_ADDR_ORB_EXPLODE 0x004dee1f // Orbs.cpp:166 (5)

#define TEIN_ADDR_COLLECTIBLE_LIFE_CALL 0x0049776e // Collectible.cpp:99 (5)
#define TEIN_ADDR_COLLECTIBLE_BIGLIFE_CALL 0x00497812 // Collectible.cpp:108 (5)
#define TEIN_ADDR_COLLECTIBLE_KEY_CALL 0x00497975 // Collectible.cpp:116 (5)
#define TEIN_ADDR_COLLECTIBLE_COIN_CALL 0x00497a19 // Collectible.cpp:117 (5)
#define TEIN_ADDR_COLLECTIBLE_CART_CALL 0x00497ac4 // Collectible.cpp:118 (5)
#define TEIN_ADDR_COLLECTIBLE_HEAD_CALL 0x00497b6f // Collectible.cpp:120 (5)
#define TEIN_ADDR_COLLECTIBLE_BODY_CALL 0x00497cef // Collectible.cpp:127 (5)
#define TEIN_ADDR_COLLECTIBLE_HEART_CALL 0x00497e6f // Collectible.cpp:134 (5)

#define TEIN_ADDR_BUTTONTILE_CALL 0x0048babb // AnimatedTiles.cpp:52 (5)

#endif
