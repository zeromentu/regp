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
extern float _DAT_0060f010;
extern int DAT_004d5bb8;
extern int _DAT_00499fb0;
extern int _DAT_0049a148;
extern int _DAT_0049a14c;
extern int _DAT_0049a150;

// Forward declarations for callees
undefined4 * __fastcall FUN_00407b20(undefined4 *param_1);

#define ABS(x) ((x) < 0 ? -(x) : (x))

// WARNING: Globals starting with '_' overlap smaller symbols at the same address
// FUNCTION: STUNTGP_D3D 0x00407de0



void FUN_00407de0(void)



{

  float fVar1;

  int iVar2;

  

  if ((((*(int *)(DAT_004d5bb8 + 0x1fd8) == 0) &&

       (iVar2 =(int)(FUN_00407b20(0)), ABS(*(float *)(DAT_004d5bb8 + 0x2668)) <= 25.0)) &&

      (1.6666666 <= *(float *)(iVar2 + 0x1cf0) - *(float *)(DAT_004d5bb8 + 0x1cf0))) &&

     ((uint)((*(int *)(DAT_004d5bb8 + 0x23a4) + 1) * 3) <=

      *(uint *)(DAT_004d5bb8 + 0x25f4 + ((iVar2 + -0x49a1f8) / 0x7724) * 4))) {

    fVar1 = (*(float *)(iVar2 + 0x23b0) - *(float *)(DAT_004d5bb8 + 0x23b0)) * _DAT_0060f010 * 0.01;

    if ((-1500.0 <= fVar1) && (fVar1 <= 0.0)) {

      fVar1 = (*(float *)(iVar2 + 0x1bac) - *(float *)(DAT_004d5bb8 + 0x1bac)) *

              *(float *)(DAT_004d5bb8 + 0x24d0) +

              (*(float *)(iVar2 + 0x1bb4) - *(float *)(DAT_004d5bb8 + 0x1bb4)) *

              *(float *)(DAT_004d5bb8 + 0x24d8) +

              (*(float *)(iVar2 + 0x1bb0) - *(float *)(DAT_004d5bb8 + 0x1bb0)) *

              *(float *)(DAT_004d5bb8 + 0x24d4);

      fVar1 = fVar1 + fVar1;

      _DAT_00499fb0 = _DAT_00499fb0 * 5.0;

      _DAT_0049a148 = _DAT_0049a148 + fVar1 * *(float *)(DAT_004d5bb8 + 0x24d0);

      _DAT_0049a14c = _DAT_0049a14c + fVar1 * *(float *)(DAT_004d5bb8 + 0x24d4);

      _DAT_0049a150 = _DAT_0049a150 + fVar1 * *(float *)(DAT_004d5bb8 + 0x24d8);

    }

  }

  return;

}
