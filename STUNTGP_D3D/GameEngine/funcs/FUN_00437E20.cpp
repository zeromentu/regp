#include "../Game.h"
#include "funcs.h"
#include "library_msvc.h"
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

// Forward declarations for callees
void __fastcall FUN_00436400(int param_1, undefined4 *param_2);

// FUNCTION: STUNTGP_D3D 0x00437e20
void __fastcall FUN_00437e20(int param_1)
{
    if (*(int *)(param_1 + 0x18) != 0) {
        FUN_00436400(0x4793c0, (undefined4 *)(param_1 + 0x14));
    }
    return;
}
