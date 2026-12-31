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

// FUNCTION: STUNTGP_D3D 0x004222c0
int __fastcall FUN_004222c0(int param_1)



{

  byte *pbVar1;

  byte bVar2;

  int iVar3;

  int iVar4;

  int iVar5;

  int iVar6;

  uint uVar7;

  byte *pbVar8;

  byte *pbVar9;

  int iVar10;

  int iStack00000004;

  int local_8;

  

  local_8 = -1;

  iVar3 = __ftol(0);

  iVar4 = __ftol(0);

  iVar5 = __ftol(0);

  iVar10 = 10000000;

  pbVar8 = (byte *)(param_1 + 5);

  iStack00000004 = 1;

  do {

    bVar2 = *pbVar8;

    pbVar1 = pbVar8 + 1;

    pbVar9 = pbVar8 + 2;

    pbVar8 = pbVar8 + 4;

    uVar7 = (int)((uint)bVar2 - iVar3) >> 0x1f;

    iVar6 = ((uint)bVar2 - iVar3 ^ uVar7) - uVar7;

    if (((iVar6 <= iVar10) &&

        (uVar7 = (int)((uint)*pbVar1 - iVar4) >> 0x1f,

        iVar6 = iVar6 + (((uint)*pbVar1 - iVar4 ^ uVar7) - uVar7), iVar6 <= iVar10)) &&

       (uVar7 = (int)((uint)*pbVar9 - iVar5) >> 0x1f,

       iVar6 = iVar6 + (((uint)*pbVar9 - iVar5 ^ uVar7) - uVar7), iVar6 <= iVar10)) {

      local_8 = iStack00000004;

      iVar10 = iVar6;

    }

    iStack00000004 = iStack00000004 + 1;

  } while (iStack00000004 < 0x100);

  return local_8;

}
