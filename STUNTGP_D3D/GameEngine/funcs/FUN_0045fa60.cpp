#include "../Game.h"
#include "funcs.h"

void FUN_0045fac0(void);

// FUNCTION: STUNTGP_D3D 0x45fa60
void FUN_0045fa60(void)
{
    if ((*(int *)0x62f5ac == 0) && (g_62e0f8 != 0)) {
        FUN_0045fac0();
        g_62e0f8 = 0x66;
        *(int *)0x62e10c = 0;
        *(int *)0x62e0fc = 0;
        *(int *)0x62e110 = 0;
        *(int *)0x62e100 = 0;
        *(int *)0x62e104 = 0;
        *(int *)0x62e108 = 0;
        *(int *)0x62f5ac = 0;
    }
    return;
}
