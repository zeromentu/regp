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

// Extern globals used by this function
extern int DAT_00486b88[0x400];

// Forward declarations for callees
void FUN_00438ba0(undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4,
                  undefined4 param_5, undefined4 param_6);

// FUNCTION: STUNTGP_D3D 0x004527f0
void __fastcall FUN_004527f0(int param_1, int param_2)
{
    int value;

    value = DAT_00486b88[0x22 + param_1 + param_2 * 0x42];
    if (value != 0)
    {
        FUN_00438ba0(0x0c, 4, 0x43c00000, 0x43bf0000, value, 0x3fc00000);
    }
    return;
}
