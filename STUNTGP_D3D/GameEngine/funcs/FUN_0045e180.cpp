#include "../Game.h"
#include "funcs.h"

void __fastcall FUN_0045e170(unsigned int *param_1);

// FUNCTION: STUNTGP_D3D 0x45e180
void __fastcall FUN_0045e180(int param_1)
{
    int iVar1;

    if (*(int *)(param_1 + 0x80) != 0) {
        iVar1 = *(int *)(param_1 + 0x84);
        *(int *)(param_1 + 0x84) = iVar1 + 0x6aa;
        if ((*(int *)(*(int *)(param_1 + 0x80) + 8) - 1U <=
             (unsigned int)((int)(iVar1 + (iVar1 >> 0x1f & 0xfffU)) >> 0xc)) &&
            (((*(int *)(param_1 + 0x84) = 0), *(int *)(param_1 + 0x78) == 1))) {
            FUN_0045e170((unsigned int *)param_1);
        }
    }
    return;
}
