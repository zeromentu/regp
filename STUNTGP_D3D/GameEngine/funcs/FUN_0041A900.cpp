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
extern int DAT_00570ac4;

// FUNCTION: STUNTGP_D3D 0x0041a900
void FUN_0041a900(void)



{

  int iVar1;

  

  iVar1 = DAT_004d5bb8;

  *(undefined4 *)(DAT_004d5bb8 + 0x22b8) = *(undefined4 *)(DAT_004d5bb8 + 0x22c0);

  *(uint *)(iVar1 + 0x22c0) = *(byte *)(DAT_00570ac4 + 0x24) >> 3 & 1;

  return;

}
