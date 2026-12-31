#include "../Game.h"
#include "funcs.h"

// FUNCTION: STUNTGP_D3D 0x4250a0
void FUN_004250a0(float param_1, float param_2, float param_3, float param_4)
{
    *(float *)0x576c04 = param_1;
    *(float *)0x576c0c = param_2;
    *(float *)0x576c08 = param_3;
    *(float *)0x576c10 = param_4;
    *(float *)0x576c14 = (param_1 - 320.0f) * *(float *)0x576b9c * 0.003125f + *(float *)0x576b94;
    *(float *)0x576c18 = (param_3 - 320.0f) * *(float *)0x576b9c * 0.003125f + *(float *)0x576b94;
    *(float *)0x576c1c = (param_2 - 240.0f) * *(float *)0x576ba0 * 0.004166667f + *(float *)0x576b98;
    *(float *)0x576c20 = (param_4 - 240.0f) * *(float *)0x576ba0 * 0.004166667f + *(float *)0x576b98;
    *(float *)0x576c24 = *(float *)0x576c14 - 100.0f;
    *(float *)0x576c28 = *(float *)0x576c18 + 100.0f;
    *(float *)0x576c2c = *(float *)0x576c1c - 100.0f;
    *(float *)0x576c30 = *(float *)0x576c20 + 100.0f;
    return;
}
