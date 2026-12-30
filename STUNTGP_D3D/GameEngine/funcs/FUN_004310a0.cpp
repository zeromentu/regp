#include "../Game.h"
#include "funcs.h"

// Prototype for callee (concluida at 98.7%) - returns value in x87 ST(0)
double FUN_0046291a(void);

// FUNCTION: STUNTGP_D3D 0x4310a0
void __fastcall FUN_004310a0(float *param_1)
{
    long double fVar1;

    if (0.0 <= *param_1) {
        fVar1 = FUN_0046291a();
        if (fVar1 <= 0.001) {
            *param_1 = *param_1 + 0.005;
        }
        if (fVar1 < 0.999) goto LAB_00431122;
    }
    else {
        fVar1 = FUN_0046291a();
        if (fVar1 <= 0.001) {
            *param_1 = *param_1 + 0.005;
        }
        if (fVar1 < 0.999) goto LAB_00431122;
    }
    *param_1 = *param_1 - 0.005;
LAB_00431122:
    if (0.0 <= param_1[1]) {
        fVar1 = FUN_0046291a();
        if (fVar1 <= 0.001) {
            param_1[1] = param_1[1] + 0.005;
        }
        if (0.999 <= fVar1) {
            param_1[1] = param_1[1] - 0.005;
        }
    }
    else {
        fVar1 = FUN_0046291a();
        if (fVar1 <= 0.001) {
            param_1[1] = param_1[1] + 0.005;
        }
        if (0.999 <= fVar1) {
            param_1[1] = param_1[1] - 0.005;
            return;
        }
    }
    return;
}
