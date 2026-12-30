#include "../Game.h"
#include "funcs.h"

typedef unsigned char byte;
typedef unsigned int undefined4;
typedef unsigned int uint;

// Extern globals used by this function
extern int DAT_004d5bb8;
extern int DAT_00624480;
extern WORD DAT_00498164;

// Prototype for callee (still pendente)
void FUN_00409180(void);

// FUNCTION: STUNTGP_D3D 0x4091e0
void __fastcall FUN_004091e0(int param_1)
{
    byte *pbVar1;
    uint *puVar2;
    byte bVar3;
    byte bVar4;
    byte bVar5;
    int iVar6;

    iVar6 = DAT_004d5bb8;
    pbVar1 = (byte *)(*(int *)(DAT_00624480 + 0x14) + (uint)*(WORD *)(DAT_00498164 + 6) * 4);
    bVar3 = pbVar1[2];
    param_1 = param_1 * 0x98;
    bVar4 = pbVar1[3];
    bVar5 = *pbVar1;
    *(float *)(param_1 + 0x2064 + DAT_004d5bb8) = (float)pbVar1[1] * 0.015625f;
    puVar2 = (uint *)(param_1 + 0x2058 + iVar6);
    *(float *)(param_1 + 0x206c + iVar6) = (float)bVar3;
    *(float *)(param_1 + 0x2068 + iVar6) = (float)bVar4;
    *(uint *)(param_1 + 0x2054 + iVar6) = *puVar2;
    *puVar2 = bVar5 & 0xf;
    FUN_00409180();
    iVar6 = DAT_004d5bb8;
    if (*(int *)(param_1 + 0x2058 + DAT_004d5bb8) == 10) {
        *(undefined4 *)(param_1 + 0x2058 + DAT_004d5bb8) = 1;
        *(undefined4 *)(param_1 + 0x2064 + iVar6) = 0x40800000;
    }
    if (*(int *)(param_1 + 0x2054 + iVar6) == *(int *)(param_1 + 0x2058 + iVar6)) {
        *(undefined4 *)(param_1 + 0x205c + iVar6) = 0;
        return;
    }
    *(undefined4 *)(param_1 + 0x205c + iVar6) = 1;
    return;
}
