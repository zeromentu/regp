#include "../Game.h"
#include "funcs.h"
#include "library_msvc.h"
#pragma comment(linker, "/OPT:NOREF")
#pragma auto_inline(off)
#pragma inline_depth(0)

typedef char undefined;
typedef unsigned char byte;
typedef unsigned int uint;
typedef unsigned short ushort;
typedef __int64 longlong;
typedef unsigned __int64 ulonglong;
typedef long double float10;
typedef int code(...);

// Extern globals used by this function
extern float DAT_00576b94;
extern float DAT_00576b98;
extern float DAT_00576ba0;
extern int _DAT_00576b8c;
extern int _DAT_00576b90;
extern int _DAT_00576be4;
extern int _DAT_00576be8;

// WARNING: Globals starting with '_' overlap smaller symbols at the same address
// FUNCTION: STUNTGP_D3D 0x00424bd0



void FUN_00424bd0(undefined4 param_1,float param_2)



{

  float fVar1;

  float10 extraout_ST0;

  

  fVar1 = DAT_00576ba0 + param_2;

  _DAT_00576be4 = param_1;

  _DAT_00576be8 = param_2;

  _DAT_00576b8c = __ftol(0);

  _DAT_00576b90 = __ftol(0);

  DAT_00576b94 = (float)extraout_ST0;

  DAT_00576b98 = fVar1;

  return;

}
