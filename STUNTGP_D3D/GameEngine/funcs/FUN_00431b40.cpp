#include "../Game.h"
#include "funcs.h"

// Extern globals used by this function
extern float _DAT_00592018;
extern float _DAT_0059201c;
extern float _DAT_00592020;
extern float DAT_00592030;
extern float DAT_00592034;
extern float DAT_00592038;
extern float DAT_00592040;
extern float DAT_00592044;
extern float DAT_00592048;

// FUNCTION: STUNTGP_D3D 0x431b40
void FUN_00431b40(float param_1)
{
    _DAT_00592018 = DAT_00592030 - DAT_00592040;
    _DAT_0059201c = DAT_00592034 - DAT_00592044;
    _DAT_00592020 = DAT_00592038 - DAT_00592048;
    DAT_00592030 = DAT_00592030 - (DAT_00592030 - DAT_00592040) * param_1;
    DAT_00592034 = DAT_00592034 - (DAT_00592034 - DAT_00592044) * param_1;
    DAT_00592038 = DAT_00592038 - (DAT_00592038 - DAT_00592048) * param_1;
    return;
}
