#include "../Game.h"
#include "funcs.h"
typedef unsigned int uint;
// Extern globals used by this function
extern int DAT_0058d810;extern int DAT_00624474;extern int DAT_00624498;
// FUNCTION: STUNTGP_D3D 0x42ee50
int *FUN_0042ee50(void){    int iVar1, iVar2;    int *piVar3, *piVar4;    uint uVar5;    iVar2 = DAT_0058d810;    DAT_00624474 = *(int *)(DAT_0058d810 + 0x78) + 0x148 + DAT_0058d810;    DAT_00624498 = *(uint *)(DAT_0058d810 + 0x10c) / 0x1c;    if (DAT_00624498 == 0) {        return (int *)(*(uint *)(DAT_0058d810 + 0x10c) * 0x24924925);    }    iVar1 = *(int *)(DAT_0058d810 + 0x74);    piVar3 = (int *)(DAT_00624474 + 4);    uVar5 = DAT_00624498;    do {        piVar4 = piVar3 + 7;        uVar5 = uVar5 - 1;        *piVar3 = *piVar3 * 0x10 + iVar1 + 0x148 + iVar2;        piVar3 = piVar4;    } while (uVar5 != 0);    return piVar4;}