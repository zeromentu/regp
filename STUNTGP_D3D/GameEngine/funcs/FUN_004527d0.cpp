#include "../Game.h"
#include "funcs.h"

typedef char undefined;
typedef unsigned int undefined4;
typedef int code(...);

// Extern globals used by this function
extern int DAT_00486b88[0x400];

// Forward declarations for callees
undefined4 __fastcall FUN_00437a90(undefined4 param_1);

// FUNCTION: STUNTGP_D3D 0x004527d0
int __fastcall FUN_004527d0(int param_1)
{
    return (int)FUN_00437a90((undefined4)DAT_00486b88[1 + param_1 * 0x42]);
}
