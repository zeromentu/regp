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
extern char * PTR_DAT_004722d0;

// FUNCTION: STUNTGP_D3D 0x00403770
void __fastcall FUN_00403770(int param_1)



{

  float *pfVar1;

  float fVar2;

  float fVar3;

  float fVar4;

  float fVar5;

  float fVar6;

  undefined *puVar7;

  

  puVar7 = PTR_DAT_004722d0;

  if (*(int *)(param_1 + 0x1ba8) != 0) {

    fVar2 = *(float *)(param_1 + 0x22e0);

    fVar3 = *(float *)(param_1 + 0x1bb0);

    fVar4 = *(float *)(param_1 + 0x22e4);

    fVar5 = *(float *)(param_1 + 0x1bb4);

    pfVar1 = (float *)(PTR_DAT_004722d0 + 0x2c);

    fVar6 = *(float *)(PTR_DAT_004722d0 + 0x30);

    *(float *)(PTR_DAT_004722d0 + 0x28) =

         ((*(float *)(param_1 + 0x22dc) + *(float *)(param_1 + 0x1bac)) -

         *(float *)(PTR_DAT_004722d0 + 0x28)) * 0.125 + *(float *)(PTR_DAT_004722d0 + 0x28);

    *(float *)(puVar7 + 0x2c) = ((fVar2 + fVar3) - *pfVar1) * 0.125 + *(float *)(puVar7 + 0x2c);

    *(float *)(puVar7 + 0x30) = ((fVar4 + fVar5) - fVar6) * 0.125 + *(float *)(puVar7 + 0x30);

  }

  return;

}
