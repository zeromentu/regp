#include "../Game.h"
#include "funcs.h"

// Forward declarations for callees
void *FUN_004643f1(void *, void *, size_t);

// Extern globals
extern int DAT_006365a8;

// FUNCTION: STUNTGP_D3D 0x00464591
void FUN_00464591(unsigned int param_1, unsigned int param_2, unsigned int param_3)
{
    DAT_006365a8 = 1;
    FUN_004643f1((void *)param_1, (void *)param_2, (size_t)param_3);
    DAT_006365a8 = 0;
    return;
}
