#include "../Game.h"
#include "funcs.h"
typedef unsigned int undefined4;

// Local prototype for non-inventory callee
void FUN_0044e4a0(void);

// FUNCTION: STUNTGP_D3D 0x423290
void FUN_00423290(int *param_1, char param_2, undefined4 param_3, undefined4 param_4)
{
    int iVar1;
    undefined4 local_78[20];
    int local_28;
    undefined4 local_14;
    undefined4 local_10;
    undefined4 local_c;
    undefined4 local_8;

    local_8 = param_4;
    local_28 = (int)param_2;
    local_c = param_3;
    local_14 = 0;
    local_10 = 0;
    local_78[0] = 100;
    iVar1 = (**(int (__cdecl **)(int *, int *, int, int, int, void *))(*param_1 + 0x14))(param_1, (int *)&local_14, 0, 0, 0x1000400, local_78);
    if (iVar1 != 0) {
        iVar1 = (**(int (__cdecl **)(int *, int *, int, int, int, void *))(*param_1 + 0x14))(param_1, (int *)&local_14, 0, 0, 0x1000400, local_78);
        if (iVar1 != 0) {
            (**(void (__cdecl **)(int *, int))(*param_1 + 0x34))(param_1, 1);
            FUN_0044e4a0();
        }
    }
    return;
}
