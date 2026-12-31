#include "../Game.h"
#include "funcs.h"

typedef int (__fastcall *__code_query)(int *, int *);
typedef void (__fastcall *__code_release)(int *);

// FUNCTION: STUNTGP_D3D 0x460df0
void FUN_00460df0(void)
{
    int *piVar1;
    int *piVar2;
    int iVar3;
    int *piVar4;
    int local_c;
    int local_8;

    if (*(int *)0x62f5b0 != 0) {
        piVar4 = (int *)0x62ea18;
        local_8 = 0x20;
        do {
            piVar1 = (int *)*piVar4;
            if (piVar1 != (int *)0) {
                piVar2 = (int *)piVar4[1];
                iVar3 = ((__code_query)(*(int *)(*piVar1 + 0x24)))(piVar1, &local_c);
                if ((iVar3 == 0) && (local_c == 0)) {
                    if (piVar2 != (int *)0) {
                        ((__code_release)(*(int *)(*piVar2 + 8)))(piVar2);
                    }
                    ((__code_release)(*(int *)(*piVar1 + 8)))(piVar1);
                    *piVar4 = 0;
                    *(int *)0x62f5b0 = *(int *)0x62f5b0 + -1;
                    piVar4[1] = 0;
                }
            }
            piVar4 = piVar4 + 8;
            local_8 = local_8 + -1;
        } while (local_8 != 0);
    }
    return;
}
