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

// FUNCTION: STUNTGP_D3D 0x00406e80
void FUN_00406e80(void)



{

  int iVar1;

  

  iVar1 = DAT_004d5bb8;

  *(undefined1 *)(DAT_004d5bb8 + 0x22aa) = 0;

  *(undefined1 *)(iVar1 + 0x22ab) = 0;

  *(undefined1 *)(iVar1 + 0x22ac) = 0;

  *(undefined1 *)(iVar1 + 0x22ad) = 0;

  return;

}
