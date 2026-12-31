#include "../Game.h"
#include "funcs.h"

typedef unsigned int undefined4;

// Extern globals used by this function
extern int DAT_00612d00;
extern int DAT_00612d04;

// Protótipos de funções chamadas que não estão em funcs.h
void thunk_FUN_004294f0(void);
void FUN_004023f0(void);
void FUN_0045f210(void);
void FUN_00442490(void);
void FUN_0040d860(void);
void FUN_0043d200(void);
void FUN_00442be0(void);
void FUN_00441ec0(void);
void FUN_00462280(void);
void FUN_00441dc0(void);

// FUNCTION: STUNTGP_D3D 0x441f00
void FUN_00441f00(void)
{
    undefined4 uVar1;
    int iVar2;
    undefined4 *puVar3;
    undefined4 *puVar4;

    thunk_FUN_004294f0();
    FUN_004023f0();
    FUN_0045f210();
    FUN_00442490();
    if (DAT_00612d00 < DAT_00612d04) {
        do {
            FUN_0040d860();
            FUN_0043d200();
            FUN_00442be0();
            FUN_00441ec0();
            uVar1 = DAT_00612d04;
            puVar3 = (undefined4 *)0x0062d480;
            puVar4 = (undefined4 *)0x0062dcf0;
            for (iVar2 = 0x40; iVar2 != 0; iVar2 = iVar2 + -1) {
                *puVar4 = *puVar3;
                puVar3 = puVar3 + 1;
                puVar4 = puVar4 + 1;
            }
        } while (DAT_00612d00 < uVar1);
    }
    FUN_00462280();
    FUN_00441dc0();
    return;
}
