#include "../Game.h"
#include "funcs.h"

// FUNCTION: STUNTGP_D3D 0x437360
unsigned int __fastcall FUN_00437360(unsigned int param_1)
{
    switch (param_1) {
    case 1:
    case 8:
    case 0x10:
    case 0x13:
        return 2;
    case 2:
    case 3:
    case 9:
    case 0xd:
        return 4;
    case 4:
    case 5:
    case 6:
    case 7:
    case 10:
    case 0xb:
    case 0xe:
    case 0xf:
    case 0x11:
    case 0x15:
    case 0x16:
        return 1;
    case 0xc:
    case 0x12:
    case 0x14:
    case 0x17:
    case 0x18:
        return 3;
    case 0x19:
        return 5;
    default:
        return 0;
    }
}
