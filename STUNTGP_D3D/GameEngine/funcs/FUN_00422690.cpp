#include "../Game.h"
#include "funcs.h"

void __cdecl FUN_0046280c(void *param_1, const char *param_2, void *param_3, int param_4);

// FUNCTION: STUNTGP_D3D 0x422690
void *__fastcall FUN_00422690(void *param_1)
{
    void **ppuVar1;
    void **ppuVar2;
    int iVar3;

    iVar3 = 0;
    if (*(void **)0x4754d0 != (void *)0) {
        ppuVar2 = (void **)0x4754d0;
        do {
            if (ppuVar2[1] == param_1) {
                FUN_0046280c((void *)0x572ae4, (const char *)0x477570,
                             ((void **)0x4754d0)[iVar3 * 2], 0);
                return (void *)0x572ae4;
            }
            ppuVar1 = ppuVar2 + 2;
            ppuVar2 = ppuVar2 + 2;
            iVar3 = iVar3 + 1;
        } while (*ppuVar1 != (void *)0);
    }
    FUN_0046280c((void *)0x572ae4, (const char *)0x477574, param_1, 0);
    return (void *)0x572ae4;
}
