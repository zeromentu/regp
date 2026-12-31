#include "../Game.h"
#include "funcs.h"
#include <windows.h>

// Forward declarations for callees
unsigned int FUN_00464188(void);

// FUNCTION: STUNTGP_D3D 0x004641c6
void FUN_004641c6(void)
{
    HMODULE hModule = GetModuleHandleA("KERNEL32");
    if (hModule != 0) {
        FARPROC pFVar1 = GetProcAddress(hModule, "IsProcessorFeaturePresent");
        if (pFVar1 != 0) {
            ((int (*)(int))pFVar1)(0);
            return;
        }
    }
    FUN_00464188();
    return;
}
