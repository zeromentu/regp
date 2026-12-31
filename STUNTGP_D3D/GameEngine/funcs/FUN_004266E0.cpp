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
extern int DAT_0048a5d8;

// Forward declarations for callees
void __fastcall FUN_00426370(undefined4 param_1,int param_2);

// FUNCTION: STUNTGP_D3D 0x004266e0
void __fastcall FUN_004266e0(int param_1,int param_2,int param_3)



{

  float fVar1;

  float *pfVar2;

  float *pfVar3;

  uint uVar4;

  uint uVar5;

  uint uVar6;

  uint local_c;

  uint local_8;

  

  uVar6 = *(uint *)(param_1 + 0x38);

  uVar5 = (uint)(*(ushort *)(param_2 + 0x24) >> 1);

  if (param_3 == 2) {

    uVar5 = uVar5 + 1;

  }

  local_8 = 0;

  if (uVar5 != 0) {

    local_c = 0;

    pfVar2 = (float *)(*(int *)(param_2 + 0x30) + 8);

    uVar4 = uVar5 << 5;

    pfVar3 = (float *)((uint)(*(ushort *)(param_2 + 0x28) >> 1) * 0x10 + 8 +

                      *(int *)(param_2 + 0x30));

    do {

      if (param_3 == 2) {

        if (local_c < 0x100) {

          fVar1 = (float)local_c;

        }

        else {

LAB_00426764:

          fVar1 = 256.0;

        }

      }

      else {

        if (local_8 < uVar5 - 8) goto LAB_00426764;

        fVar1 = (float)uVar4;

      }

      fVar1 = fVar1 * *(float *)(&DAT_0048a5d8 + uVar6 * 4);

      uVar6 = uVar6 + 0x400 & 0x1fff;

      *pfVar2 = fVar1;

      *pfVar3 = fVar1;

      pfVar2[4] = fVar1;

      pfVar3[4] = fVar1;

      pfVar2 = pfVar2 + 8;

      local_8 = local_8 + 1;

      local_c = local_c + 0x20;

      uVar4 = uVar4 - 0x20;

      pfVar3 = pfVar3 + 8;

    } while (local_8 < uVar5);

  }

  FUN_00426370(0, 0);

  return;

}
