#include "../Game.h"
#include "funcs.h"

// FUNCTION: STUNTGP_D3D 0x44f050
void __fastcall FUN_0044f050(unsigned int *param_1, unsigned int *param_2,
                             unsigned int *param_3, unsigned int *param_4)
{
    unsigned int uVar1;
    unsigned int uVar2;

    uVar1 = *param_1;
    *param_4 = 0;
    param_4[1] = 0;
    param_4[2] = 0;
    param_4[3] = 0;
    *param_4 = uVar1;
    uVar1 = param_1[1];
    param_4[4] = 0;
    param_4[1] = uVar1;
    uVar1 = param_1[2];
    uVar2 = param_1[3];
    param_4[5] = 0;
    param_4[2] = uVar1;
    param_4[6] = 0;
    param_4[7] = 0;
    param_4[8] = 0;
    param_4[3] = uVar2;
    param_4[4] = *param_2;
    param_4[5] = param_2[1];
    uVar1 = param_2[3];
    param_4[6] = param_2[2];
    param_4[7] = uVar1;
    param_4[9] = 0;
    param_4[10] = 0;
    uVar1 = *param_3;
    param_4[0xb] = 0;
    param_4[8] = uVar1;
    param_4[0xc] = 0;
    uVar1 = param_3[1];
    param_4[0xd] = 0;
    param_4[9] = uVar1;
    param_4[0xe] = 0;
    param_4[10] = param_3[2];
    uVar1 = param_3[3];
    param_4[0xf] = 0x3f800000;
    param_4[0xb] = uVar1;

}
