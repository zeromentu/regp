#include "../Game.h"
#include "funcs.h"
typedef unsigned int uint;
typedef unsigned int undefined4;
// Extern global used by this function
extern int DAT_004d5bb8;
// FUNCTION: STUNTGP_D3D 0x40fb30
void FUN_0040fb30(void){    int iVar1;    int *piVar2;    int iVar3;    int iVar4;    iVar1 = DAT_004d5bb8;    iVar4 = 0;    piVar2 = (int *)(DAT_004d5bb8 + 0x2050);    iVar3 = 4;    do {        if (*piVar2 < 4) {            iVar4 = iVar4 + 1;        }        piVar2 = piVar2 + 0x26;        iVar3 = iVar3 + -1;    } while (iVar3 != 0);    if (*(int *)(DAT_004d5bb8 + 0x1fd8) == 0) {        *(undefined4 *)(DAT_004d5bb8 + 0x1fdc) = 0x10;    }    else if (*(int *)(DAT_004d5bb8 + 0x1fdc) != 0) {        *(int *)(DAT_004d5bb8 + 0x1fdc) = *(int *)(DAT_004d5bb8 + 0x1fdc) + -1;    }    *(undefined4 *)(iVar1 + 0x1fd4) = *(undefined4 *)(iVar1 + 0x1fd8);    if (iVar4 == 0) {        *(undefined4 *)(iVar1 + 0x1fd8) = 0;        return;    }    *(uint *)(iVar1 + 0x1fd8) = (iVar4 != 4) + 1;    return;}