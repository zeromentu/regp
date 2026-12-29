#include "../Game.h"
#include "funcs.h"

// GLOBAL: STUNTGP_D3D 0x4d5bb8
extern int *g_4d5bb8;

// FUNCTION: STUNTGP_D3D 0x414420
void FUN_00414420(float param_1)
{
    float fVar1;
    int iVar2;

    iVar2 = (int)g_4d5bb8;
    param_1 = *(float *)(g_4d5bb8 + 0x1cf4) - param_1;
    *(float *)(g_4d5bb8 + 0x1cf4) = param_1;
    fVar1 = -(float)*(int *)(iVar2 + 0x24c);
    if (param_1 < fVar1) {
        *(float *)(iVar2 + 0x1cf4) = fVar1;
    }
    return;
}
