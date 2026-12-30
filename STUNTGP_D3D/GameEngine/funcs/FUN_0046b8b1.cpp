#include "../Game.h"
#include "funcs.h"
typedef unsigned int undefined4;
typedef unsigned int uint;
// Extern globals used by this function
extern int DAT_00637bc0;extern int DAT_00637ac0;extern int DAT_004959dc;extern int DAT_00636534;extern int _DAT_00636530;
// FUNCTION: STUNTGP_D3D 0x46b8b1
undefined4 FUN_0046b8b1(uint param_1){    int *piVar1;    int iVar2;    DWORD nStdHandle;    if (param_1 < DAT_00637bc0) {        iVar2 = (param_1 & 0x1f) * 8;        piVar1 = (int *)((&DAT_00637ac0)[(int)param_1 >> 5] + iVar2);        if (((*(byte *)(piVar1 + 1) & 1) != 0) && (*piVar1 != -1)) {            if (DAT_004959dc == 1) {                if (param_1 == 0) {                    nStdHandle = 0xfffffff6;                }                else if (param_1 == 1) {                    nStdHandle = 0xfffffff5;                }                else {                    if (param_1 != 2) goto LAB_0046b90a;                    nStdHandle = 0xfffffff4;                }                SetStdHandle(nStdHandle, (HANDLE)0x0);            }        LAB_0046b90a:            *(undefined4 *)((&DAT_00637ac0)[(int)param_1 >> 5] + iVar2) = 0xffffffff;            return 0;        }    }    DAT_00636534 = 0;    _DAT_00636530 = 9;    return 0xffffffff;}