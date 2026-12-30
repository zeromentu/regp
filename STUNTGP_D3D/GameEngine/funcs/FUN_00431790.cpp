#include "../Game.h"
#include "funcs.h"

typedef unsigned int undefined4;

// Extern globals used by this function
extern int DAT_005d91cc;
extern int DAT_005d91d0;
extern int DAT_005d91d8;

// Local prototypes for callees (pendente)
void FUN_00422880(void);
void FUN_004300f0(void);

// FUNCTION: STUNTGP_D3D 0x431790
void FUN_00431790(void)
{
    int iVar1;
    undefined4 *puVar2;

    if (0 < DAT_005d91cc) {
        iVar1 = DAT_005d91cc;
        puVar2 = (undefined4 *)(DAT_005d91d8 + DAT_005d91cc * 4);
        do {
            if (puVar2[-4] == puVar2[-6]) {
                puVar2[-4] = 0;
            }
            else {
                FUN_00422880();
            }
            FUN_00422880();
            FUN_004300f0();
            FUN_004300f0();
            iVar1 = iVar1 + -1;
            puVar2 = puVar2 + -4;
        } while (iVar1 != 0);
    }
    DAT_005d91cc = 0;
    puVar2 = (undefined4 *)DAT_005d91d0;
    for (iVar1 = 0x3fc; iVar1 != 0; iVar1 = iVar1 + -1) {
        *puVar2 = 0;
        puVar2 = puVar2 + 1;
    }
    return;
}
