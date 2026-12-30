#include "../Game.h"
#include "funcs.h"

// Extern globals used by this function
extern int DAT_00570ac0;
extern int DAT_004d5cb8;
extern int DAT_00570ac4;
extern int DAT_004d5bb8;

// FUNCTION: STUNTGP_D3D 0x41a3c0
void FUN_0041a3c0(void)
{
    char *pcVar1;
    char cVar2;
    int iVar3;
    char *pcVar4;
    float *pfVar5;
    int iVar6;
    int iVar7;

    iVar3 = DAT_00570ac0;
    iVar6 = DAT_004d5cb8 - DAT_00570ac4;
    pcVar4 = (char *)(DAT_00570ac4 + 0x1c);
    iVar7 = -0x1c - DAT_00570ac4;
    pfVar5 = (float *)(DAT_004d5bb8 + 0x2240);
    do {
        pcVar1 = pcVar4 + iVar6;
        cVar2 = *pcVar4;
        pcVar4 = pcVar4 + 1;
        *pfVar5 = ((float)(int)cVar2 * 0.5f - (float)(int)*pcVar1 * 0.5f) * *(float *)(iVar3 + 8) +
                  (float)(int)*pcVar1 * 0.5f;
        pfVar5 = pfVar5 + 1;
    } while (pcVar4 + iVar7 < (char *)0x4);
    return;
}
