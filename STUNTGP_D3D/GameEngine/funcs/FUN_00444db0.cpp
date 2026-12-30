#include "../Game.h"
#include "funcs.h"

typedef unsigned char undefined1;
typedef unsigned int uint;

// Extern globals and pointers used by this function
extern int DAT_0049a1f8;
extern int DAT_0058c808;
extern char *DAT_0058c234;
extern int DAT_00477c30;
extern int *PTR_s_DUMMY_00482c08;
extern char *PTR_DAT_00482c44;
extern char *PTR_s_DUMMY_00482c0c;
extern int DAT_0058c540;
extern int DAT_0058c544;
extern int DAT_0058c548;
extern int DAT_0060d78c;
extern int DAT_0060d794;
extern int DAT_0060f02c;
extern int DAT_0060f034;
extern int DAT_0060f038;
extern unsigned int DAT_0060f03c;
extern int DAT_0060f040;
extern int DAT_0060f048;
extern int DAT_0060f04c;
extern int DAT_0060f050;

// FUNCTION: STUNTGP_D3D 0x444db0
void FUN_00444db0(void)
{
    char cVar1;
    bool bVar2;
    int *piVar3;
    int iVar4;
    uint uVar5;
    uint uVar6;
    int iVar7;
    uint uVar8;
    char *pcVar9;
    undefined1 *puVar10;
    char *pcVar11;
    int *piVar12;
    undefined1 *puVar13;
    char *pcVar14;
    int local_20;
    int *local_14;
    int *local_10;
    int local_c;
    int local_8;

    uVar8 = 0;
    puVar10 = (undefined1 *)&DAT_0049a1f8;
    for (iVar4 = 0xb2b6; iVar4 != 0; iVar4 = iVar4 + -1) {
        *puVar10 = 0;
        puVar10 = puVar10 + 1;
    }
    bVar2 = false;
    local_10 = (int *)0x0;
    local_c = 4;
    piVar3 = &DAT_0060d78c;
    iVar4 = 6;
    do {
        if (*piVar3 == 2) {
            uVar8 = uVar8 + 1;
        }
        piVar3 = piVar3 + 0x54;
        iVar4 = iVar4 + -1;
    } while (iVar4 != 0);
    local_8 = 0;
    local_14 = &DAT_0060d794;
    local_20 = 0;
    iVar4 = DAT_0058c808;
    pcVar9 = DAT_0058c234;
    while(true) {
        if (local_14[-2] == 2) {
            uVar5 = 0xffffffff;
            piVar3 = local_14 + 2;
            do {
                piVar12 = piVar3;
                if (uVar5 == 0) break;
                uVar5 = uVar5 - 1;
                piVar12 = (int *)((int)piVar3 + 1);
                iVar7 = *piVar3;
                piVar3 = piVar12;
            } while ((char)iVar7 != '\0');
            uVar5 = ~uVar5;
            puVar10 = (undefined1 *)((int)piVar12 - uVar5);
            puVar13 = (undefined1 *)(&DAT_0060f050 + local_8);
            for (uVar6 = uVar5 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
                *puVar13 = *puVar10;
                puVar10 = puVar10 + 1;
                puVar13 = puVar13 + 1;
            }
            for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
                *puVar13 = *puVar10;
                puVar10 = (undefined1 *)((int)puVar10 + 1);
                puVar13 = puVar13 + 1;
            }
            if (local_14[10] != 0) {
                *(int *)((int)&DAT_0060f03c + local_8) = local_14[10];
            }
            if (local_14[8] != 0) {
                *(int *)((int)&DAT_0060f038 + local_8) = local_14[8];
            }
            *(int *)(&DAT_0060f034 + local_8) = local_14[7];
            if (local_14[9] != 8) {
                *(int *)((int)&DAT_0060f040 + local_8) = local_14[9];
            }
            if (local_14[-1] == 0) {
                *local_14 = 1;
            }
            iVar7 = *local_14;
            if (iVar7 != 0) {
                *(int *)((int)&DAT_0060f048 + local_8) = iVar7;
            }
            if (iVar7 != 1000) {
                *(int *)((int)&DAT_0060f04c + local_8) = local_14[1];
            }
            if ((DAT_00477c30 < 0x400001) && (5 < uVar8)) {
                if (((local_10 == (int *)0x0) || (local_14[-1] == 0)) || (bVar2)) {
                    pcVar11 = (char *)(PTR_s_DUMMY_00482c08)[local_14[7] * 2];
                }
                else {
                    bVar2 = true;
                    puVar10 = (undefined1 *)((int)&DAT_0060f02c + local_20);
                    puVar13 = (undefined1 *)((int)&DAT_0060f02c + local_8);
                    for (iVar7 = 0x19; iVar7 != 0; iVar7 = iVar7 + -1) {
                        *puVar13 = *puVar10;
                        puVar10 = puVar10 + 1;
                        puVar13 = puVar13 + 1;
                    }
                    iVar7 = *local_14;
                    if (iVar7 != 0) {
                        *(int *)((int)&DAT_0060f048 + local_8) = iVar7;
                    }
                    if (iVar7 != 1000) {
                        *(int *)((int)&DAT_0060f04c + local_8) = local_14[1];
                    }
                    if (local_14[10] != 0) {
                        *(int *)((int)&DAT_0060f03c + local_8) = local_14[10];
                    }
                    uVar5 = 0xffffffff;
                    piVar3 = local_14 + 2;
                    do {
                        piVar12 = piVar3;
                        if (uVar5 == 0) break;
                        uVar5 = uVar5 - 1;
                        piVar12 = (int *)((int)piVar3 + 1);
                        iVar7 = *piVar3;
                        piVar3 = piVar12;
                    } while ((char)iVar7 != '\0');
                    uVar5 = ~uVar5;
                    puVar10 = (undefined1 *)((int)piVar12 - uVar5);
                    puVar13 = (undefined1 *)(&DAT_0060f050 + local_8);
                    for (uVar6 = uVar5 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
                        *puVar13 = *puVar10;
                        puVar10 = puVar10 + 1;
                        puVar13 = puVar13 + 1;
                    }
                    for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
                        *puVar13 = *puVar10;
                        puVar10 = (undefined1 *)((int)puVar10 + 1);
                        puVar13 = puVar13 + 1;
                    }
                    pcVar11 = (char *)(PTR_s_DUMMY_00482c08)[local_10[9] * 2];
                }
                uVar5 = 0xffffffff;
                do {
                    pcVar14 = pcVar11;
                    if (uVar5 == 0) break;
                    uVar5 = uVar5 - 1;
                    pcVar14 = pcVar11 + 1;
                    cVar1 = *pcVar11;
                    pcVar11 = pcVar14;
                } while (cVar1 != '\0');
                uVar5 = ~uVar5;
                pcVar11 = pcVar14 + -uVar5;
                pcVar14 = pcVar9;
                for (uVar6 = uVar5 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
                    *(undefined1 *)pcVar14 = *(undefined1 *)pcVar11;
                    pcVar11 = pcVar11 + 4;
                    pcVar14 = pcVar14 + 4;
                }
                for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
                    *pcVar14 = *pcVar11;
                    pcVar11 = pcVar11 + 1;
                    pcVar14 = pcVar14 + 1;
                }
                *(char **)((int)&DAT_0058c540 + iVar4 * 2) = pcVar9;
                *(int *)((int)&DAT_0058c544 + iVar4 * 2) = local_c;
                *(int *)((int)&DAT_0058c548 + iVar4 * 2) = 0;
                pcVar11 = pcVar9;
                do {
                    if (uVar5 == 0) break;
                    uVar5 = uVar5 - 1;
                    cVar1 = *pcVar11;
                    pcVar11 = pcVar11 + 1;
                } while (cVar1 != '\0');
                pcVar9 = pcVar9 + ~uVar5;
                uVar5 = 0xffffffff;
                pcVar11 = (char *)PTR_DAT_00482c44;
                do {
                    pcVar14 = pcVar11;
                    if (uVar5 == 0) break;
                    uVar5 = uVar5 - 1;
                    pcVar14 = pcVar11 + 1;
                    cVar1 = *pcVar11;
                    pcVar11 = pcVar14;
                } while (cVar1 != '\0');
                uVar5 = ~uVar5;
                *(char **)((int)&DAT_0058c540 + (iVar4 + 1) * 2) = pcVar9;
                pcVar11 = pcVar14 + -uVar5;
                pcVar14 = pcVar9;
                for (uVar6 = uVar5 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
                    *(undefined1 *)pcVar14 = *(undefined1 *)pcVar11;
                    pcVar11 = pcVar11 + 4;
                    pcVar14 = pcVar14 + 4;
                }
                for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
                    *pcVar14 = *pcVar11;
                    pcVar11 = pcVar11 + 1;
                    pcVar14 = pcVar14 + 1;
                }
                *(int *)((int)&DAT_0058c544 + (iVar4 + 1) * 2) = local_c + 1;
                uVar5 = 0xffffffff;
                pcVar11 = pcVar9;
                do {
                    if (uVar5 == 0) break;
                    uVar5 = uVar5 - 1;
                    cVar1 = *pcVar11;
                    pcVar11 = pcVar11 + 1;
                } while (cVar1 != '\0');
                DAT_0058c808 = iVar4 + 2;
                *(char **)((int)&DAT_0058c540 + DAT_0058c808 * 2) = 0;
                DAT_0058c234 = pcVar9 + ~uVar5;
                if ((local_10 == (int *)0x0) && (local_14[-1] != 0)) {
                    local_10 = local_14 + -2;
                    local_20 = local_8;
                }
            }
            else {
                iVar7 = local_14[7];
                uVar5 = 0xffffffff;
                pcVar11 = (char *)(PTR_s_DUMMY_00482c08)[iVar7 * 2];
                do {
                    pcVar14 = pcVar11;
                    if (uVar5 == 0) break;
                    uVar5 = uVar5 - 1;
                    pcVar14 = pcVar11 + 1;
                    cVar1 = *pcVar11;
                    pcVar11 = pcVar14;
                } while (cVar1 != '\0');
                uVar5 = ~uVar5;
                pcVar11 = pcVar14 + -uVar5;
                pcVar14 = pcVar9;
                for (uVar6 = uVar5 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
                    *(undefined1 *)pcVar14 = *(undefined1 *)pcVar11;
                    pcVar11 = pcVar11 + 4;
                    pcVar14 = pcVar14 + 4;
                }
                for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
                    *pcVar14 = *pcVar11;
                    pcVar11 = pcVar11 + 1;
                    pcVar14 = pcVar14 + 1;
                }
                *(char **)((int)&DAT_0058c540 + iVar4 * 2) = pcVar9;
                *(int *)((int)&DAT_0058c544 + iVar4 * 2) = local_c;
                *(int *)((int)&DAT_0058c548 + iVar4 * 2) = 0;
                pcVar11 = pcVar9;
                do {
                    if (uVar5 == 0) break;
                    uVar5 = uVar5 - 1;
                    cVar1 = *pcVar11;
                    pcVar11 = pcVar11 + 1;
                } while (cVar1 != '\0');
                pcVar9 = pcVar9 + ~uVar5;
                uVar5 = 0xffffffff;
                pcVar11 = (char *)(PTR_s_DUMMY_00482c0c)[iVar7 * 2];
                do {
                    pcVar14 = pcVar11;
                    if (uVar5 == 0) break;
                    uVar5 = uVar5 - 1;
                    pcVar14 = pcVar11 + 1;
                    cVar1 = *pcVar11;
                    pcVar11 = pcVar14;
                } while (cVar1 != '\0');
                uVar5 = ~uVar5;
                pcVar11 = pcVar14 + -uVar5;
                pcVar14 = pcVar9;
                for (uVar6 = uVar5 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
                    *(undefined1 *)pcVar14 = *(undefined1 *)pcVar11;
                    pcVar11 = pcVar11 + 4;
                    pcVar14 = pcVar14 + 4;
                }
                for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
                    *pcVar14 = *pcVar11;
                    pcVar11 = pcVar11 + 1;
                    pcVar14 = pcVar14 + 1;
                }
                *(char **)((int)&DAT_0058c540 + (iVar4 + 1) * 2) = pcVar9;
                *(int *)((int)&DAT_0058c544 + (iVar4 + 1) * 2) = local_c + 1;
                uVar5 = 0xffffffff;
                pcVar11 = pcVar9;
                do {
                    if (uVar5 == 0) break;
                    uVar5 = uVar5 - 1;
                    cVar1 = *pcVar11;
                    pcVar11 = pcVar11 + 1;
                } while (cVar1 != '\0');
                DAT_0058c808 = iVar4 + 2;
                DAT_0058c234 = pcVar9 + ~uVar5;
                *(char **)((int)&DAT_0058c540 + DAT_0058c808 * 2) = 0;
            }
            iVar4 = iVar4 + 2;
            local_c = local_c + 2;
            pcVar9 = DAT_0058c234;
        }
        local_14 = local_14 + 0x54;
        local_8 = local_8 + 100;
        if (599 < local_8) {
            return;
        }
    }
}
