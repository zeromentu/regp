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

// FUNCTION: STUNTGP_D3D 0x0041d1f0
void __fastcall FUN_0041d1f0(uint *param_1,float param_2)



{

  float fVar1;

  uint uVar2;

  

  uVar2 = *param_1;

  fVar1 = (float)param_1[2];

  *param_1 = uVar2 + 1;

  param_1[1] = (uint)param_2;

  param_1[2] = (uint)(param_2 + fVar1);

  param_1[3] = (uint)((param_2 + fVar1) / (float)(uVar2 + 1));

  return;

}
