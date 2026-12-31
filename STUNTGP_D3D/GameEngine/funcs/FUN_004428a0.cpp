#include "../Game.h"
#include "funcs.h"

void __fastcall FUN_00432e00(unsigned int *param_1);

// FUNCTION: STUNTGP_D3D 0x4428a0
void FUN_004428a0(void)
{
    char *p;

    p = (char *)PTR_DAT_004722d0;
    if ((((*(int *)0x61294c != 1) || (*(int *)0x612958 != 1)) && (*(int *)(p + 0x1e8) != 0)) &&
        (0 < *(int *)(p + 0x1f0))) {
        *(int *)0x576c68 = (*(int *)(p + 0x1f0) * 0x109) / 100;
        if (0xff < *(int *)0x576c68) {
            *(int *)0x576c68 = 0xff;
        }
        *(unsigned int *)0x576c44 = *(unsigned int *)(p + 0x20c);
        *(int *)0x576c38 = 2;
        *(int *)0x576c3c = 0;
        *(unsigned int *)0x576c40 = 0;
        *(unsigned int *)0x576c48 = 0x44200000;
        *(unsigned int *)0x576c4c = 0x43f00000;
        *(int *)0x576c64 = 0x48;
        if (*(int *)(p + 500) == 1) {
            *(unsigned int *)0x576c50 = 0x43c00000;
            *(unsigned int *)0x576c54 = 0x43000000;
            *(unsigned int *)0x576c58 = 0x43c00000;
            *(int *)0x576c60 = -(unsigned int)(*(int *)0x61b630 != 1) & 10;
            *(unsigned int *)0x576c5c = 0x43000000;
        } else if (*(int *)(p + 500) == 2) {
            *(unsigned int *)0x576c50 = 0x43000000;
            *(unsigned int *)0x576c54 = 0x43000000;
            *(int *)0x576c60 = -(unsigned int)(*(int *)0x61b630 != 1) & 10;
            *(unsigned int *)0x576c58 = 0x43000000;
            *(unsigned int *)0x576c5c = 0x43000000;
            FUN_00432e00((unsigned int *)0);
            return;
        }
        FUN_00432e00((unsigned int *)0);
    }
    return;
}
