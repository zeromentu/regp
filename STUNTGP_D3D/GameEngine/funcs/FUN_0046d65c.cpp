#include "../Game.h"
#include "funcs.h"

extern unsigned int DAT_00637bc0;
extern int **DAT_00637ac0;
extern int _DAT_00636530;

// FUNCTION: STUNTGP_D3D 0x0046d65c
int FUN_0046d65c(unsigned int param_1, int param_2)
{
    if (param_1 < DAT_00637bc0) {
        unsigned char bVar1 = *(unsigned char *)((int)DAT_00637ac0[(int)param_1 >> 5] + 4 + (param_1 & 0x1f) * 8);
        if ((bVar1 & 1) != 0) {
            unsigned char bVar2;
            if (param_2 == 0x8000) {
                bVar2 = bVar1 & 0x7f;
            } else {
                if (param_2 != 0x4000) {
                    _DAT_00636530 = 0x16;
                    return -1;
                }
                bVar2 = bVar1 | 0x80;
            }
            *(unsigned char *)((int)DAT_00637ac0[(int)param_1 >> 5] + 4 + (param_1 & 0x1f) * 8) = bVar2;
            return (-(int)((bVar1 & 0x80) != 0) & 0xffffc000) + 0x8000;
        }
    }
    _DAT_00636530 = 9;
    return -1;
}
