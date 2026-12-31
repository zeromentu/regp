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
extern unsigned int DAT_00582f28;

// Forward declarations for callees
void __fastcall FUN_0042ba00(uint param_1,byte param_2);

// FUNCTION: STUNTGP_D3D 0x0042ba90
void FUN_0042ba90(void)



{

  int *piVar1;

  byte bVar2;

  byte *pbVar3;

  int iVar4;

  byte *pbVar5;

  undefined4 *puVar6;

  bool bVar7;

  undefined4 *local_10;

  int local_c;

  int local_8;

  

  local_c = 0;

  if (DAT_00582b28 != 0) {

    local_10 = &DAT_00582b28;

    do {

      pbVar3 = (byte *)*local_10;

      local_8 = 0;

      pbVar5 =(unsigned char *)( DAT_00582f28);

      do {

        bVar2 = *pbVar3;

        bVar7 = bVar2 < *pbVar5;

        if (bVar2 != *pbVar5) {

LAB_0042bae8:

          iVar4 = (1 - (uint)bVar7) - (uint)(bVar7 != 0);

          goto LAB_0042baed;

        }

        if (bVar2 == 0) break;

        bVar2 = pbVar3[1];

        bVar7 = bVar2 < pbVar5[1];

        if (bVar2 != pbVar5[1]) goto LAB_0042bae8;

        pbVar3 = pbVar3 + 2;

        pbVar5 = pbVar5 + 2;

      } while (bVar2 != 0);

      iVar4 = 0;

LAB_0042baed:

      if (iVar4 != 0) {

        puVar6 = &DAT_00582f28;

        do {

          pbVar3 = (byte *)puVar6[1];

          local_8 = local_8 + 1;

          puVar6 = puVar6 + 1;

          pbVar5 = (byte *)*local_10;

          do {

            bVar2 = *pbVar5;

            bVar7 = bVar2 < *pbVar3;

            if (bVar2 != *pbVar3) {

LAB_0042bb2b:

              iVar4 = (1 - (uint)bVar7) - (uint)(bVar7 != 0);

              goto LAB_0042bb30;

            }

            if (bVar2 == 0) break;

            bVar2 = pbVar5[1];

            bVar7 = bVar2 < pbVar3[1];

            if (bVar2 != pbVar3[1]) goto LAB_0042bb2b;

            pbVar5 = pbVar5 + 2;

            pbVar3 = pbVar3 + 2;

          } while (bVar2 != 0);

          iVar4 = 0;

LAB_0042bb30:
;
        } while (iVar4 != 0);

      }

      if (local_c != local_8) {

        FUN_0042ba00(0, 0);

      }

      piVar1 =(int *)( local_10 + 1);

      local_10 = local_10 + 1;

      local_c = local_c + 1;

    } while (*piVar1 != 0);

  }

  return;

}
