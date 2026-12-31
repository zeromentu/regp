#include "../Game.h"
#include "funcs.h"

typedef unsigned int undefined4;

// FUNCTION: STUNTGP_D3D 0x442ad0
void __fastcall FUN_00442ad0(undefined4 param_1, undefined4 param_2, undefined4 param_3,
                             undefined4 param_4, undefined4 param_5, undefined4 param_6,
                             float param_7)
{
    char *puVar1;

    puVar1 = (char *)PTR_DAT_004722d0;
    *(undefined4 *)((char *)PTR_DAT_004722d0 + 0x1e8) = 1;
    *(undefined4 *)(puVar1 + 500) = param_1;
    *(undefined4 *)(puVar1 + 0x1f0) = param_5;
    *(undefined4 *)(puVar1 + 0x204) = param_5;
    *(undefined4 *)(puVar1 + 0x208) = param_6;
    *(undefined4 *)(puVar1 + 0x1ec) = 0;
    *(undefined4 *)(puVar1 + 0x1f8) = param_2;
    *(undefined4 *)(puVar1 + 0x1fc) = param_3;
    *(undefined4 *)(puVar1 + 0x200) = param_4;
    if (param_7 < 1.0f) {
        *(float *)(puVar1 + 0x20c) = param_7 - 0.05f;
        return;
    }
    *(float *)(puVar1 + 0x20c) = param_7;
    return;
}
