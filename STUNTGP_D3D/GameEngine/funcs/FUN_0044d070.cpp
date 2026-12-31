#include "../Game.h"
#include "funcs.h"

// FUNCTION: STUNTGP_D3D 0x0044d070
void __fastcall FUN_0044d070(int param_1, int param_2)
{
    int iVar1;
    int iVar2;
    int iVar3;
    int *piVar4;
    int local_8;

    while (param_2 = param_2 + -1, -1 < param_2) {
        if (0 < param_2) {
            piVar4 = (int *)(param_1 + 4);
            local_8 = param_2;
            do {
                iVar3 = *piVar4 - piVar4[3];
                if (iVar3 == 0) {
                    iVar3 = piVar4[1] - piVar4[4];
                }
                if (iVar3 < 0) {
                    iVar3 = piVar4[-1];
                    iVar1 = *piVar4;
                    iVar2 = piVar4[1];
                    piVar4[-1] = piVar4[2];
                    *piVar4 = piVar4[3];
                    piVar4[1] = piVar4[4];
                    piVar4[2] = iVar3;
                    piVar4[3] = iVar1;
                    piVar4[4] = iVar2;
                }
                piVar4 = piVar4 + 3;
                local_8 = local_8 + -1;
            } while (local_8 != 0);
        }
    }
    return;
}
