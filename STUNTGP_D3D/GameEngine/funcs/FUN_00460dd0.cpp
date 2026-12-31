#include "../Game.h"
#include "funcs.h"

void __fastcall FUN_00460d60(int param_1);

// FUNCTION: STUNTGP_D3D 0x460dd0
void FUN_00460dd0(void)
{
    unsigned int uVar1;

    uVar1 = 0;
    do {
        FUN_00460d60(uVar1);
        uVar1 = uVar1 + 1;
    } while (uVar1 < 0x80);
    return;
}
