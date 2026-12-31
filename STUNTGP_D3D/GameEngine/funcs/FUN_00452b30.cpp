#include "../Game.h"
#include "funcs.h"

// Forward declarations for callees
void FUN_00440880(void);

// FUNCTION: STUNTGP_D3D 0x00452b30
unsigned int __fastcall FUN_00452b30(int param_1)
{
    *(unsigned int *)(param_1 + 0x14) = 0;
    *(unsigned int *)(param_1 + 0x18) = 0;
    FUN_00440880();
    return 1;
}
