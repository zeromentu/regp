#include "../Game.h"
#include "funcs.h"

// Extern globals used by this function
extern int DAT_005df5f4;

// FUNCTION: STUNTGP_D3D 0x00457770
void __fastcall FUN_00457770(int param_1)
{
    if (*(int *)(param_1 + 0x18) != 0) {
        if (DAT_005df5f4 == 1) {
            (**(void (**)(int))(*(int *)(param_1 + 0x14) + 0x10))(0);
        }
        else if (DAT_005df5f4 == 2) {
            (**(void (**)(int))(*(int *)(param_1 + 0x14) + 0x10))(1);
            *(int *)(param_1 + 0x18) = 0;
            return;
        }
        *(int *)(param_1 + 0x18) = 0;
    }
    return;
}
