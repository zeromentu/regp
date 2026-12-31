#include "../Game.h"
#include "funcs.h"

// Forward declarations for callees
int FUN_0043d5d0(void);
int FUN_004404d0(void);
void FUN_0043d370(void);
void FUN_00458ea0(void);

// Extern globals used by this function
extern int DAT_005df560;
extern int DAT_005df564;

// FUNCTION: STUNTGP_D3D 0x00458e50
int FUN_00458e50(void)
{
    int iVar1;

    DAT_005df560 = 0x211c;
    DAT_005df564 = 0;
    DAT_005df564 = FUN_0043d5d0();
    iVar1 = FUN_004404d0();
    FUN_0043d370();
    if (iVar1 == 0) {
        FUN_00458ea0();
        return 0;
    }
    return iVar1;
}
