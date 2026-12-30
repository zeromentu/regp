#include "../Game.h"
#include "funcs.h"

// Extern globals used by this function
extern int DAT_0060d628;
extern int DAT_0060d638;
extern unsigned int DAT_0060d644;
extern int DAT_0060d648;
extern int DAT_0060d658;
extern int DAT_0060f284;

// FUNCTION: STUNTGP_D3D 0x443590
void FUN_00443590(void)
{
    unsigned int *puVar1;
    unsigned int uVar2;
    unsigned int *puVar3;
    unsigned int uVar4;

    if (DAT_0060d628 != 1) {
        if (DAT_0060d638 == 1) {
            puVar3 = (unsigned int *)0;
            uVar2 = 0;
            uVar4 = 0;
            puVar1 = &DAT_0060d644;
            do {
                if (*puVar1 != 0 && *puVar1 < 0x1c20) {
                    puVar1[-3] = 1;
                    if (uVar2 < *puVar1) {
                        uVar2 = *puVar1;
                        puVar3 = puVar1 - 3;
                    }
                    uVar4 = uVar4 + 1;
                }
                puVar1 = puVar1 + 4;
            } while ((int)puVar1 < 0x60d674);
            if (puVar3 != (unsigned int *)0 && 2 < uVar4) {
                *puVar3 = 0;
            }
        }
        return;
    }
    if (DAT_0060f284 == 1) {
        DAT_0060d628 = 0;
        return;
    }
    DAT_0060d638 = 0;
    DAT_0060d648 = 0;
    DAT_0060d658 = 0;
}
