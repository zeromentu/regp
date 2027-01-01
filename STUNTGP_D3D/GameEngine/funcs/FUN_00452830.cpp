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
int __fastcall FUN_004527d0(int param_1);
void FUN_00438710(undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4);

static undefined4 fbits(float value)
{
    return *(undefined4 *)&value;
}

// FUNCTION: STUNTGP_D3D 0x00452830
void __fastcall FUN_00452830(float param_1, float param_2)
{
    int iVar1;
    int local_1c;
    int local_18;
    int local_14;
    int local_c;
    int local_8;

    local_18 = (int)param_1;
    local_8 = local_18 + -1;
    local_c = (int)param_2;
    local_18 = local_18 + 3;
    local_14 = local_c + 2;
    if (local_8 < 0)
    {
        local_8 = 0;
    }
    if (local_c < 0)
    {
        local_c = 0;
    }
    if (0x20 < local_18)
    {
        local_18 = 0x20;
    }
    if (0xc < local_14)
    {
        local_14 = 0xc;
    }
    if (local_c < local_14)
    {
        do
        {
            iVar1 = FUN_004527d0(local_c);
            if (local_18 < iVar1)
            {
                iVar1 = local_18;
            }
            if (local_8 < iVar1)
            {
                local_1c = local_8;
                do
                {
                    float fx;
                    float fy;
                    fx = 384.0f - (param_1 - (float)local_1c) * 230.40001f;
                    fy = 198.0f - (param_2 - (float)local_c) * 230.40001f;
                    FUN_00438710(fbits(fx), fbits(fy), 0x3f800000, 3);
                    local_1c = local_1c + 1;
                } while (local_1c < iVar1);
            }
            local_c = local_c + 1;
        } while (local_c < local_14);
    }
    return;
}
