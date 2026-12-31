#include "../Game.h"
#include "funcs.h"

// FUNCTION: STUNTGP_D3D 0x460bc0
int FUN_00460bc0(void)
{
    g_60d734 = g_62e0a8;
    g_62e0f8 = (unsigned int)(g_489790 * g_62e0a8 * 0xff) / 10000;
    g_489798 = (unsigned int)(g_489790 * g_62e0f0 * 0xff) / 10000;
    g_60d738 = g_62e0f0;
    g_48979c = g_489798;
    return g_489790 * g_62e0f0 * -0x1a9fbe59;
}
