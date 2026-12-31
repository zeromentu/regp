#include "../Game.h"
#include "funcs.h"

DWORD FUN_00434820(void);

// FUNCTION: STUNTGP_D3D 0x442490
void FUN_00442490(void)
{
    unsigned int uVar1;

    if ((*(int *)0x60f2ac == 1) || (*(int *)0x60df9c == 1)) {
        *(DWORD *)0x612d00 = *(DWORD *)0x612d04;
        *(DWORD *)0x612d04 = *(DWORD *)0x612d04 + *(DWORD *)0x612d08;
    } else {
        *(DWORD *)0x612d04 = FUN_00434820();
        uVar1 = *(unsigned int *)0x612d04 - *(unsigned int *)0x612d00 >> 0x1f;
        if ((unsigned int)(*(unsigned int *)0x612d08 * 0x1e) <
            ((*(unsigned int *)0x612d04 - *(unsigned int *)0x612d00 ^ uVar1) - uVar1)) {
            *(DWORD *)0x612d00 = *(DWORD *)0x612d04 + -1;
            return;
        }
    }
    return;
}
