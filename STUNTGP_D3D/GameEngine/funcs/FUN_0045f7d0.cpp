#include "../Game.h"
#include "funcs.h"

// FUNCTION: STUNTGP_D3D 0x45f7d0
void __fastcall FUN_0045f7d0(unsigned int param_1, int param_2)
{
    int iVar1;
    int n;

    if ((*(int *)0x62e0f8 != 0) &&
        ((*(int *)0x62e0fc = param_2, *(int *)0x62e110 = param_1, *(int *)0x62df08 != 0))) {
        n = (int)param_1;
        iVar1 = (int)*(short *)(0x4898f8 +
            ((((n ^ (n >> 0x1f)) - (n >> 0x1f)) + 1) >> 1) * -2);
        if (n < 0) {
            iVar1 = -iVar1;
        }
        if ((iVar1 == *(int *)0x62f5bc) ||
            (*(int *)0x62f5bc = iVar1,
             iVar1 = ((int (__fastcall *)(int, int))*(void **)(*(int *)0x62df08 + 0x40))(*(int *)0x62df08, iVar1),
             iVar1 == 0)) {
            iVar1 = (*(int *)0x62e104 * *(int *)0x62e0fc * *(int *)0x62e0f8) / 0xfe01;
            if (iVar1 != *(int *)0x62f5b8) {
                *(int *)0x62f5b8 = iVar1;
                ((void (__fastcall *)(int, int))*(void **)(*(int *)0x62df08 + 0x3c))(
                    *(int *)0x62df08, (int)*(short *)(0x4897f8 + (iVar1 >> 1) * 2));
            }
        }
    }
    return;
}
