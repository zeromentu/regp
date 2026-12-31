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

// FUNCTION: STUNTGP_D3D 0x00437400
undefined4 __fastcall FUN_00437400(undefined4 param_1)



{

  switch(param_1) {

  case 1:

  case 7:

    return 2;

  case 2:

  case 3:

  case 5:

  case 6:

  case 0xc:

  case 0xd:

  case 0xe:

  case 0x14:

    return 6;

  case 4:

  case 9:

  case 10:

  case 0xb:

  case 0xf:

    return 1;

  case 8:

  case 0x10:

  case 0x13:

    return 3;

  case 0x11:

  case 0x12:

    return 4;

  case 0x15:

    return 5;

  default:

    return 0;

  }

}
