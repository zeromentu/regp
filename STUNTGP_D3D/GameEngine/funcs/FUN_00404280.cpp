#include "../Game.h"
#include "funcs.h"

typedef unsigned char undefined;

void __fastcall FUN_00404310(int param_1);
void __fastcall FUN_00403f40(float *param_1);

// FUNCTION: STUNTGP_D3D 0x404280
void __fastcall FUN_00404280(int param_1)
{
    char *puVar1;
    if ((*(int *)(param_1 + 0x1ba8) != 0) && (*(int *)(PTR_DAT_004722d0 + 4) == 5)) {
        FUN_00404310(param_1);
        FUN_00403f40((float *)param_1);
        puVar1 = (char *)PTR_DAT_004722d0;
        *(float *)(PTR_DAT_004722d0 + 0x28) =
            *(float *)(*(int *)(PTR_DAT_004722d0 + 0xac) + 0x22dc) +
            *(float *)(*(int *)(PTR_DAT_004722d0 + 0xac) + 0x1bac);
        *(float *)(puVar1 + 0x2c) =
            *(float *)(*(int *)(puVar1 + 0xac) + 0x22e0) + *(float *)(*(int *)(puVar1 + 0xac) + 0x1bb0);
        *(float *)(puVar1 + 0x30) =
            *(float *)(*(int *)(puVar1 + 0xac) + 0x22e4) + *(float *)(*(int *)(puVar1 + 0xac) + 0x1bb4);
        *(unsigned int *)(puVar1 + 0xc4) = 0;
        *(unsigned int *)(puVar1 + 0xc8) = 0;
        *(unsigned int *)(puVar1 + 0xcc) = 0;
    }

}
