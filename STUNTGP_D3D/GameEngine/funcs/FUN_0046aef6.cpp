#include "../Game.h"
#include "funcs.h"

// Forward declarations for callees
void FUN_0046bd0d(void *, unsigned int *, unsigned int, int, int, int, int);
void FUN_0046aeb3(void *, unsigned int);

// FUNCTION: STUNTGP_D3D 0x0046aef6
void FUN_0046aef6(unsigned int param_1, unsigned int param_2)
{
    unsigned char local_10[12];
    FUN_0046bd0d(local_10, &param_2, param_2, 0, 0, 0, 0);
    FUN_0046aeb3(local_10, param_1);
    return;
}
