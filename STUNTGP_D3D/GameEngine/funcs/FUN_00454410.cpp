#include "../Game.h"
#include "funcs.h"

// Extern globals used by this function
extern unsigned int DAT_005e3798;
extern unsigned int DAT_005e3a30;

// FUNCTION: STUNTGP_D3D 0x00454410
unsigned int __fastcall FUN_00454410(int param_1)
{
    unsigned int uVar1 = DAT_005e3798;
    *(unsigned int *)(param_1 + 0x1c) = 0;
    *(unsigned int *)(param_1 + 0x20) = 0;
    *(unsigned int *)(param_1 + 0x24) = 0;
    *(unsigned int *)(param_1 + 0x28) = 0;
    *(unsigned int *)(param_1 + 0x2c) = 0;
    *(unsigned int *)(param_1 + 0x30) = 0;
    *(unsigned int *)(param_1 + 0x3c) = 0;
    *(unsigned int *)(param_1 + 0x40) = 0;
    *(unsigned int *)(param_1 + 0x44) = 0;
    *(unsigned int *)(param_1 + 0x34) = 0;
    *(unsigned int *)(param_1 + 0x38) = 0;
    *(unsigned int *)(param_1 + 0x14) = 0;
    *(unsigned int *)(param_1 + 0x4c) = 0;
    DAT_005e3a30 = 0;
    *(unsigned char *)(param_1 + 0x48) = 0;
    *(unsigned int *)(param_1 + 0x18) = uVar1;
    return 1;
}
