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
char s_MenuText_004879b0[] = "MenuText";

// Extern globals used by this function
extern void *PTR_DAT_004794e8;
extern void *PTR_FUN_004794ec;

// Forward declarations for callees
undefined4 *__fastcall FUN_0043d470(int param_1);
undefined4 __fastcall FUN_0043c860(int param_1, int param_2);
void __fastcall FUN_0043d4c0(int param_1);

// FUNCTION: STUNTGP_D3D 0x00452940
undefined4 __fastcall FUN_00452940(int param_1)
{
    undefined4 *puVar2;
    undefined4 *puVar4;
    int iVar3;

    puVar2 = (undefined4 *)FUN_0043d470(0xc8);
    puVar4 = puVar2;
    for (iVar3 = 0x32; iVar3 != 0; iVar3 = iVar3 + -1)
    {
        *puVar4 = 0;
        puVar4 = puVar4 + 1;
    }
    puVar2[3] = (undefined4)(unsigned int)PTR_DAT_004794e8;
    puVar2[4] = (undefined4)(unsigned int)PTR_FUN_004794ec;
    puVar2[1] = 0x29;
    *puVar2 = (undefined4)(unsigned int)s_MenuText_004879b0;
    puVar2[2] = 0;
    iVar3 = FUN_0043c860((int)puVar2, 0x487978);
    if (iVar3 == 0)
    {
        FUN_0043d4c0((int)puVar2);
        *(undefined4 *)(param_1 + 0x14) = 0;
    }
    else
    {
        *(undefined4 **)(param_1 + 0x14) = puVar2;
    }
    iVar3 = *(int *)(param_1 + 0x14);
    (**(code **)(iVar3 + 0x10))(0);
    (**(code **)(iVar3 + 0x10))(0);
    return 1;
}
