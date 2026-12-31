#include "../Game.h"
#include "funcs.h"

// Forward declarations for callees
unsigned char *FUN_004642ed(void *, unsigned char *, int, int);

// Extern globals
extern int DAT_006365a8;

// FUNCTION: STUNTGP_D3D 0x0046456a
void FUN_0046456a(unsigned int param_1, unsigned int param_2, unsigned int param_3, unsigned int param_4)
{
    DAT_006365a8 = 1;
    FUN_004642ed((void *)param_1, (unsigned char *)param_2, (int)param_3, (int)param_4);
    DAT_006365a8 = 0;
    return;
}
