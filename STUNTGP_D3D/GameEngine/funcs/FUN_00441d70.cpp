#include "../Game.h"
#include "funcs.h"

// Extern globals used by this function
extern int g_612be8;
extern int _DAT_00612984;

// Protótipos de funções chamadas que não estão em funcs.h
void FUN_00402e90(void);
void FUN_00432a60(void);
void FUN_00433ee0(void);
void FUN_004328c0(void);
void FUN_0043d250(void);
void FUN_00442a00(void);
void FUN_00442a20(void);
void thunk_FUN_00423430(void);
void FUN_0044fd60(void);
void FUN_00433f20(void);

// FUNCTION: STUNTGP_D3D 0x441d70
void FUN_00441d70(void)
{
    if (g_612be8 == 2) {
        _DAT_00612984 = _DAT_00612984 + 1;
        FUN_00402e90();
        FUN_00432a60();
        FUN_00433ee0();
        FUN_004328c0();
        FUN_0043d250();
        FUN_00442a00();
        FUN_00442a20();
        thunk_FUN_00423430();
        FUN_0044fd60();
        FUN_00433f20();
    }

}
