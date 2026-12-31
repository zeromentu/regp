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
extern int DAT_004d5bcc;
extern int DAT_004d5c1c;
extern int DAT_004d5c94;
extern int _DAT_004d5bd0;
extern int _DAT_004d5c18;
extern int _DAT_004d5c20;
extern int _DAT_004d5c34;
extern int _DAT_004d5c80;
extern int DAT_004864e8;
extern unsigned int DAT_004d5bc8;

// Forward declarations for callees
void FUN_004169e0(void);
int FUN_0042f1c0(int);
int __fastcall FUN_0042f1f0(int param_1);
int FUN_0045e110(void);

// WARNING: Globals starting with '_' overlap smaller symbols at the same address
// FUNCTION: STUNTGP_D3D 0x00416a80



void FUN_00416a80(void)



{

  float *pfVar1;

  float fVar2;

  int iVar3;

  int iVar4;

  int iVar5;

  undefined4 *puVar6;

  undefined4 *puVar7;

  float10 fVar8;

  float10 fVar9;

  

  iVar5 = DAT_004d5bb8;

  if ((((0x11 < *(uint *)(*(int *)(DAT_004d5bb8 + 0x26b0) + 0x24)) &&

       (*(float *)(DAT_004d5bb8 + 0x2254) <= 1.0)) && (*(float *)(DAT_004d5bb8 + 0x1cf0) <= 30.0))

     || (*(float *)(DAT_004d5bb8 + 0x1f14) < 1.0)) {

    iVar3 = __ftol(0);

    if (*(float *)(iVar5 + 0x1f14) < 0.25) {

      iVar3 = FUN_0042f1f0(0);

      iVar3 = iVar3 + 4;

      iVar5 = DAT_004d5bb8;

    }

    iVar4 = *(int *)(iVar5 + 0x7628) + 1;

    *(int *)(iVar5 + 0x7628) = iVar4;

    if (iVar3 <= iVar4) {

      *(undefined4 *)(iVar5 + 0x7628) = 0;

      iVar3 = *(int *)(iVar5 + 0x26b0);

      puVar6 =(unsigned int *)( &DAT_004864e8);

      puVar7 = &DAT_004d5bc8;

      for (iVar4 = 0x14; iVar4 != 0; iVar4 = iVar4 + -1) {

        *puVar7 = *puVar6;

        puVar6 = puVar6 + 1;

        puVar7 = puVar7 + 1;

      }

      iVar4 = *(int *)(iVar3 + 0x5c);

      iVar3 = *(int *)(iVar3 + 0x48 + iVar4 * 4);

      if ((*(byte *)(iVar3 + 0x442) & 4) != 0) {

        pfVar1 = *(float **)(iVar3 + 0x448);

        fVar2 = 70.0 - pfVar1[1];

        DAT_004d5bc8 = *(float *)(iVar5 + 0x1bac) -

                       (*pfVar1 * *(float *)(iVar5 + 0x1cbc) + fVar2 * *(float *)(iVar5 + 0x1ccc) +

                       pfVar1[2] * *(float *)(iVar5 + 0x1cdc));

        DAT_004d5bcc = *(float *)(iVar5 + 0x1bb0) -

                       (pfVar1[2] * *(float *)(iVar5 + 0x1ce0) +

                       fVar2 * *(float *)(iVar5 + 0x1cd0) + *pfVar1 * *(float *)(iVar5 + 0x1cc0));

        _DAT_004d5bd0 =

             *(float *)(iVar5 + 0x1bb4) -

             (pfVar1[2] * *(float *)(iVar5 + 0x1ce4) +

             fVar2 * *(float *)(iVar5 + 0x1cd4) + *pfVar1 * *(float *)(iVar5 + 0x1cc4));

        if (DAT_004d5c94 == 0) {

          FUN_004169e0();

          DAT_004d5c94 = 1;

          iVar5 = DAT_004d5bb8;

        }

        _DAT_004d5c34 = __ftol(0);

        _DAT_004d5c18 = *(float *)(iVar5 + 0x1c8c) * 0.5;

        DAT_004d5c1c = *(float *)(iVar5 + 0x1c90) * 0.5;

        _DAT_004d5c20 = *(float *)(iVar5 + 0x1c94) * 0.5;

        fVar8 = (float10)FUN_0042f1c0(0x3f800000);

        fVar9 = (float10)FUN_0042f1c0(0x3f800000);

        _DAT_004d5c18 = _DAT_004d5c18 + (float)fVar8;

        _DAT_004d5c20 = (float)((float10)_DAT_004d5c20 + fVar9);

        fVar8 = (float10)FUN_0042f1c0(0x41b40000);

        _DAT_004d5c80 = (float)fVar8;

        FUN_0045e110();

        iVar5 = DAT_004d5bb8;

      }

      if ((0x12 < *(uint *)(*(int *)(iVar5 + 0x26b0) + 0x24)) &&

         (iVar3 = *(int *)(*(int *)(iVar5 + 0x26b0) + 0x48 + iVar4 * 4),

         (*(byte *)(iVar3 + 0x482) & 4) != 0)) {

        pfVar1 = *(float **)(iVar3 + 0x488);

        fVar2 = 70.0 - pfVar1[1];

        DAT_004d5bc8 = *(float *)(iVar5 + 0x1bac) -

                       (*pfVar1 * *(float *)(iVar5 + 0x1cbc) + fVar2 * *(float *)(iVar5 + 0x1ccc) +

                       pfVar1[2] * *(float *)(iVar5 + 0x1cdc));

        DAT_004d5bcc = *(float *)(iVar5 + 0x1bb0) -

                       (pfVar1[2] * *(float *)(iVar5 + 0x1ce0) +

                       fVar2 * *(float *)(iVar5 + 0x1cd0) + *pfVar1 * *(float *)(iVar5 + 0x1cc0));

        _DAT_004d5bd0 =

             *(float *)(iVar5 + 0x1bb4) -

             (pfVar1[2] * *(float *)(iVar5 + 0x1ce4) +

             fVar2 * *(float *)(iVar5 + 0x1cd4) + *pfVar1 * *(float *)(iVar5 + 0x1cc4));

        _DAT_004d5c18 = *(float *)(iVar5 + 0x1c8c) * 0.5;

        DAT_004d5c1c = *(float *)(iVar5 + 0x1c90) * 0.5;

        _DAT_004d5c20 = *(float *)(iVar5 + 0x1c94) * 0.5;

        fVar8 = (float10)FUN_0042f1c0(0x3f800000);

        fVar9 = (float10)FUN_0042f1c0(0x3f800000);

        _DAT_004d5c18 = _DAT_004d5c18 + (float)fVar8;

        _DAT_004d5c20 = (float)((float10)_DAT_004d5c20 + fVar9);

        fVar8 = (float10)FUN_0042f1c0(0x41b40000);

        _DAT_004d5c80 = (float)fVar8;

        FUN_0045e110();

      }

    }

  }

  return;

}
