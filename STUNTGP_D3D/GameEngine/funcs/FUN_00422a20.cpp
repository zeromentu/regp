#include "../Game.h"
#include "funcs.h"
typedef unsigned int uint;
// Extern globals used by this function
extern int DAT_005728d4;extern int DAT_005727d4;

// Local prototype for non-inventory callee
void FUN_004229e0(void);

// FUNCTION: STUNTGP_D3D 0x422a20
void FUN_00422a20(void){    int *piVar1;    int *piVar2;    uint uVar3;    uVar3 = 0;    if (DAT_005728d4 != 0) {        piVar2 = &DAT_005727d4;        do {            piVar1 = (int *)*piVar2;            if (piVar1 != (int *)0x0) {                (**(void (__cdecl **)(int *))(*piVar1 + 8))(piVar1);                *piVar2 = 0;            }            uVar3 = uVar3 + 1;            piVar2 = piVar2 + 1;        } while (uVar3 < DAT_005728d4);    }    FUN_004229e0();    return;}