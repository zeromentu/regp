#include "../Game.h"
#include "funcs.h"

typedef unsigned int undefined4;

// FUNCTION: STUNTGP_D3D 0x442a40
void __fastcall FUN_00442a40(undefined4 param_1, undefined4 param_2, undefined4 param_3,
                             undefined4 param_4, undefined4 param_5, undefined4 param_6,
                             float param_7)
{
    undefined4 *puVar1;

    puVar1 = (undefined4 *)0x49843c;
    do {
        PTR_DAT_004722d0 = (char *)(puVar1 + -0x7d);
        if (puVar1[-0x7d] == 1) {
            puVar1[-3] = 1;
            *puVar1 = param_1;
            puVar1[-1] = param_5;
            puVar1[4] = param_5;
            puVar1[5] = param_6;
            puVar1[-2] = 0;
            puVar1[1] = param_2;
            puVar1[2] = param_3;
            puVar1[3] = param_4;
            if (param_7 < 1.0f) {
                param_7 = param_7 - 0.05f;
            }
            puVar1[6] = param_7;
        }
        puVar1 = puVar1 + 0x1d3;
    } while ((int)puVar1 < 0x49a16c);
    return;
}
