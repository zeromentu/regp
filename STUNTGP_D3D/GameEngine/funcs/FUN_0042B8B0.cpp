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

// FUNCTION: STUNTGP_D3D 0x0042b8b0
undefined4 __fastcall FUN_0042b8b0(int param_1,uint param_2,int param_3)



{

  int iVar1;

  short *psVar2;

  uint uVar3;

  

  uVar3 = 0;

  iVar1 = *(int *)(param_1 + 0x48 + param_3 * 4);

  if (param_2 != 0) {

    psVar2 = (short *)(iVar1 + 0x24);

    do {

      if ((*(int *)(param_2 * 0x40 + iVar1 + 0x34) == *(int *)(psVar2 + 8)) && (*psVar2 != 0)) {

        return 1;

      }

      psVar2 = psVar2 + 0x20;

      uVar3 = uVar3 + 1;

    } while (uVar3 < param_2);

  }

  return 0;

}
