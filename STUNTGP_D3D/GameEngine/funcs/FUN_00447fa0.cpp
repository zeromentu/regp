#include "../Game.h"
#include "funcs.h"

// Extern globals used by this function
extern int *DAT_0061b740;

// FUNCTION: STUNTGP_D3D 0x447fa0
void FUN_00447fa0(void)
{
    float fVar1;
    int iVar2;
    float *pfVar3;
    int iVar4;

    iVar2 = (int)DAT_0061b740;
    iVar4 = 6;
    pfVar3 = (float *)((int)DAT_0061b740 + 0x1b8);
    do {
        fVar1 = pfVar3[5] + *(float *)(iVar2 + 0x13c);
        if (100.0f < fVar1) {
            fVar1 = 100.0f;
        }
        iVar4 = iVar4 + -1;
        *pfVar3 = (float)(int)pfVar3[7] * fVar1 * 0.01f + pfVar3[2];
        pfVar3[1] = (float)(int)pfVar3[8] * fVar1 * 0.01f + pfVar3[3];
        pfVar3 = pfVar3 + 9;
    } while (iVar4 != 0);
    fVar1 = *(float *)(iVar2 + 0x1a8) + *(float *)(iVar2 + 0x13c);
    if (100.0f < fVar1) {
        fVar1 = 100.0f;
    }
    *(float *)(iVar2 + 0x14c) = (float)*(int *)(iVar2 + 0x168) * fVar1 * 0.01f + *(float *)(iVar2 + 0x154);
    *(float *)(iVar2 + 0x150) = (float)*(int *)(iVar2 + 0x16c) * fVar1 * 0.01f + *(float *)(iVar2 + 0x158);
    fVar1 = *(float *)(iVar2 + 0x1a8) + *(float *)(iVar2 + 0x13c);
    if (100.0f < fVar1) {
        fVar1 = 100.0f;
    }
    *(float *)(iVar2 + 0x194) = (float)*(int *)(iVar2 + 0x1b0) * fVar1 * 0.01f + *(float *)(iVar2 + 0x19c);
    *(float *)(iVar2 + 0x198) = (float)*(int *)(iVar2 + 0x1b4) * fVar1 * 0.01f + *(float *)(iVar2 + 0x1a0);
    fVar1 = *(float *)(iVar2 + 0x184) + *(float *)(iVar2 + 0x13c);
    if (100.0f < fVar1) {
        fVar1 = 100.0f;
    }
    *(float *)(iVar2 + 0x170) = (float)*(int *)(iVar2 + 0x18c) * fVar1 * 0.01f + *(float *)(iVar2 + 0x178);
    *(float *)(iVar2 + 0x174) = (float)*(int *)(iVar2 + 400) * fVar1 * 0.01f + *(float *)(iVar2 + 0x17c);
    return;
}
