#include "../Game.h"
#include "funcs.h"
#include "library_msvc.h"

typedef char undefined;
typedef unsigned char byte;
typedef unsigned int uint;
typedef unsigned short ushort;
typedef __int64 longlong;
typedef unsigned __int64 ulonglong;
typedef long double float10;
typedef int code(...);

// Forward declarations for callees
int __fastcall FUN_004527d0(int param_1);
void __fastcall FUN_004527f0(int param_1, int param_2);
void __fastcall FUN_00452830(float param_1, float param_2);
float10 __fastcall FUN_0043d810(float param_1, float param_2, float param_3);
void FUN_0043df60(undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4,
                  undefined4 param_5, undefined4 param_6);
void FUN_00438190(void);
void FUN_004392b0(void);
void FUN_00440880(void);
void __fastcall FUN_00440890(undefined4 param_1);
void FUN_0043eef0(void);
void __fastcall FUN_004400a0(undefined4 param_1);
void __fastcall FUN_0043dd10(unsigned int param_1);
void __fastcall FUN_0043dd40(undefined4 param_1, undefined4 param_2, undefined4 param_3);
// Helper for bit-casting float values into undefined4 args
static undefined4 fbits(float value)
{
    return *(undefined4 *)&value;
}

// FUNCTION: STUNTGP_D3D 0x00452550
undefined4 __fastcall FUN_00452550(int param_1, undefined4 param_2)
{
    float fVar1;
    int iVar2;
    int iVar3;
    float10 fVar4;
    int local_c;
    int local_8;

    switch (param_2)
    {
    case 2:
        iVar3 = *(int *)(param_1 + 0x14);
        (**(code **)(iVar3 + 0x10))(0);
        iVar3 = (**(code **)(iVar3 + 0x10))(0);
        iVar2 = FUN_004527d0(iVar3);
        local_c = *(int *)(param_1 + 0x18);
        if (local_c < iVar2)
        {
            local_8 = local_c;
        }
        else
        {
            local_8 = iVar2 + -1;
        }
        *(float *)(param_1 + 0x24) = (float)local_8;
        fVar1 = (float)iVar3;
        *(float *)(param_1 + 0x28) = fVar1;
        fVar4 = (float10)FUN_0043d810(*(float *)(param_1 + 0x1c), (float)local_8, 0.001f);
        *(float *)(param_1 + 0x1c) = (float)fVar4;
        fVar4 = (float10)FUN_0043d810(*(float *)(param_1 + 0x20), fVar1, 0.001f);
        *(float *)(param_1 + 0x20) = (float)fVar4;
        if (iVar2 <= local_c)
        {
            local_c = iVar2 + -1;
        }
        FUN_0043df60(fbits((float)iVar2), 0x3f800000, fbits((float)local_c), 0x41400000,
                     0x3f800000, fbits(fVar1));
        return 0;
    case 3:
        FUN_00452830(*(float *)(param_1 + 0x1c), *(float *)(param_1 + 0x20));
        FUN_00438190();
        FUN_004392b0();
        iVar3 = *(int *)(param_1 + 0x14);
        (**(code **)(iVar3 + 0x10))(0);
        iVar3 = (**(code **)(iVar3 + 0x10))(0);
        iVar2 = FUN_004527d0(iVar3);
        local_8 = *(int *)(param_1 + 0x18);
        if (local_8 > iVar2 + -1)
        {
            local_8 = iVar2 + -1;
        }
        iVar3 = (**(code **)(*(int *)(param_1 + 0x14) + 0x10))(0);
        FUN_004527f0(local_8, iVar3);
        break;
    case 0xb:
    case 0xc:
        iVar3 = (**(code **)(*(int *)(param_1 + 0x14) + 0x10))(0);
        if (iVar3 != 0)
        {
            FUN_00440880();
            return 0;
        }
        break;
    case 0xd:
        (**(code **)(*(int *)(param_1 + 0x14) + 0x10))(0);
        iVar3 = FUN_004527d0(0);
        if (iVar3 <= *(int *)(param_1 + 0x18))
        {
            *(int *)(param_1 + 0x18) = iVar3 + -1;
        }
        if (*(int *)(param_1 + 0x18) != 0)
        {
            *(int *)(param_1 + 0x18) = *(int *)(param_1 + 0x18) + -1;
            FUN_00440880();
            FUN_00440890(param_2);
            return 0;
        }
        break;
    case 0xe:
        iVar3 = *(int *)(param_1 + 0x18);
        (**(code **)(*(int *)(param_1 + 0x14) + 0x10))(0);
        iVar2 = FUN_004527d0(0);
        if (iVar3 < iVar2 + -1)
        {
            *(int *)(param_1 + 0x18) = iVar3 + 1;
            FUN_00440880();
            FUN_00440890(param_2);
            return 0;
        }
        break;
    case 0x10:
    case 0x11:
        FUN_0043eef0();
        FUN_00440890(param_2);
        return 0;
    case 0x13:
        FUN_004400a0(0x3);
        FUN_0043dd10(0x534527);
        FUN_0043dd40(0x69, 0x3f000000, 0xbe99999a);
    case 0x14:
        (**(code **)(*(int *)(param_1 + 0x14) + 0x10))(0);
        return 0;
    }
    return 0;
}
