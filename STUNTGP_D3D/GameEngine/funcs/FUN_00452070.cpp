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
void FUN_00438710(undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4);

// FUNCTION: STUNTGP_D3D 0x00452070
void __fastcall FUN_00452070(int param_1, float param_2, float param_3)
{
    float fVar1;
    float fVar2;

    param_2 = param_2 - (float)(int)param_2;
    if (0.5f <= param_2)
    {
        param_2 = param_2 - 1.0f;
    }
    param_3 = param_3 - (float)(int)param_3;
    if (0.5f <= param_3)
    {
        param_3 = param_3 - 1.0f;
    }
    fVar1 = param_2 * -1280.0f - 35.0f;
    fVar2 = param_3 * -600.0f + 80.0f;
    FUN_00438710(*(undefined4 *)&fVar1, *(undefined4 *)&fVar2, 0x3f800000, 0);
    fVar1 = fVar1 + 255.0f;
    FUN_00438710(*(undefined4 *)&fVar1, *(undefined4 *)&fVar2, 0x3f800000, 0);
    return;
}
