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
extern int DAT_004d5bb8;

// FUNCTION: STUNTGP_D3D 0x004167a0
void __fastcall FUN_004167a0(int param_1)



{

  int iVar1;

  float fVar2;

  uint uVar3;

  float *pfVar4;

  

  iVar1 = *(int *)(*(int *)(DAT_004d5bb8 + 0x26b0) + 0x48);

  uVar3 = (uint)*(ushort *)(iVar1 + param_1 * 0x40 + 0x26);

  if (uVar3 != 0) {

    pfVar4 = (float *)(*(int *)(iVar1 + 0x2c + param_1 * 0x40) + 4);

    do {

      fVar2 = *pfVar4 + 0.02;

      *pfVar4 = fVar2;

      if (1.0 < fVar2) {

        *pfVar4 = fVar2 - 1.0;

      }

      pfVar4 = pfVar4 + 4;

      uVar3 = uVar3 - 1;

    } while (uVar3 != 0);

  }

  return;

}
