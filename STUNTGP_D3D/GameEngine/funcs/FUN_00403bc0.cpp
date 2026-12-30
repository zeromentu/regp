#include "../Game.h"
#include "funcs.h"
#include <math.h>

// Protótipos de funções chamadas que não estão em funcs.h
void __stdcall FUN_00403310(float param_1);

// Constantes usadas por esta função
// GLOBAL: STUNTGP_D3D 0x46e268
extern const float g_46e268 = 75.0f;
// GLOBAL: STUNTGP_D3D 0x46e26c
extern const float g_46e26c = 0.024f;
// GLOBAL: STUNTGP_D3D 0x46e270
extern const float g_46e270 = 2.09f;
// GLOBAL: STUNTGP_D3D 0x46e274
extern const float g_46e274 = 83.333336f;

// FUNCTION: STUNTGP_D3D 0x403bc0
void FUN_00403bc0(void)
{
    int iVar1;
    float fVar2;
    char *p;

    p = (char *)g_4722d0;
    if (*(unsigned int *)(p + 4) < 0xa) {
        *(int *)(p + 0x1c0) = 0;
        iVar1 = *(int *)(p + 0xac);
        fVar2 = (float)sqrt(*(float *)(iVar1 + 0x1c94) * *(float *)(iVar1 + 0x1c94) +
                            *(float *)(iVar1 + 0x1c90) * *(float *)(iVar1 + 0x1c90) +
                            *(float *)(iVar1 + 0x1c8c) * *(float *)(iVar1 + 0x1c8c)) - g_46e274;
        if (fVar2 < g_46e1ec) {
            fVar2 = g_46e1ec;
        }
        else {
            fVar2 = fVar2 * g_46e26c;
            if (fVar2 > g_46e264) {
                fVar2 = g_46e264;
            }
            *(float *)(p + 0x1c0) = fVar2 * g_46e268;
        }
        FUN_00403310(g_46e270 - fVar2 * g_46e1d8);
    }
    return;
}
