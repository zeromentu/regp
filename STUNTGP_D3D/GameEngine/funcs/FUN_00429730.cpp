#include "../Game.h"
#include "funcs.h"
typedef unsigned int uint;
typedef unsigned short ushort;

// Extern globals used by this function
extern int DAT_0061c530;
extern int DAT_0061c508;
extern int DAT_0061c51c;
extern int DAT_0061c528;
extern float *DAT_0061c510;
extern float **DAT_0061c520;
extern float _DAT_0061c42c;
extern float _DAT_0061c438;
extern float _DAT_0061c428;
extern float _DAT_0061c43c;
extern float _DAT_0061c430;
extern float _DAT_0061c440;
extern float _DAT_0061c448;
extern float _DAT_0061c44c;
extern float _DAT_0061c450;
extern float _DAT_0061c458;
extern float _DAT_0061c45c;
extern float _DAT_0061c460;
extern float DAT_0061c3e8;
extern float _DAT_0061c3fc;
extern float _DAT_0061c410;
extern float _DAT_0061c420;

// FUNCTION: STUNTGP_D3D 0x429730
void FUN_00429730(void)
{
    ushort *puVar1;
    ushort uVar2;
    float fVar3;
    float fVar4;
    float fVar5;
    uint uVar6;
    int iVar7;
    float *pfVar8;
    uint uVar9;
    float *pfVar10;
    ushort *puVar11;

    iVar7 = DAT_0061c530;
    uVar6 = DAT_0061c508;
    if (DAT_0061c51c < DAT_0061c528) {
        uVar9 = DAT_0061c51c;
        do {
            puVar11 = *(ushort **)(uVar9 + 4);
            uVar2 = *puVar11;
            while (uVar2 != 0xffff) {
                pfVar10 = (float *)((uint)uVar2 * 0x20 + DAT_0061c510);
                if (*(ushort *)((int)pfVar10 + 0x12) != uVar6) {
                    *DAT_0061c520 = pfVar10;
                    fVar5 = _DAT_0061c428;
                    DAT_0061c520 = DAT_0061c520 + 1;
                    pfVar8 = (float *)((uint)*puVar11 * 0x10 + *(int *)(iVar7 + 0x30));
                    *(short *)((int)pfVar10 + 0x12) = (short)uVar6;
                    fVar3 = _DAT_0061c44c * pfVar8[2] + _DAT_0061c43c * pfVar8[1] + _DAT_0061c42c * *pfVar8 +
                            _DAT_0061c45c;
                    fVar4 = _DAT_0061c430 * *pfVar8 + _DAT_0061c450 * pfVar8[2] + _DAT_0061c440 * pfVar8[1] +
                            _DAT_0061c460;
                    *pfVar10 = DAT_0061c3e8 *
                               (_DAT_0061c448 * pfVar8[2] + _DAT_0061c438 * pfVar8[1] + fVar5 * *pfVar8 +
                               _DAT_0061c458);
                    pfVar10[1] = _DAT_0061c3fc * fVar3;
                    pfVar10[2] = _DAT_0061c410 * fVar4 + _DAT_0061c420;
                    pfVar10[7] = fVar4;
                }
                puVar1 = puVar11 + 1;
                puVar11 = puVar11 + 1;
                uVar2 = *puVar1;
            }
            uVar9 = uVar9 + 8;
        } while (uVar9 < DAT_0061c528);
    }
    return;
}
