#include "../Game.h"
#include "funcs.h"
typedef unsigned int uint;
// Extern globals used by this function
extern int *DAT_0060d640;extern int *DAT_0060d63c;extern unsigned int DAT_0060d644;extern int DAT_0060d668;extern int DAT_005096c0;extern int DAT_004b0764;extern int DAT_005096dc;
// FUNCTION: STUNTGP_D3D 0x443010
void FUN_00443010(int param_1){    if (param_1 != 0) {        DAT_0060d640 = &DAT_005096c0;        DAT_0060d63c = &DAT_004b0764;        DAT_0060d644 = DAT_005096dc;    }    DAT_0060d668 = (uint)(param_1 != 0);    return;}