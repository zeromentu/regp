#include "../Game.h"
#include "funcs.h"

// Forward declarations for callees
void FUN_0045f8e0(void);

// Extern globals used by this function
extern int DAT_0062f5ac;
extern int DAT_0062e0f8;

// FUNCTION: STUNTGP_D3D 0x0045fa00
void FUN_0045fa00(void)
{
    if ((DAT_0062f5ac == 1) && (DAT_0062e0f8 != 0)) {
        FUN_0045f8e0();
        DAT_0062f5ac = 2;
    }
    return;
}
