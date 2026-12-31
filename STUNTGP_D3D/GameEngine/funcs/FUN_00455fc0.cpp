#include "../Game.h"
#include "funcs.h"

// Extern globals used by this function
extern unsigned int DAT_005df634;
extern unsigned int DAT_005df638;
extern unsigned int DAT_005df63c;
extern unsigned int DAT_005df640;
extern unsigned int DAT_005df644;
extern unsigned int DAT_005df648;

// FUNCTION: STUNTGP_D3D 0x00455fc0
void __fastcall FUN_00455fc0(int param_1)
{
    DAT_005df634 = *(unsigned int *)(param_1 + 0x18);
    DAT_005df638 = *(unsigned int *)(param_1 + 0x1c);
    DAT_005df63c = *(unsigned int *)(param_1 + 0x20);
    DAT_005df640 = *(unsigned int *)(param_1 + 0x24);
    DAT_005df644 = *(unsigned int *)(param_1 + 0x28);
    DAT_005df648 = *(unsigned int *)(param_1 + 0x2c);
    return;
}
