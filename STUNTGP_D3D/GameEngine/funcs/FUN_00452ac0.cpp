#include "../Game.h"
#include "funcs.h"
#include "library_msvc.h"

typedef char undefined;
typedef unsigned char byte;
typedef unsigned int uint;
typedef unsigned short ushort;
typedef __int64 longlong;
typedef unsigned __int64 ulonglong;
typedef long double float10;
typedef int code(...);

// Forward declarations for callees
float10 FUN_00438950(float param_1);
int __fastcall FUN_00438be0(int param_1, int param_2, int param_3, int param_4, int param_5,
                            int param_6);

static undefined4 fbits(float value)
{
    return *(undefined4 *)&value;
}

// FUNCTION: STUNTGP_D3D 0x00452ac0
void FUN_00452ac0(void)
{
    int iVar1;
    float10 fVar2;
    float local_8;

    fVar2 = (float10)FUN_00438950(1.25f);
    iVar1 = 0x2b6;
    local_8 = (float)(((float10)480.0 - fVar2 * (float10)16.0) * (float10)0.5);
    do
    {
        FUN_00438be0(0x0c, 4, 0x43a00000, fbits(local_8), iVar1, 0x3fa00000);
        local_8 = local_8 + (float)fVar2;
        iVar1 = iVar1 + 1;
    } while (iVar1 < 0x2c6);
    return;
}
