#include "../Game.h"
#include "funcs.h"

int FUN_00460bc0(void);

// FUNCTION: STUNTGP_D3D 0x460c20
void __fastcall FUN_00460c20(unsigned int param_1, unsigned int param_2, unsigned int param_3, unsigned int param_4)
{
    if (param_4 < 0xac45) {
        if (param_4 < 0x1588) {
            param_4 = 0x1588;
        }
    } else {
        param_4 = 0xac44;
    }
    if (param_1 < 0x65) {
        g_489790 = param_1;
    }
    if (param_2 < 0x65) {
        g_489798 = param_2;
    }
    if (param_3 < 0x65) {
        g_62e0f8 = param_3;
    }
    g_62e0f0 = g_489798;
    g_62e0a8 = g_62e0f8;
    g_489794 = param_4;
    FUN_00460bc0();
    return;
}
