#include "../Game.h"
#include "funcs.h"

typedef long double float10;

// FUNCTION: STUNTGP_D3D 0x43d9e0
float10 FUN_0043d9e0(float param_1)
{
    float10 fVar1;

    fVar1 = (float10)param_1;
    if (param_1 < 0.0f) {
        fVar1 = -fVar1;
    }
    return fVar1;
}
