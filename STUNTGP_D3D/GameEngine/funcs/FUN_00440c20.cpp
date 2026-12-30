#include "../Game.h"
#include "funcs.h"
typedef unsigned int undefined4;

// Extern global used by this function
extern int DAT_006087a0;

// Prototype for dependency (not in FUNCTIONS_TODO.md inventory)
undefined4 FUN_00462f9e(int param_1);

// FUNCTION: STUNTGP_D3D 0x440c20
void FUN_00440c20(void)
{
    if (DAT_006087a0 != 0) {
        FUN_00462f9e(DAT_006087a0);
        DAT_006087a0 = 0;
    }
    return;
}
