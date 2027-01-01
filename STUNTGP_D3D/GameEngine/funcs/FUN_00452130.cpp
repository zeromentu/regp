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

// Forward declarations for callees
void __fastcall FUN_0043da40(undefined4 param_1, undefined4 param_2, float param_3, float param_4,
                             undefined4 param_5, int param_6);

// FUNCTION: STUNTGP_D3D 0x00452130
void __fastcall FUN_00452130(int param_1, float param_2, float param_3, float param_4)
{
    float10 frac;
    float x;
    float y;
    int id;

    frac = (float10)(param_4 + 0.5f) - (float10)(int)(param_4 + 0.5f);
    y = (float)((0.5 - frac) * (float10)200.0 + (float10)param_3);
    x = (float)((float10)param_2 - (float10)100.0 + (float10)sin(frac * 3.1415927) * (float10)100.0);
    id = *(int *)(param_1 + 0x54 + *(int *)(param_1 + 0x1c) * 0x30);
    FUN_0043da40(7, id, x, y, 0x3f000000, 1);
    return;
}
