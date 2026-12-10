#ifndef TEINMODCORE_H_
#define TEINMODCORE_H_

#include <stdint.h>
#include <stddef.h>
#include <stdbool.h>

#ifdef EXPORT
#undef EXPORT
#endif

#ifdef TEINMODCORE_EXPORT
#define EXPORT __declspec(dllexport)
#else
#define EXPORT __declspec(dllimport)
#endif

#define TEIN_MODS_ENVVAR "TEINCODEMODS"

#ifdef __cplusplus
extern "C" {
#endif

typedef void (*IDetourFn)(uintptr_t, uintptr_t, uintptr_t, uintptr_t);
typedef void (*IInjectFn)(void);

typedef int (*IModInitFn)(void);

typedef enum {
	TEIN_PLAYER_EVENT_CREATE = 1,
	TEIN_PLAYER_EVENT_JUMP_GROUND,
	TEIN_PLAYER_EVENT_JUMP_BONUS,
	TEIN_PLAYER_EVENT_JUMP_CORNER,
	TEIN_PLAYER_EVENT_JUMP_LONG,
	TEIN_PLAYER_EVENT_BOUNCE_ENEMY,
	TEIN_PLAYER_EVENT_BOUNCE_MUSH,
	TEIN_PLAYER_EVENT_BOUNCE_HIGH,
	TEIN_PLAYER_EVENT_GRAB_LEDGE,
	TEIN_PLAYER_EVENT_FASTFALL,
	TEIN_PLAYER_EVENT_MOVE_LEFT,
	TEIN_PLAYER_EVENT_MOVE_RIGHT,
	
	TEIN_PLAYER_EVENT_LAST,
} IPlayerEvent;

typedef enum {
	TEIN_DEATH_EVENT_TILE = 1,
	TEIN_DEATH_EVENT_RESET,
	TEIN_DEATH_EVENT_ENEMY,
	TEIN_DEATH_EVENT_OOB,
	TEIN_DEATH_EVENT_SQUISH,
	TEIN_DEATH_EVENT_TOXIC,
	TEIN_DEATH_EVENT_MOTHER,
	TEIN_DEATH_EVENT_AGON,
	TEIN_DEATH_EVENT_FINALSTEVE,
	
	TEIN_DEATH_EVENT_LAST,
} IDeathEvent;

typedef enum {
	TEIN_COLLECT_EVENT_LIFE = 1,
	TEIN_COLLECT_EVENT_BIGLIFE,
	TEIN_COLLECT_EVENT_KEY,
	TEIN_COLLECT_EVENT_COIN,
	TEIN_COLLECT_EVENT_CART,
	TEIN_COLLECT_EVENT_HEAD,
	TEIN_COLLECT_EVENT_BODY,
	TEIN_COLLECT_EVENT_HEART,
	
	TEIN_COLLECT_EVENT_LAST,
} ICollectEvent;

typedef enum {
	TEIN_TILE_EVENT_NPC = 1,
	TEIN_TILE_EVENT_MINE_EXPLODE,
	TEIN_TILE_EVENT_BUTTONTILE,
	
	TEIN_TILE_EVENT_LAST,
} ITileEvent;

typedef enum {
	TEIN_LEVEL_EVENT_TRANSITION_LEFT = 1,
	TEIN_LEVEL_EVENT_TRANSITION_RIGHT,
	TEIN_LEVEL_EVENT_TRANSITION_DOWN,
	TEIN_LEVEL_EVENT_TRANSITION_UP,
	TEIN_LEVEL_EVENT_TRANSITION_LEFT_DOWN,
	TEIN_LEVEL_EVENT_TRANSITION_LEFT_UP,
	TEIN_LEVEL_EVENT_TRANSITION_RIGHT_DOWN,
	TEIN_LEVEL_EVENT_TRANSITION_RIGHT_UP,
	
	TEIN_LEVEL_EVENT_LAST,
} ILevelEvent;

typedef void (*IPlayerEventHookFn)(IPlayerEvent);
typedef void (*IDeathEventHookFn)(IDeathEvent);
typedef void (*ICollectEventHookFn)(ICollectEvent);
typedef void (*ITileEventHookFn)(ITileEvent);
typedef void (*ILevelEventHookFn)(ILevelEvent);

// main.cpp
void EXPORT IPrint(const char* fmt, ...);
ptrdiff_t EXPORT IGetLoadOffset(void);

// patch.cpp
bool EXPORT IWriteProtected(void* dst, void* src, size_t bytes);
void EXPORT * IAllocProtected(size_t bytes);
void EXPORT IFreeProtected(void* addr);
bool EXPORT IPatchNOP(void* addr, size_t bytes);
bool EXPORT IPatchCallZero(void* addr, size_t bytes);
bool EXPORT IPatchCallOne(void* addr, size_t bytes);
bool EXPORT IPatchDetour(void* addr, IDetourFn detourfn, bool classfunc);
bool EXPORT IPatchInject(void* addr, IInjectFn injectfn, size_t insbytes);

// hooks.cpp
bool IRegisterHooks(void);
void EXPORT * IGetCurrentPlayer(void);

// registry.cpp
bool EXPORT IRegisterPlayerEventHook(IPlayerEventHookFn hookfn);
bool EXPORT IRegisterDeathEventHook(IDeathEventHookFn hookfn);
bool EXPORT IRegisterCollectEventHook(ICollectEventHookFn hookfn);
bool EXPORT IRegisterTileEventHook(ITileEventHookFn hookfn);
bool EXPORT IRegisterLevelEventHook(ILevelEventHookFn hookfn);
void IRegistryCallPlayerEventHooks(IPlayerEvent e);
void IRegistryCallDeathEventHooks(IDeathEvent e);
void IRegistryCallCollectEventHooks(ICollectEvent e);
void IRegistryCallTileEventHooks(ITileEvent e);
void IRegistryCallLevelEventHooks(ILevelEvent e);

#ifdef __cplusplus
}
#endif

#endif
