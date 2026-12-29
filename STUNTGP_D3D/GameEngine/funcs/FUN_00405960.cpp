#include "../Game.h"
#include "funcs.h"

// Ghidra type definitions
typedef unsigned int undefined4;

// FUNCTION: STUNTGP_D3D 0x405960
void FUN_00405960(void)
{
    float fVar1;
    int iVar2;

    iVar2 = (int)g_4d5bb8;
    if (*(int *)(g_4d5bb8 + 0x2630) != 0) {
        if (*(int *)(g_4d5bb8 + 0x24ac) == 0) {
            if ((g_612d18 != 0) &&
                (fVar1 = -*(float *)(g_612d18 + 0x2638) - g_60f320, 0.0 <= fVar1)) {
                fVar1 = (1.0f / g_60f320) * fVar1;
                if (1.0f < fVar1) {
                    fVar1 = 1.0f;
                }
                fVar1 = *(float *)(g_4d5bb8 + 0x2660) - fVar1 * g_60f324;
                *(float *)(g_4d5bb8 + 0x2660) = fVar1;
                if (fVar1 < 0.0f) {
                    *(undefined4 *)(iVar2 + 0x2660) = 0;
                    return;
                }
            }
        }
        else if (((*(float *)(g_4d5bb8 + 0x2660) < 1.0f) &&
                  (fVar1 = -*(float *)(g_4d5bb8 + 0x2638) - g_60f318, 0.0 <= fVar1))) {
            fVar1 = (1.0f / g_60f318) * fVar1;
            if (1.0f < fVar1) {
                fVar1 = 1.0f;
            }
            fVar1 = fVar1 * g_60f31c + *(float *)(g_4d5bb8 + 0x2660);
            *(float *)(g_4d5bb8 + 0x2660) = fVar1;
            if (1.0f < fVar1) {
                *(undefined4 *)(iVar2 + 0x2660) = 0x3f800000;
                return;
            }
        }
    }
    return;
}
