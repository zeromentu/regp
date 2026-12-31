#include "../Game.h"
#include "funcs.h"

void __fastcall FUN_0045ef30(int param_1, int param_2);
void __fastcall FUN_0045f020(unsigned int param_1, unsigned char *param_2);

// FUNCTION: STUNTGP_D3D 0x45f110
void FUN_0045f110(void)
{
    int *puVar1;
    unsigned int uVar2;
    int iVar3;

    uVar2 = 0;
    *(int *)0x612964 = *(int *)0x612968;
    *(int *)0x612968 = 0;
    *(int *)0x61296c = *(int *)0x612970;
    *(int *)0x612970 = 0;
    puVar1 = (int *)0x62d590;
    do {
        if (*(int *)0x612968 == 1) {
            return;
        }
        if (puVar1[-4] != 1) goto switchD_0045f166_default;
        *puVar1 = 0;
        switch (puVar1[-1]) {
        case 1:
            *puVar1 = 5;
            iVar3 = puVar1[1];
            FUN_0045f020((unsigned int)(int)(puVar1 - 4),
                         (unsigned char *)(0x473908 + iVar3 * 13));
            goto switchD_0045f166_default;
        case 2:
            *puVar1 = 2;
            iVar3 = puVar1[1];
            FUN_0045ef30((int)(puVar1 - 4), 0x473940 + iVar3 * 13);
            break;
        case 3:
            *puVar1 = 1;
            iVar3 = puVar1[1];
            FUN_0045ef30((int)(puVar1 - 4), 0x4739b0 + iVar3 * 13);
            break;
        case 4:
        case 6:
            *puVar1 = 3;
            iVar3 = puVar1[1];
            FUN_0045ef30((int)(puVar1 - 4), 0x4739e8 + iVar3 * 13);
            break;
        case 5:
            *puVar1 = 4;
            iVar3 = puVar1[1];
            FUN_0045ef30((int)(puVar1 - 4), 0x473978 + iVar3 * 13);
            break;
        default:
            goto switchD_0045f166_default;
        }
switchD_0045f166_default:
        puVar1 = puVar1 + 0x77;
        uVar2 = uVar2 + 1;
        if (3 < uVar2) {
            return;
        }
    } while (1);
}
