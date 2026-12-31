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
extern void * PTR_DAT_00474630;

// Forward declarations for callees
void __fastcall FUN_0044ed40(float *param_1);
void __fastcall FUN_0044ee10(undefined4 *param_1);

// FUNCTION: STUNTGP_D3D 0x00408710
void FUN_00408710(void)



{

  float *pfVar1;

  float fVar2;

  float fVar3;

  float fVar4;

  undefined *puVar5;

  undefined *puVar6;

  undefined *puVar7;

  float *pfVar8;

  uint uVar9;

  

  puVar6 =(char *)( PTR_DAT_00474630);

  pfVar1 = (float *)(((char *)PTR_DAT_00474630) + 0x7270);

  fVar2 = *(float *)(PTR_DAT_004722d0 + 0x9c);

  fVar3 = *(float *)(PTR_DAT_004722d0 + 0xa0);

  fVar4 = *(float *)(PTR_DAT_004722d0 + 0xa4);

  FUN_0044ed40(0);

  puVar5 = PTR_DAT_004722d0;

  fVar2 = (fVar2 - 0.0) * 2000.0;

  uVar9 = 0;

  fVar4 = (fVar4 - 0.0) * 2000.0;

  fVar3 = (fVar3 - fVar3) * 2000.0 + 500.0;

  *pfVar1 = fVar2 + *(float *)(PTR_DAT_004722d0 + 8);

  *(float *)(puVar6 + 0x7274) = fVar3 + *(float *)(puVar5 + 0xc);

  *(float *)(puVar6 + 0x7278) = fVar4 + *(float *)(puVar5 + 0x10);

  if (*(int *)(puVar6 + 0x73ac) != 0) {

    pfVar8 = (float *)(puVar6 + 0x73c4);

    do {

      uVar9 = uVar9 + 1;

      *pfVar8 = pfVar8[-4] + *pfVar1;

      pfVar8[1] = pfVar8[-3] + *(float *)(puVar6 + 0x7274);

      pfVar8[2] = pfVar8[-2] + *(float *)(puVar6 + 0x7278);

      pfVar8 = pfVar8 + 0x13;

    } while (uVar9 < *(uint *)(puVar6 + 0x73ac));

  }

  FUN_0044ee10(0);

  FUN_0044ee10(0);

  FUN_0044ee10(0);

  puVar7 =(char *)( PTR_DAT_00474630);

  puVar5 = PTR_DAT_004722d0;

  *(undefined4 *)(puVar6 + 0x72a0) = 0;

  *(undefined4 *)(puVar6 + 0x72a4) = 0;

  *(undefined4 *)(puVar6 + 0x72a8) = 0;

  *(float *)(puVar7 + 0x1bac) = fVar2 + *(float *)(puVar5 + 8);

  *(float *)(puVar7 + 0x1bb0) = fVar3 + *(float *)(puVar5 + 0xc);

  *(float *)(puVar7 + 0x1bb4) = fVar4 + *(float *)(puVar5 + 0x10);

  FUN_0044ee10(0);

  FUN_0044ee10(0);

  FUN_0044ee10(0);

  puVar5 =(char *)( PTR_DAT_00474630);

  *(undefined4 *)(((char *)PTR_DAT_00474630) + 0x1c8c) = 0;

  *(undefined4 *)(puVar5 + 0x1c90) = 0;

  *(undefined4 *)(puVar5 + 0x1c94) = 0;

  return;

}
