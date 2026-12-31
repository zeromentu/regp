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

// FUNCTION: STUNTGP_D3D 0x00413470
void __fastcall FUN_00413470(int param_1)



{

  undefined4 *puVar1;

  int iVar2;

  

  puVar1 = (undefined4 *)(param_1 + 0x1fe0);

  iVar2 = 4;

  do {

    puVar1[1] = 0;

    *puVar1 = 0;

    puVar1 = puVar1 + 0x26;

    iVar2 = iVar2 + -1;

  } while (iVar2 != 0);

  return;

}
