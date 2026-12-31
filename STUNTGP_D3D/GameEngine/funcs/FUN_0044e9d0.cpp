#include "../Game.h"
#include "funcs.h"

// Protótipos de funções chamadas que não estão em funcs.h
int __cdecl FUN_0044e9b0(void);
int __cdecl FUN_004314c0(void);
void __fastcall FUN_0044e4b0(int param_1);

// FUNCTION: STUNTGP_D3D 0x44e9d0
void FUN_0044e9d0(void)
{
    int iVar1;

    iVar1 = FUN_0044e9b0();
    if (iVar1 == 0) {
        iVar1 = FUN_0044e9b0();
        if (iVar1 == 0) {
            iVar1 = FUN_004314c0();
            if (iVar1 == 1) {
                return;
            }
        }
    }
    FUN_0044e4b0(1);

}
