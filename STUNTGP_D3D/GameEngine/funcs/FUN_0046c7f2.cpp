#include "../Game.h"
#include "funcs.h"

extern unsigned char DAT_00636980;
extern unsigned short DAT_00495dba;

// FUNCTION: STUNTGP_D3D 0x0046c7f2
unsigned int FUN_0046c7f2(unsigned char param_1, unsigned int param_2, unsigned char param_3)
{
    if ((*(unsigned char *)((int)&DAT_00636980 + param_1 + 1) & param_3) == 0) {
        if (param_2 == 0) {
            param_2 = 0;
        } else {
            param_2 = *(unsigned short *)((char *)&DAT_00495dba + (unsigned int)param_1 * 2) & param_2;
        }
        if (param_2 == 0) {
            return 0;
        }
    }
    return 1;
}
