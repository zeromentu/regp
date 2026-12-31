#include "../Game.h"
#include "funcs.h"
#include <math.h>

typedef long double float10;

#define KEY_PRESSED(param_1, param_2, offset) \
    (*(char *)(*(unsigned char *)((param_2) + (offset)) + 0x68 + (param_1)) != '\0')

// FUNCTION: STUNTGP_D3D 0x45ef30
void __fastcall FUN_0045ef30(int param_1, int param_2)
{
    float10 fVar1;

    fVar1 = (float10)(*(int *)(param_1 + 0x34) / 2);
    if ((fVar1 < fabs((float10)*(int *)(param_1 + 0x3c))) ||
        (fVar1 < fabs((float10)*(int *)(param_1 + 0x38))) ||
        KEY_PRESSED(param_1, param_2, 4) ||
        KEY_PRESSED(param_1, param_2, 5) ||
        KEY_PRESSED(param_1, param_2, 6) ||
        KEY_PRESSED(param_1, param_2, 7) ||
        KEY_PRESSED(param_1, param_2, 8) ||
        KEY_PRESSED(param_1, param_2, 9) ||
        KEY_PRESSED(param_1, param_2, 10) ||
        KEY_PRESSED(param_1, param_2, 0xb) ||
        KEY_PRESSED(param_1, param_2, 0xc)) {
        *(int *)0x612970 = 1;
    }
    if (KEY_PRESSED(param_1, param_2, 0xc) ||
        KEY_PRESSED(param_1, param_2, 10)) {
        *(int *)0x612968 = 1;
    }
    return;
}
