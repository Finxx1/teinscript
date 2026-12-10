#include <teinmodcore.h>

#include <tein/addresses.h>
#include <tein/Player.h>

static glaiel::Player* ICurrentPlayer = NULL;

void ICreatePlayerHook(uintptr_t self, uintptr_t, uintptr_t, uintptr_t) {
	IPrint("New player %p\n", self);
	
	ICurrentPlayer = (glaiel::Player*)self;
	
	IRegistryCallPlayerEventHooks(TEIN_PLAYER_EVENT_CREATE);
}

void ISpikeDeathHook(uintptr_t, uintptr_t, uintptr_t, uintptr_t) {
	IPrint("Player died to tile\n");
	
	IRegistryCallDeathEventHooks(TEIN_DEATH_EVENT_TILE);
}

void IResetDeathHook(uintptr_t, uintptr_t, uintptr_t, uintptr_t) {
	IPrint("Player died by reset\n");
	
	IRegistryCallDeathEventHooks(TEIN_DEATH_EVENT_RESET);
}

void IEnemyDeathHook(uintptr_t, uintptr_t, uintptr_t, uintptr_t) {
	IPrint("Player died to enemy\n");
	
	IRegistryCallDeathEventHooks(TEIN_DEATH_EVENT_ENEMY);
}

void IOobDeathHook(uintptr_t, uintptr_t, uintptr_t, uintptr_t) {
	IPrint("Player died to out of bounds\n");
	
	IRegistryCallDeathEventHooks(TEIN_DEATH_EVENT_OOB);
}

void ISquishXDeathHook(uintptr_t, uintptr_t, uintptr_t, uintptr_t) {
	IPrint("Player died to x squish\n");
	
	IRegistryCallDeathEventHooks(TEIN_DEATH_EVENT_SQUISH);
}

void ISquishYDeathHook(uintptr_t, uintptr_t, uintptr_t, uintptr_t) {
	IPrint("Player died to y squish\n");
	
	IRegistryCallDeathEventHooks(TEIN_DEATH_EVENT_SQUISH);
}

void ISquishDeathHook(uintptr_t, uintptr_t, uintptr_t, uintptr_t) {
	IPrint("Player died to squish\n");
	
	IRegistryCallDeathEventHooks(TEIN_DEATH_EVENT_SQUISH);
}

void IToxicDeathHook(uintptr_t, uintptr_t, uintptr_t, uintptr_t) {
	IPrint("Player died to toxic\n");
	
	IRegistryCallDeathEventHooks(TEIN_DEATH_EVENT_TOXIC);
}

void IMotherDeathHook(uintptr_t, uintptr_t, uintptr_t, uintptr_t) {
	IPrint("Player died to mother\n");
	
	IRegistryCallDeathEventHooks(TEIN_DEATH_EVENT_MOTHER);
}

void IAgonDieHook(uintptr_t, uintptr_t, uintptr_t, uintptr_t) {
	IPrint("Player died to agon\n");
	
	IRegistryCallDeathEventHooks(TEIN_DEATH_EVENT_AGON);
}

void IFinalSteveDieHook(uintptr_t, uintptr_t, uintptr_t, uintptr_t) {
	IPrint("Player died to final steve\n");
	
	IRegistryCallDeathEventHooks(TEIN_DEATH_EVENT_FINALSTEVE);
}

void IEnemyBounceHook(void) {
	IPrint("Player enemy bounced\n");
	
	IRegistryCallPlayerEventHooks(TEIN_PLAYER_EVENT_BOUNCE_ENEMY);
}

void IMushBounceHook(void) {
	IPrint("Player mush bounced\n");
	
	IRegistryCallPlayerEventHooks(TEIN_PLAYER_EVENT_BOUNCE_MUSH);
}

void IHighBouceHook(void) {
	IPrint("Player high bounced\n");
	
	IRegistryCallPlayerEventHooks(TEIN_PLAYER_EVENT_BOUNCE_HIGH);
}

void IGroundJumpHook(void) {
	IPrint("Player ground jumped\n");
	
	IRegistryCallPlayerEventHooks(TEIN_PLAYER_EVENT_JUMP_GROUND);
}

void IBonusJumpHook(void) {
	IPrint("Player bonus jumped\n");
	
	IRegistryCallPlayerEventHooks(TEIN_PLAYER_EVENT_JUMP_BONUS);
}

void ICornerJumpHook(void) {
	IPrint("Player corner jumped\n");
	
	IRegistryCallPlayerEventHooks(TEIN_PLAYER_EVENT_JUMP_CORNER);
}

void ILongJumpHook(void) {
	IPrint("Player long jumped\n");
	
	IRegistryCallPlayerEventHooks(TEIN_PLAYER_EVENT_JUMP_LONG);
}

void IPlayerUpdateEnd(void) {
	if (ICurrentPlayer->MoveX < 0.0) {
		//IPrint("Player moved left\n");
		IRegistryCallPlayerEventHooks(TEIN_PLAYER_EVENT_MOVE_LEFT);
	} else if (ICurrentPlayer->MoveX > 0.0) {
		//IPrint("Player moved right\n");
		IRegistryCallPlayerEventHooks(TEIN_PLAYER_EVENT_MOVE_RIGHT);
	}
}

void ILedgeGrabHook(uintptr_t, uintptr_t, uintptr_t, uintptr_t) {
	IPrint("Player grabbed ledge\n");
	
	IRegistryCallPlayerEventHooks(TEIN_PLAYER_EVENT_GRAB_LEDGE);
}

void INPCHook(void) {
	IPrint("NPC activated\n");
	
	IRegistryCallTileEventHooks(TEIN_TILE_EVENT_NPC);
}

void IOrbExplodeHook(uintptr_t, uintptr_t, uintptr_t, uintptr_t) {
	IPrint("Orb exploded\n");
	
	IRegistryCallTileEventHooks(TEIN_TILE_EVENT_MINE_EXPLODE);
}

void ILevelTransitionLeftHook(uintptr_t, uintptr_t, uintptr_t, uintptr_t) {
	IPrint("Level transition left\n");
	
	IRegistryCallLevelEventHooks(TEIN_LEVEL_EVENT_TRANSITION_LEFT);
}

void ILevelTransitionRightHook(uintptr_t, uintptr_t, uintptr_t, uintptr_t) {
	IPrint("Level transition right\n");
	
	IRegistryCallLevelEventHooks(TEIN_LEVEL_EVENT_TRANSITION_RIGHT);
}

void ILevelTransitionDownHook(uintptr_t, uintptr_t, uintptr_t, uintptr_t) {
	IPrint("Level transition down\n");
	
	IRegistryCallLevelEventHooks(TEIN_LEVEL_EVENT_TRANSITION_DOWN);
}

void ILevelTransitionUpHook(uintptr_t, uintptr_t, uintptr_t, uintptr_t) {
	IPrint("Level transition up\n");
	
	IRegistryCallLevelEventHooks(TEIN_LEVEL_EVENT_TRANSITION_UP);
}

void ILevelTransitionLeftDownHook(uintptr_t, uintptr_t, uintptr_t, uintptr_t) {
	IPrint("Level transition left down\n");
	
	IRegistryCallLevelEventHooks(TEIN_LEVEL_EVENT_TRANSITION_LEFT_DOWN);
}

void ILevelTransitionLeftUpHook(uintptr_t, uintptr_t, uintptr_t, uintptr_t) {
	IPrint("Level transition left up\n");
	
	IRegistryCallLevelEventHooks(TEIN_LEVEL_EVENT_TRANSITION_LEFT_UP);
}

void ILevelTransitionRightDownHook(uintptr_t, uintptr_t, uintptr_t, uintptr_t) {
	IPrint("Level transition right down\n");
	
	IRegistryCallLevelEventHooks(TEIN_LEVEL_EVENT_TRANSITION_RIGHT_DOWN);
}

void ILevelTransitionRightUpHook(uintptr_t, uintptr_t, uintptr_t, uintptr_t) {
	IPrint("Level transition right up\n");
	
	IRegistryCallLevelEventHooks(TEIN_LEVEL_EVENT_TRANSITION_RIGHT_UP);
}

void ICollectLifeHook(uintptr_t, uintptr_t, uintptr_t, uintptr_t) {
	IPrint("Life collected\n");
	
	IRegistryCallCollectEventHooks(TEIN_COLLECT_EVENT_LIFE);
}

void ICollectBigLifeHook(uintptr_t, uintptr_t, uintptr_t, uintptr_t) {
	IPrint("BigLife collected\n");
	
	IRegistryCallCollectEventHooks(TEIN_COLLECT_EVENT_BIGLIFE);
}

void ICollectKeyHook(uintptr_t, uintptr_t, uintptr_t, uintptr_t) {
	IPrint("Key collected\n");
	
	IRegistryCallCollectEventHooks(TEIN_COLLECT_EVENT_KEY);
}

void ICollectCoinHook(uintptr_t, uintptr_t, uintptr_t, uintptr_t) {
	IPrint("Coin collected\n");
	
	IRegistryCallCollectEventHooks(TEIN_COLLECT_EVENT_COIN);
}

void ICollectCartHook(uintptr_t, uintptr_t, uintptr_t, uintptr_t) {
	IPrint("Cart collected\n");
	
	IRegistryCallCollectEventHooks(TEIN_COLLECT_EVENT_CART);
}

void ICollectHeadHook(uintptr_t, uintptr_t, uintptr_t, uintptr_t) {
	IPrint("Head collected\n");
	
	IRegistryCallCollectEventHooks(TEIN_COLLECT_EVENT_HEAD);
}

void ICollectBodyHook(uintptr_t, uintptr_t, uintptr_t, uintptr_t) {
	IPrint("Body collected\n");
	
	IRegistryCallCollectEventHooks(TEIN_COLLECT_EVENT_BODY);
}

void ICollectHeartHook(uintptr_t, uintptr_t, uintptr_t, uintptr_t) {
	IPrint("Heart collected\n");
	
	IRegistryCallCollectEventHooks(TEIN_COLLECT_EVENT_HEART);
}

void IButtonHook(uintptr_t, uintptr_t, uintptr_t, uintptr_t) {
	IPrint("Button hit\n");
	
	IRegistryCallTileEventHooks(TEIN_TILE_EVENT_BUTTONTILE);
}

void IFastfallJerkdownHook(void) {
	IPrint("Player fastfalled\n");
	
	IRegistryCallPlayerEventHooks(TEIN_PLAYER_EVENT_FASTFALL);
}

bool IRegisterHooks(void) {
	if (!IPatchDetour((void*)TEIN_ADDR_PLAYER_INIT_CALL1, ICreatePlayerHook, true)) return false;
	if (!IPatchDetour((void*)TEIN_ADDR_PLAYER_INIT_CALL2, ICreatePlayerHook, true)) return false;
	
	if (!IPatchDetour((void*)TEIN_ADDR_SPIKE_DIE_CALL, ISpikeDeathHook, true)) return false;
	if (!IPatchDetour((void*)TEIN_ADDR_RESET_DIE_CALL, IResetDeathHook, true)) return false;
	if (!IPatchDetour((void*)TEIN_ADDR_ENEMY_DIE_CALL, IEnemyDeathHook, true)) return false;
	if (!IPatchDetour((void*)TEIN_ADDR_OOB_DIE_CALL, IOobDeathHook, true)) return false;
	if (!IPatchDetour((void*)TEIN_ADDR_SQUISHX_DIE_CALL, ISquishXDeathHook, true)) return false;
	if (!IPatchDetour((void*)TEIN_ADDR_SQUISHY_DIE_CALL, ISquishYDeathHook, true)) return false;
	if (!IPatchDetour((void*)TEIN_ADDR_SQUISH_DIE_CALL, ISquishDeathHook, true)) return false;
	if (!IPatchDetour((void*)TEIN_ADDR_TOXIC_DIE_CALL, IToxicDeathHook, true)) return false;
	if (!IPatchDetour((void*)TEIN_ADDR_MOTHER_DIE_CALL, IMotherDeathHook, true)) return false;
	if (!IPatchDetour((void*)TEIN_ADDR_AGON_DIE_CALL, IAgonDieHook, true)) return false;
	if (!IPatchDetour((void*)TEIN_ADDR_FINALSTEVE_DIE_CALL1, IFinalSteveDieHook, true)) return false;
	if (!IPatchDetour((void*)TEIN_ADDR_FINALSTEVE_DIE_CALL2, IFinalSteveDieHook, true)) return false;
	
	if (!IPatchDetour((void*)TEIN_ADDR_LEDGE_GRAB_SOUND_CALL, ILedgeGrabHook, true)) return false;
	
	if (!IPatchDetour((void*)TEIN_ADDR_ORB_EXPLODE, IOrbExplodeHook, true)) return false;
	
	if (!IPatchDetour((void*)TEIN_ADDR_TRANS_LEFT_CALL1, ILevelTransitionLeftHook, true)) return false;
	if (!IPatchDetour((void*)TEIN_ADDR_TRANS_LEFT_CALL2, ILevelTransitionLeftHook, true)) return false;
	if (!IPatchDetour((void*)TEIN_ADDR_TRANS_DOWN_CALL1, ILevelTransitionDownHook, true)) return false;
	if (!IPatchDetour((void*)TEIN_ADDR_TRANS_DOWN_CALL2, ILevelTransitionDownHook, true)) return false;
	if (!IPatchDetour((void*)TEIN_ADDR_TRANS_RIGHT_CALL1, ILevelTransitionRightHook, true)) return false;
	if (!IPatchDetour((void*)TEIN_ADDR_TRANS_RIGHT_CALL2, ILevelTransitionRightHook, true)) return false;
	if (!IPatchDetour((void*)TEIN_ADDR_TRANS_UP_CALL1, ILevelTransitionUpHook, true)) return false;
	if (!IPatchDetour((void*)TEIN_ADDR_TRANS_UP_CALL2, ILevelTransitionUpHook, true)) return false;
	if (!IPatchDetour((void*)TEIN_ADDR_TRANS_LEFT_UP_CALL1, ILevelTransitionLeftUpHook, true)) return false;
	if (!IPatchDetour((void*)TEIN_ADDR_TRANS_LEFT_UP_CALL2, ILevelTransitionLeftUpHook, true)) return false;
	if (!IPatchDetour((void*)TEIN_ADDR_TRANS_LEFT_DOWN_CALL1, ILevelTransitionLeftDownHook, true)) return false;
	if (!IPatchDetour((void*)TEIN_ADDR_TRANS_LEFT_DOWN_CALL2, ILevelTransitionLeftDownHook, true)) return false;
	if (!IPatchDetour((void*)TEIN_ADDR_TRANS_RIGHT_UP_CALL1, ILevelTransitionRightUpHook, true)) return false;
	if (!IPatchDetour((void*)TEIN_ADDR_TRANS_RIGHT_UP_CALL2, ILevelTransitionRightUpHook, true)) return false;
	if (!IPatchDetour((void*)TEIN_ADDR_TRANS_RIGHT_DOWN_CALL, ILevelTransitionRightDownHook, true)) return false;
	
	if (!IPatchDetour((void*)TEIN_ADDR_COLLECTIBLE_LIFE_CALL, ICollectLifeHook, true)) return false;
	if (!IPatchDetour((void*)TEIN_ADDR_COLLECTIBLE_BIGLIFE_CALL, ICollectBigLifeHook, true)) return false;
	if (!IPatchDetour((void*)TEIN_ADDR_COLLECTIBLE_KEY_CALL, ICollectKeyHook, true)) return false;
	if (!IPatchDetour((void*)TEIN_ADDR_COLLECTIBLE_COIN_CALL, ICollectCoinHook, true)) return false;
	if (!IPatchDetour((void*)TEIN_ADDR_COLLECTIBLE_CART_CALL, ICollectCartHook, true)) return false;
	if (!IPatchDetour((void*)TEIN_ADDR_COLLECTIBLE_HEAD_CALL, ICollectHeadHook, true)) return false;
	if (!IPatchDetour((void*)TEIN_ADDR_COLLECTIBLE_BODY_CALL, ICollectBodyHook, true)) return false;
	if (!IPatchDetour((void*)TEIN_ADDR_COLLECTIBLE_HEART_CALL, ICollectHeartHook, true)) return false;
	
	if (!IPatchDetour((void*)TEIN_ADDR_BUTTONTILE_CALL, IButtonHook, true)) return false;
	
	if (!IPatchInject((void*)TEIN_ADDR_ENEMY_BOUNCE, IEnemyBounceHook, 8)) return false;
	if (!IPatchInject((void*)TEIN_ADDR_MUSH_BOUNCE, IMushBounceHook, 8)) return false;
	if (!IPatchInject((void*)TEIN_ADDR_HIGH_BOUNCE, IHighBouceHook, 8)) return false;
	
	if (!IPatchInject((void*)TEIN_ADDR_GROUND_JUMP, IGroundJumpHook, 8)) return false;
	if (!IPatchInject((void*)TEIN_ADDR_BONUS_JUMP, IBonusJumpHook, 8)) return false;
	if (!IPatchInject((void*)TEIN_ADDR_CORNER_JUMP, ICornerJumpHook, 8)) return false;
	if (!IPatchInject((void*)TEIN_ADDR_LONG_JUMP, ILongJumpHook, 8)) return false;
	if (!IPatchInject((void*)TEIN_ADDR_FASTFALL_JERKDOWN, IFastfallJerkdownHook, 8)) return false;
	
	if (!IPatchInject((void*)TEIN_ADDR_PLAYER_UPDATE_END, IPlayerUpdateEnd, 5)) return false;
	
	if (!IPatchInject((void*)TEIN_ADDR_NPC_INTERACT, INPCHook, 7)) return false;
	
	return true;
}

extern "C" void EXPORT * IGetCurrentPlayer(void) {
	return ICurrentPlayer;
}
