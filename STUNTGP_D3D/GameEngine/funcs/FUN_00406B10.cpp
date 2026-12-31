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
extern int DAT_0049a158;
extern int DAT_0049a15c;
extern int DAT_0049a160;
extern int DAT_0049a16c;
extern int DAT_0049a170;
extern int DAT_004d5bb8;
extern int _DAT_00499fb0;
extern int _DAT_0049a148;
extern int _DAT_0049a14c;
extern int _DAT_0049a150;
extern int _DAT_0049a154;
extern int _DAT_0049a174;

// Forward declarations for callees
void __fastcall FUN_00405370(float *param_1,int param_2,uint *param_3,float *param_4);
void __fastcall FUN_00406870(float *param_1,float param_2,float param_3);

// WARNING: Globals starting with '_' overlap smaller symbols at the same address
// FUNCTION: STUNTGP_D3D 0x00406b10



void FUN_00406b10(void)



{

  float fVar1;

  float fVar2;

  float fVar3;

  float local_14;

  float local_10;

  float local_c;

  undefined4 local_8;

  

  FUN_00405370((float *)(DAT_004d5bb8 + 0x264c),DAT_004d5bb8 + 0x2650, 0, 0);

  FUN_00405370((float *)(DAT_004d5bb8 + 0x2644),DAT_004d5bb8 + 0x2648, 0, 0);

  FUN_00405370((float *)(DAT_004d5bb8 + 0x2654),DAT_004d5bb8 + 0x2658, 0, 0);

  DAT_0049a16c = *(float *)(DAT_004d5bb8 + 0x2648) * *(float *)(DAT_0049a158 + 0x18) * 0.01;

  DAT_0049a170 = *(float *)(DAT_004d5bb8 + 0x2650) * *(float *)(DAT_0049a15c + 0x18) * 0.01;

  _DAT_0049a174 = *(float *)(DAT_004d5bb8 + 0x2658) * *(float *)(DAT_0049a160 + 0x18) * 0.01;

  fVar1 = *(float *)(DAT_004d5bb8 + 0x1cf0) * 0.013333334;

  if (fVar1 <= 1.0) {

    if (fVar1 < 0.25) {

      fVar1 = 0.25;

    }

  }

  else {

    fVar1 = 1.0;

  }

  FUN_00406870((float *)(int)(fVar1 * 2000.0),*(undefined4 *)(DAT_004d5bb8 + 0x266c), 0);

  if (*(int *)(DAT_004d5bb8 + 0x1fd8) == 0) {

    fVar1 = local_14 - *(float *)(DAT_004d5bb8 + 0x1bac);

    fVar3 = local_10 - *(float *)(DAT_004d5bb8 + 0x1bb0);

    fVar2 = local_c - *(float *)(DAT_004d5bb8 + 0x1bb4);

    if (fVar1 * *(float *)(DAT_004d5bb8 + 0x1cdc) +

        fVar3 * *(float *)(DAT_004d5bb8 + 0x1ce0) + fVar2 * *(float *)(DAT_004d5bb8 + 0x1ce4) < 0.1)

    {

      _DAT_00499fb0 = 0x41200000;

      if (0.0 <= fVar1 * *(float *)(DAT_004d5bb8 + 0x1cbc) +

                 fVar2 * *(float *)(DAT_004d5bb8 + 0x1cc4) +

                 fVar3 * *(float *)(DAT_004d5bb8 + 0x1cc0)) {

        fVar1 = 10000.0;

      }

      else {

        fVar1 = -10000.0;

      }

      local_14 = fVar1 * *(float *)(DAT_004d5bb8 + 0x1cbc) + *(float *)(DAT_004d5bb8 + 0x1bac);

      local_10 = fVar1 * *(float *)(DAT_004d5bb8 + 0x1cc0) + *(float *)(DAT_004d5bb8 + 0x1bb0);

      local_c = fVar1 * *(float *)(DAT_004d5bb8 + 0x1cc4) + *(float *)(DAT_004d5bb8 + 0x1bb4);

    }

  }

  _DAT_0049a148 = local_14;

  _DAT_0049a14c = local_10;

  _DAT_0049a150 = local_c;

  _DAT_0049a154 = local_8;

  return;

}
