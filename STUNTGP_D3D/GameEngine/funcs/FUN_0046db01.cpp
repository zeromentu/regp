#include "../Game.h"
#include "funcs.h"
#include <mbstring.h>

extern int **DAT_00636558;

// FUNCTION: STUNTGP_D3D 0x0046db01
int FUN_0046db01(unsigned char *param_1, size_t param_2)
{
    unsigned char *_Str2 = (unsigned char *)*DAT_00636558;
    int *piVar2 = (int *)DAT_00636558;
    while (1) {
        if (_Str2 == 0) {
            return -((int)piVar2 - (int)DAT_00636558) / (int)sizeof(int);
        }
        int iVar1 = _mbsnbicoll(param_1, _Str2, param_2);
        if (iVar1 == 0 &&
            ( * (char *)(*piVar2 + param_2) == '=' || * (char *)(*piVar2 + param_2) == '\0')) {
            break;
        }
        _Str2 = (unsigned char *)piVar2[1];
        piVar2 = piVar2 + 1;
    }
    return ((int)piVar2 - (int)DAT_00636558) / (int)sizeof(int);
}
