#include "../Game.h"
#include "funcs.h"
typedef unsigned int undefined4;
typedef unsigned char undefined1;

// Local prototypes for non-inventory callees
int FUN_0046280c(undefined1 *param_1, char *param_2, int param_3);
int FUN_0042c580(undefined1 *param_1);
void FUN_0042c6a0(undefined4 *param_1);

// Extern globals used by this function
extern unsigned int DAT_0060f03c;
extern char s_L_CAR_d_TYRE_0047783c[];

// FUNCTION: STUNTGP_D3D 0x42ca20
void FUN_0042ca20(void)
{
    undefined4 *puVar1;
    int iVar2;
    int iVar3;
    undefined1 local_48[68];

    puVar1 = &DAT_0060f03c;
    do {
        *puVar1 = 0;
        puVar1 = puVar1 + 0x19;
    } while ((int)puVar1 < 0x60f294);
    iVar3 = 0;
    puVar1 = &DAT_0060f03c;
    do {
        iVar3 = iVar3 + 1;
        FUN_0046280c(local_48, s_L_CAR_d_TYRE_0047783c, iVar3);
        iVar2 = FUN_0042c580(local_48);
        if (iVar2 == 1) {
            FUN_0042c6a0(puVar1);
        }
        puVar1 = puVar1 + 0x19;
    } while (iVar3 != 0xa);
    return;
}
