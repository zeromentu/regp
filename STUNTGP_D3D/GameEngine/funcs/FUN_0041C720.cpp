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
extern int DAT_00576b94;
extern int DAT_00576b98;
extern int DAT_00576b9c;
extern int DAT_00576ba0;
extern int DAT_0061c3e8;
extern int _DAT_0061c3fc;

// Forward declarations for callees
int FUN_00431ff0(int, int, int);
int FUN_0044fbd0(int);

// WARNING: Globals starting with '_' overlap smaller symbols at the same address
// FUNCTION: STUNTGP_D3D 0x0041c720



void __fastcall FUN_0041c720(float *param_1)



{

  float fVar1;

  float local_44;

  float local_40;

  float local_3c;

  float local_34;

  float local_30;

  float local_2c;

  float local_24;

  float local_20;

  float local_1c;

  float local_14;

  float local_10;

  float local_c;

  

  FUN_0044fbd0((int)(&local_44));

  local_c = local_3c * *param_1 + param_1[1] * local_2c + param_1[2] * local_1c + local_c;

  if (0.0 < local_c) {

    fVar1 = 1.0 / (local_c + 1.0);

    FUN_00431ff0((local_44 * *param_1 + param_1[1] * local_34 + param_1[2] * local_24 + local_14) *

                 DAT_0061c3e8 * DAT_00576b9c * fVar1 + DAT_00576b94,

                 (local_40 * *param_1 + param_1[1] * local_30 + param_1[2] * local_20 + local_10) *

                 _DAT_0061c3fc * DAT_00576ba0 * fVar1 + DAT_00576b98,0x3f800000);

    return;

  }

  return;

}
