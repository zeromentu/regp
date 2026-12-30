#include "../Game.h"
#include "funcs.h"

// Extern globals used by this function
extern int DAT_00570ac0;
extern int DAT_00570ac4;
extern int DAT_004d5bb8;
extern int DAT_004d5cb8;
extern float DAT_00482670;

// FUNCTION: STUNTGP_D3D 0x41a430
void FUN_0041a430(void)
{
    byte bVar1;
    float fVar2;
    float *pfVar3;
    short *psVar4;
    int iVar5;
    int iVar6;

    bVar1 = *(byte *)(DAT_00570ac4 + 0x24);
    pfVar3 = (float *)(*(int *)DAT_004d5bb8 + 0x2060);
    psVar4 = (short *)(DAT_00570ac4 + 0x14);
    iVar6 = DAT_004d5cb8 - DAT_00570ac4;
    iVar5 = 4;
    do {
        fVar2 = (float)(int)*(short *)(iVar6 + (int)psVar4) * 0.5f;
        fVar2 = ((float)(int)*psVar4 * 0.5f - fVar2) * *(float *)(DAT_00570ac0 + 8) + fVar2;
        pfVar3[-0x1d] = fVar2;
        *pfVar3 = fVar2;
        if ((bVar1 & 0x20) != 0) {
            *pfVar3 = DAT_00482670 * *(float *)(*(int *)DAT_004d5bb8 + 0x2618) * 3.5f;
        }
        psVar4 = psVar4 + 1;
        pfVar3 = pfVar3 + 0x26;
        iVar5 = iVar5 + -1;
    } while (iVar5 != 0);
    return;
}
