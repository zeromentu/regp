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

// FUNCTION: STUNTGP_D3D 0x004115c0
void FUN_004115c0(void)



{

  int iVar1;

  

  iVar1 = DAT_004d5bb8;

  *(undefined4 *)(DAT_004d5bb8 + 0x7238) = *(undefined4 *)(DAT_004d5bb8 + 0x1bb0);

  *(undefined4 *)(iVar1 + 0x723c) = 0;

  *(undefined4 *)(iVar1 + 0x7240) = 0;

  return;

}
