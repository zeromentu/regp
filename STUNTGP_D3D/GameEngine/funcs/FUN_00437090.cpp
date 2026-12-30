#include "../Game.h"
#include "funcs.h"

typedef unsigned int undefined4;

// GLOBALS needed by this function
extern int DAT_0062d3a4;
extern int DAT_0062d3b4;

// FUNCTION: STUNTGP_D3D 0x437090
undefined4 __fastcall FUN_00437090(int param_1)
{
    if (*(int *)(&DAT_0062d3a4 + param_1 * 0x1dc) != 0) {
        switch (*(undefined4 *)(&DAT_0062d3b4 + param_1 * 0x1dc)) {
        case 1:
            return 1;
        case 2:
            return 2;
        case 3:
            return 3;
        case 4:
            return 4;
        case 5:
            return 5;
        }
    }
    return 0;
}
