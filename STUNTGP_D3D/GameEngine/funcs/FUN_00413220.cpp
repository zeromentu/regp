#include "../Game.h"
#include "funcs.h"

unsigned int *__cdecl FUN_00462890(unsigned int *param_1, char *param_2);
void __cdecl FUN_0046280c(void *param_1, const char *param_2, void *param_3, int param_4);

// FUNCTION: STUNTGP_D3D 0x413220
void FUN_00413220(void)
{
    int *piVar1;
    char cVar2;
    int iVar3;
    unsigned int uVar4;
    int *piVar5;
    char *pcVar6;
    int *piVar7;

    uVar4 = 0xffffffff;
    pcVar6 = (char *)0x474654;
    do {
        if (uVar4 == 0) break;
        uVar4 = uVar4 - 1;
        cVar2 = *pcVar6;
        pcVar6 = pcVar6 + 1;
    } while (cVar2 != '\0');
    piVar7 = (int *)0x60f03c;
    do {
        if ((piVar7[-4] != 0) && (*piVar7 != 0)) {
            piVar5 = *(int **)(piVar7[-4] + 0x60);
            iVar3 = *piVar5;
            while (iVar3 != 0) {
                iVar3 = (int)FUN_00462890((unsigned int *)iVar3, (char *)0x47465c);
                if (iVar3 != 0) {
                    FUN_0046280c((void *)(iVar3 + (~uVar4 - 1)), (const char *)0x474664, (void *)*piVar7, 0);
                }
                piVar1 = piVar5 + 1;
                piVar5 = piVar5 + 1;
                iVar3 = *piVar1;
            }
        }
        piVar7 = piVar7 + 0x19;
    } while ((int)piVar7 < 0x60f294);
    return;
}
