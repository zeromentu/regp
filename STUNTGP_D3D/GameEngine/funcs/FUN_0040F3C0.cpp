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
extern int DAT_00482670;
extern int DAT_004d5bb8;

// FUNCTION: STUNTGP_D3D 0x0040f3c0
void FUN_0040f3c0(void)



{

  float fVar1;

  int iVar2;

  

  iVar2 = DAT_004d5bb8;

  fVar1 = DAT_00482670 * *(float *)(DAT_004d5bb8 + 0x2618) * 0.25;

  *(float *)(DAT_004d5bb8 + 0x1ff0) = fVar1;

  *(float *)(iVar2 + 0x2088) = fVar1;

  *(float *)(iVar2 + 0x2120) = fVar1;

  *(float *)(iVar2 + 0x21b8) = fVar1;

  return;

}
