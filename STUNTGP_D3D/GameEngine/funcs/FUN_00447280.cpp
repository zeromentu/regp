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

// Forward declarations for callees
int FUN_00447840(int, int, int, int, int, int);

// FUNCTION: STUNTGP_D3D 0x00447280
void FUN_00447280(float param_1,float param_2,float param_3,float param_4)



{

  float fVar1;

  float fVar2;

  float fVar3;

  

  param_3 = param_1 + param_3;

  fVar1 = param_2 + param_4 + 1.0;

  fVar2 = param_1 - 1.0;

  FUN_00447840(fVar2,param_2,0x3f7d70a4,param_3 + 1.0,param_2,0x3f7d70a4);

  FUN_00447840(param_3,param_2,0x3f7d70a4,param_3,fVar1,0x3f7d70a4);

  FUN_00447840(param_3,fVar1,0x3f7d70a4,param_1,fVar1,0x3f7d70a4);

  FUN_00447840(param_1,fVar1,0x3f7d70a4,param_1,param_2,0x3f7d70a4);

  param_2 = param_2 - 1.0;

  fVar3 = (param_3 - 1.0) + 1.0;

  fVar1 = (fVar1 - 1.0) + 1.0;

  FUN_00447840(fVar2,param_2,0x3f7d70a4,fVar3 - 1.0,param_2,0x3f7d70a4);

  FUN_00447840(fVar3,param_2,0x3f7d70a4,fVar3,fVar1 - 1.0,0x3f7d70a4);

  FUN_00447840(fVar3 - 1.0,fVar1,0x3f7d70a4,fVar2,fVar1,0x3f7d70a4);

  FUN_00447840(fVar2,fVar1 - 1.0,0x3f7d70a4,fVar2,param_2,0x3f7d70a4);

  return;

}
