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
int FUN_00428ab0(int, int, int, int, int, int);

// FUNCTION: STUNTGP_D3D 0x00428ab0
void __fastcall

FUN_00428ab0(int param_1,int param_2,uint *param_3,uint *param_4,uint *param_5,undefined4 *param_6)



{

  uint uVar1;

  uint uVar2;

  int iVar3;

  uint uVar4;

  uint uVar5;

  byte *pbVar6;

  uint uVar7;

  uint local_2c;

  uint local_28;

  uint local_24;

  uint local_20;

  uint local_1c;

  uint local_18;

  uint local_14;

  int local_10;

  uint local_c;

  uint local_8;

  

  uVar1 = *(uint *)(param_1 + 8);

  uVar2 = *(uint *)(param_1 + 0xc);

  local_10 = 0;

  local_20 = 0;

  local_28 = 0;

  local_18 = 0;

  local_14 = 0;

  local_1c = 0;

  uVar5 = uVar2;

  uVar7 = uVar1;

  local_2c = uVar2;

  local_24 = uVar1;

  local_c = uVar1;

  local_8 = uVar2;

  if (uVar2 != 0) {

    do {

      uVar4 = 0;

      if (uVar1 != 0) {

        pbVar6 = (byte *)(local_10 + 2 + param_2);

        do {

          if (pbVar6[-2] == 0xff) {

            if ((pbVar6[-1] != 0) || (*pbVar6 != 0xff)) {

LAB_00428b40:

              if (uVar4 < local_c) {

                local_c = uVar4;

              }

              if (local_14 < uVar4) {

                local_14 = uVar4;

              }

              if (local_1c < local_8) {

                local_8 = local_1c;

              }

              if (local_18 < local_1c) {

                local_18 = local_1c;

              }

            }

          }

          else if (((0x5f < pbVar6[-2]) || (0x5f < pbVar6[-1])) || (0x5f < *pbVar6))

          goto LAB_00428b40;

          uVar4 = uVar4 + 1;

          pbVar6 = pbVar6 + 3;

        } while (uVar4 < uVar1);

        uVar5 = local_8;

        uVar7 = local_c;

      }

      local_10 = uVar1 * 3 + local_10;

      iVar3 = local_14 - uVar7;

      if (iVar3 < 0) {

        iVar3 = 0;

      }

      if (local_20 < iVar3 + 1U) {

        local_20 = iVar3 + 1U;

      }

      iVar3 = local_18 - uVar5;

      if (iVar3 < 2) {

        iVar3 = 2;

      }

      if (local_28 < iVar3 + 1U) {

        local_28 = iVar3 + 1U;

      }

      if (uVar7 < local_24) {

        local_24 = uVar7;

      }

      if (uVar5 < local_2c) {

        local_2c = uVar5;

      }

      local_1c = local_1c + 1;

    } while (local_1c < uVar2);

  }

  *param_3 = local_20;

  *param_4 = uVar2;

  *param_5 = local_24;

  *param_6 = 0;

  return;

}
