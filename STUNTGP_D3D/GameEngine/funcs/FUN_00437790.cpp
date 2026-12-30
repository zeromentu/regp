#include "../Game.h"
#include "funcs.h"

typedef unsigned short undefined2;
typedef unsigned char undefined1;

// FUNCTION: STUNTGP_D3D 0x437790
int FUN_00437790(int *param_1, int param_2, undefined2 *param_3, int param_4)
{
    int iVar1;
    int *piVar2;

    iVar1 = 0;
    if (0 < param_2) {
        piVar2 = param_1;
        do {
            if (*piVar2 < param_4) {
                param_2 = param_2 + -1;
                if (iVar1 < param_2) {
                    piVar2 = param_1 + param_2 * 2;
                    param_2 = param_2 - iVar1;
                    do {
                        *piVar2 = piVar2[-2];
                        piVar2[1] = piVar2[-1];
                        piVar2 = piVar2 + -2;
                        param_2 = param_2 + -1;
                    } while (param_2 != 0);
                }
                *(undefined1 *)((int)param_1 + iVar1 * 8 + 7) = 1;
                param_1[iVar1 * 2] = param_4;
                *(undefined2 *)(param_1 + iVar1 * 2 + 1) = *param_3;
                *(undefined1 *)((int)(param_1 + iVar1 * 2 + 1) + 2) = *(undefined1 *)(param_3 + 1);
                return iVar1;
            }
            iVar1 = iVar1 + 1;
            piVar2 = piVar2 + 2;
        } while (iVar1 < param_2);
    }
    return -1;
}
