#include "../Game.h"
#include "funcs.h"

// Extern globals used by this function
extern int DAT_005df5f0;
extern int DAT_005e37b8;

// Protótipos de funções chamadas que não estão em funcs.h
void __cdecl FUN_00436ed0(void);
void __cdecl FUN_0043eff0(void);
int __cdecl thunk_FUN_00441210(void);
void __cdecl FUN_0043c000(void);
int __cdecl FUN_0043efc0(void);
int __cdecl FUN_00452d70(void);

// FUNCTION: STUNTGP_D3D 0x43d200
void FUN_0043d200(void)
{
    int iVar1;

    FUN_00436ed0();
    FUN_0043eff0();
    thunk_FUN_00441210();
    FUN_0043c000();
    if ((DAT_005df5f0 != 0) && (DAT_005df5f0 != DAT_005e37b8)) {
        iVar1 = FUN_0043efc0();
        if (iVar1 != 0) {
            iVar1 = FUN_00452d70();
            if (iVar1 == 0) {
                DAT_005df5f0 = DAT_005e37b8;
            }
        }
    }
    return;
}
