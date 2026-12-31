#include "../Game.h"
#include "funcs.h"

typedef void (__fastcall *__code_release)(int *);

// FUNCTION: STUNTGP_D3D 0x460d60
void __fastcall FUN_00460d60(int param_1)
{
    int *piVar1;

    if (*(int *)0x62e0ac != 0) {
        piVar1 = (int *)((int *)0x62e118)[param_1 * 8];
        if (piVar1 != (int *)0) {
            ((__code_release)(*(int *)(*piVar1 + 0x48)))(piVar1);
        }
        *(int *)0x62f5b4 = *(int *)0x62f5b4 + -1;
    }
    return;
}
