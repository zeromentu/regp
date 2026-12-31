#include "../Game.h"
#include "funcs.h"

// Extern globals used by this function
extern int DAT_00612bec;
extern int DAT_00612be8;
extern int DAT_00498430;
extern int DAT_00612bf4;

// Protótipos de funções chamadas que não estão em funcs.h
void __cdecl FUN_004420e0(void);
void __fastcall FUN_00442030(void);
void __fastcall FUN_00442a40(int param_1, int param_2, int param_3, int param_4, int param_5);

// FUNCTION: STUNTGP_D3D 0x441dc0
void FUN_00441dc0(void)
{
    if ((DAT_00612bec != DAT_00612be8) &&
        ((DAT_00612be8 != 1 || (DAT_00498430 != 1)))) {
        FUN_004420e0();
        DAT_00612bf4 = 0;
        DAT_00612be8 = DAT_00612bec;
        FUN_00442030();
        FUN_00442a40(0, 0x3c, 100, 0, 0x3f800000);
    }
    return;
}
