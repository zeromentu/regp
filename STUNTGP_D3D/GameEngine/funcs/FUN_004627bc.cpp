#include "../Game.h"
#include "funcs.h"

// Forward declarations for callees
void FUN_004627d4(void);
int FUN_004641c6(void);
void FUN_00464176(void);

// Extern globals used by this function
extern int DAT_0063652c;

// FUNCTION: STUNTGP_D3D 0x004627bc
void FUN_004627bc(void)
{
    FUN_004627d4();
    DAT_0063652c = FUN_004641c6();
    FUN_00464176();
    return;
}
