#include "../Game.h"
#include "funcs.h"
typedef unsigned int undefined4;

// FUNCTION: STUNTGP_D3D 0x437cc0
undefined4 FUN_00437cc0(undefined4 param_1)
{
    switch (param_1) {
    case 1:
    case 5:
    case 8:
    case 9:
    case 0x10:
        return 3;
    case 2:
    case 6:
    case 7:
    case 10:
    case 0xb:
    case 0xd:
        return 1;
    case 3:
    case 4:
    case 0xc:
    case 0xe:
    case 0xf:
        return 2;
    case 0x11:
    case 0x12:
    case 0x13:
    case 0x14:
    case 0x15:
        return 4;
    default:
        return 0;
    }
}
