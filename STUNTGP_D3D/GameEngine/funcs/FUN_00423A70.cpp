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

// FUNCTION: STUNTGP_D3D 0x00423a70
undefined4 __stdcall FUN_00423a70(int param_1, undefined4 *param_2)
{
    param_1 = param_1 + 4;
    *param_2 = *(undefined4 *)param_1;
    param_2[1] = *(undefined4 *)(param_1 + 4);
    param_2[2] = *(undefined4 *)(param_1 + 8);
    param_2[3] = *(undefined4 *)(param_1 + 0xc);
    *(int *)0x576b74 = 1;
    return 1;
}
