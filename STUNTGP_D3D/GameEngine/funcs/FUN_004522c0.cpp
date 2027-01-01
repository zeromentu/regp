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
char s_MenuText_00487928[] = "MenuText";
void *PTR_DAT_004794e8 = 0;
void *PTR_FUN_004794ec = 0;
// Table at 0x486b88:
//   0x486b88 -> [0]      DAT_00486b88
//   0x486b8c -> [1]      DAT_00486b8c
//   0x486b90 -> [2]      DAT_00486b90
//   0x486c0c -> [0x21]   DAT_00486c0c
//   0x486c10 -> [0x22]   DAT_00486c10
//   0x486c90 -> [0x42]   DAT_00486c90
//   0x486c94 -> [0x43]   DAT_00486c94
//   0x486c98 -> [0x44]   DAT_00486c98
//   0x486d14 -> [0x63]   DAT_00486d14
//   0x486d18 -> [0x64]   DAT_00486d18
//   0x486d9c -> [0x85]   DAT_00486d9c
int DAT_00486b88[0x400] = {0};
int DAT_004869f4[0x100] = {0};

// Extern globals used by this function
extern char DAT_005df568;
extern int DAT_005df580;

// Forward declarations for callees
undefined4 *__fastcall FUN_0043d470(int param_1);
undefined4 __fastcall FUN_0043c860(int param_1, int param_2);
void __fastcall FUN_0043d4c0(int param_1);
undefined4 __fastcall FUN_00437710(undefined4 *param_1, int param_2);
undefined4 __fastcall FUN_004375a0(undefined4 *param_1, int param_2);
undefined4 __fastcall FUN_00437af0(undefined4 param_1);
undefined4 __fastcall FUN_00437a90(undefined4 param_1);

// FUNCTION: STUNTGP_D3D 0x004522c0
undefined4 __fastcall FUN_004522c0(int param_1)
{
    undefined4 *puVar2;
    undefined4 *puVar3;
    int iVar4;
    int iVar5;
    int *piVar6;
    int iVar7;
    int iVar8;
    int local_204[64];
    int local_104[64];

    puVar2 = (undefined4 *)FUN_0043d470(0xc8);
    puVar3 = puVar2;
    for (iVar5 = 0x32; iVar5 != 0; iVar5 = iVar5 + -1)
    {
        *puVar3 = 0;
        puVar3 = puVar3 + 1;
    }
    puVar2[3] = (undefined4)(unsigned int)PTR_DAT_004794e8;
    iVar8 = 0;
    puVar2[4] = (undefined4)(unsigned int)PTR_FUN_004794ec;
    puVar2[1] = 0x29;
    *puVar2 = (undefined4)(unsigned int)s_MenuText_00487928;
    puVar2[2] = 0;
    iVar5 = FUN_0043c860((int)puVar2, 0x4878f0);
    if (iVar5 == 0)
    {
        FUN_0043d4c0((int)puVar2);
        *(undefined4 *)(param_1 + 0x14) = 0;
    }
    else
    {
        *(undefined4 **)(param_1 + 0x14) = puVar2;
    }
    (**(code **)(*(int *)(param_1 + 0x14) + 0x10))(0);
    iVar5 = DAT_00486b88[1];
    *(undefined4 *)(param_1 + 0x18) = 0;
    *(undefined4 *)(param_1 + 0x1c) = 0;
    *(undefined4 *)(param_1 + 0x20) = 0;
    *(undefined4 *)(param_1 + 0x24) = 0;
    *(undefined4 *)(param_1 + 0x28) = 0;
    if (iVar5 != 0)
    {
        puVar3 = (undefined4 *)(DAT_00486b88 + 1);
        do
        {
            piVar6 = (int *)(puVar3 + 0x42);
            puVar3 = puVar3 + 0x42;
        } while (*piVar6 != 0);
    }
    if (DAT_004869f4[0] != 0)
    {
        puVar3 = (undefined4 *)DAT_004869f4;
        do
        {
            piVar6 = (int *)(puVar3 + 8);
            puVar3 = puVar3 + 8;
        } while (*piVar6 != 0);
    }
    puVar3 = (undefined4 *)(DAT_00486b88 + 0x22);
    do
    {
        iVar5 = 0x20;
        puVar2 = puVar3;
        do
        {
            puVar2[-0x20] = 0;
            *puVar2 = 0;
            puVar2 = puVar2 + 1;
            iVar5 = iVar5 + -1;
        } while (iVar5 != 0);
        puVar3 = puVar3 + 0x42;
    } while (puVar3 < (undefined4 *)(DAT_00486b88 + 0x33a));
    iVar5 = 1;
    piVar6 = local_104;
    do
    {
        if (((char *)&DAT_005df568)[iVar5] != '\0')
        {
            *piVar6 = iVar5;
            iVar8 = iVar8 + 1;
            piVar6 = piVar6 + 1;
        }
        iVar5 = iVar5 + 1;
    } while (iVar5 < 0x15);
    FUN_00437710((undefined4 *)local_104, iVar8);
    iVar5 = 0;
    if (0 < iVar8)
    {
        do
        {
            iVar7 = local_104[iVar5];
            iVar4 = FUN_00437af0((undefined4)DAT_00486b88[1]);
            DAT_00486b88[2 + iVar5] = iVar4 + -1 + iVar7;
            iVar5 = iVar5 + 1;
            DAT_00486b88[0x21 + iVar5] = DAT_00486b88[0] + -1 + iVar7;
        } while (iVar5 < iVar8);
    }
    iVar8 = FUN_00437a90((undefined4)DAT_00486b88[1]);
    if (iVar5 < iVar8)
    {
        puVar3 = (undefined4 *)(DAT_00486b88 + 0x22 + iVar5);
        do
        {
            puVar3[-0x20] = 0x77;
            *puVar3 = 0;
            iVar5 = iVar5 + 1;
            puVar3 = puVar3 + 1;
            iVar8 = FUN_00437a90((undefined4)DAT_00486b88[1]);
        } while (iVar5 < iVar8);
    }
    iVar8 = 0;
    iVar5 = 1;
    piVar6 = local_204;
    do
    {
        if (((char *)&DAT_005df580)[iVar5] != '\0')
        {
            *piVar6 = iVar5;
            iVar8 = iVar8 + 1;
            piVar6 = piVar6 + 1;
        }
        iVar5 = iVar5 + 1;
    } while (iVar5 < 0x19);
    FUN_004375a0((undefined4 *)local_204, iVar8);
    iVar5 = 0;
    if (0 < iVar8)
    {
        do
        {
            iVar7 = local_204[iVar5];
            iVar4 = FUN_00437af0((undefined4)DAT_00486b88[0x43]);
            DAT_00486b88[0x44 + iVar5] = iVar4 + -1 + iVar7;
            iVar5 = iVar5 + 1;
            DAT_00486b88[0x63 + iVar5] = DAT_00486b88[0x42] + -1 + iVar7;
        } while (iVar5 < iVar8);
    }
    iVar8 = FUN_00437a90((undefined4)DAT_00486b88[0x43]);
    if (iVar5 < iVar8)
    {
        puVar3 = (undefined4 *)(DAT_00486b88 + 0x64 + iVar5);
        do
        {
            puVar3[-0x20] = 0x77;
            *puVar3 = 0;
            iVar5 = iVar5 + 1;
            puVar3 = puVar3 + 1;
            iVar8 = FUN_00437a90((undefined4)DAT_00486b88[0x43]);
        } while (iVar5 < iVar8);
    }
    puVar3 = (undefined4 *)(DAT_00486b88 + 0x85);
    do
    {
        iVar5 = FUN_00437a90(*puVar3);
        iVar8 = FUN_00437af0(*puVar3);
        iVar7 = 0;
        if (0 < iVar5)
        {
            piVar6 = (int *)(puVar3 + 0x21);
            do
            {
                piVar6[-0x20] = iVar8 + iVar7;
                iVar4 = puVar3[-1] + iVar7;
                iVar7 = iVar7 + 1;
                *piVar6 = iVar4;
                piVar6 = piVar6 + 1;
            } while (iVar7 < iVar5);
        }
        puVar3 = puVar3 + 0x42;
    } while (puVar3 < (undefined4 *)(DAT_00486b88 + 0x319));
    return 1;
}
