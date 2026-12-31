#include "../Game.h"
#include "funcs.h"

// FUNCTION: STUNTGP_D3D 0x0046c43f
unsigned int FUN_0046c43f(unsigned int param_1, int *param_2)
{
    if ((param_1 == 0xffffffff) ||
        (((param_2[3] & 1) == 0) && (((param_2[3] & 0x80) == 0) || ((param_2[3] & 2) != 0)))) {
        return 0xffffffff;
    }
    if (param_2[2] == 0) {
        // FUN_0046b45e(param_2);
    }
    if (*param_2 == param_2[2]) {
        if (param_2[1] != 0) {
            return 0xffffffff;
        }
        *param_2 = *param_2 + 1;
    }
    if ((*(unsigned char *)(param_2 + 3) & 0x40) == 0) {
        *param_2 = *param_2 - 1;
        *(char *)*param_2 = (char)param_1;
    } else {
        *param_2 = *param_2 - 1;
        if (*(char *)*param_2 != (char)param_1) {
            *param_2 = (int)((char *)*param_2 + 1);
            return 0xffffffff;
        }
    }
    param_2[1] = param_2[1] + 1;
    param_2[3] = (param_2[3] & 0xffffffef) | 1;
    return param_1 & 0xff;
}
