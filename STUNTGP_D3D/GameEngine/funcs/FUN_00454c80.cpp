#include "../Game.h"
#include "funcs.h"

// FUNCTION: STUNTGP_D3D 0x454c80
int __fastcall FUN_00454c80(int param_1, int param_2, int param_3)
{
    char *p;
    int len;

    if (param_2 < 0 || param_3 < 0 || param_2 >= 8 || param_3 >= 4)
        return 0;

    len = 0;
    p = (char *)(param_1 + 0x48);
    while (*p++ != '\0')
        len++;

    if (len < 3) {
        if (param_2 == 7 && param_3 == 3)
            return 0;
        return 1;
    }
    if (param_2 >= 6 && param_3 == 3)
        return 1;
    return 0;
}
