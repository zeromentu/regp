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

#define CONCAT31(a,b) (((a) << 8) | ((b) & 0xff))
typedef int int3;

// FUNCTION: STUNTGP_D3D 0x0043b370
undefined4 __fastcall FUN_0043b370(int param_1)



{

  undefined1 uVar1;

  undefined1 *puVar2;

  

  puVar2 = *(undefined1 **)(param_1 + 8);

  uVar1 = *puVar2;

  *(undefined1 **)(param_1 + 8) = puVar2 + 1;

  return CONCAT31((int3)((uint)puVar2 >> 8),uVar1);

}
