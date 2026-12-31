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
void __cdecl FUN_0046327f(undefined4 param_1);

// FUNCTION: STUNTGP_D3D 0x0042f190
void __fastcall FUN_0042f190(undefined4 param_1)
{
    FUN_0046327f(param_1);
    return;
}
