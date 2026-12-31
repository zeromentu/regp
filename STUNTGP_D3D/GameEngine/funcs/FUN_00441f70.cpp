#include "../Game.h"
#include "funcs.h"

// Extern globals used by this function
extern int DAT_0060d618;

// Protótipos de funções chamadas que não estão em funcs.h
void __cdecl FUN_0045f8f0(void);

// FUNCTION: STUNTGP_D3D 0x441f70
void FUN_00441f70(void)
{
    if ((DAT_0060d618 == 0) || (DAT_0060d618 = DAT_0060d618 + -1, DAT_0060d618 != 0)) {
        return;
    }
    FUN_0045f8f0();
    return;
}
