#include "../Game.h"
#include "funcs.h"

// Extern globals used by this function
extern int DAT_00612cfc;

// Protótipo de função chamada que não está em funcs.h
void __fastcall FUN_00442c10(int *param_1);

// FUNCTION: STUNTGP_D3D 0x442c80
void __fastcall FUN_00442c80(int *param_1, int param_2, char *param_3, int param_4, int param_5, int param_6)
{
    unsigned int uVar3;
    char *src;
    char *dst;

    if (param_6 == 100) {
        FUN_00442c10(param_1);
    }
    uVar3 = 0;
    while (*param_1 != 0) {
        uVar3 = uVar3 + 1;
        param_1 = param_1 + 0x15;
        if (7 < uVar3) {
            return;
        }
    }
    *param_1 = param_2;
    param_1[1] = param_2;
    param_1[2] = DAT_00612cfc;
    param_1[0x13] = param_4;
    param_1[0x14] = param_5;
    src = param_3;
    dst = (char *)(param_1 + 3);
    do {
        *dst = *src;
        dst = dst + 1;
        src = src + 1;
    } while (src[-1] != '\0');
}
