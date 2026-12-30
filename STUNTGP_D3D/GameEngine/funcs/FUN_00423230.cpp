#include "../Game.h"
#include "funcs.h"
typedef unsigned int undefined4;

// Local prototype for non-inventory callee
void FUN_0044e4a0(void);

// FUNCTION: STUNTGP_D3D 0x423230
void FUN_00423230(int *param_1, char param_2)
{
    int iVar1;
    undefined4 local_68[20];
    int local_18;

    local_18 = (int)param_2;
    local_68[0] = 100;
    iVar1 = (**(int (__cdecl **)(int *, int, int, int, int, void *))(*param_1 + 0x14))(param_1, 0, 0, 0, 0x1000400, local_68);
    if (iVar1 != 0) {
        iVar1 = (**(int (__cdecl **)(int *, int, int, int, int, void *))(*param_1 + 0x14))(param_1, 0, 0, 0, 0x1000400, local_68);
        if (iVar1 != 0) {
            (**(void (__cdecl **)(int *, int))(*param_1 + 0x34))(param_1, 1);
            FUN_0044e4a0();
        }
    }
    return;
}
