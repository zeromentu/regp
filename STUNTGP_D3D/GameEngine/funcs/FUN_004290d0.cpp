#include "../Game.h"
#include "funcs.h"

typedef long double float10;

// FUNCTION: STUNTGP_D3D 0x4290d0
float10 __fastcall FUN_004290d0(char *param_1, int unused, float param_2)
{
    int iVar1;
    char cVar2;
    unsigned char bVar3;
    float10 fVar4;
    int iVar5;
    float10 fVar6;

    fVar6 = (float10)0.0;
    iVar5 = 0;
    cVar2 = *param_1;
    while ((cVar2 != '\0' && (cVar2 != '\n'))) {
        bVar3 = param_1[iVar5];
        if ((*(float *)0x57b418 == 0.0) || ((bVar3 < 0x30 || (0x39 < bVar3)))) {
            fVar4 = (float10)*(int *)(*(int *)0x57b310 + 0x28 +
                                      (unsigned int)*(unsigned char *)(0x57b318 + (unsigned int)bVar3) * 0x2c);
        } else {
            fVar4 = (float10)*(float *)0x57b418;
        }
        fVar6 = fVar6 + fVar4;
        iVar1 = iVar5 + 1;
        iVar5 = iVar5 + 1;
        cVar2 = param_1[iVar1];
    }
    return (((float10)param_2 * (float10)10240.0) /
            (float10)(*(int *)(*(int *)0x57b310 + 8) * 0x280)) * fVar6 + (float10)iVar5;
}
