#include "../Game.h"
#include "funcs.h"
typedef unsigned int undefined4;

// Extern globals used by this function
extern int DAT_00570ac4;
extern int DAT_004d5bb8;

// Prototype for dependency (FUN_0044ed40.cpp exists but not in funcs.h)
undefined4 FUN_0044ed40(void);

// FUNCTION: STUNTGP_D3D 0x41a570
void FUN_0041a570(void)
{
    float fVar1;
    float fVar2;
    float fVar3;
    float fVar4;
    float fVar5;
    float fVar6;
    int iVar7;
    undefined4 local_2c;
    undefined4 local_1c;
    undefined4 local_c;

    fVar1 = (float)(int)*(char *)(DAT_00570ac4 + 0x29) * 0.007874016f;
    fVar2 = (float)(int)*(char *)(DAT_00570ac4 + 0x2a) * 0.007874016f;
    fVar3 = (float)(int)*(char *)(DAT_00570ac4 + 0x2b) * 0.007874016f;
    fVar4 = (float)(int)*(char *)(DAT_00570ac4 + 0x26) * 0.007874016f;
    fVar5 = (float)(int)*(char *)(DAT_00570ac4 + 0x27) * 0.007874016f;
    fVar6 = (float)(int)*(char *)(DAT_00570ac4 + 0x28) * 0.007874016f;
    FUN_0044ed40();
    FUN_0044ed40();
    FUN_0044ed40();
    iVar7 = DAT_004d5bb8;
    *(float *)(DAT_004d5bb8 + 0x1cbc) = fVar5 * fVar3 - fVar6 * fVar2;
    *(float *)(iVar7 + 0x1cc0) = fVar6 * fVar1 - fVar4 * fVar3;
    *(float *)(iVar7 + 0x1cc4) = fVar4 * fVar2 - fVar5 * fVar1;
    *(undefined4 *)(iVar7 + 0x1cc8) = local_2c;
    *(float *)(iVar7 + 0x1ccc) = fVar1;
    *(float *)(iVar7 + 0x1cd0) = fVar2;
    *(float *)(iVar7 + 0x1cd4) = fVar3;
    *(undefined4 *)(iVar7 + 0x1cd8) = local_c;
    *(float *)(iVar7 + 0x1cdc) = fVar4;
    *(float *)(iVar7 + 0x1ce0) = fVar5;
    *(float *)(iVar7 + 0x1ce4) = fVar6;
    *(undefined4 *)(iVar7 + 0x1ce8) = local_1c;
    return;
}
