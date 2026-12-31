#include "../Game.h"
#include "funcs.h"

// FUNCTION: STUNTGP_D3D 0x461ae0
void __fastcall FUN_00461ae0(int *param_1, int *param_2)
{
    if ((param_1 != (int *)0) && (*param_2 != 0)) {
        ((void (__fastcall *)(int *, int, int, int, int))*(void **)(*param_1 + 0x38))(
            param_1, param_2[2], param_2[3], param_2[4], 0);
        ((void (__fastcall *)(int *, int, int, int, int))*(void **)(*param_1 + 0x40))(
            param_1, param_2[0x31], param_2[0x32], param_2[0x33], 0);
        ((void (__fastcall *)(int *, int, int, int, float, float, float, int))*(void **)(*param_1 + 0x34))(
            param_1, param_2[0x27], param_2[0x28], param_2[0x29],
            -(float)param_2[0x23], -(float)param_2[0x24], -(float)param_2[0x25], 0);
    }
    return;
}
