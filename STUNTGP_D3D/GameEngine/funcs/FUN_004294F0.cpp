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
int __cdecl FUN_00463041(int, int);

// FUNCTION: STUNTGP_D3D 0x004294f0
void FUN_004294f0(void)
{
    FUN_00463041(0x10000, 0x30000);
    FUN_00463041(0, 0x300);
    return;
}
