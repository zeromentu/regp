#include "../Game.h"
#include "funcs.h"
typedef unsigned char undefined;
typedef unsigned int undefined4;

// Extern globals used by this function
extern int *DAT_0061b740;

// FUNCTION: STUNTGP_D3D 0x447b70
void __fastcall FUN_00447b70(undefined4 param_1)
{
    undefined *puVar1;

    puVar1 = (undefined *)PTR_DAT_004722d0;
    DAT_0061b740 = (int *)(PTR_DAT_004722d0 + 0x210);
    *(undefined4 *)(PTR_DAT_004722d0 + 0x214) = param_1;
    *(undefined4 *)(puVar1 + 0x228) = 1;
    *(undefined4 *)(puVar1 + 0x22c) = 0x42c80000;
    *(undefined4 *)(puVar1 + 0x230) = 0;
    return;
}
