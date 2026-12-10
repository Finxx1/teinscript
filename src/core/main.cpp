#include <Windows.h>
#include <psapi.h>

#include <stdlib.h>
#include <stdarg.h>

#include <tein/addresses.h>

#define STB_SPRINTF_IMPLEMENTATION
#include <stb_sprintf.h>

#include <teinmodcore.h>

extern "C" void EXPORT IPrint(const char* fmt, ...) {
	va_list ap;
	va_start(ap, fmt);
	char buf[512] = "";
	int len = stbsp_vsnprintf(buf, 511, fmt, ap);
	va_end(ap);
	
	if (len <= 0) return;
	HANDLE out = GetStdHandle(STD_OUTPUT_HANDLE);
	WriteConsoleA(out, buf, len, NULL, NULL);
}

static ptrdiff_t IFindLoadOffset(void) {
	MODULEINFO mi;
	BOOL success = K32GetModuleInformation(
		GetCurrentProcess(),
		GetModuleHandleA(NULL),
		&mi,
		sizeof(mi)
	);
	if (!success) return 0xdeadbeef;
	
	IPrint(
		"lpBaseOfDll = %p\nSizeOfImage = %u\nEntryPoint = %p\n",
		mi.lpBaseOfDll,
		mi.SizeOfImage,
		mi.EntryPoint
	);
	
	ptrdiff_t r = (uint8_t*)mi.EntryPoint - (uint8_t*)TEIN_ADDR_ENTRY;
	
	if (r >= 0) {
		IPrint("load offset: %tx\n", r);
	} else {
		IPrint("load offset: -%tx\n", -r); // I think using a - sign looks nicer
	}
	
	return r;
}

static ptrdiff_t ILoadOff = 0xdeadbeef;
extern "C" ptrdiff_t EXPORT IGetLoadOffset(void) {
	return ILoadOff;
}

size_t IGetModList(const char*** modlistptr) {
	DWORD envlen = GetEnvironmentVariableA(TEIN_MODS_ENVVAR, NULL, 0);
	if (envlen == 0) return 0;
	
	char* envstr = (char*)malloc(envlen);
	if (envstr == NULL) return 0;
	GetEnvironmentVariableA(TEIN_MODS_ENVVAR, envstr, envlen);
	envlen--;
	
	IPrint("%s='%s'\n", TEIN_MODS_ENVVAR, envstr);
	
	if (envstr[envlen - 1] != ';') {
		free(envstr);
		return 0;
	}
	
	size_t modcount = 0;
	for (size_t i = 0; i < envlen; i++) {
		if (envstr[i] == ';') modcount++;
	}
	
	const char** modlist = (const char**)malloc(modcount * sizeof(char*));
	if (modlist == NULL) {
		free(envstr);
		return 0;
	}
	
	size_t startindex = 0;
	size_t modindex = 0;
	for (size_t i = 0; i < envlen; i++) {
		if (envstr[i] == ';') {
			modlist[modindex] = &envstr[startindex];
			envstr[i] = 0;
			startindex = i + 1;
			modindex++;
		}
	}
	
	*modlistptr = modlist;
	return modcount;
}

bool ILoadMod(const char* mod) {
	HMODULE module = LoadLibraryA(mod);
	if (module == NULL) return false;
	
	IModInitFn modinitfn = (IModInitFn)GetProcAddress(module, "ModMain");
	if (modinitfn == NULL) return false;
	
	return modinitfn() != 0;
}

void ILoadMods(void) {
	const char** mods;
	size_t modcount = IGetModList(&mods);
	if (modcount == 0) {
		IPrint("No mods found\n");
		return;
	}
	
	for (size_t i = 0; i < modcount; i++) {
		IPrint("Loading %s\n", mods[i]);
		if (!ILoadMod(mods[i])) {
			IPrint("Failed to load %s\n", mods[i]);
		}
	}
}

bool IInit(void) {
	AllocConsole();
	IPrint("teinmodcore.dll loaded\n");
	
	ILoadOff = IFindLoadOffset();
	if (ILoadOff == 0xdeadbeef) {
		IPrint("IGetLoadOffset failed\n");
		return false;
	}
	
	if (!IRegisterHooks()) {
		IPrint("IRegisterHooks failed\n");
		return false;
	}
	
	ILoadMods();
	
	return true;
}

BOOL WINAPI DllMain(HINSTANCE hInst, DWORD dwReason, LPVOID reserved) {
	if (dwReason == DLL_PROCESS_ATTACH) {
		bool r = IInit();
		if (!r) MessageBoxA(NULL, "TEiN Mod Loader has encountered an error.", "Error", MB_OK);
		return r;
	}
	
	return TRUE;
}