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

struct S_5A4 {
    undefined4 data[0x5a4 / 4];
};

// Extern globals used by this function
extern PALETTEENTRY g_Palette[];

// Forward declarations for callees
int __fastcall FUN_00423e40(undefined4 *param_1);
void __fastcall FUN_00423ff0(undefined4 *param_1);
void __fastcall FUN_00424030(undefined4 *param_1);
void __fastcall FUN_00424070(undefined4 *param_1);

// FUNCTION: STUNTGP_D3D 0x00424310
void __fastcall FUN_00424310(int param_1)
{
    S_5A4 *puVar1 = {0};

    puVar1 = &((S_5A4 *)(&g_Palette[220].peRed))[param_1];
    FUN_00423e40((undefined4 *)puVar1);
    FUN_00423ff0((undefined4 *)puVar1);
    FUN_00424030((undefined4 *)puVar1);
    FUN_00424070((undefined4 *)puVar1);
    return;
}
