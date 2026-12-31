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
int __fastcall FUN_00445f70(unsigned int param_1);
int __cdecl FUN_0046280c(...);

// FUNCTION: STUNTGP_D3D 0x004452e0
void FUN_004452e0(void)
{
    int iVar1;

    if (*(int *)0x612bec == 1) {
        FUN_00445f70(*(int *)0x60d744);
        iVar1 = *(int *)0x60d748;
        FUN_0046280c(g_589604, *(void **)(0x482b88 + iVar1 * 4));
    }
    return;
}
