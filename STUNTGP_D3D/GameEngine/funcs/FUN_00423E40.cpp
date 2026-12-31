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

struct S6 {
    undefined4 f0;
    undefined4 f1;
    undefined4 f2;
    undefined4 f3;
    undefined4 f4;
    undefined4 f5;
};

// Extern globals used by this function
extern int DAT_00477650;

// Forward declarations for callees
bool __fastcall FUN_00423d30(undefined4 *param_1, undefined4 *param_2, int param_3);

// FUNCTION: STUNTGP_D3D 0x00423e40
int __fastcall FUN_00423e40(undefined4 *param_1)
{
    S6 local;

    local.f0 = 0;
    local.f1 = 0x2710;
    local.f2 = 0x2710;
    local.f3 = 0x2710;
    local.f4 = 0x2710;
    local.f5 = DAT_00477650;
    FUN_00423d30(param_1, (undefined4 *)&local, 0);
    return 1;
}
