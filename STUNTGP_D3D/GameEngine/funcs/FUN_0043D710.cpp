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
undefined4 __fastcall FUN_0043d730(undefined4 param_1);
undefined4 __fastcall FUN_0043d760(undefined4 param_1);

// FUNCTION: STUNTGP_D3D 0x0043d710
undefined4 FUN_0043d710(void)



{

  int iVar1;

  

  iVar1 = FUN_0043d730(0);

  if (iVar1 == 0) {

    iVar1 = FUN_0043d760(0);

    if (iVar1 == 0) {

      return 0;

    }

  }

  return 1;

}
