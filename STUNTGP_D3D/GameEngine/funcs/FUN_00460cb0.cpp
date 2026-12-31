#include "../Game.h"
#include "funcs.h"

// FUNCTION: STUNTGP_D3D 0x460cb0
int __fastcall FUN_00460cb0(int param_1)
{
    int iVar1;

    if (param_1 != -1) {
        g_489798 = param_1;
    }
    iVar1 = g_489790 * g_62e0f0;
    g_48979c = (unsigned int)(iVar1 * 0xff) / 10000;
    return iVar1 * -0x1a9fbe59;
}
