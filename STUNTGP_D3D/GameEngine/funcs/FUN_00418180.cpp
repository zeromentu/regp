#include "../Game.h"
#include "funcs.h"

typedef unsigned int undefined4;
typedef unsigned int uint;

// Extern globals used by this function
// DAT_004d5bb8 is used as pointer in this function but defined as int in globals.cpp
// We use it as int and cast to pointer where needed
extern int DAT_004d5bb8;
// DAT_0049a1f8 primary type is int
extern int DAT_0049a1f8;
extern float DAT_004864e8;

// Local prototypes for callees (all pendente)
void FUN_00413e10(void);
void FUN_00414350(void);
void FUN_0041c420(void);
void FUN_00414cf0(void);
void FUN_00414e50(void);
void FUN_00415040(void);
void FUN_004153a0(void);
void FUN_004154c0(void);
void FUN_0041d1c0(void);
void FUN_00418150(void);
void FUN_0042b850(int param_1);

// FUNCTION: STUNTGP_D3D 0x418180
void FUN_00418180(void)
{
    uint uVar1;
    float fVar2;
    int puVar3;
    int iVar4;
    float *pfVar5;
    float *pfVar6;
    float local_68[8];
    float local_48;
    float local_44;
    float local_40;
    undefined4 local_3c;
    undefined4 local_38;
    undefined4 local_34;
    undefined4 local_30;
    undefined4 local_2c;
    float local_18;
    float local_14;
    int local_8;

    DAT_004d5bb8 = (int)&DAT_0049a1f8;
    FUN_0041d1c0();
    local_8 = 6;
    do {
        if (*(undefined4 *)(DAT_004d5bb8 + 0x1BA8) == 1) {
            FUN_00413e10();
            FUN_00414350();
            FUN_0041c420();
            FUN_00414cf0();
            FUN_00414e50();
            FUN_00415040();
            FUN_004153a0();
            FUN_004154c0();
            pfVar5 = (float *)&DAT_004864e8;
            pfVar6 = local_68;
            for (iVar4 = 0x14; iVar4 != 0; iVar4 = iVar4 + -1) {
                *pfVar6 = *pfVar5;
                pfVar5 = pfVar5 + 1;
                pfVar6 = pfVar6 + 1;
            }
            local_68[3] = (float)*(undefined4 *)(DAT_004d5bb8 + 0x1BB8);
            fVar2 = 70.0f - (float)*(undefined4 *)(DAT_004d5bb8 + 0x73B0);
            local_18 = fVar2 * (float)*(undefined4 *)(DAT_004d5bb8 + 0x1CCC);
            local_14 = fVar2 * (float)*(undefined4 *)(DAT_004d5bb8 + 0x1CD0);
            local_68[0] = (float)*(undefined4 *)(DAT_004d5bb8 + 0x1BAC) - local_18;
            local_68[1] = (float)*(undefined4 *)(DAT_004d5bb8 + 0x1BB0) - local_14;
            local_68[2] = (float)*(undefined4 *)(DAT_004d5bb8 + 0x1BB4) - fVar2 * (float)*(undefined4 *)(DAT_004d5bb8 + 0x1CD4);
            local_38 = *(undefined4 *)(DAT_004d5bb8 + 0x1CCC);
            local_34 = *(undefined4 *)(DAT_004d5bb8 + 0x1CD0);
            local_30 = *(undefined4 *)(DAT_004d5bb8 + 0x1CD4);
            local_2c = *(undefined4 *)(DAT_004d5bb8 + 0x1CD8);
            local_48 = (float)*(undefined4 *)(DAT_004d5bb8 + 0x1CDC) + local_68[0];
            local_3c = *(undefined4 *)(DAT_004d5bb8 + 0x1CE8);
            local_44 = (float)*(undefined4 *)(DAT_004d5bb8 + 0x1CE0) + local_68[1];
            local_40 = (float)*(undefined4 *)(DAT_004d5bb8 + 0x1CE4) + local_68[2];
            FUN_00418150();
            puVar3 = DAT_004d5bb8;
            uVar1 = *(undefined4 *)(DAT_004d5bb8 + 0x7640);
            if ((uVar1 == 0) || ((uVar1 < 0x3c && (((byte)uVar1 & 7) < 3)))) {
                *(undefined4 *)(DAT_004d5bb8 + 0x2708) = 0;
            }
            else {
                *(undefined4 *)(DAT_004d5bb8 + 0x2708) = 0x10;
            }
            FUN_0042b850(*(int *)(DAT_004d5bb8 + 0x2708));
        }
        DAT_004d5bb8 = DAT_004d5bb8 + (int)0x1dc9;
        local_8 = local_8 + -1;
    } while (local_8 != 0);
    DAT_004d5bb8 = (int)&DAT_0049a1f8;
    return;
}
