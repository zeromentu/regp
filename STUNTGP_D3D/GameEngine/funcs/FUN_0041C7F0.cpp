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
extern int _DAT_0061c410;
extern int _DAT_0061c420;

// Forward declarations for callees
int FUN_00431f10(int, int, int, int, int, int);
int FUN_0044fbd0(int);

// WARNING: Globals starting with '_' overlap smaller symbols at the same address
// FUNCTION: STUNTGP_D3D 0x0041c7f0



void __fastcall FUN_0041c7f0(float *param_1,float *param_2)



{

  float fVar1;

  float local_70;

  float local_6c;

  float local_68;

  float local_60;

  float local_5c;

  float local_58;

  float local_50;

  float local_4c;

  float local_48;

  float local_40;

  float local_3c;

  float local_38;

  float local_2c;

  float local_20;

  float local_1c;

  float local_18;

  float local_10;

  float local_c;

  float local_8;

  

  FUN_0044fbd0((int)(&local_70));

  local_20 = local_70 * *param_1 + param_1[1] * local_60 + param_1[2] * local_50 + local_40;

  local_1c = local_6c * *param_1 + param_1[1] * local_5c + param_1[2] * local_4c + local_3c;

  local_18 = local_68 * *param_1 + param_1[1] * local_58 + param_1[2] * local_48 + local_38;

  if (0.0 <= local_18) {

    local_2c = local_6c * *param_2 + param_2[2] * local_4c + param_2[1] * local_5c + local_3c;

    local_38 = local_68 * *param_2 + param_2[2] * local_48 + param_2[1] * local_58 + local_38;

    if (0.0 <= local_38) {

      local_8 = 1.0 / (_DAT_0061c410 * local_18 + _DAT_0061c420 + 1.0);

      local_10 = DAT_0061c3e8 * local_20 * local_8 * DAT_00576b9c + DAT_00576b94;

      local_c = _DAT_0061c3fc * local_1c * local_8 * DAT_00576ba0 + DAT_00576b98;

      local_8 = local_8 * 32.0;

      fVar1 = 1.0 / (local_38 * _DAT_0061c410 + _DAT_0061c420 + 1.0);

      FUN_00431f10(local_10,local_c,local_8,

                   DAT_0061c3e8 *

                   (local_70 * *param_2 + param_2[2] * local_50 + param_2[1] * local_60 + local_40)

                   * fVar1 * DAT_00576b9c + DAT_00576b94,

                   _DAT_0061c3fc * local_2c * fVar1 * DAT_00576ba0 + DAT_00576b98,fVar1 * 32.0);

      return;

    }

  }

  return;

}
