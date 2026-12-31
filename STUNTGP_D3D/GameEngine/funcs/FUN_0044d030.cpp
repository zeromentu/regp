#include "../Game.h"
#include "funcs.h"

// Extern globals used by this function
extern int DAT_005e379c;
extern unsigned int DAT_005fcff4;
extern unsigned int DAT_005fd014;

// FUNCTION: STUNTGP_D3D 0x0044d030
void FUN_0044d030(void)
{
    int iVar2 = 0;
    if (0 < DAT_005e379c) {
        unsigned int *puVar3 = (unsigned int *)&DAT_005fcff4;
        unsigned int *puVar1 = (unsigned int *)&DAT_005fd014;
        do {
            puVar1[-1] = iVar2;
            *puVar1 = puVar3[-1];
            puVar1[1] = *puVar3;
            iVar2 = iVar2 + 1;
            puVar3 = puVar3 + 2;
            puVar1 = puVar1 + 3;
        } while (iVar2 < DAT_005e379c);
    }
    return;
}
