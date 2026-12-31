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

// FUNCTION: STUNTGP_D3D 0x0042b7b0
void __fastcall FUN_0042b7b0(int param_1,short param_2)



{

  short *psVar1;

  int iVar2;

  

  *(byte *)(param_1 + 2) = *(byte *)(param_1 + 2) | 8;

  psVar1 = *(short **)(param_1 + 0x48 + *(int *)(param_1 + 0x5c) * 4);

  for (iVar2 = *(int *)(param_1 + 0x24); iVar2 != 0; iVar2 = iVar2 + -1) {

    if (*psVar1 == 1) {

      psVar1[1] = psVar1[1] | param_2 << 8 | 0x80U;

    }

    psVar1 = psVar1 + 0x20;

  }

  return;

}
