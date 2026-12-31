#include "../Game.h"
#include "funcs.h"

// Forward declarations for callees
int FUN_00463b2b(char *, char **, int);

// Extern globals used by this function
extern int DAT_00576bcc;
extern int DAT_00576bd0;
extern int DAT_00576bd4;

// FUNCTION: STUNTGP_D3D 0x0044e7a0
void __fastcall FUN_0044e7a0(char *param_1)
{
    int iVar2 = -1;
    unsigned int uVar5 = 0;
    char *pcVar4 = param_1;
    char cVar1;
    do {
        if (iVar2 == 0) break;
        iVar2 = iVar2 + -1;
        cVar1 = *pcVar4;
        pcVar4 = pcVar4 + 1;
    } while (cVar1 != '\0');
    DAT_00576bcc = 0x280;
    DAT_00576bd0 = 0x1e0;
    DAT_00576bd4 = 8;
    pcVar4 = param_1;
    if (iVar2 != -2) {
        unsigned int uVar3;
        do {
            char *local_8 = pcVar4 + 1;
            if ((*pcVar4 == '-') && ((*local_8 == 'm' || (*local_8 == 'M')))) {
                local_8 = pcVar4 + 2;
                DAT_00576bcc = FUN_00463b2b(local_8, &local_8, 10);
                local_8 = local_8 + 1;
                DAT_00576bd0 = FUN_00463b2b(local_8, &local_8, 10);
                local_8 = local_8 + 1;
                DAT_00576bd4 = FUN_00463b2b(local_8, &local_8, 10);
            }
            uVar3 = 0xffffffff;
            uVar5 = uVar5 + 1;
            pcVar4 = param_1;
            do {
                if (uVar3 == 0) break;
                uVar3 = uVar3 - 1;
                cVar1 = *pcVar4;
                pcVar4 = pcVar4 + 1;
            } while (cVar1 != '\0');
            pcVar4 = local_8;
        } while (uVar5 < ~uVar3 - 1);
    }
    return;
}
