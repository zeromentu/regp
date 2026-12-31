#include "../Game.h"
#include "funcs.h"

typedef long double float10;

float10 FUN_0043d9e0(float param_1);

// FUNCTION: STUNTGP_D3D 0x43d810
float10 FUN_0043d810(float param_1, float param_2, float param_3)
{
    float10 fVar1;
    float10 fVar2;

    fVar1 = (float10)FUN_0043d9e0(param_2 - param_1);
    if (fVar1 == (float10)0.0) {
        return (float10)param_1;
    }
    fVar2 = (float10)(float)fVar1 * (float10)0.1 + (float10)param_3;
    if (fVar2 < (float10)(float)fVar1) {
        if (param_2 < param_1) {
            fVar2 = -fVar2;
        }
        return fVar2 + (float10)param_1;
    }
    return (float10)param_2;
}
