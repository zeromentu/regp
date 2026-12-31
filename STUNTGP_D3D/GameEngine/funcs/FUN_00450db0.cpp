#include "../Game.h"
#include "funcs.h"

// Forward declarations for callees
void FUN_0044bd00(void);

// FUNCTION: STUNTGP_D3D 0x00450db0
void __fastcall FUN_00450db0(int param_1)
{
    if (*(int *)(param_1 + 0x20) != 0) {
        FUN_0044bd00();
        *(int *)(param_1 + 0x20) = 0;
    }
    return;
}
