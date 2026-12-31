#include "../Game.h"
#include "funcs.h"
#include "library_msvc.h"
#include <math.h>
#pragma comment(linker, "/OPT:NOREF")
#pragma auto_inline(off)
#pragma inline_depth(0)

typedef char undefined;
typedef unsigned char byte;
typedef unsigned int uint;
typedef unsigned short ushort;
typedef __int64 longlong;
typedef unsigned __int64 ulonglong;
typedef long double float10;
typedef int code(...);

// FUNCTION: STUNTGP_D3D 0x004286e0
void __fastcall FUN_004286e0(float *param_1, float param_2)
{
    float fVar1;

    fVar1 = *param_1;
    if ((*(byte *)0x62d4cc & 0x80) != 0) {
        fVar1 = fVar1 + param_2;
    }
    if (((*(byte *)0x62d4cb & 0x80) != 0) && (fVar1 > g_46e1ec)) {
        fVar1 = fVar1 - param_2;
    }
    *param_1 = (float)fmod((double)fVar1, 1.0);
    return;
}
