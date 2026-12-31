#include "../Game.h"
#include "funcs.h"
#include <math.h>

// Extern globals used by this function
extern char *PTR_DAT_004722d0;

// Forward declarations for callees
void FUN_004497b0(void);
void FUN_004492d0(void);
void FUN_004493e0(void);

// FUNCTION: STUNTGP_D3D 0x0044ae10
void FUN_0044ae10(void)
{
    FUN_004497b0();
    FUN_004492d0();
    FUN_004493e0();
    return;
}
