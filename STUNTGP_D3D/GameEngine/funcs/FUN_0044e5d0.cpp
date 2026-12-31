#include "../Game.h"
#include "funcs.h"

// Extern globals used by this function
extern DWORD g_61c37c;
extern DWORD g_61c394;
extern DWORD g_61c390;
extern DWORD g_61c370;
extern DWORD g_61c388;

// Protótipos de funções chamadas que não estão em funcs.h
DWORD __stdcall GetTickCount(void);

// FUNCTION: STUNTGP_D3D 0x44e5d0
void FUN_0044e5d0(void)
{
    g_61c37c = GetTickCount();
    g_61c394 = 0;
    g_61c390 = g_61c37c;
    g_61c370 = g_61c37c;
    g_61c388 = g_61c37c;
}
