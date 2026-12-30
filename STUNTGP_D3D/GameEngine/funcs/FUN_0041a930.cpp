#include "../Game.h"
#include "funcs.h"
typedef unsigned int undefined4;
typedef unsigned int uint;
// Extern globals used by this function
extern int DAT_004d5bb8;extern int DAT_00570ac4;
// FUNCTION: STUNTGP_D3D 0x41a930
void FUN_0041a930(void){    float fVar1;    int iVar2;    uint uVar3;    iVar2 = DAT_004d5bb8;    *(undefined4 *)(DAT_004d5bb8 + 0x22b4) = *(undefined4 *)(DAT_004d5bb8 + 0x22bc);    uVar3 = *(byte *)(DAT_00570ac4 + 0x24) >> 2 & 1;    *(uint *)(iVar2 + 0x22bc) = uVar3;    if (uVar3 == 1) {        fVar1 = *(float *)(iVar2 + 0x1cf8) + 0.15f;        *(float *)(iVar2 + 0x1cf8) = fVar1;        if (1.0f < fVar1) {            *(undefined4 *)(iVar2 + 0x1cf8) = 0x3f800000;            return;        }    }    else if (*(int *)(iVar2 + 0x71ec) != 0) {        *(float *)(iVar2 + 0x1cf8) = *(float *)(iVar2 + 0x1cf8) * 0.5f;    }    return;}