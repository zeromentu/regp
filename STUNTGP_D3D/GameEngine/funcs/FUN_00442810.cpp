#include "../Game.h"
#include "funcs.h"

// Extern globals used by this function
extern int DAT_00612d00;
extern int DAT_00612d04;

// Protótipos de funções chamadas que não estão em funcs.h
int __fastcall thunk_FUN_004294f0(void);
void __cdecl FUN_004023f0(void);
void __cdecl FUN_0045f210(void);
void __cdecl FUN_0040dad0(void);
void __cdecl FUN_00442490(void);
int __cdecl FUN_004423d0(void);
void __cdecl FUN_00405210(void);
void __cdecl FUN_00427140(void);
void __cdecl FUN_0045e1d0(void);
void __cdecl FUN_00415df0(void);
void __cdecl FUN_00443a80(void);
void __cdecl FUN_00418a90(void);
void __cdecl FUN_00401770(void);
void __cdecl FUN_00442be0(void);
void __cdecl FUN_00447c90(void);
void __cdecl FUN_0040de30(void);
void __cdecl FUN_00441ec0(void);
void __cdecl FUN_00441f70(void);
void __cdecl FUN_00446110(void);
void __cdecl FUN_00462280(void);
void __cdecl FUN_00441dc0(void);

// FUNCTION: STUNTGP_D3D 0x442810
void FUN_00442810(void)
{
    int iVar1;

    thunk_FUN_004294f0();
    FUN_004023f0();
    FUN_0045f210();
    FUN_0040dad0();
    FUN_00442490();
    if (DAT_00612d00 < DAT_00612d04) {
        do {
            iVar1 = FUN_004423d0();
            if (iVar1 == 0) {
                FUN_00405210();
                FUN_00427140();
                FUN_0045e1d0();
                FUN_00415df0();
                FUN_00443a80();
                FUN_00418a90();
                FUN_00401770();
            }
            FUN_00442be0();
            FUN_00447c90();
            FUN_0040de30();
            FUN_00441ec0();
            FUN_00441f70();
        } while (DAT_00612d00 < DAT_00612d04);
    }
    FUN_00446110();
    FUN_00462280();
    FUN_00441dc0();
    return;
}
