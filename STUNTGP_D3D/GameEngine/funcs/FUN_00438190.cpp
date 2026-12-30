#include "../Game.h"
#include "funcs.h"

// Protótipos de funções de biblioteca chamadas que não estão em funcs.h
int __cdecl __ftol(void);

// GLOBALS needed by this function
extern int _DAT_005da360;
extern int _DAT_005da364;
extern int _DAT_005da368;
extern int _DAT_005da36c;

// FUNCTION: STUNTGP_D3D 0x438190
void FUN_00438190(void)
{
    _DAT_005da360 = __ftol();
    _DAT_005da364 = __ftol();
    _DAT_005da368 = __ftol();
    _DAT_005da36c = __ftol();
    return;
}
