#include "../Game.h"
#include "funcs.h"
#include <math.h>

// FUNCTION: STUNTGP_D3D 0x43d8f0
float FUN_0043d8f0(float param_1, float param_2, float param_3)
{
    if (param_1 == param_2) {
        return param_1;
    }
    if (param_2 < param_1) {
        if (param_3 < (float)fabs(param_2 - param_1)) {
            float fVar2 = param_3;
            if (param_2 < param_1) {
                fVar2 = -fVar2;
            }
            return fVar2 + param_1;
        }
    }
    return param_2;
}
