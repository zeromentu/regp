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
extern float _DAT_0060f318;
extern int DAT_004d5bb8;
extern int DAT_0060f328;
extern int DAT_0060f330;
extern int DAT_00624474;
extern int _DAT_0060f32c;

// Forward declarations for callees
int FUN_00408180(void);

#define ABS(x) ((x) < 0 ? -(x) : (x))

// WARNING: Globals starting with '_' overlap smaller symbols at the same address
// FUNCTION: STUNTGP_D3D 0x004081d0



void FUN_004081d0(void)



{

  float fVar1;

  int iVar2;

  float local_c;

  float local_8;

  

  if (*(int *)(DAT_004d5bb8 + 0x2630) != 0) {

    FUN_00408180();

    iVar2 = DAT_004d5bb8;

    *(undefined4 *)(DAT_004d5bb8 + 0x2634) = 0x3f800000;

    local_8 = (*(float *)(iVar2 + 0x23b0) - *(float *)((int)local_c + 0x23b0)) *

              *(float *)(DAT_00624474 + 0x18) * 0.01;

    *(float *)(iVar2 + 0x2638) = local_8;

    *(undefined4 *)(iVar2 + 0x2634) = 0x3f800000;

    if (((float)iVar2 != local_c) && (local_8 = local_8 - 1000.0, local_8 < 0.0)) {

      if (*(int *)(iVar2 + 0x2640) == 1) {

        local_c = DAT_0060f328;

        fVar1 = _DAT_0060f318;

      }

      else {

        local_c = DAT_0060f330;

        fVar1 = _DAT_0060f32c;

      }

      if (local_8 < -fVar1) {

        local_8 = -fVar1;

      }

      fVar1 = ABS(local_8) / fVar1 + ABS(local_8) / fVar1;

      if (1.0 < fVar1) {

        fVar1 = 1.0;

      }

      *(float *)(iVar2 + 0x2634) = local_c * fVar1 + 1.0;

    }

  }

  return;

}
