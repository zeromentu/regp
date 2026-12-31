#include "../Game.h"
#include "funcs.h"

void __cdecl FUN_0046280c(void *param_1, const char *param_2, void *param_3, int param_4);

// FUNCTION: STUNTGP_D3D 0x42e3e0
void FUN_0042e3e0(void)
{
    *(int *)0x6249a0 = 0;
    *(int *)0x6249a4 = 0x100;
    if (0x3ffff7 < *(int *)0x477c30) {
        FUN_0046280c((void *)0x48491c, (const char *)0x477c34, (void *)0x61b640, 0);
    }
    return;
}
