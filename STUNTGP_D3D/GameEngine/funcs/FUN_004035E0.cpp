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

// Extern globals used by this function
extern unsigned int DAT_00486538;

// Forward declarations for callees
void __fastcall FUN_00434590(byte *param_1);

// FUNCTION: STUNTGP_D3D 0x004035e0
void FUN_004035e0(void)
{
    int iVar1;
    undefined4 *puVar2;
    undefined4 *puVar3;
    char *puVar4;
    undefined4 local_6c[0x1a];

    puVar4 = (char *)g_4722d0;
    puVar2 = &DAT_00486538;
    puVar3 = local_6c;
    for (iVar1 = 0x1a; iVar1 != 0; iVar1 = iVar1 + -1) {
        *puVar3 = *puVar2;
        puVar2 = puVar2 + 1;
        puVar3 = puVar3 + 1;
    }
    local_6c[0] = 0x58;
    *(undefined2 *)&local_6c[1] = 0;
    puVar4 = puVar4 + 8;
    local_6c[6] = *(undefined4 *)puVar4;
    local_6c[7] = *(undefined4 *)(puVar4 + 4);
    local_6c[8] = *(undefined4 *)(puVar4 + 8);
    local_6c[9] = *(undefined4 *)(puVar4 + 0xc);
    FUN_00434590((byte *)local_6c);
    return;
}
