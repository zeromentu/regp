#include "../Game.h"
#include "funcs.h"

unsigned int __fastcall FUN_0041e410(float *param_1, float *param_2);

// FUNCTION: STUNTGP_D3D 0x41e6e0
void __fastcall FUN_0041e6e0(int param_1, unsigned int *param_2, unsigned int *param_3,
                             unsigned int *param_4, int param_5)
{
    unsigned int uVar1;
    unsigned int uVar3;
    unsigned int *puVar4;
    unsigned int *puVar5;

    uVar1 = *(unsigned int *)(param_5 + 4);
    if (*param_3 < uVar1) {
        *param_3 = *param_3 + 1;
    }
    uVar3 = (*param_2 + 1) % uVar1;
    puVar5 = (unsigned int *)((char *)param_1 + uVar1 * 0x10);
    *param_2 = uVar3;
    puVar4 = (unsigned int *)((char *)param_1 + uVar3 * 0x10);
    *puVar5 = *param_4;
    puVar5[1] = param_4[1];
    puVar5[2] = param_4[2];
    puVar5[3] = param_4[3];
    *puVar4 = *param_4;
    puVar4[1] = param_4[1];
    puVar4[2] = param_4[2];
    puVar4[3] = param_4[3];
    if (*(int *)(param_5 + 0x10) == 0) {
        FUN_0041e410((float *)param_4, (float *)puVar4);
    }
    return;
}
