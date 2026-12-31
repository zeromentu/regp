#include "../Game.h"
#include "funcs.h"

void FUN_00460df0(void);
void __fastcall FUN_00461ae0(int *param_1, int *param_2);
void __fastcall FUN_00462200(void);
void FUN_0045f880(void);
void FUN_00460ce0(void);

// FUNCTION: STUNTGP_D3D 0x462280
void FUN_00462280(void)
{
    if (*(int *)0x62e0ac == 0) {
        return;
    }
    FUN_00460df0();
    if (*(int *)0x4897b4 == 1) {
        FUN_00461ae0(*(int **)0x62f11c, (int *)0x498248);
        FUN_00462200();
    }
    FUN_0045f880();
    FUN_00460ce0();
    return;
}
