#include "../Game.h"
#include "funcs.h"

typedef int code(...);

// FUNCTION: STUNTGP_D3D 0x00462eb5
void FUN_00462eb5(unsigned int *param_1, unsigned int *param_2)
{
    for (; param_1 < param_2; param_1 = param_1 + 1) {
        if ((code *)*param_1 != (code *)0) {
            (*(code *)*param_1)();
        }
    }
    return;
}
