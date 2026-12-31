#include "../Game.h"
#include "funcs.h"

// Extern globals used by this function
extern int g_612be8;
extern int _DAT_00612984;
extern int DAT_00576bd8;
extern int g_576be0;

// Protótipos de funções chamadas que não estão em funcs.h
int FUN_004421f0(void);
void FUN_00432a60(void);
void FUN_00433ee0(void);
void FUN_004328c0(void);
void FUN_00442640(void);
void FUN_0042e420(void);
void FUN_00432f60(void);
void thunk_FUN_00423430(void);
void FUN_00433f20(void);

// FUNCTION: STUNTGP_D3D 0x4427b0
void FUN_004427b0(void)
{
    int iVar1;

    if (g_612be8 == 1) {
        _DAT_00612984 = _DAT_00612984 + 1;
        iVar1 = FUN_004421f0();
        if (iVar1 != 1) {
            FUN_00432a60();
            FUN_00433ee0();
            if ((DAT_00576bd8 == 1) || (g_576be0 != 0)) {
                FUN_004328c0();
            }
            FUN_00442640();
            FUN_0042e420();
            FUN_00432f60();
            thunk_FUN_00423430();
            FUN_00433f20();
        }
    }

}
