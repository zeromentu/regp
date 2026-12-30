#include "../Game.h"
#include "funcs.h"
typedef unsigned int undefined4;
typedef unsigned int uint;
// Extern globals used by this function
extern int *DAT_0061c358;extern int DAT_005d91b4;extern int _DAT_00592068;extern int _DAT_0059206c;extern int *DAT_005da1c4;
// FUNCTION: STUNTGP_D3D 0x42f930
void FUN_0042f930(void){    undefined4 local_c;    undefined4 local_8;    if (DAT_0061c358 != 0) {        if ((*(uint *)(DAT_005d91b4 + 0xe4) & 0xffffff7e) != 0) {            _DAT_00592068 = 1;            _DAT_0059206c = 0;            return;        }        local_c = 0x10001;        local_8 = 0x10001;        (**(void (__cdecl **)(int *, int, void *))(*(int *)*DAT_0061c358 + 0x74))((int *)*DAT_0061c358, 8, &local_c);        (**(void (__cdecl **)(int *, int, int))(*DAT_005da1c4 + 0x58))(DAT_005da1c4, 0x29, 1);        (**(void (__cdecl **)(int *, int, int))(*DAT_005da1c4 + 0x58))(DAT_005da1c4, 0xf, 0);        _DAT_00592068 = 0;        _DAT_0059206c = 1;    }    return;}