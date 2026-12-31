#include "../Game.h"
#include "funcs.h"
typedef unsigned int undefined4;

// Extern globals used by this function
extern unsigned int DAT_0049bda0;
extern int DAT_0060f02c;

// FUNCTION: STUNTGP_D3D 0x413500
void FUN_00413500(void)
{
    int *piVar1;
    undefined4 *puVar2;

    puVar2 = &DAT_0049bda0;
    piVar1 = &DAT_0060f02c;
    do {
        if (*piVar1 == 0) {
            *puVar2 = 0;
        }
        piVar1 = piVar1 + 0x19;
        puVar2 = puVar2 + 0x1dc9;
    } while ((int)piVar1 < 0x60f284);
    return;
}
