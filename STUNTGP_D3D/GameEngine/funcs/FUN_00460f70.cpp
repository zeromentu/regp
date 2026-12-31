#include "../Game.h"
#include "funcs.h"

typedef int (__fastcall *__code_query)(int *, int *);
typedef int (__fastcall *__code_create)(int *, int *, int *);

// FUNCTION: STUNTGP_D3D 0x460f70
int __fastcall FUN_00460f70(int *param_1, int param_2, int *param_3)
{
    int *piVar1;
    int *piVar2;
    int iVar3;
    int *puVar4;
    unsigned char local_8[4];
    int *mgr;

    piVar2 = (int *)*param_1;
    iVar3 = ((__code_query)(*(int *)(*piVar2 + 0x24)))(piVar2, (int *)local_8);
    if (iVar3 != 0) {
        return 0;
    }
    if ((local_8[0] & 1) != 0) {
        if (0x1f < *(int *)0x62f5b0) {
            return 0;
        }
        puVar4 = (int *)0x62ea18;
        while (*puVar4 != 0) {
            puVar4 = puVar4 + 8;
        }
        mgr = *(int **)0x62e0b0;
        iVar3 = ((__code_create)(*(int *)(*mgr + 0x14)))(mgr, piVar2, puVar4);
        if (iVar3 != 0) {
            return 0;
        }
        *param_1 = *puVar4;
        *(int *)0x62f5b0 = *(int *)0x62f5b0 + 1;
        puVar4[2] = *(int *)(0x62e120 + param_2 * 0x20);
        if (param_3 != (int *)0) {
            *param_3 = ((int)puVar4 - 0x62e118) >> 5;
        }
    }
    return 1;
}
