#include "../Game.h"
#include "funcs.h"

// Extern global used by this function
extern int DAT_004d5bb8;

// FUNCTION: STUNTGP_D3D 0x40fb00
void FUN_0040fb00(void)
{
    float *pfVar1;
    int iVar2;

    if (*(int *)(*(int *)DAT_004d5bb8 + 0x1fd8) == 1) {
        iVar2 = 4;
        pfVar1 = (float *)(*(int *)DAT_004d5bb8 + 0x1fe4);
        do {
            iVar2 = iVar2 + -1;
            *pfVar1 = *pfVar1 * 0.995f;
            pfVar1 = pfVar1 + 0x26;
        } while (iVar2 != 0);
    }
    return;
}
