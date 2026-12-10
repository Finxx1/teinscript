#include <teinmodcore.h>

#include <stdlib.h>

IPlayerEventHookFn* IPlayerEventHooks = NULL;
size_t IPlayerEventHookCount = 0;
size_t IPlayerEventHookCapacity = 0;

ILevelEventHookFn* ILevelEventHooks = NULL;
size_t ILevelEventHookCount = 0;
size_t ILevelEventHookCapacity = 0;

ITileEventHookFn* ITileEventHooks = NULL;
size_t ITileEventHookCount = 0;
size_t ITileEventHookCapacity = 0;

ICollectEventHookFn* ICollectEventHooks = NULL;
size_t ICollectEventHookCount = 0;
size_t ICollectEventHookCapacity = 0;

IDeathEventHookFn* IDeathEventHooks = NULL;
size_t IDeathEventHookCount = 0;
size_t IDeathEventHookCapacity = 0;

bool IExpandListCapacity(void** listptr, size_t* capacityptr) {
	void* list = *listptr;
	size_t capacity = *capacityptr;
	
	capacity += 128 * sizeof(void*);
	list = realloc(list, capacity);
	if (list == NULL) return false;
	
	*listptr = list;
	*capacityptr = capacity;
	
	return true;
}

#define DEFINE_HOOK_REGISTER(eventtype) \
extern "C" bool EXPORT IRegister ## eventtype ## EventHook(I ## eventtype ## EventHookFn hookfn) { \
	if (I ## eventtype ## EventHookCount >= I ## eventtype ## EventHookCapacity) { \
		if (!IExpandListCapacity((void**)&I ## eventtype ## EventHooks, &I ## eventtype ## EventHookCapacity)) { \
			return false; \
		} \
	} \
\
	I ## eventtype ## EventHooks[I ## eventtype ## EventHookCount] = hookfn; \
	I ## eventtype ## EventHookCount++; \
\
	return true; \
}

DEFINE_HOOK_REGISTER(Player)
DEFINE_HOOK_REGISTER(Death)
DEFINE_HOOK_REGISTER(Collect)
DEFINE_HOOK_REGISTER(Tile)
DEFINE_HOOK_REGISTER(Level)

#define DEFINE_HOOK_CALL(eventtype) \
extern "C" void IRegistryCall ## eventtype ## EventHooks(I ## eventtype ## Event e) { \
	for (size_t i = 0; i < I ## eventtype ## EventHookCount; i++) { \
		I ## eventtype ## EventHooks[i](e); \
	} \
}

DEFINE_HOOK_CALL(Player)
DEFINE_HOOK_CALL(Death)
DEFINE_HOOK_CALL(Collect)
DEFINE_HOOK_CALL(Tile)
DEFINE_HOOK_CALL(Level)
