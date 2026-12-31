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
void __cdecl FUN_00462f9e(void *param_1);

// FUNCTION: STUNTGP_D3D 0x00440c20
void FUN_00440c20(void)
{
    int iVar1;

    iVar1 = *(int *)0x6087a0;
    if (iVar1 != 0) {
        FUN_00462f9e((void *)iVar1);
        *(int *)0x6087a0 = 0;
    }
    return;
}
