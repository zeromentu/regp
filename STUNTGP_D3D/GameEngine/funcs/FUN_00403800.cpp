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
extern int DAT_004722d8;
extern int DAT_00499f90;

// FUNCTION: STUNTGP_D3D 0x00403800
float * __fastcall FUN_00403800(int param_1)



{

  float *pfVar1;

  float fVar2;

  float fVar3;

  float fVar4;

  float fVar5;

  float fVar6;

  float fVar7;

  float *pfVar8;

  

  if (((DAT_00499f90 == 1) || (*(int *)(param_1 + 0x1ba8) != 1)) ||

     (pfVar1 = *(float **)(PTR_DAT_004722d0 + 0x1cc), pfVar1 == (float *)0x0)) {

    return (float *)&DAT_004722d8;

  }

  pfVar8 = pfVar1 + 0x10;

  if (&DAT_004722d8 + DAT_00499f90 * 0x10 <= (int *)(pfVar8)) {

    pfVar8 = (float *)&DAT_004722d8;

  }

  fVar2 = *pfVar1 - *(float *)(param_1 + 0x1bac);

  fVar7 = pfVar1[1] - *(float *)(param_1 + 0x1bb0);

  fVar6 = pfVar1[2] - *(float *)(param_1 + 0x1bb4);

  fVar5 = *pfVar8 - *(float *)(param_1 + 0x1bac);

  fVar4 = pfVar8[1] - *(float *)(param_1 + 0x1bb0);

  fVar3 = pfVar8[2] - *(float *)(param_1 + 0x1bb4);

  if (fVar5 * fVar5 + fVar4 * fVar4 + fVar3 * fVar3 < fVar2 * fVar2 + fVar7 * fVar7 + fVar6 * fVar6)

  {

    return pfVar8;

  }

  return pfVar1;

}
