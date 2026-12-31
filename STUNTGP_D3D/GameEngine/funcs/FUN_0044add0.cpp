#include "../Game.h"
#include "funcs.h"
#include <math.h>

// Extern globals used by this function
extern char *PTR_DAT_004722d0;

// Forward declarations for callees
void FUN_00449720(void);
void FUN_004492d0(void);
void FUN_004493e0(void);
void FUN_004495e0(void);

// FUNCTION: STUNTGP_D3D 0x0044add0
void FUN_0044add0(void)
{
    float fVar1;
    FUN_00449720();
    fVar1 = (float)fabs(*(float *)(*(int *)(PTR_DAT_004722d0 + 0xac) + 0x1cf0)) * 2.1599998f;
    FUN_004492d0();
    FUN_004493e0();
    FUN_004495e0();
    return;
}
