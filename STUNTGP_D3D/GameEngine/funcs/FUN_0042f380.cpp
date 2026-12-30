#include "../Game.h"
#include "funcs.h"

// Extern globals used by this function
extern int DAT_00589e08;
extern float _DAT_00592050;
extern int *DAT_005da1c4;

// FUNCTION: STUNTGP_D3D 0x42f380
void FUN_0042f380(void)
{
    if (DAT_00589e08 != 1) {
        _DAT_00592050 = 0;
        (*(void (__fastcall *)(int *, int, int))(*(int **)DAT_005da1c4 + 0x16))(DAT_005da1c4, 0x1d, 0);
        (*(void (__fastcall *)(int *, int, int))(*(int **)DAT_005da1c4 + 0x16))(DAT_005da1c4, 0x18, 0xa0);
    }
    return;
}
