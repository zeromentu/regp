#include "../Game.h"
#include "funcs.h"

typedef unsigned int undefined4;

unsigned int FUN_00460e70(undefined4 *param_1, undefined4 *param_2, int param_3, int *param_4);

// FUNCTION: STUNTGP_D3D 0x461030
void __fastcall FUN_00461030(int param_1, int param_2, int param_3, int param_4, unsigned int param_5, int param_6, int param_7)
{
    int *piVar1;
    int *piVar2;
    int iVar3;
    int *local_4;
    int *local_8;

    if ((*(int *)0x62e0ac != 0) && (*(int *)0x62f5b4 < 0x19)) {
        local_4 = (int *)((int *)0x62e118)[param_1 * 8];
        piVar1 = local_4;
        if (piVar1 != (int *)0) {
            local_8 = (int *)((int *)0x62e11c)[param_1 * 8];
            piVar2 = local_8;
            if ((piVar2 != (int *)0) &&
                ((param_6 != 0 ||
                  (iVar3 = FUN_00460e70((undefined4 *)&local_4, (undefined4 *)&local_8, param_1, (int *)param_7), iVar3 == 1)))) {
                piVar1 = local_4;
                piVar2 = local_8;
                ((void (__fastcall *)(int *, int, int))*(void **)(*piVar2 + 0x48))(piVar2, 2, 0);
                if (param_3 == 0) {
                    param_3 = *(int *)(0x62e12c + param_1 * 0x20);
                }
                ((void (__fastcall *)(int *, int))*(void **)(*piVar1 + 0x44))(piVar1, param_3);
                ((void (__fastcall *)(int *, int))*(void **)(*piVar1 + 0x3c))(
                    piVar1, (int)*(short *)(0x4897f8 + ((unsigned int)(g_489798 * param_4) >> 9) * 2));
                iVar3 = (int)*(short *)(0x4898f8 +
                    ((int)(((param_5 ^ (int)param_5 >> 0x1f) - ((int)param_5 >> 0x1f)) + 1) >> 1) * -2);
                if ((int)param_5 < 0) {
                    iVar3 = -iVar3;
                }
                ((void (__fastcall *)(int *, int))*(void **)(*piVar1 + 0x40))(piVar1, iVar3);
                if (param_2 == 1) {
                    ((void (__fastcall *)(int *, int, int, int))*(void **)(*piVar1 + 0x30))(piVar1, 0, 0, 1);
                    *(int *)0x62f5b4 = *(int *)0x62f5b4 + 1;
                    return;
                }
                ((void (__fastcall *)(int *, int, int, int))*(void **)(*piVar1 + 0x30))(piVar1, 0, 0, 0);
                *(int *)0x62f5b4 = *(int *)0x62f5b4 + 1;
            }
        }
    }
    return;
}
