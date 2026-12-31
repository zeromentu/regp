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
undefined4 __fastcall FUN_0042b8b0(int param_1,uint param_2,int param_3);

// FUNCTION: STUNTGP_D3D 0x0042e240
void __fastcall FUN_0042e240(int param_1)



{

  int iVar1;

  byte *pbVar2;

  int iVar3;

  uint uVar4;

  uint local_10;

  int *local_c;

  uint local_8;

  

  local_8 = 0;

  if (*(int *)(param_1 + 0x58) != -1) {

    local_c = (int *)(param_1 + 0x48);

    do {

      local_10 = 0;

      if (*(int *)(param_1 + 0x24) != 0) {

        iVar3 = 0;

        do {

          iVar1 = FUN_0042b8b0(local_8, 0, 0);

          if (iVar1 == 0) {

            uVar4 = (uint)*(ushort *)(iVar3 + *local_c + 0x26);

            if (uVar4 != 0) {

              pbVar2 = (byte *)(*(int *)(iVar3 + 0x2c + *local_c) + 0xe);

              do {

                pbVar2[1] = (byte)(((uint)pbVar2[1] * 0xff) / 0xff);

                *pbVar2 = (byte)(((uint)*pbVar2 * 0xff) / 0xff);

                pbVar2[-1] = (byte)(((uint)pbVar2[-1] * 0xff) / 0xff);

                uVar4 = uVar4 - 1;

                pbVar2[-2] = (byte)(((uint)pbVar2[-2] * 0xff) / 0xff);

                pbVar2 = pbVar2 + 0x10;

              } while (uVar4 != 0);

            }

          }

          local_10 = local_10 + 1;

          iVar3 = iVar3 + 0x40;

        } while (local_10 < *(uint *)(param_1 + 0x24));

      }

      local_8 = local_8 + 1;

      local_c = local_c + 1;

    } while (local_8 < *(int *)(param_1 + 0x58) + 1U);

  }

  return;

}
