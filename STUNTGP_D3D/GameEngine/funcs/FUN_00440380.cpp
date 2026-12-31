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

// FUNCTION: STUNTGP_D3D 0x00440380
undefined4 __fastcall FUN_00440380(LPCSTR param_1)



{

  DWORD DVar1;

  

  DVar1 = GetFileAttributesA(param_1);

  if ((DVar1 == 0xffffffff) || ((DVar1 & 0x10) != 0)) {

    return 0;

  }

  return 1;

}
