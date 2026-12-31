#include "../Game.h"
#include "funcs.h"

// FUNCTION: STUNTGP_D3D 0x461a80
int FUN_00461a80(void)
{
    int iVar1;
    void *pv;

    if (*(void **)0x62e114 == (void *)0) {
        return 0;
    }
    pv = *(void **)0x62e114;
    iVar1 = ((int (__fastcall *)(void *, void *, void **))*(void **)(*(int *)pv))(pv, (void *)0x46fe80, (void **)0x62f11c);
    if (iVar1 == 0) {
        pv = *(void **)0x62f11c;
        ((void (__fastcall *)(void *, int, int))*(void **)(*(int *)pv + 0x3c))(pv, 0x3f800000, 0);
        ((void (__fastcall *)(void *, int, int))*(void **)(*(int *)pv + 0x30))(pv, 0x40c00000, 0);
        ((void (__fastcall *)(void *, int, int))*(void **)(*(int *)pv + 0x2c))(pv, 0x3c23d70a, 0);
        return 1;
    }
    return 0;
}
