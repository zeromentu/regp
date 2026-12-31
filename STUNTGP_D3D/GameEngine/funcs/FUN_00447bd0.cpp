#include "../Game.h"
#include "funcs.h"

void __fastcall FUN_00447b70(unsigned int param_1);

// FUNCTION: STUNTGP_D3D 0x447bd0
void __fastcall FUN_00447bd0(int param_1)
{
    char *puVar1;
    int iVar2;

    puVar1 = (char *)PTR_DAT_004722d0;
    PTR_DAT_004722d0 = (char *)0x498248;
    iVar2 = 4;
    do {
        if (*(int *)(*(int *)((char *)PTR_DAT_004722d0 + 0xac) + 0x24e0) == 0) {
            FUN_00447b70((unsigned int)param_1);
        }
        PTR_DAT_004722d0 = (char *)PTR_DAT_004722d0 + 0x74c;
        iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
    PTR_DAT_004722d0 = puVar1;
    return;
}
