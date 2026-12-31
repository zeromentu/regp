#include "../Game.h"
#include "funcs.h"

// Forward declarations for callees
void FUN_0043dfa0(void);
void FUN_0043eef0(void);
int FUN_00437230(void);
unsigned int FUN_00437cc0(void);
unsigned int FUN_00437920(void);
int FUN_004371c0(void);
int FUN_0043dc20(void);
void FUN_0043a2a0(void);
void FUN_004378a0(void);
void FUN_00437880(void);
void FUN_004378c0(void);
void FUN_00437790(void *, unsigned int);
void FUN_0043bfd0(void);
void FUN_0043bf30(void);
void FUN_0043d500(void);

// Extern globals
extern int DAT_005e3794;
extern int DAT_005e379c;
extern unsigned int DAT_005e3798;
extern int DAT_005e39e8;
extern int DAT_005e39e4;
extern int DAT_005e37ac;
extern int DAT_005e37a8;
extern int DAT_005e37b0;
extern int DAT_005e3954;
extern unsigned int DAT_005e3a30;
extern int DAT_005e38f8;
extern int DAT_005e38fc;
extern int DAT_005df5d4;
extern int DAT_005e38f4;
extern int DAT_005e39ec;
extern int DAT_005e39f0;
extern int DAT_005e3968;
extern unsigned int DAT_005e396c;
extern int DAT_005e3964;
extern int DAT_0061b880;
extern int DAT_005f9c0c;
extern int DAT_005f9c24;
extern int _DAT_0061b888;
extern unsigned int DAT_0061b884;
extern int DAT_005e3a34;
extern unsigned char DAT_005e3a36;
extern int _DAT_0061b88c;
extern int _DAT_0061b890;
extern int DAT_005f26b4;
extern int DAT_0061b89c;
extern int _DAT_0061b928;
extern int _DAT_0061b930;
extern int _DAT_0061b934;
extern int _DAT_0061b938;
extern int _DAT_0061b93c;
extern int _DAT_0061b92c;
extern int DAT_0061b940;
extern int DAT_0061b944;
extern int DAT_005fa5d8;
extern int DAT_005fa5dc;
extern int DAT_005fa69c;
extern int DAT_005f9c14;
extern char DAT_005df65b;
extern unsigned int DAT_005df674;
extern unsigned int DAT_005df67c;
extern unsigned int DAT_005df684;
extern unsigned int DAT_005df68c;
extern int DAT_005e3b34;
extern int DAT_005e3b38;
extern int DAT_005e3b3c;
extern unsigned int _DAT_005e3b40;
extern unsigned int _DAT_005e3b44;
extern int DAT_005e3bf4;
extern int DAT_005e3bf8;
extern int _DAT_005e3bfc;
extern int _DAT_005e3c00;
extern void *_DAT_005e3c04;
extern int DAT_005df8d4;

// FUNCTION: STUNTGP_D3D 0x0044b5e0
void FUN_0044b5e0(void)
{
    unsigned int uVar1;
    int bVar2;
    unsigned int uVar3;
    unsigned int *puVar4;
    int iVar5;
    char *pcVar6;
    unsigned int *puVar7;
    int iVar8;
    int iVar9;
    int local_8;

    switch (DAT_005e3794) {
    case 0:
        DAT_005e379c = 1;
        DAT_005e3794 = 1;
        DAT_005e3798 = 0;
        DAT_005e39e8 = 0;
        DAT_005e39e4 = 0;
        DAT_005e37ac = 0;
        DAT_005e37a8 = 0;
        DAT_005e37b0 = 6;
        DAT_005e3954 = 0;
        return;
    case 1:
        DAT_005e3794 = 2;
        FUN_0043dfa0();
        return;
    case 2:
        if (DAT_005e3a30 == 0) {
            DAT_005e38f8 = 0;
            iVar9 = 1;
            do {
                iVar5 = FUN_00437230();
                if ((iVar5 != 0) || (DAT_005df5d4 != 0)) {
                    ((int *)&DAT_005e38fc)[DAT_005e38f8] = iVar9;
                    DAT_005e38f8 = DAT_005e38f8 + 1;
                }
                iVar9 = iVar9 + 1;
            } while (iVar9 < 0x15);
            DAT_005e3794 = 3;
            FUN_0043dfa0();
            return;
        }
        break;
    case 0xc:
        FUN_0043eef0();
        break;
    case 3:
        if (DAT_005e38f4 != 0) {
            DAT_005e3794 = 1;
            return;
        }
        DAT_005e39ec = 1;
        uVar3 = FUN_00437cc0();
        switch (uVar3) {
        case 1:
            DAT_005e39f0 = 0x10;
            break;
        case 2:
        case 4:
            DAT_005e39f0 = 0x11;
            break;
        case 3:
            DAT_005e39f0 = 0x12;
            break;
        }
        DAT_005e3968 = 0;
        uVar3 = FUN_00437920();
        ((unsigned int *)&DAT_005e396c)[DAT_005e3968] = uVar3;
        DAT_005e3968 = DAT_005e3968 + 1;
        FUN_0043dfa0();
        DAT_005e3794 = 4;
        return;
    case 4:
        if (DAT_005e3964 != 0) {
            DAT_005e3794 = 2;
            return;
        }
        if (DAT_005e39e4 != 0) {
            DAT_005e3794 = 8;
            return;
        }
        DAT_0061b880 = 1;
        local_8 = 5;
        iVar9 = ((int *)&DAT_005e39ec)[DAT_005e39ec];
        uVar3 = *(unsigned int *)((char *)&DAT_005f9c0c + iVar9 * 0x84);
        puVar7 = (unsigned int *)((char *)&DAT_005f9c24 + iVar9 * 0x84);
        _DAT_0061b888 = ((unsigned int *)&DAT_005e3954)[DAT_005e3798];
        *(unsigned short *)&DAT_0061b884 = *(unsigned short *)((char *)&DAT_005e3a34 + DAT_005e3798 * 0x40);
        *((unsigned char *)&DAT_0061b884 + 2) = ((unsigned char *)&DAT_005e3a36)[DAT_005e3798 * 0x40];
        _DAT_0061b88c = DAT_005e37b0;
        iVar5 = 1;
        _DAT_0061b890 = *(unsigned int *)((char *)&DAT_005f26b4 + _DAT_0061b888 * 0xec);
        puVar4 = (unsigned int *)&DAT_0061b89c;
        do {
            iVar8 = iVar5;
            if (iVar5 == DAT_005e37b0) {
                iVar8 = iVar5 + 1;
            }
            *(unsigned short *)(puVar4 + 1) = *(unsigned short *)(puVar7 - 3);
            *((unsigned char *)puVar4 + 6) = *((unsigned char *)puVar7 - 10);
            uVar1 = *puVar7;
            *puVar4 = 0;
            puVar4[4] = uVar1;
            uVar1 = puVar7[-1];
            puVar4[3] = iVar8;
            puVar4[2] = uVar1;
            puVar4[5] = puVar7[1];
            puVar4[6] = puVar7[2];
            iVar5 = iVar8 + 1;
            if (iVar5 == DAT_005e37b0) {
                iVar5 = iVar8 + 2;
            }
            puVar7 = puVar7 + 6;
            local_8 = local_8 - 1;
            puVar4 = puVar4 + 7;
        } while (local_8 != 0);
        _DAT_0061b928 = FUN_00437920();
        _DAT_0061b930 = ((unsigned int *)&DAT_005df674)[iVar9 * 8];
        _DAT_0061b934 = ((unsigned int *)&DAT_005df67c)[iVar9 * 8];
        _DAT_0061b938 = ((unsigned int *)&DAT_005df684)[iVar9 * 8];
        _DAT_0061b93c = ((unsigned int *)&DAT_005df68c)[iVar9 * 8];
        _DAT_0061b92c = uVar3;
        FUN_0043a2a0();
        DAT_005e3794 = 5;
        FUN_0043dfa0();
        return;
    case 5:
        uVar3 = ((int *)&DAT_005e39ec)[DAT_005e39ec];
        FUN_00437920();
        if (DAT_0061b940 != 0) {
            DAT_005e3794 = 8;
            return;
        }
        if (DAT_0061b944 == 0) {
            DAT_005e3794 = 8;
            return;
        }
        puVar7 = (unsigned int *)&DAT_0061b880;
        puVar4 = (unsigned int *)&DAT_005fa5dc;
        DAT_005fa5d8 = uVar3;
        for (iVar9 = 0x30; iVar9 != 0; iVar9 = iVar9 - 1) {
            *puVar4 = *puVar7;
            puVar7 = puVar7 + 1;
            puVar4 = puVar4 + 1;
        }
        puVar7 = (unsigned int *)&DAT_0061b940;
        puVar4 = (unsigned int *)&DAT_005fa69c;
        for (iVar9 = 0x1f; iVar9 != 0; iVar9 = iVar9 - 1) {
            *puVar4 = *puVar7;
            puVar7 = puVar7 + 1;
            puVar4 = puVar4 + 1;
        }
        FUN_0043dfa0();
        DAT_005e3794 = 6;
        return;
    case 6:
        iVar9 = ((int *)&DAT_005e39ec)[DAT_005e39ec];
        FUN_00437920();
        if (DAT_0061b944 == 1) {
            FUN_004378a0();
            switch (iVar9) {
            case 1:
            case 2:
            case 3:
            case 4:
            case 5:
            case 6:
                break;
            default:
                goto switchD_0044b9db_default;
            }
            FUN_00437880();
        }
    switchD_0044b9db_default:
        DAT_005e37b0 = FUN_0043dc20();
        if (*(int *)((char *)&DAT_005f9c14 + iVar9 * 0x84) < DAT_0061b944) {
            DAT_005e3794 = 8;
            return;
        }
        if (*(int *)((char *)&DAT_005f9c14 + iVar9 * 0x84) == 1) {
            DAT_005e37a8 = 1;
            DAT_005e3794 = 8;
            FUN_004378c0();
            return;
        }
        DAT_005e3794 = 7;
        FUN_0043dfa0();
        return;
    case 7:
        if (((int *)&DAT_005e39ec)[DAT_005e39ec] < 1 || 6 < ((int *)&DAT_005e39ec)[DAT_005e39ec]) {
            DAT_005e3794 = 4;
            FUN_0043dfa0();
            return;
        }
        break;
    case 8:
        bVar2 = 1;
        iVar9 = 1;
        do {
            FUN_00437920();
            iVar5 = FUN_004371c0();
            if (iVar5 == 0) {
                bVar2 = 0;
            }
            iVar9 = iVar9 + 1;
        } while (iVar9 < 0x13);
        pcVar6 = &DAT_005df65b;
        do {
            if ((pcVar6[-1] == '\0') || (*pcVar6 == '\0')) {
                bVar2 = 0;
            }
            pcVar6 = pcVar6 + 2;
        } while ((int)pcVar6 < 0x5df673);
        if (bVar2) {
            FUN_00437880();
            FUN_00437880();
            FUN_00437880();
        }
        FUN_00437790((void *)((char *)&DAT_005e3a34 + DAT_005e3798 * 0x40), DAT_005e37ac);
        FUN_0043bfd0();
        DAT_005e3b34 = 0x5f;
        if (DAT_005e37a8 == 0) {
            DAT_005e3b38 = 0x39;
            DAT_005e3b3c = 0x3a;
            _DAT_005e3b40 = 0x3c75c28f;
            _DAT_005e3b44 = 0;
            DAT_005e3794 = 9;
            FUN_0043dfa0();
            return;
        }
        DAT_005e3b38 = 0x3b;
        DAT_005e3b3c = 0x3c;
        _DAT_005e3b40 = 0x3c75c28f;
        _DAT_005e3b44 = 0x42a00000;
        DAT_005e3794 = 9;
        FUN_0043dfa0();
        return;
    case 9:
        DAT_005e3bf4 = 0x1fb;
        DAT_005e3bf8 = 0;
        _DAT_005e3bfc = 2;
        _DAT_005e3c00 = 100;
        _DAT_005e3c04 = &DAT_005df8d4;
        DAT_005e3794 = 10;
        FUN_0043dfa0();
        return;
    case 10:
        FUN_0043bf30();
        DAT_005e3794 = 0xb;
        FUN_0043dfa0();
        return;
    case 0xb:
        DAT_005e3794 = 0xc;
        FUN_0043d500();
        return;
    }
    return;
}
