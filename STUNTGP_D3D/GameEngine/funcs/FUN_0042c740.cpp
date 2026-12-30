#include "../Game.h"
#include "funcs.h"
#include <string.h>

// Protótipos de funções chamadas já existentes
void FUN_00425880(void);
int FUN_42c580(char *data, char **out, char *name);
void FUN_42c5e0(char *param_1, int *param_2, char *param_3);

// GLOBAL: STUNTGP_D3D 0x58c234
char *DAT_0058c234;
// GLOBAL: STUNTGP_D3D 0x58c540
int DAT_0058c540[0x40];
// GLOBAL: STUNTGP_D3D 0x58c808
int DAT_0058c808;
// GLOBAL: STUNTGP_D3D 0x624460
char *DAT_00624460;
// GLOBAL: STUNTGP_D3D 0x57766c
int DAT_0057766c;
// GLOBAL: STUNTGP_D3D 0x577670
int DAT_00577670;
// GLOBAL: STUNTGP_D3D 0x577680
int DAT_00577680;
// GLOBAL: STUNTGP_D3D 0x577684
int DAT_00577684;

// FUNCTION: STUNTGP_D3D 0x42c740
void __fastcall FUN_0042c740(char *param_1)
{
    char cVar1;
    int iVar2;
    unsigned int uVar3;
    char *pcVar4;

    iVar2 = FUN_42c580(param_1, (char **)&param_1, "L_SKY");
    if (iVar2 == 1) {
        FUN_42c5e0(param_1, (int *)&param_1, DAT_0058c234);
        uVar3 = 0xffffffff;
        pcVar4 = DAT_0058c234;
        do {
            if (uVar3 == 0) break;
            uVar3 = uVar3 - 1;
            cVar1 = *pcVar4;
            pcVar4 = pcVar4 + 1;
        } while (cVar1 != '\0');
        DAT_0058c540[DAT_0058c808 * 2] = (int)DAT_0058c234;
        DAT_0058c540[DAT_0058c808 * 2 + 1] = 2;
        DAT_0058c808 = DAT_0058c808 + 1;
        DAT_0058c234 = DAT_0058c234 + ~uVar3;
        DAT_0058c540[DAT_0058c808 * 2] = 0;
        FUN_00425880();
        iVar2 = strstr((char *)DAT_0058c540[(DAT_0058c808 - 1) * 2], "AnimSkyGround") != 0;
        if (iVar2 != 0) {
            DAT_0057766c = 0;
            DAT_00577670 = 0;
            DAT_00577680 = 0x3a378034;
            DAT_00577684 = 0x3a378034;
        }
    }
    iVar2 = FUN_42c580(param_1, (char **)&param_1, "L_TRACK");
    if (iVar2 == 1) {
        FUN_42c5e0(param_1, (int *)&param_1, DAT_0058c234);
        uVar3 = 0xffffffff;
        DAT_00624460 = DAT_0058c234;
        pcVar4 = DAT_0058c234;
        do {
            if (uVar3 == 0) break;
            uVar3 = uVar3 - 1;
            cVar1 = *pcVar4;
            pcVar4 = pcVar4 + 1;
        } while (cVar1 != '\0');
        DAT_0058c540[DAT_0058c808 * 2] = (int)DAT_0058c234;
        DAT_0058c540[DAT_0058c808 * 2 + 1] = 3;
        DAT_0058c808 = DAT_0058c808 + 1;
        DAT_0058c234 = DAT_0058c234 + ~uVar3;
        DAT_0058c540[DAT_0058c808 * 2] = 0;
    }
    return;
}
