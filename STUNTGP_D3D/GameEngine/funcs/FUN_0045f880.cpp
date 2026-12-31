#include "../Game.h"
#include "funcs.h"

void __fastcall FUN_0045f7d0(unsigned int param_1, int param_2);

// FUNCTION: STUNTGP_D3D 0x45f880
void FUN_0045f880(void)
{
    if (*(int *)0x62e0f8 == 0) {
        return;
    }
    *(int *)0x62e104 = *(int *)0x62e104 + *(int *)0x62e108;
    if (*(int *)0x62e104 < 0) {
        *(int *)0x62e104 = 0;
    } else {
        if (*(int *)0x62e104 < 0x100) goto LAB_0045f8cb;
        *(int *)0x62e104 = 0xff;
    }
    *(int *)0x62e108 = 0;
    *(int *)0x62f5b8 = 0xffffffff;
    *(int *)0x62f5bc = 0xffffffff;
LAB_0045f8cb:
    FUN_0045f7d0(*(unsigned int *)0x62e110, *(int *)0x62e104);
    return;
}
