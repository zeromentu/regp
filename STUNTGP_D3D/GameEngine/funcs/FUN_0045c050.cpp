#include "../Game.h"
#include "funcs.h"

// Forward declarations for callees
void FUN_0043dd90(void);

// Extern globals used by this function
extern unsigned int DAT_005e37a4;

// FUNCTION: STUNTGP_D3D 0x0045c050
void __fastcall FUN_0045c050(int param_1)
{
    *(unsigned int *)(param_1 + 0x18) = 0;
    *(unsigned int *)(param_1 + 0x1c) = 0x3f800000;
    *(unsigned int *)(param_1 + 0x20) = 0x3f800000;
    *(unsigned int *)(param_1 + 0x14) = 0;
    DAT_005e37a4 = 0;
    FUN_0043dd90();
    return;
}
