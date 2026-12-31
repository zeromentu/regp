#include "../Game.h"
#include "funcs.h"

// FUNCTION: STUNTGP_D3D 0x460ce0
void FUN_00460ce0(void)
{
    if (g_489798 != g_48979c) {
        if (g_489798 < g_48979c) {
            g_489798 = g_489798 + 4;
            if (g_48979c < g_489798) {
                g_489798 = g_48979c;
                return;
            }
        } else {
            g_489798 = g_489798 + -4;
            if (g_489798 < g_48979c) {
                g_489798 = g_48979c;
            }
        }
    }
    return;
}
