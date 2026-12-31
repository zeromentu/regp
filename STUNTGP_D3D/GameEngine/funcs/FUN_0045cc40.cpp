#include "../Game.h"
#include "funcs.h"

// Forward declarations for callees
void FUN_00438ba0(unsigned int, unsigned int, unsigned int, unsigned int, unsigned int, unsigned int);

// FUNCTION: STUNTGP_D3D 0x0045cc40
void __fastcall FUN_0045cc40(int param_1)
{
    FUN_00438ba0(0x43fd8000, 0x43500000, param_1 + 0x1d0, 0x3fa00000, 0xffffffff, 3);
    return;
}
