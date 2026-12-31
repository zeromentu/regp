#include "../Game.h"
#include "funcs.h"
#include "library_msvc.h"
#include <math.h>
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

// Extern globals used by this function
extern const float g_46e1ec;

// Forward declarations for callees
float10 __fastcall FUN_0042f1c0(undefined4 param_1, float param_2);
void __fastcall FUN_00415c00(undefined4 *param_1, float *param_2, float param_3);
void __fastcall FUN_00415d20(undefined4 *param_1, undefined4 *param_2, float param_3);

// FUNCTION: STUNTGP_D3D 0x00418f70
void FUN_00418f70(void)
{
    float fVar1;
    int *piVar2;
    float local_10[4];
    float local_20[4];

    fVar1 = (float)FUN_0042f1c0(0, 83.33333587646484f);
    piVar2 = g_4d5bb8;
    local_10[0] = fVar1 * *(float *)((char *)piVar2 + 0x1cbc);
    local_10[1] = fVar1 * *(float *)((char *)piVar2 + 0x1cc0);
    local_10[2] = fVar1 * *(float *)((char *)piVar2 + 0x1cc4);
    local_10[0] = local_10[0] + *(float *)((char *)piVar2 + 0x1c8c);
    local_10[1] = local_10[1] + *(float *)((char *)piVar2 + 0x1c90);
    local_10[2] = local_10[2] + *(float *)((char *)piVar2 + 0x1c94);
    FUN_00415c00((undefined4 *)((char *)piVar2 + 0x1bac), local_10, 8.0f);
    fVar1 = (float)FUN_0042f1c0(0, 6.666666507720947f);
    if (fVar1 < g_46e1ec) {
        fVar1 = fVar1 - *(float *)0x46e5c8;
    } else {
        fVar1 = fVar1 + *(float *)0x46e5c8;
    }
    piVar2 = g_4d5bb8;
    local_10[0] = fVar1 * *(float *)((char *)piVar2 + 0x1cbc);
    local_10[1] = fVar1 * *(float *)((char *)piVar2 + 0x1cc0);
    local_10[2] = fVar1 * *(float *)((char *)piVar2 + 0x1cc4);
    fVar1 = (float)FUN_0042f1c0(0, 6.666666507720947f);
    piVar2 = g_4d5bb8;
    fVar1 = (float)fabs(fVar1);
    local_20[0] = fVar1 * *(float *)((char *)piVar2 + 0x1ccc);
    local_20[1] = fVar1 * *(float *)((char *)piVar2 + 0x1cd0);
    local_20[2] = fVar1 * *(float *)((char *)piVar2 + 0x1cd4);
    local_10[0] = local_20[0] + local_10[0];
    local_10[1] = local_20[1] + local_10[1];
    local_10[2] = local_20[2] + local_10[2];
    local_10[0] = local_10[0] + *(float *)((char *)piVar2 + 0x1c8c);
    local_10[1] = local_10[1] + *(float *)((char *)piVar2 + 0x1c90);
    local_10[2] = local_10[2] + *(float *)((char *)piVar2 + 0x1c94);
    FUN_00415d20((undefined4 *)((char *)piVar2 + 0x327c), (undefined4 *)local_10, 8.0f);
    return;
}
