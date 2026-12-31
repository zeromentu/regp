#include "../Game.h"
#include "funcs.h"

extern unsigned int DAT_0063687c;
extern unsigned char DAT_00636980;
extern unsigned int *FUN_00464f60(unsigned int *, char);

// FUNCTION: STUNTGP_D3D 0x0046dce0
unsigned char *FUN_0046dce0(unsigned char *param_1, unsigned int param_2)
{
    unsigned short uVar1;
    unsigned char *pbVar2;
    if (DAT_0063687c == 0) {
        pbVar2 = (unsigned char *)FUN_00464f60((unsigned int *)param_1, (char)param_2);
        return pbVar2;
    }
    while (1) {
        uVar1 = (unsigned short)*param_1;
        if (uVar1 == 0) break;
        if ((*(unsigned char *)((int)&DAT_00636980 + uVar1 + 1) & 4) == 0) {
            pbVar2 = param_1;
            if (param_2 == uVar1) break;
        } else {
            pbVar2 = param_1 + 1;
            if (param_1[1] == 0) {
                return (unsigned char *)0;
            }
            if (param_2 == (unsigned int)((*param_1 << 8) | param_1[1])) {
                return param_1;
            }
        }
        param_1 = pbVar2 + 1;
    }
    if (param_2 != uVar1) {
        return (unsigned char *)0;
    }
    return param_1;
}
