#include "../Game.h"
#include "funcs.h"

int FUN_00460330(void);

// FUNCTION: STUNTGP_D3D 0x45f9d0
void FUN_0045f9d0(void)
{
    if ((*(int *)0x62f5ac != 0) && (*(int *)0x62e0f8 != 0)) {
        FUN_00460330();
        *(int *)0x62f5ac = 0;
    }
    return;
}
