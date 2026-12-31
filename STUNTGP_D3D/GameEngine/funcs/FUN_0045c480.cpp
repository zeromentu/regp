#include "../Game.h"
#include "funcs.h"

// Forward declarations for callees
void FUN_00438ba0(unsigned int, unsigned int, unsigned int, unsigned int, unsigned int, unsigned int);

// FUNCTION: STUNTGP_D3D 0x0045c480
void FUN_0045c480(void)
{
    FUN_00438ba0(0x43a00000, 0x42300000, 2, 0x3f800000, 0xffffffff, 3);
    return;
}
