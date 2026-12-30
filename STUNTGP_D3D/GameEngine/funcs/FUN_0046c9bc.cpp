#include "../Game.h"
#include "funcs.h"
typedef unsigned int uint;
// Extern globals used by this function
extern int DAT_00636840;extern int DAT_00636848;
// Local prototypes for WinAPI calls (indirect jumps in assembly)int GetOEMCP(void);int GetACP(void);
// FUNCTION: STUNTGP_D3D 0x46c9bc
int FUN_0046c9bc(int param_1){    int iVar1;    bool bVar2;    if (param_1 == -2) {        DAT_00636848 = 1;        iVar1 = GetOEMCP();        return iVar1;    }    if (param_1 == -3) {        DAT_00636848 = 1;        iVar1 = GetACP();        return iVar1;    }    bVar2 = param_1 == -4;    if (bVar2) {        param_1 = DAT_00636840;    }    DAT_00636848 = (uint)bVar2;    return param_1;}