#include "../Game.h"
#include "funcs.h"

// Extern globals used by this function
extern float _DAT_00624990;
extern float _DAT_00624994;
extern int DAT_00576b80;
extern int DAT_00576b84;

// FUNCTION: STUNTGP_D3D 0x425070
void FUN_00425070(void)
{
    _DAT_00624990 = (float)DAT_00576b80 * 0.0015625f;
    _DAT_00624994 = (float)DAT_00576b84 * 0.0020833334f;
    return;
}
