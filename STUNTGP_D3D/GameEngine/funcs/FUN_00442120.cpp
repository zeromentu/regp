#include "../Game.h"
#include "funcs.h"

// Extern globals used by this function
extern int *DAT_00612cf8;
extern int DAT_0061297c;
extern int DAT_0060df9c;

// Protótipos de funções chamadas que não estão em funcs.h
void thunk_FUN_004294f0(void);
void FUN_0042f1a0(void);
void FUN_00434840(void);
void FUN_0042eab0(void);
void FUN_004624b0(void);
void FUN_0042d660(void);
void FUN_00462090(void);
void FUN_0045ec30(void);
void FUN_00445f80(void);
void FUN_004249b0(void);
void FUN_00442030(void);

// FUNCTION: STUNTGP_D3D 0x442120
void FUN_00442120(void)
{
    DAT_00612cf8 = 0;
    DAT_0061297c = 100;
    thunk_FUN_004294f0();
    FUN_0042f1a0();
    FUN_00434840();
    FUN_0042eab0();
    FUN_004624b0();
    FUN_0042d660();
    FUN_00462090();
    FUN_0045ec30();
    FUN_00445f80();
    FUN_004249b0();
    DAT_0060df9c = 0;
    FUN_00442030();
    return;
}
