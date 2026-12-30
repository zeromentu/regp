#include "../Game.h"
#include "funcs.h"

typedef unsigned int undefined4;
typedef unsigned int uint;

// Extern globals used by this function
extern uint DAT_00637bc0;
extern int DAT_00637ac0;
extern uint DAT_00636534;
extern int _DAT_00636530;

// FUNCTION: STUNTGP_D3D 0x46b92b
undefined4 FUN_0046b92b(uint param_1)
{
    if ((param_1 < DAT_00637bc0) &&
       ((*(byte *)((&DAT_00637ac0)[(int)param_1 >> 5] + 4 + (param_1 & 0x1f) * 8) & 1) != 0)) {
        return *(undefined4 *)((&DAT_00637ac0)[(int)param_1 >> 5] + (param_1 & 0x1f) * 8);
    }
    DAT_00636534 = 0;
    _DAT_00636530 = 9;
    return 0xffffffff;
}
