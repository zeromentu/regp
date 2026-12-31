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
void FUN_00440880(void);

// FUNCTION: STUNTGP_D3D 0x00440890
void __fastcall FUN_00440890(undefined4 param_1)



{

  switch(param_1) {

  case 0xb:

  case 0xc:

  case 0xd:

  case 0xe:

    FUN_00440880();

    return;

  case 0xf:

  case 0x10:

    FUN_00440880();

    return;

  case 0x11:

    FUN_00440880();

    return;

  default:

    return;

  }

}
