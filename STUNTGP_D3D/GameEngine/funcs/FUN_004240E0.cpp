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

typedef int(__stdcall *method_1c)(int *param_1, int param_2, int param_3);

// Forward declarations for callees
void __fastcall FUN_00424310(int param_1);

// FUNCTION: STUNTGP_D3D 0x004240e0
void __fastcall FUN_004240e0(int param_1)
{
    int *piVar1;
    int *piVar2;

    if (*(int *)0x576b70 != 1) {
        *(int *)0x576b70 = 1;
        FUN_00424310(param_1);
        piVar2 = (int *)0x572cec;
        do {
            piVar1 = (int *)*piVar2;
            if (piVar1 != (int *)0) {
                (*(method_1c *)(*piVar1 + 0x1c))(piVar1, 1, 0);
            }
            piVar2 = piVar2 + 0x1e;
        } while ((int)piVar2 < 0x57328c);
    }
    return;
}
