#include "../Game.h"
#include "funcs.h"
typedef unsigned int uint;
// Extern globals used by this function
extern int DAT_005d91b4;extern int *DAT_005da1c4;extern float _DAT_00592070;
// FUNCTION: STUNTGP_D3D 0x42fa10
void FUN_0042fa10(void){    if ((*(uint *)(DAT_005d91b4 + 0xe8) & 0x5000) == 0) {        if ((*(uint *)(DAT_005d91b4 + 0xe8) & 0xa000) != 0) {            (*(void (__fastcall *)(int *, int, int))(*(int **)DAT_005da1c4 + 0x16))(DAT_005da1c4, 0x21, 1);        }        _DAT_00592070 = 1;    }    return;}