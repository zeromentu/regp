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
extern char * PTR_DAT_004722d0;

// FUNCTION: STUNTGP_D3D 0x004031e0
void FUN_004031e0(float param_1)



{

  int iVar1;

  

  iVar1 = *(int *)(PTR_DAT_004722d0 + 0xac);

  param_1 = param_1 + *(float *)(iVar1 + 0x22f0);

  *(float *)(iVar1 + 0x22f0) = param_1;

  if (param_1 < 0.0) {

    *(float *)(iVar1 + 0x22f0) = param_1 + 360.0;

    return;

  }

  if (360.0 <= param_1) {

    *(float *)(iVar1 + 0x22f0) = param_1 - 360.0;

    return;

  }

  return;

}
