#include "../Game.h"
#include "funcs.h"

// Extern globals used by this function
extern int DAT_0060d61c;

// Protótipos de funções chamadas que não estão em funcs.h
void FUN_0043d180(void);
void FUN_00431800(void);
void FUN_0044b1a0(void);
void FUN_00422a60(void);
void FUN_00424930(void);
void FUN_004621d0(void);
void FUN_0042eaf0(void);

// FUNCTION: STUNTGP_D3D 0x442180
void FUN_00442180(void)
{
    if (DAT_0060d61c == 1) {
        FUN_0043d180();
    }
    FUN_00431800();
    FUN_0044b1a0();
    FUN_00422a60();
    FUN_00424930();
    FUN_004621d0();
    FUN_0042eaf0();
    return;
}
