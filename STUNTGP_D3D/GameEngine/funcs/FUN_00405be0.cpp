#include "../Game.h"
#include "funcs.h"

// Protótipos de funções chamadas que não estão em funcs.h
void FUN_0040cc90(void);
extern unsigned char __ftol(void);

// FUNCTION: STUNTGP_D3D 0x405be0
void FUN_00405be0(float param_1)
{
    int iVar1;
    unsigned char uVar2;

    iVar1 = (int)g_4d5bb8;
    param_1 = param_1 - *(float *)(iVar1 + 0x1cf0);
    if (param_1 <= g_46e1ec) {
        *(unsigned int *)(iVar1 + 0x22bc) = 0;
        if (g_46e320 < param_1) {
            *(float *)(iVar1 + 0x1cf8) = *(float *)(iVar1 + 0x1cf8) * g_46e31c;
            return;
        }
        *(unsigned int *)(iVar1 + 0x1cf8) = 0;
        *(unsigned char *)(iVar1 + 0x22aa) = 0;
        uVar2 = (unsigned char)__ftol();
        *(unsigned char *)(iVar1 + 0x22ab) = uVar2;
        FUN_0040cc90();
    }
    return;
}
