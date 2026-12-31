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

typedef int(__stdcall *method_48)(int *param_1, void *param_2, void *param_3, void *param_4, int param_5);
typedef int(__stdcall *method_1c)(int *param_1, int param_2, int param_3);

struct S16 {
    undefined4 a;
    undefined4 b;
    undefined4 c;
    undefined4 d;
};

// Extern globals used by this function
extern int DAT_00477640;
extern int DAT_00477648;
extern int DAT_0047764c;
extern int DAT_00576550;
extern int DAT_00576b78;

// FUNCTION: STUNTGP_D3D 0x00423f40
void __fastcall FUN_00423f40(undefined4 *param_1, int param_2, S16 param_3, undefined4 param_4)
{
    undefined4 *puVar1;
    int *piVar2;
    undefined4 local_14[4];

    local_14[0] = 10000;
    puVar1 = param_1 + param_2 * 0x1e + 0x12;
    local_14[1] = 0;
    local_14[2] = 0;
    puVar1[2] = param_4;
    puVar1[4] = DAT_0047764c;
    puVar1[7] = DAT_00477648;
    *puVar1 = 0x34;
    puVar1[0xc] = (unsigned int)&local_14[0];
    piVar2 = (int *)*param_1;
    puVar1[1] = 0x12;
    puVar1[3] = 0;
    puVar1[5] = 0xffffffff;
    puVar1[6] = 0;
    puVar1[8] = (unsigned int)&DAT_00477640;
    puVar1[9] = (unsigned int)&DAT_00576b78;
    puVar1[10] = 0;
    puVar1[0xb] = 0x10;
    local_14[3] = 100000;
    (*(method_48 *)(*piVar2 + 0x48))(piVar2, &param_3, puVar1, param_1 + param_2 * 0x1e + 1, 0);
    piVar2 = *(int **)(param_2 * 0x78 + 4 + DAT_00576550);
    if (piVar2 != (int *)0) {
        (*(method_1c *)(*piVar2 + 0x1c))(piVar2, 1, 0);
    }
    return;
}
