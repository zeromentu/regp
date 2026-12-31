#include "../Game.h"
#include "funcs.h"

extern int DAT_006366b0;

// Forward declarations for callees
void FUN_00469b1f(void);

// FUNCTION: STUNTGP_D3D 0x00469b0a
void FUN_00469b0a(void)
{
    if (DAT_006366b0 == 0) {
        FUN_00469b1f();
        DAT_006366b0 = DAT_006366b0 + 1;
    }
    return;
}
