#include "../Game.h"
#include "funcs.h"

// FUNCTION: STUNTGP_D3D 0x4423d0
int FUN_004423d0(void)
{
    if (*(int *)0x61294c == 1) {
        if (*(int *)0x612954 < 0x48a8) {
            *(int *)0x612954 = *(int *)0x612954 + 1;
        }
        if (*(int *)0x612970 == 1) {
            *(int *)0x612954 = 0;
        }
    }
    if (*(int *)0x60f2c4 != 0) {
        *(int *)0x60f2c4 = *(int *)0x60f2c4 + -1;
        *(int *)0x60f2c0 = 1;
        if (*(int *)0x60f2c4 == 0) {
            *(int *)0x60f2c0 = 0;
        }
    }
    return *(int *)0x60d620 == 1 || *(int *)0x61294c == 1;
}
