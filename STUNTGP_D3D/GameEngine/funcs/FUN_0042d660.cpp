#include "../Game.h"
#include "funcs.h"

typedef unsigned int undefined4;
typedef unsigned char undefined1;

// Protótipos de funções chamadas que não estão em funcs.h
int __cdecl FUN_0046280c(unsigned char *param_1, char *param_2, int param_3);
int __cdecl FUN_0044b3b0(void);
void __cdecl FUN_0042e8d0(void);
void __cdecl FUN_0044b260(int param_1);
void __cdecl FUN_0042d060(void);
void __cdecl FUN_0042d2e0(void);
void __cdecl FUN_0042e980(void);

// FUNCTION: STUNTGP_D3D 0x42d660
void FUN_0042d660(void)
{
    int iVar1;
    undefined4 uVar2;
    undefined1 local_84[128];

    FUN_0046280c(local_84, "game.cfg", 0);
    iVar1 = FUN_0044b3b0();
    if (iVar1 == 0) {
        FUN_0046280c(local_84, "D:\\Game\\game.cfg", 0);
        iVar1 = FUN_0044b3b0();
        if (iVar1 == 0) {
            FUN_0046280c(local_84, "C:\\Game\\game.cfg", 0);
            FUN_0044b3b0();
        }
    }
    uVar2 = FUN_0044b3b0();
    FUN_0042e8d0();
    FUN_0044b260(uVar2);
    FUN_0042d060();
    FUN_0042d2e0();
    FUN_0042e980();
    return;
}
