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
void __fastcall FUN_00426cf0(int param_1, int param_2, int param_3);

// FUNCTION: STUNTGP_D3D 0x00426d50
void __fastcall FUN_00426d50(void)
{
    int a;
    int b;
    int iVar1;

    __asm {
        mov a, ecx
        mov b, edx
    }
    iVar1 = (int)(*(float *)(&DAT_0048a5d8 + *(int *)(a + 0x38) * 4) * *(float *)0x46e624 +
                  *(float *)0x46e6c4);
    FUN_00426cf0(a, b, iVar1);
    return;
}
