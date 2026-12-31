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
extern unsigned int DAT_004744f4;

// Forward declarations for callees
void __fastcall FUN_00408640(int param_1,float *param_2);
void __fastcall FUN_00413490(int param_1);
void __fastcall FUN_00413530(int param_1);
int * __fastcall FUN_00428800(int param_1);
void __fastcall FUN_0044ed40(float *param_1);
void __fastcall FUN_0044ee10(undefined4 *param_1);

// FUNCTION: STUNTGP_D3D 0x00412e80
void FUN_00412e80(void)



{

  float fVar1;

  float fVar2;

  float fVar3;

  float fVar4;

  float fVar5;

  float fVar6;

  uint uVar7;

  undefined4 *puVar8;

  int iVar9;

  int iVar10;

  int iVar11;

  float *pfVar12;

  float *pfVar13;

  undefined4 local_44;

  undefined4 local_34;

  undefined4 local_24;

  undefined4 *local_8;

  

  iVar9 =(int)( FUN_00428800(0));

  iVar10 = 0x57;

  DAT_004d5bb8 =(int)( &DAT_0049a1f8);

  local_8 = &DAT_004744f4;

  do {

    uVar7 = *(int *)(iVar9 + 8) * iVar10;

    iVar10 = iVar10 + -2;

    pfVar12 = (float *)((uVar7 / 100) * 0x10 + *(int *)(iVar9 + 4));

    if (((int *)DAT_004d5bb8)[0x6ea] == 1) {

      fVar1 = pfVar12[4];

      fVar2 = *pfVar12;

      fVar3 = pfVar12[5];

      fVar4 = pfVar12[1];

      fVar5 = pfVar12[6];

      fVar6 = pfVar12[2];

      FUN_0044ed40(0);

      FUN_00413490(0);

      FUN_00413530(0);

      puVar8 =(unsigned int *)( DAT_004d5bb8);

      ((int *)DAT_004d5bb8)[0x723] = 0;

      puVar8[0x724] = 0;

      puVar8[0x725] = 0;

      puVar8[0x72b] = 0;

      puVar8[0x72c] = 0;

      puVar8[0x72d] = 0;

      FUN_0044ee10(0);

      puVar8 =(unsigned int *)( DAT_004d5bb8);

      pfVar12 = (float *)(DAT_004d5bb8 + 0x6f3);

      pfVar13 = (float *)(DAT_004d5bb8 + 0x1cae);

      *pfVar12 = 0.0 - (fVar5 - fVar6);

      puVar8[0x6f4] = 0;

      puVar8[0x6f5] = (fVar1 - fVar2) - 0.0;

      puVar8[0x6f6] = local_34;

      puVar8[0x6f7] = 0;

      puVar8[0x6f8] = 0x3f800000;

      puVar8[0x6f9] = 0;

      puVar8[0x6fa] = local_44;

      puVar8[0x6fb] = fVar1 - fVar2;

      puVar8[0x6fc] = fVar3 - fVar4;

      puVar8[0x6fd] = fVar5 - fVar6;

      puVar8[0x6fe] = local_24;

      for (iVar11 = 0x10; iVar11 != 0; iVar11 = iVar11 + -1) {

        *pfVar13 = *pfVar12;

        pfVar12 = pfVar12 + 1;

        pfVar13 = pfVar13 + 1;

      }

      FUN_00408640(0, 0);

    }

    local_8 = local_8 + 4;

    DAT_004d5bb8 = DAT_004d5bb8 + 0x1dc9;

  } while ((int)local_8 < 0x474554);

  DAT_004d5bb8 =(int)( &DAT_0049a1f8);

  return;

}
