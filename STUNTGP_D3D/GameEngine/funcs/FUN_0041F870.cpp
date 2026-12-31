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
extern int DAT_00624480;

// Forward declarations for callees
void __fastcall FUN_00420b20(float *param_1,ushort *param_2);

#define ABS(x) ((x) < 0 ? -(x) : (x))

// FUNCTION: STUNTGP_D3D 0x0041f870
undefined4 __fastcall FUN_0041f870(int param_1)



{

  float *pfVar1;

  undefined4 uVar2;

  uint uVar3;

  float *pfVar4;

  ushort *puVar5;

  float local_14;

  float local_10;

  float local_c;

  

  puVar5 = (ushort *)(*(int *)(DAT_00624480 + 4) + (uint)*(ushort *)(param_1 + 2) * 2);

  pfVar4 = (float *)((uint)*(ushort *)

                            (*(int *)(DAT_00624480 + 4) + (uint)*(ushort *)(param_1 + 2) * 2) * 0x10

                    + *(int *)(DAT_00624480 + 8));

  FUN_00420b20(0, 0);

  uVar2 = 1;

  uVar3 = (uint)*(byte *)(param_1 + 1);

  if (uVar3 != 0) {

    do {

      pfVar1 = (float *)((uint)*puVar5 * 0x10 + *(int *)(DAT_00624480 + 8));

      if (0.1 < ABS(local_14 * (*pfVar1 - *pfVar4) +

                    local_10 * (pfVar1[1] - pfVar4[1]) + local_c * (pfVar1[2] - pfVar4[2]))) {

        uVar2 = 0;

      }

      puVar5 = puVar5 + 1;

      uVar3 = uVar3 - 1;

    } while (uVar3 != 0);

  }

  return uVar2;

}
