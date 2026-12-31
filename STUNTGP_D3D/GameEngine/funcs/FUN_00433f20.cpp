#include "../Game.h"
#include "funcs.h"

// FUNCTION: STUNTGP_D3D 0x433f20
void FUN_00433f20(void)
{
    int *obj;
    if (*(int *)0x5da1c8 != 0) {
        *(int *)0x5da1c8 = 0;
        obj = *(int **)0x5da1c4;
        (*(void (**)(int *))(*(int *)obj + 0x28))(obj);
    }
    return;
}
