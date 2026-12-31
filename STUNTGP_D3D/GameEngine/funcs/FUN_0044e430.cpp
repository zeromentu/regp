#include "../Game.h"
#include "funcs.h"

// Extern globals used by this function
extern int DAT_0061c2c8;
extern int DAT_0061c20c;

// FUNCTION: STUNTGP_D3D 0x0044e430
int FUN_0044e430(void)
{
    int local_20[7];
    int *piVar3 = local_20;
    int iVar2 = 7;
    while (iVar2 != 0) {
        *piVar3 = 0;
        piVar3 = piVar3 + 1;
        iVar2 = iVar2 - 1;
    }
    if (0 < DAT_0061c2c8) {
        piVar3 = &DAT_0061c20c;
        iVar2 = DAT_0061c2c8;
        do {
            int iVar1 = *piVar3;
            if ((0 < iVar1) && (iVar1 < 7)) {
                local_20[iVar1] = 1;
            }
            piVar3 = piVar3 + 8;
            iVar2 = iVar2 - 1;
        } while (iVar2 != 0);
    }
    iVar2 = 1;
    piVar3 = local_20;
    do {
        piVar3 = piVar3 + 1;
        if (*piVar3 == 0) {
            return iVar2;
        }
        iVar2 = iVar2 + 1;
    } while (iVar2 < 7);
    return 0;
}
