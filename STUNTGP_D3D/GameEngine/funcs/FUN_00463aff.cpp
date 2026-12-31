#include "../Game.h"
#include "funcs.h"
#include <windows.h>

// Forward declarations for callees
void FUN_004699d7(unsigned int);

// FUNCTION: STUNTGP_D3D 0x00463aff
unsigned int FUN_00463aff(const char *param_1)
{
    unsigned int DVar2;
    int BVar1 = CreateDirectoryA(param_1, 0);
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
