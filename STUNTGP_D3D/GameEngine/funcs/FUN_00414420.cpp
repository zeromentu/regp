#include "../Game.h"
#include "funcs.h"

// FUNCTION: STUNTGP_D3D 0x414420
void __stdcall FUN_00414420(float param_1)
{
    float fVar1;
    char *p;

    p = (char *)g_4d5bb8;
    param_1 = *(float *)(p + 0x1cf4) - param_1;
    *(float *)(p + 0x1cf4) = param_1;
    fVar1 = -*(float *)(p + 0x24c);
    if (param_1 < fVar1) {
        *(float *)(p + 0x1cf4) = fVar1;
    }
    return;
}
