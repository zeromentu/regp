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
extern int _DAT_00499fa8;
extern int _DAT_0049a148;
extern int _DAT_0049a14c;
extern int _DAT_0049a150;

// Forward declarations for callees
void FUN_004073e0(void);
undefined4 * __fastcall FUN_00407a70(undefined4 *param_1);

#define ABS(x) ((x) < 0 ? -(x) : (x))

// WARNING: Globals starting with '_' overlap smaller symbols at the same address
// FUNCTION: STUNTGP_D3D 0x00407510



void FUN_00407510(void)



{

  int iVar1;

  float fVar2;

  float fVar3;

  float fVar4;

  float fVar5;

  float fVar6;

  int iVar7;

  

  if (*(int *)(DAT_004d5bb8 + 0x1fd8) != 0) {

    return;

  }

  iVar7 =(int)( FUN_00407a70(0));

  iVar1 = DAT_004d5bb8;

  fVar2 = *(float *)(iVar7 + 0x1bac) - *(float *)(DAT_004d5bb8 + 0x1bac);

  fVar3 = *(float *)(iVar7 + 0x1bb0) - *(float *)(DAT_004d5bb8 + 0x1bb0);

  fVar4 = *(float *)(iVar7 + 0x1bb4) - *(float *)(DAT_004d5bb8 + 0x1bb4);

  fVar5 = *(float *)(DAT_004d5bb8 + 0x1cf0) - *(float *)(iVar7 + 0x1cf0);

  if (fVar5 < 5.0) {

    if ((((0x1e < *(int *)(DAT_004d5bb8 + 0x268c)) &&

         (fVar2 = fVar2 * *(float *)(DAT_004d5bb8 + 0x1cdc) +

                  fVar3 * *(float *)(DAT_004d5bb8 + 0x1ce0) +

                  fVar4 * *(float *)(DAT_004d5bb8 + 0x1ce4), -1000.0 <= fVar2)) && (fVar2 < 500.0))

       && (fVar2 = *(float *)(iVar7 + 0x1cf0) - 8.333333, fVar2 < _DAT_00499fa8)) {

      _DAT_00499fa8 = fVar2;

      *(undefined4 *)(DAT_004d5bb8 + 0x1cf8) = 0;

    }

LAB_004076b8:

    iVar7 = *(int *)(iVar1 + 0x268c) + -1;

  }

  else {

    fVar5 = fVar5 * 0.023999998;

    if (0.4 <= fVar5) {

      if (1.0 < fVar5) {

        fVar5 = 1.0;

      }

    }

    else {

      fVar5 = 0.4;

    }

    fVar6 = fVar2 * *(float *)(DAT_004d5bb8 + 0x1cdc) +

            fVar3 * *(float *)(DAT_004d5bb8 + 0x1ce0) + fVar4 * *(float *)(DAT_004d5bb8 + 0x1ce4);

    if (((fVar6 < -500.0) || (fVar5 * 3500.0 <= fVar6)) ||

       (300.0 <= ABS(fVar2 * *(float *)(DAT_004d5bb8 + 0x1cbc) +

                     fVar3 * *(float *)(DAT_004d5bb8 + 0x1cc0) +

                     fVar4 * *(float *)(DAT_004d5bb8 + 0x1cc4)))) goto LAB_004076b8;

    *(int *)(DAT_004d5bb8 + 0x2688) = iVar7;

    if (0x77 < *(int *)(iVar1 + 0x268c)) goto LAB_004076c5;

    iVar7 = *(int *)(iVar1 + 0x268c) + 6;

  }

  *(int *)(iVar1 + 0x268c) = iVar7;

LAB_004076c5:

  if (*(int *)(iVar1 + 0x268c) < 1) {

    *(undefined4 *)(iVar1 + 0x268c) = 0;

    return;

  }

  *(int *)(iVar1 + 0x268c) = *(int *)(iVar1 + 0x268c) + -1;

  iVar1 = *(int *)(iVar1 + 0x2688);

  FUN_004073e0();

  fVar2 = (float)*(int *)(DAT_004d5bb8 + 0x268c) * 0.008333334;

  _DAT_0049a150 =

       _DAT_0049a150 +

       fVar2 * ((*(float *)(DAT_004d5bb8 + 0x2690) * *(float *)(iVar1 + 0x1cc4) +

                *(float *)(iVar1 + 0x1bb4)) - _DAT_0049a150);

  _DAT_0049a14c =

       _DAT_0049a14c +

       fVar2 * ((*(float *)(DAT_004d5bb8 + 0x2690) * *(float *)(iVar1 + 0x1cc0) +

                *(float *)(iVar1 + 0x1bb0)) - _DAT_0049a14c);

  _DAT_0049a148 =

       _DAT_0049a148 +

       fVar2 * ((*(float *)(DAT_004d5bb8 + 0x2690) * *(float *)(iVar1 + 0x1cbc) +

                *(float *)(iVar1 + 0x1bac)) - _DAT_0049a148);

  return;

}
