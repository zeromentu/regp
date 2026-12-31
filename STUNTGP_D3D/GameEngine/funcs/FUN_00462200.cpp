#include "../Game.h"
#include "funcs.h"

// FUNCTION: STUNTGP_D3D 0x462200
void __fastcall FUN_00462200(void)
{
    int *piVar1;
    int iVar2;
    unsigned int uVar3;
    int *piVar4;
    unsigned int local_8;

    uVar3 = 0;
    *(int *)0x62f5b4 = 0;
    if (*(int *)0x62f5b0 != -0x48) {
        piVar4 = (int *)0x62e118;
        do {
            piVar1 = (int *)*piVar4;
            if (((piVar1 != (int *)0) &&
                 (iVar2 = ((int (__fastcall *)(int *, unsigned int *))*(void **)(*piVar1 + 0x24))(piVar1, &local_8), iVar2 == 0)) &&
                ((local_8 & 1) != 0)) {
                *(int *)0x62f5b4 = *(int *)0x62f5b4 + 1;
            }
            uVar3 = uVar3 + 1;
            piVar4 = piVar4 + 8;
        } while (uVar3 < *(unsigned int *)0x62f5b0 + 0x48U);
    }
    return;
}
