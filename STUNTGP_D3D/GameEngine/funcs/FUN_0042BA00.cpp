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
extern int DAT_00636438;

// FUNCTION: STUNTGP_D3D 0x0042ba00
void __fastcall FUN_0042ba00(uint param_1,byte param_2)



{

  int iVar1;

  uint uVar2;

  int iVar3;

  byte *pbVar4;

  ushort *puVar5;

  int *local_10;

  int local_c;

  int *local_8;

  

  if (DAT_00636438 != 0) {

    local_10 = &DAT_00636438;

    iVar3 = DAT_00636438;

    do {

      local_c = *(int *)(iVar3 + 0x58) + 1;

      if (local_c != 0) {

        iVar1 = *(int *)(iVar3 + 0x24);

        local_8 = (int *)(iVar3 + 0x48);

        do {

          if (iVar1 != 0) {

            puVar5 = (ushort *)(*local_8 + 0x24);

            iVar3 = iVar1;

            do {

              uVar2 = (uint)*puVar5;

              if (uVar2 != 0) {

                pbVar4 = (byte *)(*(int *)(puVar5 + 8) + 1);

                do {

                  if (*pbVar4 == param_1) {

                    *pbVar4 = param_2;

                  }

                  pbVar4 = pbVar4 + 8;

                  uVar2 = uVar2 - 1;

                } while (uVar2 != 0);

              }

              puVar5 = puVar5 + 0x20;

              iVar3 = iVar3 + -1;

            } while (iVar3 != 0);

          }

          local_8 = local_8 + 1;

          local_c = local_c + -1;

        } while (local_c != 0);

      }

      local_10 = local_10 + 4;

      iVar3 = *local_10;

    } while (iVar3 != 0);

  }

  return;

}
