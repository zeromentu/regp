#include "../Game.h"
#include "funcs.h"

typedef unsigned int undefined4;
typedef unsigned int uint;

// Extern globals used by this function
extern uint DAT_00636534;
extern int _DAT_00636530;
extern uint DAT_00495fe8;

// FUNCTION: STUNTGP_D3D 0x4699d7
void FUN_004699d7(uint param_1)
{
    uint *puVar1;
    int iVar2;

    iVar2 = 0;
    DAT_00636534 = param_1;
    puVar1 = &DAT_00495fe8;
    do {
        if (param_1 == *puVar1) {
            _DAT_00636530 = *(undefined4 *)(iVar2 * 8 + 0x495fec);
            return;
        }
        puVar1 = puVar1 + 2;
        iVar2 = iVar2 + 1;
    } while ((int)puVar1 < 0x496150);
    if ((0x12 < param_1) && (param_1 < 0x25)) {
        _DAT_00636530 = 0xd;
        return;
    }
    if ((param_1 < 0xbc) || (_DAT_00636530 = 8, 0xca < param_1)) {
        _DAT_00636530 = 0x16;
    }
    return;
}
