#include "../Game.h"
#include "funcs.h"
#include <windows.h>

// Forward declarations for callees
void FUN_004699d7(unsigned int);

// FUNCTION: STUNTGP_D3D 0x0046de1c
unsigned int FUN_0046de1c(const char *param_1)
{
    unsigned int DVar2;
    int BVar1 = DeleteFileA(param_1);
    if (BVar1 == 0) {
        DVar2 = GetLastError();
    } else {
        DVar2 = 0;
    }
    if (DVar2 == 0) {
        return 0;
    }
    FUN_004699d7(DVar2);
    return 0xffffffff;
}
