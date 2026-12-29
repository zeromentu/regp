#include "../Game.h"
#include "funcs.h"

// Protótipos de funções chamadas que não estão em funcs.h
void __fastcall FUN_00404310(int param_1);
void __fastcall FUN_00402580(void);

// FUNCTION: STUNTGP_D3D 0x4025d0
void FUN_004025d0(void)
{
    unsigned int *puVar2 = (unsigned int *)0x498994;
    unsigned int *local_8 = (unsigned int *)0x4a191c;

    do {
        unsigned int *puVar3 = (unsigned int *)0x498248;
        unsigned int *puVar4 = puVar2;
        *(unsigned int **)0x4722d0 = puVar2;
        for (int iVar1 = 0x1d3; iVar1 != 0; iVar1 = iVar1 - 1) {
            *puVar4 = *puVar3;
            puVar3 = puVar3 + 1;
            puVar4 = puVar4 + 1;
        }
        *puVar2 = 0;
        puVar2[0x2b] = (unsigned int)local_8;
        FUN_00404310((int)local_8);
        puVar2 = puVar2 + 0x1d3;
        local_8 = local_8 + 0x1dc9;
    } while ((int)(size_t)local_8 < 0x4b7e88);

    if ((*(int *)0x576be0 == 2) || (*(int *)0x576be0 == 1)) {
        if (*(int *)(*(int *)0x498a40 + 0x1ba8) == 1) {
            *(int *)0x498994 = 1;
        }
    } else if (*(int *)0x576be0 == 3) {
        if (*(int *)(*(int *)0x498a40 + 0x1ba8) == 1) {
            *(int *)0x498994 = 1;
        }
        if (*(int *)(*(int *)0x49918c + 0x1ba8) == 1) {
            *(int *)0x4990e0 = 1;
            FUN_00402580();
            return;
        }
    } else if (*(int *)0x576be0 == 4) {
        if (*(int *)(*(int *)0x498a40 + 0x1ba8) == 1) {
            *(int *)0x498994 = 1;
        }
        if (*(int *)(*(int *)0x49918c + 0x1ba8) == 1) {
            *(int *)0x4990e0 = 1;
        }
        if (*(int *)(*(int *)0x4998d8 + 0x1ba8) == 1) {
            *(int *)0x49982c = 1;
            FUN_00402580();
            return;
        }
    }
    FUN_00402580();
    return;
}
