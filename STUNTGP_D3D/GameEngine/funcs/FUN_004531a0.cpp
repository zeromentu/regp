#include "../Game.h"
#include "funcs.h"

// Forward declarations for callees
int FUN_00437100(void);

// Extern globals used by this function
extern unsigned int *PTR_DAT_00487c10;

// FUNCTION: STUNTGP_D3D 0x004531a0
void FUN_004531a0(void)
{
    int iVar1 = FUN_00437100();
    if (iVar1 < 2) {
        *(unsigned int *)(PTR_DAT_00487c10 + 0x20) = 0xffffffff;
        return;
    }
    *(unsigned int *)(PTR_DAT_00487c10 + 0x20) = 1;
    return;
}
