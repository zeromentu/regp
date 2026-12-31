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
extern int DAT_0049a16c;
extern int DAT_0049a170;
extern int _DAT_0049a174;

// Forward declarations for callees
void __fastcall FUN_004288d0(int param_1,float *param_2);

// WARNING: Globals starting with '_' overlap smaller symbols at the same address
// FUNCTION: STUNTGP_D3D 0x00406870



void __fastcall FUN_00406870(float *param_1,float param_2,float param_3)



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

  float local_10;

  float local_8;

  

  FUN_004288d0(DAT_0049a16c + param_2, 0);

  FUN_004288d0(DAT_0049a170 + param_2, 0);

  FUN_004288d0(_DAT_0049a174 + param_2, 0);

  if (param_3 < 0.0) {

    param_3 = -param_3;

    fVar1 = param_3 * (local_44 - local_24);

    local_10 = param_3 * (local_40 - local_20);

    param_3 = param_3 * (local_3c - local_1c);

  }

  else {

    fVar1 = (local_34 - local_24) * param_3;

    local_10 = (local_30 - local_20) * param_3;

    param_3 = (local_2c - local_1c) * param_3;

  }

  *param_1 = fVar1 + local_24;

  param_1[1] = local_10 + local_20;

  param_1[2] = param_3 + local_1c;

  param_1[3] = local_8;

  return;

}
