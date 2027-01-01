#include "../Game.h"
#include "funcs.h"
#include "library_msvc.h"
#include <math.h>

typedef char undefined;
typedef unsigned char byte;
typedef unsigned int uint;
typedef unsigned short ushort;
typedef __int64 longlong;
typedef unsigned __int64 ulonglong;
typedef long double float10;
typedef int code(...);

// Globals defined by this function
int DAT_005e37dc[0x100] = {0};

// Extern globals used by this function
extern int DAT_005e38dc;

// Forward declarations for callees
void FUN_00438710(undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4);
float10 __fastcall FUN_0043d810(float param_1, float param_2, float param_3);
undefined4 __fastcall FUN_00452d70(undefined4 param_1);
void FUN_00440880(void);
void __fastcall FUN_00440890(undefined4 param_1);
void FUN_0043eef0(void);
void __fastcall FUN_004400a0(undefined4 param_1);
void __fastcall FUN_0043dd10(unsigned int param_1);
void __fastcall FUN_0043dd40(undefined4 param_1, undefined4 param_2, undefined4 param_3);

static undefined4 fbits(float value)
{
    return *(undefined4 *)&value;
}

// FUNCTION: STUNTGP_D3D 0x00452d90
undefined4 __fastcall FUN_00452d90(int param_1, undefined4 param_2)
{
    float fVar1;
    float fVar2;
    undefined4 uVar3;
    int iVar4;
    float10 fVar5;
    float10 fVar6;
    int local_10;

    switch (param_2)
    {
    case 1:
        if (*(int *)(param_1 + 0x1c) == 0)
        {
            return 0;
        }
        break;
    case 2:
        iVar4 = *(int *)(param_1 + 0x14);
        (**(code **)(iVar4 + 0x10))(0);
        iVar4 = (**(code **)(iVar4 + 0x10))(0);
        *(float *)(param_1 + 0x24) = (float)iVar4;
        fVar5 = (float10)FUN_0043d810(*(float *)(param_1 + 0x20), (float)iVar4, 0.001f);
        *(float *)(param_1 + 0x20) = (float)fVar5;
        return 0;
    case 3:
        (**(code **)(*(int *)(param_1 + 0x14) + 0x10))(0);
        local_10 = 0;
        if (0 < DAT_005e38dc)
        {
            do
            {
                fVar5 = (((float10)local_10 - (float10)*(float *)(param_1 + 0x20)) *
                         (float10)6.2831855) /
                        (float10)DAT_005e38dc;
                fVar6 = (float10)cos((double)fVar5);
                fVar1 = (float)(fVar6 * (float10)200.0 + (float10)68.0);
                fVar5 = (float10)sin((double)fVar5);
                fVar2 = (float)(fVar5 * (float10)130.0 + (float10)240.0);
                FUN_00438710(fbits(fVar1), fbits(fVar2), 0x3f800000, 0x203);
                FUN_00438710(fbits(fVar1), fbits(fVar2), 0x3f800000, 0x103);
                local_10 = local_10 + 1;
            } while (local_10 < DAT_005e38dc);
        }
        return 0;
    case 0x10:
        iVar4 = *(int *)(param_1 + 0x14);
        (**(code **)(iVar4 + 0x10))(0);
        uVar3 = (**(code **)(iVar4 + 0x10))(0);
        *(undefined4 *)(param_1 + 0x18) = uVar3;
        break;
    case 0x11:
        if (*(int *)(param_1 + 0x28) < 1)
        {
            FUN_00440880();
            return 0;
        }
        FUN_00452d70(*(undefined4 *)(param_1 + 0x28));
        FUN_00440890(param_2);
        FUN_0043eef0();
        return 0;
    case 0x13:
        FUN_004400a0(1);
        FUN_0043dd10(0x114311);
        FUN_0043dd40(0x5d, 0x3e99999a, 0xbf000000);
    case 0xb:
    case 0xc:
    case 0x14:
        (**(code **)(*(int *)(param_1 + 0x14) + 0x10))(0);
        return 0;
    }
    FUN_00452d70((undefined4)DAT_005e37dc[*(int *)(param_1 + 0x18) * 9]);
    FUN_0043eef0();
    return 0;
}
