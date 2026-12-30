#include "../Game.h"
#include "funcs.h"
typedef unsigned int uint;
// Extern globals used by this function
extern int DAT_0049c8a8;extern int DAT_004d5bb8;extern int DAT_0049a1f8;
// FUNCTION: STUNTGP_D3D 0x414f00
void FUN_00414f00(void){    int *piVar1;    int *piVar2;    int iVar3;    piVar2 = &DAT_0049c8a8;    iVar3 = 6;    do {        if ((piVar2[-0x2c2] == 1) && (0x16 < *(uint *)(*piVar2 + 0x24))) {            piVar1 = *(int **)(*(int *)(*piVar2 + 0x48) + 0x5c8);            piVar2[0x195] = *piVar1;            piVar2[0x196] = piVar1[1];            piVar2[0x197] = piVar1[2];            piVar2[0x198] = piVar1[3];            piVar1 = *(int **)(*(int *)(*piVar2 + 0x48) + 0x608);            piVar2[0x21b] = *piVar1;            piVar2[0x21c] = piVar1[1];            piVar2[0x21d] = piVar1[2];            piVar2[0x21e] = piVar1[3];        }        piVar2 = piVar2 + 0x1dc9;        iVar3 = iVar3 + -1;    } while (iVar3 != 0);    DAT_004d5bb8 = (int)&DAT_0049a1f8;    return;}