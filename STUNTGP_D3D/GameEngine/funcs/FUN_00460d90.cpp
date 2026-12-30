#include "../Game.h"
#include "funcs.h"

// Extern globals used by this function
extern int DAT_0062e0ac;
extern int *DAT_0062e118;
extern int DAT_0062f5b4;

// FUNCTION: STUNTGP_D3D 0x460d90
void FUN_00460d90(int *param_1)
{
    int *piVar1;

    if ((DAT_0062e0ac != 0) && (*param_1 != 0)) {
        piVar1 = (int *)(&DAT_0062e118)[*param_1 * 8];
        if (piVar1 != (int *)0x0) {
            void **ppFunc;
            ppFunc = (void **)((int)*piVar1 + 0x48);
            (*(void (__fastcall *)(int *))(*ppFunc))(piVar1);
        }
        *param_1 = 0;
        DAT_0062f5b4 = DAT_0062f5b4 + -1;
    }
    return;
}
