#include "../Game.h"
#include "funcs.h"

extern int DAT_00495fbc;
extern void *PTR_DAT_00495db0;

// Forward declarations for callees
unsigned int FUN_004682cb(unsigned int, int, unsigned int);

// FUNCTION: STUNTGP_D3D 0x00468e5b
unsigned int FUN_00468e5b(unsigned int param_1)
{
    unsigned int uVar1;
    if (DAT_00495fbc < 2) {
        uVar1 = (unsigned char) * (unsigned char *)((char *)PTR_DAT_00495db0 + param_1 * 2) & 4;
    }
    else {
        uVar1 = FUN_004682cb(param_1, 4, 0);
    }
    if (uVar1 == 0) {
        param_1 = (param_1 & 0xffffffdf) - 7;
    }
    return param_1;
}
