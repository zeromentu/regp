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
extern int DAT_00582724;

// Forward declarations for callees
undefined4 __fastcall FUN_0042b8b0(int param_1,uint param_2,int param_3);

// FUNCTION: STUNTGP_D3D 0x0042b900
void __fastcall FUN_0042b900(int param_1)



{

  int iVar1;

  char cVar2;

  int iVar3;

  char *pcVar4;

  uint uVar5;

  uint uVar6;

  int *local_10;

  uint local_c;

  ushort *local_8;

  

  local_c = 0;

  if (*(int *)(param_1 + 0x58) != -1) {

    local_10 = (int *)(param_1 + 0x48);

    do {

      uVar6 = 0;

      if (*(int *)(param_1 + 0x24) != 0) {

        local_8 = (ushort *)(*local_10 + 0x24);

        do {

          iVar1 = *(int *)(local_8 + 8);

          iVar3 = FUN_0042b8b0(local_c, 0, 0);

          cVar2 = (char)DAT_00582724;

          if ((iVar3 == 0) && (uVar5 = (uint)*local_8, uVar5 != 0)) {

            pcVar4 = (char *)(iVar1 + 1);

            do {

              *pcVar4 = *pcVar4 + cVar2;

              pcVar4 = pcVar4 + 8;

              uVar5 = uVar5 - 1;

            } while (uVar5 != 0);

          }

          local_8 = local_8 + 0x20;

          uVar6 = uVar6 + 1;

        } while (uVar6 < *(uint *)(param_1 + 0x24));

      }

      local_c = local_c + 1;

      local_10 = local_10 + 1;

    } while (local_c < *(int *)(param_1 + 0x58) + 1U);

  }

  return;

}
