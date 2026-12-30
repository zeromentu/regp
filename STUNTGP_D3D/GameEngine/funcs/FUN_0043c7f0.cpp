#include "../Game.h"
#include "funcs.h"
#include <stdlib.h>

typedef unsigned int undefined4;
typedef unsigned char undefined1;

// Protótipos para funções não listadas no inventário
void FUN_0046280c(void *param_1, const char *param_2, void *param_3, int param_4);
int FUN_0044b3b0(void);
void FUN_0044b260(int param_1);

// Extern globals
extern char s__s__s_004794e0[];
extern char DAT_0048489c[];

// FUNCTION: STUNTGP_D3D 0x43c7f0
void *FUN_0043c7f0(undefined4 param_1)
{
    int iVar1;
    void *pvVar2;
    undefined1 local_104[256];

    FUN_0046280c(local_104, s__s__s_004794e0, &DAT_0048489c, param_1);
    iVar1 = FUN_0044b3b0();
    if (iVar1 < 1) {
        return (void *)0x0;
    }
    pvVar2 = malloc(iVar1 + 1);
    FUN_0044b260(iVar1);
    *(undefined1 *)((int)pvVar2 + iVar1) = 0;
    return pvVar2;
}
