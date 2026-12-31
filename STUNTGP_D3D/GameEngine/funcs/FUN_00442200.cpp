#include "../Game.h"
#include "funcs.h"

void __fastcall FUN_00432e00(unsigned int *param_1);

// FUNCTION: STUNTGP_D3D 0x442200
void FUN_00442200(void)
{
    if ((*(int *)0x61294c != 1) || (*(int *)0x612954 < 18000)) {
        return;
    }
    *(int *)0x576c68 = *(int *)0x612954 - 18000 >> 1;
    if (0xc0 < *(int *)0x576c68) {
        *(int *)0x576c68 = 0xc0;
    }
    *(int *)0x576c38 = 2;
    *(int *)0x576c3c = 0;
    *(unsigned int *)0x576c40 = 0;
    *(unsigned int *)0x576c44 = 0x3f800000;
    *(unsigned int *)0x576c48 = 0x44200000;
    *(unsigned int *)0x576c4c = 0x43f00000;
    *(int *)0x576c64 = 0x48;
    *(unsigned int *)0x576c50 = 0x43000000;
    *(unsigned int *)0x576c54 = 0x43000000;
    *(unsigned int *)0x576c58 = 0x43000000;
    *(unsigned int *)0x576c5c = 0x43000000;
    *(int *)0x576c60 = 10;
    FUN_00432e00((unsigned int *)0);
    return;
}
