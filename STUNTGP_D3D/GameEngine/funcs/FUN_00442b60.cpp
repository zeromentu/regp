#include "../Game.h"
#include "funcs.h"

typedef unsigned int uint;
typedef unsigned int undefined4;

// FUNCTION: STUNTGP_D3D 0x442b60
void FUN_00442b60(void)
{
    int iVar1;
    char *puVar2;
    int iVar3;

    puVar2 = PTR_DAT_004722d0;
    if (*(int *)(PTR_DAT_004722d0 + 0x1e8) != 0) {
        iVar1 = *(int *)(PTR_DAT_004722d0 + 0x1f8);
        iVar3 = *(int *)(PTR_DAT_004722d0 + 0x1ec);
        if (iVar1 < *(int *)(PTR_DAT_004722d0 + 0x1ec)) {
            iVar3 = iVar1;
        }
        *(int *)(PTR_DAT_004722d0 + 0x1f0) =
             ((*(int *)(PTR_DAT_004722d0 + 0x208) - *(int *)(PTR_DAT_004722d0 + 0x204)) * iVar3) / iVar1
            + *(int *)(PTR_DAT_004722d0 + 0x204);
        if (*(int *)(puVar2 + 0x1fc) == 0) {
            *(int *)(puVar2 + 0x1ec) = *(int *)(puVar2 + 0x1ec) + 1;
        }
        else {
            *(int *)(puVar2 + 0x1fc) = *(int *)(puVar2 + 0x1fc) + -1;
        }
        if ((0 < *(int *)(puVar2 + 0x200)) && (*(int *)(puVar2 + 0x200) <= *(int *)(puVar2 + 0x1ec))) {
            *(undefined4 *)(puVar2 + 0x1e8) = 0;
        }
    }
    return;
}
