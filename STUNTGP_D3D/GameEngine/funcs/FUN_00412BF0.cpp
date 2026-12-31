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
extern int DAT_0049a1f8;
extern int DAT_004d5bb8;
extern int DAT_00571328;
extern unsigned int DAT_004743f4;

// Forward declarations for callees
void __fastcall FUN_00408640(int param_1,float *param_2);
void __fastcall FUN_00413490(int param_1);
void __fastcall FUN_00413530(int param_1);
int * __fastcall FUN_00428800(int param_1);
void __fastcall FUN_0044ed40(float *param_1);
void __fastcall FUN_0044ee10(undefined4 *param_1);

// FUNCTION: STUNTGP_D3D 0x00412bf0
void FUN_00412bf0(void)



{

  float fVar1;

  float fVar2;

  float fVar3;

  undefined4 *puVar4;

  int iVar5;

  undefined4 *puVar6;

  float *pfVar7;

  float *pfVar8;

  undefined4 local_40;

  undefined4 local_20;

  undefined4 local_10;

  int local_8;

  

  if (DAT_00571328 == 0) {

    DAT_00571328 =(int)( FUN_00428800(0));

  }

  pfVar7 = *(float **)(DAT_00571328 + 4);

  pfVar8 = pfVar7 + (*(int *)(DAT_00571328 + 8) + -1) * 4;

  fVar1 = *pfVar7 - *pfVar8;

  fVar2 = pfVar7[1] - pfVar8[1];

  fVar3 = pfVar7[2] - pfVar8[2];

  FUN_0044ed40(0);

  local_8 = 0;

  DAT_004d5bb8 =(int)( &DAT_0049a1f8);

  puVar6 = &DAT_004743f4;

  do {

    if (((int *)DAT_004d5bb8)[0x6ea] == 1) {

      FUN_00413490(0);

      FUN_00413530(0);

      puVar4 =(unsigned int *)( DAT_004d5bb8);

      ((int *)DAT_004d5bb8)[0x723] = 0;

      puVar4[0x724] = 0;

      puVar4[0x725] = 0;

      puVar4[0x72b] = 0;

      puVar4[0x72c] = 0;

      puVar4[0x72d] = 0;

      FUN_0044ed40(0);

      FUN_0044ed40(0);

      FUN_0044ed40(0);

      FUN_0044ee10(0);

      puVar4 =(unsigned int *)( DAT_004d5bb8);

      pfVar7 = (float *)(DAT_004d5bb8 + 0x6f3);

      pfVar8 = (float *)(DAT_004d5bb8 + 0x1cae);

      *pfVar7 = fVar2 * 0.0 - fVar3 * 1.0;

      puVar4[0x6f4] = fVar3 * 0.0 - fVar1 * 0.0;

      puVar4[0x6f5] = fVar1 * 1.0 - fVar2 * 0.0;

      puVar4[0x6f6] = local_40;

      puVar4[0x6f7] = 0;

      puVar4[0x6f8] = 0x3f800000;

      puVar4[0x6f9] = 0;

      puVar4[0x6fa] = local_20;

      puVar4[0x6fb] = fVar1;

      puVar4[0x6fc] = fVar2;

      puVar4[0x6fd] = fVar3;

      puVar4[0x6fe] = local_10;

      for (iVar5 = 0x10; iVar5 != 0; iVar5 = iVar5 + -1) {

        *pfVar8 = *pfVar7;

        pfVar7 = pfVar7 + 1;

        pfVar8 = pfVar8 + 1;

      }

      puVar4[0x92b] = local_8;

      FUN_00408640(0, 0);

    }

    DAT_004d5bb8 = DAT_004d5bb8 + 0x1dc9;

    puVar6 = puVar6 + 4;

    local_8 = local_8 + 1;

  } while ((int)puVar6 < 0x474454);

  DAT_004d5bb8 =(int)( &DAT_0049a1f8);

  return;

}
