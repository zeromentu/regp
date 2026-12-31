#include "../Game.h"
#include "funcs.h"

// Forward declarations for callees
void FUN_0043eef0(void);
void FUN_0043ef10(void);

// Extern globals used by this function
extern int DAT_005e3c24;

// FUNCTION: STUNTGP_D3D 0x00458800
void FUN_00458800(void)
{
    if (DAT_005e3c24 == 0) {
        FUN_0043eef0();
        return;
    }
    FUN_0043ef10();
    return;
}
