#include "../Game.h"
#include "funcs.h"

// Protótipos de funções chamadas que não estão em funcs.h
void __cdecl FUN_0040cc90(void);
// GLOBAL: STUNTGP_D3D 0x46e318
extern const float g_46e318 = -32.0f;

// FUNCTION: STUNTGP_D3D 0x405be0
void __stdcall FUN_00405be0(float param_1)
{
    int iVar1;
    float fVar1;

    iVar1 = (int)g_4d5bb8;
    param_1 = param_1 - *(float *)(iVar1 + 0x1cf0);
    if (param_1 > g_46e1ec) {
        return;
    }
    *(unsigned int *)(iVar1 + 0x22bc) = 0;
    if (param_1 > g_46e320) {
        *(float *)(iVar1 + 0x1cf8) = *(float *)(iVar1 + 0x1cf8) * g_46e31c;
        return;
    }
    fVar1 = param_1 * g_46e318;
    *(int *)(iVar1 + 0x1cf8) = 0;
    *(unsigned char *)(iVar1 + 0x22aa) = 0;
    if (fVar1 > g_46e1e4) {
        fVar1 = g_46e1e4;
    }
    *(unsigned char *)(iVar1 + 0x22ab) = (unsigned char)fVar1;
    FUN_0040cc90();
    return;
}
