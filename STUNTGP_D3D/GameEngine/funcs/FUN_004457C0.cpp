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
int FUN_004631a7(int);

// FUNCTION: STUNTGP_D3D 0x004457c0
float10 __fastcall FUN_004457c0(undefined4 param_1,int *param_2)



{

  int iVar1;

  float10 fVar2;

  

  iVar1 = *param_2;

  *param_2 = iVar1 + -4;

  if (iVar1 + -4 < 0) {

    return (float10)0.0;

  }

  fVar2 = (float10)FUN_004631a7(param_1);

  return fVar2;

}
