#include "../Game.h"
#include "funcs.h"
typedef unsigned short ushort;
// Local prototype for non-inventory callee
void FUN_00462f9e(void *param_1);
// FUNCTION: STUNTGP_D3D 0x466539
void __cdecl FUN_00466539(void *_File){    if (((((int *)_File)[2] & 0x83U) != 0) && ((((int *)_File)[2] & 8U) != 0)) {        FUN_00462f9e(((FILE *)_File)->_base);        *(ushort *)&((FILE *)_File)->_flag = (ushort)((FILE *)_File)->_flag & 0xfbf7;        ((FILE *)_File)->_ptr = (char *)0x0;        ((FILE *)_File)->_base = (char *)0x0;        ((FILE *)_File)->_cnt = 0;    }    return;}