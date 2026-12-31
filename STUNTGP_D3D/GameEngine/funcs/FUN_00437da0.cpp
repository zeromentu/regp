#include "../Game.h"
#include "funcs.h"

// FUNCTION: STUNTGP_D3D 0x437da0
unsigned int __fastcall FUN_00437da0(unsigned int param_1)
{
    switch (param_1) {
    case 1:
    case 2:
    case 3:
    case 8:
    case 9:
    case 0xd:
    case 0x10:
    case 0x13:
        return 30000;
    default:
        return 0;
    }
}
