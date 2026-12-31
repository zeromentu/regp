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
undefined4 __fastcall FUN_0043b370(int param_1);

// FUNCTION: STUNTGP_D3D 0x0043b3b0
undefined1 __fastcall FUN_0043b3b0(int param_1)



{

  undefined1 uVar1;

  char cVar2;

  byte bVar3;

  

  uVar1 = *(undefined1 *)(param_1 + 0xd);

  cVar2 = *(byte *)(param_1 + 0xc) << 1;

  *(byte *)(param_1 + 0xd) = *(byte *)(param_1 + 0xc) >> 7;

  *(char *)(param_1 + 0xc) = cVar2;

  if (cVar2 == '\0') {

    bVar3 = FUN_0043b370(0);

    *(byte *)(param_1 + 0xd) = bVar3 >> 7;

    *(byte *)(param_1 + 0xc) = bVar3 << 1 | 1;

  }

  return uVar1;

}
