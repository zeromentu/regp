#include "../Game.h"
#include "funcs.h"

typedef unsigned char undefined;
typedef unsigned int undefined4;
typedef unsigned int uint;

// GLOBALS needed by this function
extern int DAT_0060f2b4;
extern float _DAT_0060f2dc;
extern float DAT_0060f2d4;

// FUNCTION: STUNTGP_D3D 0x418710
void __fastcall FUN_00418710(int param_1)
{
    float fVar1;

    if (DAT_0060f2b4 != 3) {
        if (*(int *)(param_1 + 0x2640) == 1) {
            fVar1 = _DAT_0060f2dc;
        }
        else {
            fVar1 = DAT_0060f2d4;
        }
        *(float *)(param_1 + 0x2570) = *(float *)(param_1 + 0x2570) - fVar1;
        if (*(int *)(param_1 + 0x2568) < 0) {
            *(undefined4 *)(param_1 + 0x2568) = 0;
        }
    }
    return;
}
