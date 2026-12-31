#include "../Game.h"
#include "funcs.h"

// Forward declarations for callees
void FUN_0043dc40(void);

// Extern globals used by this function
extern unsigned int DAT_005df608;

// FUNCTION: STUNTGP_D3D 0x004558c0
void FUN_004558c0(void)
{
    unsigned int *puVar1 = &DAT_005df608;
    do {
        puVar1[-1] = 0;
        *puVar1 = 0;
        puVar1[1] = 0;
        puVar1 = puVar1 + 3;
    } while ((int)puVar1 < 0x5df638);
    FUN_0043dc40();
    return;
}
