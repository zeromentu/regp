#include "../Game.h"
#include "funcs.h"

// FUNCTION: STUNTGP_D3D 0x431510
unsigned int FUN_00431510(void)
{
    int *piVar1;
    int iVar2;
    int *piVar3;
    unsigned int uVar4;

    uVar4 = 0;
    if (*(int *)0x5d91cc != 0) {
        piVar3 = (int *)0x5d91d8;
        do {
            piVar1 = (int *)piVar3[-2];
            if ((piVar1 != (int *)0) &&
                (iVar2 = (*(int (**)(int *))(*(int *)piVar1 + 0x6c))(piVar1), iVar2 != 0)) {
                return 0;
            }
            piVar1 = (int *)*piVar3;
            if ((piVar1 != (int *)0) &&
                (iVar2 = (*(int (**)(int *))(*(int *)piVar1 + 0x6c))(piVar1), iVar2 != 0)) {
                return 0;
            }
            uVar4 = uVar4 + 1;
            piVar3 = piVar3 + 4;
        } while (uVar4 < *(unsigned int *)0x5d91cc);
    }
    return 1;
}
