#include "../Game.h"
#include "funcs.h"
#include <stdlib.h>
#include <string.h>

// Forward declarations for callees
unsigned int *FUN_00468ef0(unsigned int *, unsigned int *);

// FUNCTION: STUNTGP_D3D 0x0046dd53
unsigned int FUN_0046dd53(char *param_1)
{
    if (param_1 != 0) {
        size_t sVar1 = strlen(param_1);
        void *pvVar2 = malloc(sVar1 + 1);
        if (pvVar2 != 0) {
            unsigned int uVar3 = (unsigned int)FUN_00468ef0((unsigned int *)pvVar2, (unsigned int *)param_1);
            return uVar3;
        }
    }
    return 0;
}
