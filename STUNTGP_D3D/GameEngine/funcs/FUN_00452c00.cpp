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

// Globals defined by this function
char s_MenuText_00487a40[] = "MenuText";
int DAT_005e37b4 = 0;
int DAT_004879c8[8] = {0};
int DAT_004879e8[8] = {0};
int DAT_00624bb8[0x400] = {0};

// Extern globals used by this function
extern int DAT_005df5f0;
extern int DAT_005e38dc;
extern void *PTR_DAT_004794e8;
extern void *PTR_FUN_004794ec;

// Forward declarations for callees
undefined4 *__fastcall FUN_0043d470(int param_1);
undefined4 __fastcall FUN_0043c860(int param_1, int param_2);
void __fastcall FUN_0043d4c0(int param_1);
undefined4 FUN_00445ad0(void);
int __fastcall FUN_00440c40(int param_1);

// FUNCTION: STUNTGP_D3D 0x00452c00
undefined4 __fastcall FUN_00452c00(int param_1)
{
    float fVar1;
    int iVar4;
    undefined4 *puVar5;
    int iVar6;
    int *piVar7;
    int *piVar8;
    undefined4 *puVar9;
    int *piVar10;
    bool bVar11;

    iVar4 = 0;
    *(int *)(param_1 + 0x28) = DAT_005df5f0;
    iVar6 = DAT_005e38dc;
    *(undefined4 *)(param_1 + 0x18) = 0;
    *(undefined4 *)(param_1 + 0x20) = 0;
    *(undefined4 *)(param_1 + 0x24) = 0;
    if (0 < iVar6)
    {
        piVar7 = DAT_00624bb8;
        do
        {
            piVar8 = DAT_004879c8;
            piVar10 = piVar7;
            for (iVar6 = 8; iVar6 != 0; iVar6 = iVar6 + -1)
            {
                *piVar10 = *piVar8;
                piVar8 = piVar8 + 1;
                piVar10 = piVar10 + 1;
            }
            *piVar7 = iVar4;
            piVar7[3] = iVar4 + 0x2dd;
            iVar4 = iVar4 + 1;
            piVar7 = piVar7 + 8;
        } while (iVar4 < DAT_005e38dc);
    }
    puVar9 = (undefined4 *)DAT_004879e8;
    puVar5 = (undefined4 *)(DAT_00624bb8 + iVar4 * 8);
    for (iVar6 = 8; iVar6 != 0; iVar6 = iVar6 + -1)
    {
        *puVar5 = *puVar9;
        puVar9 = puVar9 + 1;
        puVar5 = puVar5 + 1;
    }
    puVar5 = (undefined4 *)FUN_0043d470(0xc8);
    puVar9 = puVar5;
    for (iVar6 = 0x32; iVar6 != 0; iVar6 = iVar6 + -1)
    {
        *puVar9 = 0;
        puVar9 = puVar9 + 1;
    }
    puVar5[3] = (undefined4)(unsigned int)PTR_DAT_004794e8;
    puVar5[1] = 0x29;
    *puVar5 = (undefined4)(unsigned int)s_MenuText_00487a40;
    puVar5[2] = 0;
    puVar5[4] = (undefined4)(unsigned int)PTR_FUN_004794ec;
    iVar6 = FUN_0043c860((int)puVar5, 0x487a08);
    if (iVar6 == 0)
    {
        FUN_0043d4c0((int)puVar5);
        *(undefined4 *)(param_1 + 0x14) = 0;
    }
    else
    {
        *(undefined4 **)(param_1 + 0x14) = puVar5;
    }
    iVar6 = *(int *)(param_1 + 0x14);
    (**(code **)(iVar6 + 0x10))(0);
    (**(code **)(iVar6 + 0x10))(0);
    bVar11 = DAT_005df5f0 == 0;
    *(undefined4 *)(param_1 + 0x1c) = DAT_005e37b4;
    if (bVar11)
    {
        DAT_005df5f0 = FUN_00445ad0();
        bVar11 = DAT_005df5f0 == 0;
        *(undefined4 *)(param_1 + 0x1c) = 0;
        if (bVar11)
        {
            goto LAB_00452d19;
        }
    }
    iVar4 = FUN_00440c40(DAT_005df5f0);
    if (iVar4 < 0)
    {
        DAT_005df5f0 = 0;
        *(undefined4 *)(param_1 + 0x18) = 0;
    }
    else
    {
        *(int *)(param_1 + 0x18) = iVar4;
    }
LAB_00452d19:
    if (DAT_005e38dc < 2)
    {
        *(undefined4 *)(param_1 + 0x1c) = 1;
    }
    iVar4 = *(int *)(param_1 + 0x18);
    (**(code **)(iVar6 + 0x10))(iVar4);
    fVar1 = (float)iVar4;
    *(float *)(param_1 + 0x24) = fVar1;
    *(float *)(param_1 + 0x20) = fVar1;
    return 1;
}
