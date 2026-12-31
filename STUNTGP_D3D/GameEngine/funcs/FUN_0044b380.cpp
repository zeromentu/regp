#include "../Game.h"
#include "funcs.h"

// FUNCTION: STUNTGP_D3D 0x44b380
unsigned int __fastcall FUN_0044b380(char *param_1, char *param_2)
{
    char cVar1;

    cVar1 = *param_1;
    for (; (cVar1 != '\0' && (*param_2 != '\0')); param_2 = param_2 + 1) {
        if (cVar1 != *param_2) {
            return 1;
        }
        cVar1 = param_1[1];
        param_1 = param_1 + 1;
    }
    return 0;
}
