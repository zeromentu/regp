#include "../Game.h"
#include "funcs.h"
typedef unsigned int uint;
// Extern global used by this function
extern uint DAT_0060d654;
// FUNCTION: STUNTGP_D3D 0x443330
uint *FUN_00443330(void){    uint uVar1;    uint *puVar2;    uint *puVar3;    uint uVar4;    int iVar5;    puVar2 = (uint *)0x0;    uVar4 = 0xffffffff;    puVar3 = &DAT_0060d654;    iVar5 = 2;    do {        uVar1 = *puVar3;        if ((uVar1 < uVar4) && (uVar1 < 0x1c20)) {            puVar2 = puVar3 + -3;            uVar4 = uVar1;        }        puVar3 = puVar3 + 4;        iVar5 = iVar5 + -1;    } while (iVar5 != 0);    return puVar2;}