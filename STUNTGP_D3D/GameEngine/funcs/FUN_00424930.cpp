#include "../Game.h"
#include "funcs.h"

// FUNCTION: STUNTGP_D3D 0x424930
void FUN_00424930(void)
{
    int *piVar1;
    int iVar2;
    int *piVar3;
    unsigned int *puVar4;
    unsigned int local_8;
    int *obj;

    if (*(int **)0x576b68 != (int *)0) {
        local_8 = 0;
        if (*(int *)0x576554 != 0) {
            puVar4 = (unsigned int *)0x572ce8;
            do {
                piVar3 = (int *)((char *)puVar4 + 4);
                iVar2 = 0xc;
                do {
                    piVar1 = (int *)*piVar3;
                    if (piVar1 != (int *)0) {
                        (*(void (**)(int *))(*(int *)piVar1 + 8))(piVar1);
                        *piVar3 = 0;
                    }
                    piVar3 = piVar3 + 0x1e;
                    iVar2 = iVar2 + -1;
                } while (iVar2 != 0);
                obj = (int *)*puVar4;
                (*(void (**)(int *))(*(int *)obj + 0x20))(obj);
                (*(void (**)(int *))(*(int *)obj + 8))(obj);
                local_8 = local_8 + 1;
                puVar4 = puVar4 + 0x169;
            } while (local_8 < *(unsigned int *)0x576554);
        }
        obj = *(int **)0x576b68;
        (*(void (**)(int *))(*(int *)obj + 8))(obj);
    }

}
