#include "../Game.h"
#include "funcs.h"

// FUNCTION: STUNTGP_D3D 0x0044be80
void __fastcall FUN_0044be80(int param_1, int param_2)
{
    int *piVar1;
    int iVar2;
    int *piVar3;
    int *piVar4;
    int local_30[8];
    int local_10;
    int local_c;
    int local_8;

    param_2 = param_2 + -1;
    local_10 = param_1;
    local_c = param_2;
    while (-1 < param_2) {
        if (0 < param_2) {
            local_8 = param_2;
            piVar1 = (int *)(local_10 + 8);
            local_c = param_2;
            do {
                iVar2 = *piVar1 - piVar1[8];
                if ((iVar2 == 0) && (iVar2 = piVar1[-1] - piVar1[7], iVar2 == 0)) {
                    iVar2 = piVar1[2] - piVar1[10];
                }
                if (iVar2 < 0) {
                    piVar3 = piVar1 + -2;
                    piVar4 = local_30;
                    for (iVar2 = 8; iVar2 != 0; iVar2 = iVar2 + -1) {
                        *piVar4 = *piVar3;
                        piVar3 = piVar3 + 1;
                        piVar4 = piVar4 + 1;
                    }
                    piVar3 = piVar1 + 6;
                    piVar4 = piVar1 + -2;
                    for (iVar2 = 8; iVar2 != 0; iVar2 = iVar2 + -1) {
                        *piVar4 = *piVar3;
                        piVar3 = piVar3 + 1;
                        piVar4 = piVar4 + 1;
                    }
                    piVar3 = local_30;
                    piVar4 = piVar1 + 6;
                    for (iVar2 = 8; param_2 = local_c, iVar2 != 0; iVar2 = iVar2 + -1) {
                        *piVar4 = *piVar3;
                        piVar3 = piVar3 + 1;
                        piVar4 = piVar4 + 1;
                    }
                }
                piVar1 = piVar1 + 8;
                local_8 = local_8 + -1;
            } while (local_8 != 0);
        }
        param_2 = param_2 + -1;
        local_c = param_2;
    }
    return;
}
