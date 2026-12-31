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

// Extern globals used by this function
extern unsigned int DAT_00582b28;

// FUNCTION: STUNTGP_D3D 0x0042b9a0
void __fastcall FUN_0042b9a0(byte *param_1)



{

  int *piVar1;

  byte bVar2;

  int iVar3;

  byte *pbVar4;

  byte *pbVar5;

  undefined4 *puVar6;

  bool bVar7;

  

  iVar3 = 1;

  if (DAT_00582b28 != 0) {

    puVar6 = &DAT_00582b28;

    do {

      if (iVar3 == 0) {

        return;

      }

      pbVar4 = (byte *)*puVar6;

      pbVar5 = param_1;

      do {

        bVar2 = *pbVar4;

        bVar7 = bVar2 < *pbVar5;

        if (bVar2 != *pbVar5) {

LAB_0042b9e3:

          iVar3 = (1 - (uint)bVar7) - (uint)(bVar7 != 0);

          goto LAB_0042b9e8;

        }

        if (bVar2 == 0) break;

        bVar2 = pbVar4[1];

        bVar7 = bVar2 < pbVar5[1];

        if (bVar2 != pbVar5[1]) goto LAB_0042b9e3;

        pbVar4 = pbVar4 + 2;

        pbVar5 = pbVar5 + 2;

      } while (bVar2 != 0);

      iVar3 = 0;

LAB_0042b9e8:

      piVar1 =(int *)( puVar6 + 1);

      puVar6 = puVar6 + 1;

    } while (*piVar1 != 0);

  }

  return;

}
