#include "../Game.h"
#include "funcs.h"

typedef unsigned int undefined4;

// FUNCTION: STUNTGP_D3D 0x437a90
undefined4 __fastcall FUN_00437a90(undefined4 param_1)
{
    switch(param_1) {
    case 1:
        return 0x14;
    case 2:
        return 0x18;
    case 3:
    case 4:
    case 5:
    case 6:
    case 7:
    case 8:
    case 9:
    case 10:
    case 0xb:
    case 0xc:
        return 5;
    case 0xd:
        return 3;
    default:
        return 0;
    }
}
