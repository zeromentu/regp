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

// FUNCTION: STUNTGP_D3D 0x00405350
void FUN_00405350(void)



{

  int iVar1;

  

  iVar1 = DAT_004d5bb8;

  *(undefined4 *)(DAT_004d5bb8 + 0x264c) = 0;

  *(undefined4 *)(iVar1 + 0x2650) = 0;

  *(undefined4 *)(iVar1 + 0x2644) = 0;

  *(undefined4 *)(iVar1 + 0x2648) = 0;

  return;

}
