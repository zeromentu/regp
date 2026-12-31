#include "../Game.h"
#include "funcs.h"
typedef unsigned int undefined4;

// Extern globals used by this function
extern int DAT_0062f5b0;
extern unsigned int DAT_0062ea18;
extern int *DAT_0062e0b0;
extern unsigned char DAT_0062e120;

// FUNCTION: STUNTGP_D3D 0x460e70
undefined4 FUN_00460e70(undefined4 *param_1, undefined4 *param_2, int param_3, int *param_4)
{
    undefined4 *piVar1;
    int *piVar2;
    int iVar3;
    undefined4 *puVar4;
    undefined4 local_10;
    byte local_c[4];
    int *local_8;

    piVar2 = (int *)*param_1;
    iVar3 = (**(int (__cdecl **)(int *, void *))(*piVar2 + 0x24))(piVar2, local_c);
    if (iVar3 != 0) {
        return 0;
    }
    if ((local_c[0] & 1) != 0) {
        if (0x1f < DAT_0062f5b0) {
            return 0;
        }
        puVar4 = &DAT_0062ea18;
        iVar3 = DAT_0062ea18;
        while (iVar3 != 0) {
            piVar1 = puVar4 + 8;
            puVar4 = puVar4 + 8;
            iVar3 = *piVar1;
        }
        iVar3 = (**(int (__cdecl **)(int *, int *, void *))(*DAT_0062e0b0 + 0x14))(DAT_0062e0b0, piVar2, &local_8);
        if (iVar3 != 0) {
            return 0;
        }
        iVar3 = (**(int (__cdecl **)(int *, void *, void *))(*local_8))(local_8, (void *)0x46fe90, &local_10);
        if (iVar3 != 0) {
            (**(void (__cdecl **)(int *))(*local_8 + 8))(local_8);
            return 0;
        }
        *param_1 = (undefined4)local_8;
        *puVar4 = (undefined4)local_8;
        *param_2 = local_10;
        puVar4[1] = local_10;
        DAT_0062f5b0 = DAT_0062f5b0 + 1;
        puVar4[2] = *(undefined4 *)(&DAT_0062e120 + param_3 * 0x20);
        if (param_4 != (int *)0x0) {
            *param_4 = (int)(puVar4 + -0x18b846) >> 5;
        }
    }
    return 1;
}
