#include "../Game.h"
#include "funcs.h"

// Forward declarations
int FUN_00437230(void);
unsigned int FUN_00463289(void);

// Extern globals
extern int DAT_005df5d4;
extern int DAT_005e379c;
extern int DAT_005e3954;

// FUNCTION: STUNTGP_D3D 0x0044d420
void FUN_0044d420(void)
{
    int iVar1;
    unsigned int uVar2;
    int iVar3;
    int iVar4;
    int *piVar5;
    int local_104[64];

    iVar3 = 0;
    iVar4 = 1;
    piVar5 = local_104;
    do {
        iVar1 = FUN_00437230();
        if ((iVar1 != 0) || (DAT_005df5d4 != 0)) {
            *piVar5 = iVar4;
            iVar3 = iVar3 + 1;
            piVar5 = piVar5 + 1;
        }
        iVar4 = iVar4 + 1;
    } while (iVar4 < 0x15);
    iVar4 = 0;
    if (0 < DAT_005e379c) {
        piVar5 = &DAT_005e3954;
        do {
            uVar2 = FUN_00463289();
            iVar4 = iVar4 + 1;
            *piVar5 = local_104[(int)((__int64)(unsigned __int64)(uVar2 & 0xff) % (__int64)iVar3)];
            piVar5 = piVar5 + 1;
        } while (iVar4 < DAT_005e379c);
    }
    return;
}
