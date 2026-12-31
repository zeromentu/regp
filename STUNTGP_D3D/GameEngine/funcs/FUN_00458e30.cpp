#include "../Game.h"
#include "funcs.h"

// Forward declarations for callees
void FUN_00440660(unsigned int);

// Extern globals used by this function
extern unsigned int DAT_005e3c2c;

// FUNCTION: STUNTGP_D3D 0x00458e30
void FUN_00458e30(void)
{
    FUN_00440660(DAT_005e3c2c);
    return;
}
