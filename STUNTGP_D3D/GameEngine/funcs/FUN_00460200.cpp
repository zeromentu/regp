#include "../Game.h"
#include "funcs.h"

// GLOBAL: STUNTGP_D3D 0x62e088
extern int g_62e088;

// GLOBAL: STUNTGP_D3D 0x62df38
extern int g_62df38;

// FUNCTION: STUNTGP_D3D 0x460200
int FUN_00460200(void)
{
    if ((g_62e088 == 0) || ((g_62df38 & 0x4000) == 0)) {
        return 0;
    }
    return 1;
}
