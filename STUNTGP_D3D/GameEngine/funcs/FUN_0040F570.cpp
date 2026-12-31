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
extern int DAT_004d5bb8;

// FUNCTION: STUNTGP_D3D 0x0040f570
void FUN_0040f570(void)



{

  int iVar1;

  uint uVar2;

  

  iVar1 = DAT_004d5bb8;

  uVar2 = __ftol(0);

  if (0x7f < uVar2) {

    uVar2 = 0x7f;

  }

  *(float *)(iVar1 + 0x1cf4) = *(float *)(iVar1 + 600 + uVar2 * 4) * *(float *)(iVar1 + 0x1cf4);

  return;

}
