#include "../Game.h"
#include "funcs.h"
typedef unsigned short ushort;
// Extern globals used by this function
extern int DAT_004d5bb8;extern int DAT_00570ac4;
// FUNCTION: STUNTGP_D3D 0x41a7b0
void FUN_0041a7b0(void){    *(float *)(DAT_004d5bb8 + 0x1cfc) = (float)*(ushort *)(DAT_00570ac4 + 0x20);    return;}