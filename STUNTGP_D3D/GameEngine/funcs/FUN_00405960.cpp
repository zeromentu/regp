#include "../Game.h"
#include "funcs.h"

// Ghidra type definitions
typedef unsigned int undefined4;

// FUNCTION: STUNTGP_D3D 0x405960
void FUN_00405960(void)
{
    float fVar1;
    int iVar2;
    char *p;

    iVar2 = (int)g_4d5bb8;
    p = (char *)g_4d5bb8;
    if (*(int *)(p + 0x2630) != 0) {
        if (*(int *)(p + 0x24ac) == 0) {
            if (g_612d18[0] != 0) {
                fVar1 = -*(float *)((char *)g_612d18[0] + 0x2638) - g_60f320;
                if (fVar1 >= g_46e1ec) {
                    fVar1 = (g_46e264 / g_60f320) * fVar1;
                    if (fVar1 > g_46e264) {
                        fVar1 = g_46e264;
                    }
                    fVar1 = *(float *)(p + 0x2660) - fVar1 * g_60f324;
                    *(float *)(p + 0x2660) = fVar1;
                    if (fVar1 < g_46e1ec) {
                        *(undefined4 *)(iVar2 + 0x2660) = 0;
                    }
                }
            }
        }
        else {
            if (*(float *)(p + 0x2660) < g_46e264) {
                fVar1 = -*(float *)(p + 0x2638) - g_60f318;
                if (fVar1 >= g_46e1ec) {
                    fVar1 = (g_46e264 / g_60f318) * fVar1;
                    if (fVar1 > g_46e264) {
                        fVar1 = g_46e264;
                    }
                    fVar1 = fVar1 * g_60f31c + *(float *)(p + 0x2660);
                    *(float *)(p + 0x2660) = fVar1;
                    if (fVar1 > g_46e264) {
                        *(undefined4 *)(iVar2 + 0x2660) = 0x3f800000;
                    }
                }
            }
        }
    }
    return;
}
