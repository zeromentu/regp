#include "../Game.h"
#include "funcs.h"

// FUNCTION: STUNTGP_D3D 0x432a90
void FUN_00432a90(void)
{
    int *obj;
    if (*(int *)(*(int *)0x5d91b4 + 100) != 0) {
        obj = *(int **)0x5da1c4;
        (*(void (**)(int *, int, int))(*(int *)obj + 0x58))(obj, 0x17, 7);
        (*(void (**)(int *, int, int))(*(int *)obj + 0x58))(obj, 7, 1);
        *(unsigned int *)0x477ccc = 0x43000000;
        *(unsigned int *)0x59205c = 1;
        *(unsigned int *)0x592060 = 1;
        *(unsigned int *)0x592064 = 0;
    }
    return;
}
