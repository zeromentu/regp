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
extern int DAT_00498198;
extern int DAT_0049819c;
extern int DAT_004981a0;

// Forward declarations for callees
void __fastcall FUN_0044eda0(float *param_1,float *param_2);

// FUNCTION: STUNTGP_D3D 0x00408bc0
void __fastcall FUN_00408bc0(int param_1,float *param_2,undefined4 param_3,float param_4)



{

  float fVar1;

  float fVar2;

  float fVar3;

  float fVar4;

  float fVar5;

  float fVar6;

  float local_8;

  

  fVar1 = *(float *)(param_1 + 0x30);

  fVar2 = *(float *)(param_1 + 0x34);

  fVar3 = *(float *)(param_1 + 0x38);

  local_8 = DAT_00498198 * fVar1 + DAT_0049819c * fVar2 + DAT_004981a0 * fVar3;

  fVar4 = DAT_00498198 * local_8;

  fVar5 = DAT_0049819c * local_8;

  fVar6 = DAT_004981a0 * local_8;

  FUN_0044eda0(0, 0);

  if (param_4 * 0.2 < local_8) {

    local_8 = param_4 * 0.1;

  }

  *param_2 = *param_2 - (fVar1 - fVar4) * local_8;

  param_2[1] = param_2[1] - (fVar2 - fVar5) * local_8;

  param_2[2] = param_2[2] - (fVar3 - fVar6) * local_8;

  return;

}
