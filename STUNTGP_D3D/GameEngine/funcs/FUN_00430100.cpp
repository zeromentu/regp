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
undefined * __fastcall FUN_00422690(undefined *param_1);
void FUN_0044e4a0(void);

// FUNCTION: STUNTGP_D3D 0x00430100
void __fastcall FUN_00430100(int *param_1,int param_2,int param_3,int param_4,int param_5)



{

  int iVar1;

  uint uVar2;

  uint uVar3;

  undefined4 *puVar4;

  undefined4 *puVar5;

  undefined4 local_94;

  byte local_90;

  int local_84;

  int local_70;

  int *local_18;

  int local_14;

  int local_10;

  int local_c;

  int local_8;

  

  local_94 = 0x7c;

  local_18 = param_1;

  local_8 = param_2;

  iVar1 = (**(code **)(*param_1 + 100))(param_1,0,&local_94,1,0);

  if (iVar1 != 0) {

    FUN_00422690(0);

    FUN_0044e4a0();

  }

  if ((local_90 & 8) != 0) {

    uVar2 = (int)(param_5 + (param_5 >> 0x1f & 7U)) >> 3;

    local_10 = uVar2 * param_3;

    param_5 = local_70;

    local_14 = local_84;

    if (0 < param_4) {

      local_c = param_4;

      do {

        iVar1 = 0;

        if (0 < param_3) {

          param_4 = param_3;

          do {

            if (0 < (int)uVar2) {

              puVar4 = (undefined4 *)(iVar1 + local_8);

              puVar5 = (undefined4 *)(iVar1 + param_5);

              for (uVar3 = uVar2 >> 2; uVar3 != 0; uVar3 = uVar3 - 1) {

                *puVar5 = *puVar4;

                puVar4 = puVar4 + 1;

                puVar5 = puVar5 + 1;

              }

              iVar1 = iVar1 + uVar2;

              for (uVar3 = uVar2 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {

                *(undefined1 *)puVar5 = *(undefined1 *)puVar4;

                puVar4 = (undefined4 *)((int)puVar4 + 1);

                puVar5 = (undefined4 *)((int)puVar5 + 1);

              }

            }

            param_4 = param_4 + -1;

          } while (param_4 != 0);

          param_1 = local_18;

        }

        local_8 = local_8 + local_10;

        param_5 = param_5 + local_84;

        local_c = local_c + -1;

      } while (local_c != 0);

    }

    (**(code **)(*param_1 + 0x80))(param_1,0);

  }

  return;

}
