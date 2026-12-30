#include "../Game.h"
#include "funcs.h"

// FUNCTION: STUNTGP_D3D 0x4143e0
void __stdcall FUN_004143e0(float param_1)
{
    char *p;

    p = (char *)g_4d5bb8;
    param_1 = param_1 + *(float *)(p + 0x1cf4);
    *(float *)(p + 0x1cf4) = param_1;
    if (*(float *)(p + 0x24c) < param_1) {
        *(int *)(p + 0x1cf4) = *(int *)(p + 0x24c);
    }
    return;
}
