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
void FUN_00438710(undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4);

// FUNCTION: STUNTGP_D3D 0x00452000
void __fastcall FUN_00452000(int param_1, float param_2, float param_3)
{
    float fVar1;
    float10 fVar2;

    fVar2 = (float10)sin((double)*(float *)(param_1 + 0x34) * 3.1415927);
    fVar1 = (float)((float10)param_2 - (fVar2 * (float10)20.0 + (float10)120.0));
    FUN_00438710(*(undefined4 *)&fVar1, *(undefined4 *)&param_3, 0x3f800000, 0x203);
    FUN_00438710(*(undefined4 *)&fVar1, *(undefined4 *)&param_3, 0x3f800000, 0x103);
    return;
}
