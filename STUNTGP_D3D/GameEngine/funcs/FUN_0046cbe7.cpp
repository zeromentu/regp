#include "../Game.h"
#include "funcs.h"

extern int DAT_00637be8;

// Forward declarations for callees
void FUN_0046c823(unsigned int);

// FUNCTION: STUNTGP_D3D 0x0046cbe7
void FUN_0046cbe7(void)
{
    if (DAT_00637be8 == 0) {
        FUN_0046c823(0xfffffffd);
        DAT_00637be8 = 1;
    }
    return;
}
