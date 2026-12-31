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

struct S16 {
    undefined4 a;
    undefined4 b;
    undefined4 c;
    undefined4 d;
};

// Extern globals used by this function
extern S16 DAT_0046fb30;

// Forward declarations for callees
void __fastcall FUN_00423f40(undefined4 *param_1, int param_2, S16 param_3, undefined4 param_4);

// FUNCTION: STUNTGP_D3D 0x00424070
void __fastcall FUN_00424070(undefined4 *param_1)
{
    int i = 6;

    FUN_00423f40(param_1, i, DAT_0046fb30, 0xffffffff);
    return;
}
