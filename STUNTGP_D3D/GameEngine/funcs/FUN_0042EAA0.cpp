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
void Mem_FreeAllMemory(void);

// FUNCTION: STUNTGP_D3D 0x0042eaa0
void thunk_FUN_0042ea00(void)
{
    Mem_FreeAllMemory();
    return;
}
