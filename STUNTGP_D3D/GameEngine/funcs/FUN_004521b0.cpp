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
int DAT_005e3790 = 0;

// Forward declarations for callees
void FUN_00438ba0(undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4,
                  undefined4 param_5, undefined4 param_6);
int __fastcall FUN_00438be0(int param_1, int param_2, int param_3, int param_4, int param_5,
                            int param_6);
void FUN_00438a20(undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4,
                  undefined4 param_5, undefined4 param_6, undefined4 param_7, undefined4 param_8);
undefined * __fastcall FUN_0043d5f0(int param_1, int param_2);

// FUNCTION: STUNTGP_D3D 0x004521b0
void __fastcall FUN_004521b0(int param_1, int param_2)
{
    undefined4 local_8 = 0x43210000;
    undefined *uVar1;

    if (DAT_005e3790 != 5)
    {
        local_8 = 0x43500000;
    }
    FUN_00438ba0(0x0c, 4, 0x43fd8000, local_8, param_2 + 0x19f, 0x3fa00000);
    if (DAT_005e3790 == 5)
    {
        FUN_00438be0(0x0c, 4, 0x43f18000, 0x43918000, 0x185, 0x3fc00000);
        FUN_00438a20((undefined4)(param_1 + 0x114), 0, 0x4411c000, 0x43918000, 4,
                     (undefined4)(param_1 + 0x114), 0x3fc00000, 0x41600000);
        FUN_00438be0(0x0c, 4, 0x43f18000, 0x439d8000, 0x186, 0x3fc00000);
        uVar1 = FUN_0043d5f0(*(int *)(param_1 + 0x134 + param_2 * 4), 0);
        FUN_00438a20((undefined4)(param_1 + 0x114), 0, 0x4411c000, 0x439d8000, 4, (undefined4)uVar1,
                     0x3fc00000, 0x41600000);
    }
    return;
}
