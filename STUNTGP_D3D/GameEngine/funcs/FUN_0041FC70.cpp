#include "../Game.h"
#include "funcs.h"
#include "library_msvc.h"
#include <math.h>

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
extern int _DAT_00498154;

// Forward declarations for callees
void __fastcall FUN_0041f920(int param_1);

#define SQRT(x) ((float)sqrt((double)(x)))

// WARNING: Globals starting with '_' overlap smaller symbols at the same address
// FUNCTION: STUNTGP_D3D 0x0041fc70



undefined4 __fastcall FUN_0041fc70(int param_1,float *param_2)



{

  float fVar1;

  float *pfVar2;

  ushort *puVar3;

  uint local_8;

  

  local_8 = 0;

  puVar3 = (ushort *)(*(int *)(DAT_00624480 + 4) + (uint)*(ushort *)(param_1 + 2) * 2);

  if (*(char *)(param_1 + 1) != '\0') {

    do {

      pfVar2 = (float *)((uint)*puVar3 * 0x10 + *(int *)(DAT_00624480 + 8));

      fVar1 = SQRT((*pfVar2 - *param_2) * (*pfVar2 - *param_2) +

                   (pfVar2[1] - param_2[1]) * (pfVar2[1] - param_2[1]) +

                   (pfVar2[2] - param_2[2]) * (pfVar2[2] - param_2[2]));

      if (fVar1 < _DAT_00498154 - 0.01) {

        FUN_0041f920(fVar1);

      }

      local_8 = local_8 + 1;

      puVar3 = puVar3 + 1;

    } while (local_8 < *(byte *)(param_1 + 1));

  }

  return 0;

}
